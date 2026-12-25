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

from .metrics import evaluate
from .report import markdown, summarize


def run(output, samples, seed, map_slug=None):
    maps = ot.available_maps()
    if map_slug is None and len(maps) == 1:
        map_slug = maps[0]
    if map_slug not in maps:
        raise ValueError(f"choose --map from {maps}")
    profile = import_module(".maps." + map_slug.replace("-", "_"), package=__package__)
    implementations = ot.implementations(map_slug)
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
            for family, *inputs in profile.corpus(dtype, samples, seed):
                count = len(inputs[0])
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
                    for backend in ("auto", *method.backends):
                        if backend == "scalar":
                            continue
                        other = ot.apply(map_slug, *inputs, implementation=method.id, backend=backend)
                        if other.tobytes() != circuit.tobytes():
                            raise ArithmeticError(
                                f"{backend} differs from scalar in {slug}/{dtype.__name__}/{family}"
                            )
                    results[slug] = circuit
                for values in (*inputs, *results.values(), baseline):
                    digest.update(values.tobytes())
                rows = []
                for index, base in enumerate(baseline):
                    operands = tuple(x[index] for x in inputs)
                    outputs = {key: matrix[index] for key, matrix in results.items()}
                    args = (operands, outputs, base, profile.exact)
                    case = evaluate(*args)
                    if index == 0 and case != evaluate(*args, digits=170):
                        raise ArithmeticError(f"Precision check failed in {dtype.__name__}/{family}")
                    case.update(dtype=dtype.__name__, family=family, index=index,
                                inputs=[x.tolist() for x in operands])
                    rows.append(case)
                    archive.write(json.dumps(case, allow_nan=False, separators=(",", ":")) + "\n")
                groups.append(summarize(dtype.__name__, family, rows))

    doc = dict(
        schema="opentanuki-stability-5", map=map_slug,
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
