"""Measure the accuracy of registered kernels against exact rational products."""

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
    kernels = ot.kernels(map_slug)
    output.parent.mkdir(parents=True, exist_ok=True)
    raw = output.with_suffix(".cases.jsonl.gz")
    groups = []
    digest = hashlib.sha256()
    backends = list(dict.fromkeys(b for k in kernels for b in ("auto", *k.backends)))
    with gzip.open(raw, "wt", encoding="utf-8", newline="\n") as archive:
        for dtype in (np.float32, np.float64):
            methods = [k for k in kernels if dtype.__name__ in k.precisions]
            if not methods:
                continue
            for family, a, b in profile.corpus(dtype, samples, seed):
                baseline = profile.direct(a, b)
                if (baseline.shape != (len(a), methods[0].output_dimension)
                        or baseline.dtype != dtype or not np.isfinite(baseline).all()):
                    raise ArithmeticError(f"Invalid baseline in {dtype.__name__}/{family}")
                results = {}
                for kernel in methods:
                    algorithm = kernel.algorithm
                    circuit = ot.apply(map_slug, a, b, algorithm=algorithm, backend="scalar")
                    if not np.isfinite(circuit).all():
                        raise ArithmeticError(f"Nonfinite product in {algorithm}/{dtype.__name__}/{family}")
                    for backend in ("auto", *kernel.backends):
                        if backend == "scalar":
                            continue
                        other = ot.apply(map_slug, a, b, algorithm=algorithm, backend=backend)
                        if other.tobytes() != circuit.tobytes():
                            raise ArithmeticError(
                                f"{backend} differs from scalar in {algorithm}/{dtype.__name__}/{family}"
                            )
                    results[algorithm] = circuit
                for values in (a, b, *results.values(), baseline):
                    digest.update(values.tobytes())
                rows = []
                for index, (x, y, base) in enumerate(zip(a, b, baseline, strict=True)):
                    outputs = {key: matrix[index] for key, matrix in results.items()}
                    args = (x, y, outputs, base, profile.exact)
                    case = evaluate(*args)
                    if index == 0 and case != evaluate(*args, digits=170):
                        raise ArithmeticError(f"Precision check failed in {dtype.__name__}/{family}")
                    case.update(dtype=dtype.__name__, family=family, index=index,
                                a=x.tolist(), b=y.tolist())
                    rows.append(case)
                    archive.write(json.dumps(case, allow_nan=False, separators=(",", ":")) + "\n")
                groups.append(summarize(dtype.__name__, family, rows))

    doc = dict(
        schema="opentanuki-stability-3", map=map_slug,
        kernels={k.algorithm: k.id for k in kernels},
        methods=[dict(algorithm=k.algorithm, id=k.id, precisions=list(k.precisions),
                      backends=["auto", *k.backends]) for k in kernels],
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
    parser.add_argument("--samples", type=int, default=512, help="pairs per generated family")
    parser.add_argument("--seed", type=int, default=44)
    args = parser.parse_args()
    if args.samples < 1 or args.seed < 0 or args.output.suffix != ".json":
        parser.error("use a positive sample count, a nonnegative seed and a .json output path")
    report = run(args.output, args.samples, args.seed, args.map)
    print(f"Checked {report['cases']} cases on {', '.join(report['backends'])}")
    print(f"Wrote {args.output}, {args.output.with_suffix('.md')} and {report['raw_file']}")


if __name__ == "__main__":
    main()
