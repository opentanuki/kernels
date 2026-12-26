"""Measure the error of dividing implementations as their inputs approach a zero norm.

For each implementation of a map whose definition divides, the study moves
inputs toward the set where the divisor vanishes and records the relative
error against the exact value of the map, together with the number of
outputs that are not finite. When the divisor vanishes only at zero, as for
the quaternion, pentarnion and octonion norms, the sweep scales unit inputs by
powers of two from the largest to the smallest finite magnitudes. When it
also vanishes at nonzero inputs, as for the bicomplex and biquaternion norms
and the real part of a dual quaternion, a second sweep adds a perturbation of
size 2^-k to random unit inputs with zero norm. The study reports the observed
errors. It sets no threshold.

Run python -m stability.singular --map quaternion-inverse after installing the
kernels.
"""

import argparse
from fractions import Fraction
import json
from math import sqrt
from pathlib import Path

import numpy as np
import opentanuki_kernels as ot

from .definition import read_map
from .metrics import rational


def zero_norm(map_slug, rng, n):
    """Random unit inputs with zero norm, or None when the norm vanishes only at zero."""
    if map_slug == "bicomplex-inverse":
        # z1 = ±i1 z2 gives z1^2 + z2^2 = 0.
        c, d = rng.standard_normal((2, n))
        sign = rng.choice([-1, 1], n)
        rows = np.stack([-sign * d, sign * c, c, d], axis=1)
    elif map_slug == "biquaternion-inverse":
        # q = a + h b with |a| = |b| and a orthogonal to b.
        a, b = rng.standard_normal((2, n, 4))
        a /= np.linalg.norm(a, axis=1, keepdims=True)
        b -= np.sum(a * b, axis=1, keepdims=True) * a
        b /= np.linalg.norm(b, axis=1, keepdims=True)
        rows = np.concatenate([a, b], axis=1)
    elif map_slug == "dual-quaternion-inverse":
        # A zero real part p gives the norm p conj(p) = 0.
        rows = np.concatenate([np.zeros((n, 4)), rng.standard_normal((n, 4))], axis=1)
    else:
        return None
    return rows / np.linalg.norm(rows, axis=1, keepdims=True)


def sweeps(map_slug, dimension, dtype, samples, rng):
    """Triples of a label, a sweep parameter and a batch of inputs in the working precision. Every map gets a
    sweep by scale across the range of the precision, and a map whose norm vanishes at nonzero inputs also
    gets a sweep by distance from them, down to the underflow of the divisor."""
    finfo = np.finfo(dtype)
    top = int(finfo.maxexp) // 2 + 4
    bottom = int(finfo.minexp + 1 - finfo.nmant) // 2 - 4
    for k in range(top, bottom - 1, -2):
        unit = rng.standard_normal((samples, dimension))
        unit /= np.linalg.norm(unit, axis=1, keepdims=True)
        yield "scale", k, np.ldexp(unit, k).astype(dtype)
    singular = zero_norm(map_slug, rng, samples)
    if singular is None:
        return
    for k in range(0, -bottom + 1, 2):
        offset = rng.standard_normal((samples, dimension))
        offset /= np.linalg.norm(offset, axis=1, keepdims=True)
        yield "distance", -k, (zero_norm(map_slug, rng, samples) + np.ldexp(offset, -k)).astype(dtype)


