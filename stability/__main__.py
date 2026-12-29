"""Measure the accuracy of registered implementations against exact rational values of their map."""

import argparse
from datetime import datetime, timezone
import gzip
import hashlib
from importlib import import_module
import json
import os
from pathlib import Path
import platform

import numpy as np
import opentanuki_kernels as ot

from .definition import implementation_body, manifests
from .metrics import evaluate, rational
from .report import markdown, summarize


FUSED = "@fused"


def agree(map_slug, method, inputs, scalar, text, where):
    """Check every kernel against the scalar kernel of its implementation, byte for byte.

    The fused kernels of an implementation whose body has multiply-adds OT_MULADD(x, y, w) round those
    gates once and may differ from the scalar kernel. They must agree with one another instead, and the
    output they share is returned for measurement. Otherwise the result is None.
    """
    general = text is not None and "OT_MULADD" in text
    count, shared = len(inputs[0]), None
    for backend in ("auto", *method.backends):
        if backend == "scalar":
            continue
        other = ot.apply(map_slug, *inputs, implementation=method.id, backend=backend)
        if other.tobytes() == scalar.tobytes():
            continue
        selected = backend if backend != "auto" else ot.select_backend(count, other.dtype, implementation=method.id)
        if general and method.fused_multiply_add.get(selected):
            if shared is None:
                shared = other
            elif other.tobytes() != shared.tobytes():
                raise ArithmeticError(f"{backend} differs from the other fused kernels in {where}")
            continue
        raise ArithmeticError(f"{backend} differs from scalar in {where}")
    return shared


def within(row, target, bound):
    """The largest ratio of a coordinate's error to its bound, which is at most 1 when the row is within it."""
    worst = 0.0
    for value, exact, limit in zip(rational(row), target, bound, strict=True):
        error = float(abs(value - exact))
        if error:
            worst = max(worst, error / limit if limit else float("inf"))
    return worst


