"""Check residue and complex kernels against independent values of their maps.

Residue coordinates agree exactly. Complex transforms use an absolute error
bound at each output scaled by the sum of the magnitudes of its terms. The
optional timing run calls each row entry point with fixed preallocated buffers.
"""

import argparse
import ctypes as ct
from datetime import datetime, timezone
import gzip
import hashlib
from importlib.resources import files
import json
import os
from pathlib import Path
import platform
import time

import numpy as np
import opentanuki_kernels as ot
import yaml

from tools.complex_reference import FOURIER_LENGTHS, transform
from tools.residue_reference import examples


def read_manifest(impl):
    path = files(ot).joinpath("kernels", impl.map, impl.slug, "implementation.yml")
    manifest = yaml.safe_load(path.read_text(encoding="utf-8"))
    if (manifest["id"] != impl.id or manifest["circuit"] != impl.circuit or
            set(manifest["symbols"]) != set(impl.precisions)):
        raise ValueError(f"{impl.id} does not agree with its installed manifest")
    return manifest


def samples(impl, record, dtype, count, seed):
    if dtype.name == "uint64":
        x, y = zip(*examples(record, count, seed))
        args = np.split(np.array(x, dtype=dtype), np.cumsum(impl.input_dimensions)[:-1], axis=1)
        return args, np.array(y, dtype=dtype), None
    if dtype.kind != "c":
        raise ValueError(f"{impl.id} requires the real stability study")
    rng = np.random.default_rng(seed)
    args = []
    for width in impl.input_dimensions:
        real, imag = rng.uniform(-1, 1, (2, count, width))
        args.append((real + 1j * imag).astype(dtype))
    matrix = transform(record)
    if matrix is None:
        exact = np.zeros((count, impl.output_dimension), dtype=np.complex128)
        return args, exact, np.zeros(exact.shape)
    a = args[0].astype(np.complex128)
    expected = np.fft.fft(a, axis=1) if record["map"] in FOURIER_LENGTHS else a @ np.asarray(matrix).T
    scale = np.abs(a) @ np.abs(matrix).T
    bound = (8 + a.shape[1]) * np.finfo(dtype).eps * scale
    return args, expected, bound


def check(impl, record, dtype, count, seed, *, corpus=None):
    args, expected, bound = samples(impl, record, dtype, count, seed) if corpus is None else corpus
    scalar = ot.apply(impl.map, *[a.copy(order="C") for a in args], implementation=impl.id, backend="scalar")
    if scalar.dtype != dtype or scalar.shape != expected.shape or not np.isfinite(scalar).all():
        raise ArithmeticError(f"unexpected output from {impl.id} in {dtype.name}")
    worst, fraction = 0.0, None
    if bound is None:
        np.testing.assert_array_equal(scalar, expected)
    else:
        error = np.abs(scalar - expected)
        if not (error <= bound).all():
            raise ArithmeticError(f"{impl.id} exceeds its complex error bound")
        worst = float(error.max())
        fraction = float(np.divide(error, bound, out=np.zeros_like(error), where=bound > 0).max())
    for layout in impl.layouts:
        arrays = [a.copy(order="F" if layout == "planar" else "C") for a in args]
        for backend in ("auto", *impl.backends):
            result = ot.apply(impl.map, *arrays, implementation=impl.id, backend=backend)
            if result.tobytes() != scalar.tobytes():
                raise ArithmeticError(f"{impl.id} differs from its scalar result for {layout} on {backend}")
    metrics = dict(id=impl.id, implementation=impl.slug, dtype=dtype.name, rows=count, coordinates=scalar.size,
                   max_abs_error=worst, max_fraction_of_bound=fraction, exact=bound is None,
                   backends=impl.backends, layouts=impl.layouts)
    return metrics, args, scalar


def timings(impl, record, args, scalar, rows, milliseconds, error):
    """Time the registered C entry points on repetitions of the checked sample."""
    indices = np.arange(rows) % scalar.shape[0]
    arrays = [np.ascontiguousarray(arg[indices]) for arg in args]
    expected = scalar[indices]
    output = np.empty_like(expected)
    dtype = scalar.dtype.name
    fn = getattr(ot._lib, record["symbols"][dtype])
    fn.restype = ct.c_int
    fn.argtypes = [ct.c_void_p] * (impl.arity + 1) + [ct.c_size_t, ct.c_int]
    pointers = [ct.c_void_p(a.ctypes.data) for a in [*arrays, output]]
    for backend in ("scalar", "avx2"):
        if backend not in impl.backends:
            continue
        params = (*pointers, rows, ot._names.index(backend))
        if fn(*params) or output.tobytes() != expected.tobytes():
            raise ArithmeticError(f"{impl.id} returned incorrect values on {backend}")
        start = time.perf_counter_ns()
        calls = 0
        while True:
            if fn(*params):
                raise ArithmeticError(f"{impl.id} failed on {backend}")
            calls += 1
            elapsed = time.perf_counter_ns() - start
            if elapsed >= milliseconds * 1_000_000:
                break
        yield dict(implementation=impl.slug, dtype=dtype, backend=backend, kernel=impl.kernels[backend],
                   rows=rows, ns_per_row=round(elapsed / (rows * calls), 3), max_abs_error=error)


def study(implementations, count=32, seed=721, rows=4096, milliseconds=0):
    if count <= 0 or rows <= 0 or milliseconds < 0:
        raise ValueError("sample and row counts must be positive, and the timing budget must be nonnegative")
    checks, results = [], []
    for impl in implementations:
        record = read_manifest(impl)
        for dtype in map(np.dtype, impl.precisions):
            metrics, args, scalar = check(impl, record, dtype, count, seed)
            checks.append(metrics)
            if milliseconds:
                results.extend(timings(impl, record, args, scalar, rows, milliseconds, metrics["max_abs_error"]))
    if not checks:
        raise ValueError("no matching typed implementations")
    return dict(seed=seed, samples=count, checks=checks, timings=results)


