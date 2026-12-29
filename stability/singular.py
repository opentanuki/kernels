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
errors. It sets no threshold: the manifests record the inputs that each
implementation accepts, and the sweeps run across and beyond those ranges.

For a residue map the domain is discrete. Test each input when there are at
most 4096, and otherwise test a seeded sample that includes zero. Every
backend must give the exact output or signal division by a nonunit.

Run python -m stability.singular --map quaternion-inverse after installing the
kernels.
"""

import argparse
from fractions import Fraction
from itertools import product
import json
import random
from math import sqrt
from pathlib import Path

import numpy as np
import opentanuki_kernels as ot

from .definition import read_map
from .metrics import rational
from .thresholds import zero_norm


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


def residue_cases(order, width, samples, seed):
    """Enumerate a small coordinate space, or draw the requested number of inputs."""
    if samples <= 0:
        raise ValueError("the sample count must be positive")
    if order ** width <= 4096:
        yield from product(range(order), repeat=width)
        return
    yield (0,) * width
    rng = random.Random(seed)
    for _ in range(samples - 1):
        yield tuple(rng.randrange(order) for _ in range(width))


def residue_domain(impl, samples, seed):
    """Compare the domain and values with an independent finite algebra calculation."""
    from tools.residue_reference import evaluate
    from .typed import read_manifest

    record = read_manifest(impl)
    if not record.get("nonvanishing"):
        raise ValueError(f"{impl.map} is not a dividing map")
    width = sum(impl.input_dimensions)
    order = impl.residue_modulus ** max(1, len(impl.residue_polynomial) - 1)
    regular, expected, singular = [], [], []
    for row in residue_cases(order, width, samples, seed):
        try:
            value = evaluate(record, row)
        except ZeroDivisionError:
            singular.append(row)
        else:
            regular.append(row)
            expected.append(value)
    cuts = np.cumsum(impl.input_dimensions)[:-1]
    for layout in impl.layouts:
        for backend in ("auto", *impl.backends):
            def apply(rows):
                groups = np.split(np.asarray(rows, dtype=np.uint64), cuts, axis=1)
                arrays = [a.copy(order="F" if layout == "planar" else "C") for a in groups]
                return ot.apply(impl.map, *arrays, implementation=impl.id, backend=backend)

            if regular:
                output = apply(regular)
                if output.dtype != np.uint64 or not np.array_equal(output, np.asarray(expected, dtype=np.uint64)):
                    raise ArithmeticError(f"{impl.id} disagrees on a regular input for {layout} on {backend}")
            # Put one singular input in a vector, then in the scalar tail.
            for row in singular:
                padding = [regular[0]] * 16 if regular else [row] * 16
                for batch in ([row] + padding, padding + [row]):
                    try:
                        apply(batch)
                    except ZeroDivisionError:
                        continue
                    raise ArithmeticError(f"{impl.id} accepted a singular input for {layout} on {backend}")
    return dict(implementation=impl.slug, order=order, width=width, exhaustive=order ** width <= 4096,
                regular=len(regular), singular=len(singular), layouts=impl.layouts, backends=impl.backends)


def run(map_slug, samples, seed, output):
    implementations = ot.implementations(map_slug)
    if implementations and all(impl.residue_modulus is not None for impl in implementations):
        doc = dict(schema="opentanuki-residue-domain-1", map=map_slug, seed=seed, samples=samples,
                   implementations={k.slug: k.id for k in implementations},
                   results=[residue_domain(impl, samples, seed) for impl in implementations])
        return write_report(doc, output)
    info = read_map(map_slug)
    if not info.divides:
        raise ValueError(f"{map_slug} is not a dividing map")
    divisor = info.definition.divisor_label
    cuts = np.cumsum(info.dimensions)[:-1]
    results = []
    for dtype in (np.float32, np.float64):
        unit = float(np.finfo(dtype).eps) / 2
        rng = np.random.Generator(np.random.PCG64([seed, 1 if dtype == np.float32 else 2]))
        for kind, k, batch in sweeps(map_slug, sum(info.dimensions), dtype, samples, rng):
            inputs = [np.ascontiguousarray(part) for part in np.split(batch, cuts, axis=1)]
            outputs = {impl.slug: ot.apply(map_slug, *inputs, implementation=impl.id, backend="scalar")
                       for impl in implementations if dtype.__name__ in impl.precisions}
            errors = {slug: [] for slug in outputs}
            nonfinite = {slug: int((~np.isfinite(out)).any(axis=1).sum()) for slug, out in outputs.items()}
            ratios, norms = [], []
            for index, row in enumerate(batch):
                x = rational(row)
                big = max(abs(t) for t in x)
                norms.append(float(big) * sqrt(float(sum((t / big) ** 2 for t in x))) if big else 0.0)
                args = [rational(part[index]) for part in inputs] if len(inputs) > 1 else [x]
                exact, factors = info.definition.exact_and_divisors(*args)
                ratios.append(min(float(abs(value) / size) if size else 0.0 for value, size in factors))
                if exact is None:
                    continue
                reference = sum(t * t for t in exact)
                if not reference:
                    # Relative error at a zero reference is undefined.
                    continue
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
    return write_report(doc, output)


def write_report(doc, output):
    output.parent.mkdir(parents=True, exist_ok=True)
    output.write_text(json.dumps(doc, indent=2, allow_nan=False) + "\n", encoding="utf-8")
    output.with_suffix(".md").write_text(markdown(doc), encoding="utf-8")
    return doc


def fmt(x):
    return "—" if x is None else f"{x:.3g}"


def markdown(doc):
    if doc["schema"] == "opentanuki-residue-domain-1":
        lines = [f"# Domain of {doc['map']}", "",
                 "Each regular input gives the exact value of the map. A batch containing a singular input "
                 "raises a division error on each available backend in each supported layout.", "",
                 "| Implementation | Coordinate values | Coordinates | Exhaustive | Regular | Singular |",
                 "|---|---:|---:|---|---:|---:|"]
        for r in doc["results"]:
            lines.append(f"| {r['implementation']} | {r['order']} | {r['width']} | "
                         f"{'yes' if r['exhaustive'] else 'no'} | {r['regular']} | {r['singular']} |")
        return "\n".join(lines) + "\n"
    lines = [f"# Errors of {doc['map']} near a zero norm", "",
             "Relative errors are in units of the unit roundoff u of each precision, measured against the exact "
             "value of the map at the stored input. A sweep by scale multiplies unit inputs by 2^k. A sweep by "
             f"distance adds a perturbation of size 2^k to a unit input whose divisor `{doc['divisor']}` vanishes. "
             "For each divisor, divide its absolute value by its magnitude without cancellation. "
             "The smallest such ratio on a row is "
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
    parser.add_argument("--map", choices=ot.available_maps(), required=True)
    parser.add_argument("--samples", type=int, default=64, help="inputs per step of the sweep")
    parser.add_argument("--seed", type=int, default=44)
    parser.add_argument("--output", type=Path)
    args = parser.parse_args()
    output = args.output or Path("build") / f"singular-{args.map}.json"
    run(args.map, args.samples, args.seed, output)
    print(f"Wrote {output} and {output.with_suffix('.md')}")


if __name__ == "__main__":
    main()