def run(output, samples, seed, map_slug=None):
    maps = ot.available_maps()
    if map_slug is None and len(maps) == 1:
        map_slug = maps[0]
    if map_slug not in maps:
        raise ValueError(f"choose --map from {maps}")
    implementations = ot.implementations(map_slug)
    if any(m.residue_modulus is not None or any(t.startswith("complex") for t in m.precisions)
           for m in implementations):
        from . import typed
        return typed.run(output, samples, seed, map_slug, implementations)
    profile = import_module(".maps." + map_slug.replace("-", "_"), package=__package__)
    scale = getattr(profile, "scale", None)
    bodies = {k.slug: implementation_body(map_slug, k.slug) for k in implementations}
    domain = any(record.get("input_domain") for _, record in manifests(map_slug))
    output.parent.mkdir(parents=True, exist_ok=True)
    raw = output.with_suffix(".cases.jsonl.gz")
    groups = []
    digest = hashlib.sha256()
    backends = list(dict.fromkeys(b for k in implementations for b in ("auto", *k.backends)))
    with gzip.open(raw, "wt", encoding="utf-8", newline="\n") as archive:
        for dtype in (np.float32, np.float64):
            methods = [k for k in implementations if dtype.__name__ in k.precisions]
            if not methods:
                continue
            start = len(groups)
            for family, *inputs in profile.corpus(dtype, samples, seed):
                count = len(inputs[0])
                if count == 0:
                    continue
                baseline = profile.direct(*inputs)
                if (baseline.shape != (count, methods[0].output_dimension)
                        or baseline.dtype != dtype or not np.isfinite(baseline).all()):
                    raise ArithmeticError(f"Invalid baseline in {dtype.__name__}/{family}")
                results = {}
                for method in methods:
                    slug = method.slug
                    circuit = ot.apply(map_slug, *inputs, implementation=method.id, backend="scalar")
                    if not np.isfinite(circuit).all():
                        raise ArithmeticError(f"Nonfinite product in {slug}/{dtype.__name__}/{family}")
                    fused = agree(map_slug, method, inputs, circuit, bodies[slug][1], f"{slug}/{dtype.__name__}/{family}")
                    results[slug] = circuit
                    if fused is not None:
                        results[slug + FUSED] = fused
                for values in (*inputs, *results.values(), baseline):
                    digest.update(values.tobytes())
                # Every implementation with a division-free body must stay within its rounding bound.
                bounds = {}
                for slug in results:
                    body = bodies[slug.removesuffix(FUSED)][0]
                    if body is not None and not body.divides():
                        bounds[slug] = body.bound(*inputs)
                rows = []
                for index, base in enumerate(baseline):
                    operands = tuple(x[index] for x in inputs)
                    outputs = {key: matrix[index] for key, matrix in results.items()}
                    z = profile.exact(*map(rational, operands))
                    args = (operands, outputs, base, lambda *_: z)
                    case = evaluate(*args, scale=scale)
                    if index == 0 and case != evaluate(*args, digits=170, scale=scale):
                        raise ArithmeticError(f"Precision check failed in {dtype.__name__}/{family}")
                    case["bound"], case["domain_defect"] = {}, {}
                    for slug, bound in bounds.items():
                        body = bodies[slug.removesuffix(FUSED)][0]
                        # On a restricted domain the circuit's exact value differs from the map's off the domain.
                        target = body.exact(*map(rational, operands)) if domain else z
                        ratio = within(outputs[slug], target, bound[index])
                        case["bound"][slug] = ratio
                        if domain:
                            case["domain_defect"][slug] = float(max(abs(a - b) for a, b in zip(target, z)))
                        if ratio > 1:
                            raise ArithmeticError(f"{slug} exceeds its rounding bound in {dtype.__name__}/{family} "
                                                  f"at case {index}")
                    case.update(dtype=dtype.__name__, family=family, index=index,
                                inputs=[x.tolist() for x in operands])
                    rows.append(case)
                    archive.write(json.dumps(case, allow_nan=False, separators=(",", ":")) + "\n")
                groups.append(summarize(dtype.__name__, family, rows))
            if len(groups) == start:
                raise ArithmeticError(f"No in-domain samples for {map_slug}/{dtype.__name__}")

    doc = dict(
        schema="opentanuki-stability-6", map=map_slug,
        implementations={k.slug: dict(id=k.id, algorithm=k.algorithm, kernels=dict(k.kernels),
                                      fused_multiply_add=dict(k.fused_multiply_add),
                                      precisions=list(k.precisions), backends=["auto", *k.backends])
                         for k in implementations},
        seed=seed, samples=samples,
        cases=sum(g["cases"] for g in groups), groups=groups, raw_file=raw.name,
        digest=digest.hexdigest(), scalar_agreement=True, backends=backends,
        runner=os.getenv("OT_RUNNER", "local"), commit=os.getenv("GITHUB_SHA", "local"),
        platform=platform.platform(), machine=platform.machine(), numpy=np.__version__,
        generated_at=datetime.now(timezone.utc).isoformat(),
    )
    output.write_text(json.dumps(doc, allow_nan=False, indent=2) + "\n", encoding="utf-8")
    output.with_suffix(".md").write_text(markdown(doc), encoding="utf-8")
    return doc


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--map", choices=ot.available_maps(), required=len(ot.available_maps()) > 1)
    parser.add_argument("--output", type=Path, default=Path("build/stability.json"))
    parser.add_argument("--samples", type=int, default=512, help="cases per generated family")
    parser.add_argument("--seed", type=int, default=44)
    args = parser.parse_args()
    if args.samples < 1 or args.seed < 0 or args.output.suffix != ".json":
        parser.error("use a positive sample count, a nonnegative seed and a .json output path")
    report = run(args.output, args.samples, args.seed, args.map)
    print(f"Checked {report['cases']} cases on {', '.join(report['backends'])}")
    print(f"Wrote {args.output}, {args.output.with_suffix('.md')} and {report['raw_file']}")


if __name__ == "__main__":
    main()