def run(map_slug, samples, seed, output):
    info = read_map(map_slug)
    if not info.divides or len(info.dimensions) != 1:
        raise ValueError(f"{map_slug} does not divide a single input")
    divisor = next(name for name, _ in info.definition.statements)
    implementations = ot.implementations(map_slug)
    results = []
    for dtype in (np.float32, np.float64):
        unit = float(np.finfo(dtype).eps) / 2
        rng = np.random.Generator(np.random.PCG64([seed, 1 if dtype == np.float32 else 2]))
        for kind, k, batch in sweeps(map_slug, info.dimensions[0], dtype, samples, rng):
            outputs = {impl.slug: ot.apply(map_slug, batch, implementation=impl.id, backend="scalar")
                       for impl in implementations if dtype.__name__ in impl.precisions}
            errors = {slug: [] for slug in outputs}
            nonfinite = {slug: int((~np.isfinite(out)).any(axis=1).sum()) for slug, out in outputs.items()}
            ratios, norms = [], []
            for index, row in enumerate(batch):
                x = rational(row)
                big = max(abs(t) for t in x)
                norms.append(float(big) * sqrt(float(sum((t / big) ** 2 for t in x))) if big else 0.0)
                value, size = info.definition.intermediates(x)[divisor]
                ratios.append(float(abs(value) / size) if size else 0.0)
                if value == 0:
                    continue
                exact = info.definition.exact(x)
                reference = sum(t * t for t in exact)
                for slug, out in outputs.items():
                    if np.isfinite(out[index]).all():
                        delta = sum((Fraction(float(a)) - b) ** 2 for a, b in zip(out[index], exact))
                        errors[slug].append(sqrt(float(delta / reference)) / unit)
            for slug in outputs:
                values = errors[slug]
                results.append(dict(
                    implementation=slug, dtype=dtype.__name__, sweep=kind, log2=k, cases=len(batch),
                    norm_median=float(np.median(norms)), divisor_ratio_median=float(np.median(ratios)),
                    nonfinite=nonfinite[slug],
                    median_relative=float(np.median(values)) if values else None,
                    max_relative=float(max(values)) if values else None))
    doc = dict(schema="opentanuki-singular-1", map=map_slug, seed=seed, samples=samples, divisor=divisor,
               implementations={k.slug: k.id for k in implementations}, results=results)
    output.parent.mkdir(parents=True, exist_ok=True)
    output.write_text(json.dumps(doc, indent=2, allow_nan=False) + "\n", encoding="utf-8")
    output.with_suffix(".md").write_text(markdown(doc), encoding="utf-8")
    return doc


def fmt(x):
    return "—" if x is None else f"{x:.3g}"


def markdown(doc):
    lines = [f"# Errors of {doc['map']} near a zero norm", "",
             "Relative errors are in units of the unit roundoff u of each precision, measured against the exact "
             "value of the map at the stored input. A sweep by scale multiplies unit inputs by 2^k. A sweep by "
             f"distance adds a perturbation of size 2^k to a unit input whose divisor `{doc['divisor']}` vanishes. "
             "The divisor ratio divides the divisor by its value at the absolute values of the input, so it is "
             "near 1 away from cancellation and near 0 close to a zero norm. Nonfinite counts rows with an "
             "infinite or undefined coordinate, and those rows are left out of the error statistics.", ""]
    for dtype in ("float32", "float64"):
        rows = [r for r in doc["results"] if r["dtype"] == dtype]
        if not rows:
            continue
        lines += [f"## {dtype}", "",
                  "| Implementation | Sweep | log2 | Median norm | Median divisor ratio | Median error / u "
                  "| Max error / u | Nonfinite |", "|---|---|---:|---:|---:|---:|---:|---:|"]
        for r in rows:
            lines.append(f"| {r['implementation']} | {r['sweep']} | {r['log2']} | {fmt(r['norm_median'])} | "
                         f"{fmt(r['divisor_ratio_median'])} | {fmt(r['median_relative'])} | "
                         f"{fmt(r['max_relative'])} | {r['nonfinite']}/{r['cases']} |")
        lines.append("")
    return "\n".join(lines)


def main():
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    dividing = [m for m in ot.available_maps() if m.endswith("-inverse")]
    parser.add_argument("--map", choices=dividing, required=True)
    parser.add_argument("--samples", type=int, default=64, help="inputs per step of the sweep")
    parser.add_argument("--seed", type=int, default=44)
    parser.add_argument("--output", type=Path)
    args = parser.parse_args()
    output = args.output or Path("build") / f"singular-{args.map}.json"
    run(args.map, args.samples, args.seed, output)
    print(f"Wrote {output} and {output.with_suffix('.md')}")


if __name__ == "__main__":
    main()
