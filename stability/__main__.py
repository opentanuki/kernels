"""Measure the accuracy of Studio multiplication against exact rational products."""

import argparse
from datetime import datetime, timezone
import gzip
import hashlib
import json
import os
from pathlib import Path
import platform

import numpy as np
import opentanuki_kernels as ot

from .inputs import corpus
from .report import markdown, summarize
from .studio import direct, evaluate


def run(output, samples, seed):
    output.parent.mkdir(parents=True, exist_ok=True)
    raw = output.with_suffix(".cases.jsonl.gz")
    groups = []
    digest = hashlib.sha256()
    backends = ["auto", *ot.available_backends()]
    with gzip.open(raw, "wt", encoding="utf-8", newline="\n") as archive:
        for dtype in (np.float32, np.float64):
            for family, a, b in corpus(dtype, samples, seed):
                baseline = direct(a, b)
                results = {}
                for algorithm in ("studio-44", "guarded-44"):
                    circuit = ot.pentarnion_mul(a, b, algorithm=algorithm, backend="scalar")
                    if not (np.isfinite(baseline).all() and np.isfinite(circuit).all()):
                        raise ArithmeticError(f"Nonfinite product in {algorithm}/{dtype.__name__}/{family}")
                    for backend in backends:
                        if backend == "scalar":
                            continue
                        other = ot.pentarnion_mul(a, b, algorithm=algorithm, backend=backend)
                        if other.tobytes() != circuit.tobytes():
                            raise ArithmeticError(
                                f"{backend} differs from scalar in {algorithm}/{dtype.__name__}/{family}"
                            )
                    results[algorithm] = circuit
                for values in (a, b, *results.values(), baseline):
                    digest.update(values.tobytes())
                rows = []
                for index, args in enumerate(zip(a, b, results["studio-44"], baseline, strict=True)):
                    guarded = results["guarded-44"][index]
                    case = evaluate(*args, guarded=guarded)
                    if index == 0 and case != evaluate(*args, digits=170, guarded=guarded):
                        raise ArithmeticError(f"Precision check failed in {dtype.__name__}/{family}")
                    case.update(dtype=dtype.__name__, family=family, index=index,
                                a=args[0].tolist(), b=args[1].tolist())
                    rows.append(case)
                    archive.write(json.dumps(case, allow_nan=False, separators=(",", ":")) + "\n")
                groups.append(summarize(dtype.__name__, family, rows))

    doc = dict(
        schema="opentanuki-stability-2", kernels={"studio44": "K000001", "guarded-44": "K000002"},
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
    parser.add_argument("--output", type=Path, default=Path("build/stability.json"))
    parser.add_argument("--samples", type=int, default=512, help="pairs per generated family")
    parser.add_argument("--seed", type=int, default=44)
    args = parser.parse_args()
    if args.samples < 1 or args.seed < 0 or args.output.suffix != ".json":
        parser.error("use a positive sample count, a nonnegative seed and a .json output path")
    report = run(args.output, args.samples, args.seed)
    print(f"Checked {report['cases']} cases on {', '.join(report['backends'])}")
    print(f"Wrote {args.output}, {args.output.with_suffix('.md')} and {report['raw_file']}")


if __name__ == "__main__":
    main()