def coordinates(row):
    """Encode a complex coordinate by the ordered pair of its two components."""
    if row.dtype.kind == "c":
        return [[float(x.real), float(x.imag)] for x in row]
    return row.tolist()


def run(output, count, seed, family, implementations):
    """Run the CI stability protocol on a shared corpus in the declared arithmetic."""
    if count <= 0 or seed < 0:
        raise ValueError("expected a positive sample count and a nonnegative seed")
    records = {impl.id: read_manifest(impl) for impl in implementations}
    arithmetic = "residue" if implementations[0].residue_modulus is not None else "complex"
    precisions = list(dict.fromkeys(t for impl in implementations for t in impl.precisions))
    backends = list(dict.fromkeys(b for impl in implementations for b in ("auto", *impl.backends)))
    output.parent.mkdir(parents=True, exist_ok=True)
    raw = output.with_suffix(".cases.jsonl.gz")
    digest = hashlib.sha256()
    groups, metrics = [], []
    with gzip.open(raw, "wt", encoding="utf-8", newline="\n") as archive:
        for name in precisions:
            dtype = np.dtype(name)
            methods = [impl for impl in implementations if name in impl.precisions]
            first = methods[0]
            corpus = samples(first, records[first.id], dtype, count, seed)
            args, expected, bound = corpus
            outputs = {}
            for impl in methods:
                stats, _, out = check(impl, records[impl.id], dtype, count, seed, corpus=corpus)
                metrics.append(stats)
                outputs[impl.slug] = out
            for data in (*args, *outputs.values(), expected):
                digest.update(data.tobytes())
            kind = "regular residues" if bound is None else "complex cube"
            for index in range(count):
                case = dict(dtype=name, family=kind, index=index,
                            inputs=[coordinates(a[index]) for a in args],
                            reference=coordinates(expected[index]),
                            bound=None if bound is None else bound[index].tolist(),
                            methods={slug: dict(output=coordinates(out[index])) for slug, out in outputs.items()})
                archive.write(json.dumps(case, allow_nan=False, separators=(",", ":")) + "\n")
            groups.append(dict(dtype=name, family=kind, cases=count,
                               methods={m["implementation"]: m for m in metrics if m["dtype"] == name}))
    # The exact residue comparisons and complex component pairs have a
    # different case format from the rational-valued real study.
    report = dict(schema="opentanuki-stability-typed-1", map=family, arithmetic=arithmetic,
                  implementations={i.slug: dict(id=i.id, algorithm=i.algorithm, kernels=dict(i.kernels),
                                               fused_multiply_add=dict(i.fused_multiply_add),
                                               precisions=list(i.precisions), backends=["auto", *i.backends],
                                               layouts=list(i.layouts)) for i in implementations},
                  seed=seed, samples=count, cases=sum(g["cases"] for g in groups), checks=metrics,
                  groups=groups, raw_file=raw.name, digest=digest.hexdigest(), scalar_agreement=True,
                  backends=backends, runner=os.getenv("OT_RUNNER", "local"), commit=os.getenv("GITHUB_SHA", "local"),
                  platform=platform.platform(), machine=platform.machine(), numpy=np.__version__,
                  generated_at=datetime.now(timezone.utc).isoformat())
    lines = [f"# Accuracy of {family}", "",
             "Every tested backend and layout agreed with the scalar row kernel.", ""]
    if arithmetic == "residue":
        report["residue"] = records[implementations[0].id]["residue"]
        lines.append("All coordinates agreed exactly with the independent residue calculation.")
    else:
        lines.append("The complex error bound scales with the sum of the magnitudes of the terms at each output.")
    lines.extend(["", "| Implementation | Precision | Cases | Coordinates | Maximum error | Fraction of bound |",
                  "|---|---|---:|---:|---:|---:|"])
    for row in metrics:
        ratio = row["max_fraction_of_bound"]
        text = "exact" if ratio is None else f"{ratio:.4g}"
        lines.append(f"| {row['id']} | {row['dtype']} | {row['rows']} | {row['coordinates']} | "
                     f"{row['max_abs_error']:.4g} | {text} |")
    output.write_text(json.dumps(report, indent=2, allow_nan=False) + "\n", encoding="utf-8")
    output.with_suffix(".md").write_text("\n".join(lines)+"\n", encoding="utf-8")
    return report


def main():
    p = argparse.ArgumentParser(description=__doc__)
    p.add_argument("--map", required=True)
    p.add_argument("--implementation", action="append")
    p.add_argument("--samples", type=int, default=32)
    p.add_argument("--seed", type=int, default=721)
    p.add_argument("--rows", type=int, default=4096)
    p.add_argument("--milliseconds", type=int, default=0)
    p.add_argument("--output", type=Path, required=True)
    a = p.parse_args()
    entries = list(ot.implementations(a.map))
    if a.implementation:
        entries = [i for i in entries if i.slug in a.implementation]
        if {i.slug for i in entries} != set(a.implementation):
            p.error("an implementation is missing from the selected library")
    result = study(entries, a.samples, a.seed, a.rows, a.milliseconds)
    result["map"] = a.map
    a.output.parent.mkdir(parents=True, exist_ok=True)
    a.output.write_text(json.dumps(result, indent=2, allow_nan=False) + "\n", encoding="utf-8")
    print(f"{len(result['checks'])} arithmetic checks passed for {a.map} at {a.samples} rows")


if __name__ == "__main__":
    main()
