"""Run the native kernel benchmark and write paired timings and accuracy reports."""
import argparse
import csv
from datetime import datetime, timezone
import hashlib
import io
import json
import math
import os
from pathlib import Path
import platform
import statistics
import subprocess
import sys


# Two-sided Student t critical values at 95%, indexed by degrees of freedom.
# As in fastCD, use the conservative 30-degree value for larger samples.
T95 = (
    None, 12.706205, 4.302653, 3.182446, 2.776445, 2.570582, 2.446912, 2.364624,
    2.306004, 2.262157, 2.228139, 2.200985, 2.178813, 2.160369, 2.144787,
    2.131450, 2.119905, 2.109816, 2.100922, 2.093024, 2.085963, 2.079614,
    2.073873, 2.068658, 2.063899, 2.059539, 2.055529, 2.051831, 2.048407,
    2.045230, 2.042272,
)
FULL_BATCHES = [1, 2, 4, 8, 16, 17, 256, 257, 4096, 65536]
WIDTHS = {"scalar": 0, "sse2": 128, "neon": 128, "avx2": 256, "avx512": 512}
# Each complex vector holds the real or imaginary components of its lanes.
LANE_BITS = {"float32": 32, "float64": 64, "uint64": 64, "complex64": 32, "complex128": 64}


def pin_cpu():
    """Let the native child inherit one allowed fast core where supported."""
    if not hasattr(os, "sched_getaffinity"):
        return None

    def max_clock(cpu):
        path = Path(f"/sys/devices/system/cpu/cpu{cpu}/cpufreq/cpuinfo_max_freq")
        try:
            return int(path.read_text())
        except (OSError, ValueError):
            return 0

    try:
        cpu = max(sorted(os.sched_getaffinity(0)), key=max_clock)
        os.sched_setaffinity(0, {cpu})
        return cpu
    except OSError:
        return None


def cpu_name(cpu):
    try:
        if sys.platform == "darwin":
            return subprocess.check_output(["sysctl", "-n", "machdep.cpu.brand_string"],
                                           text=True).strip()
        if sys.platform == "win32":
            import winreg
            with winreg.OpenKey(winreg.HKEY_LOCAL_MACHINE,
                                r"HARDWARE\DESCRIPTION\System\CentralProcessor\0") as key:
                return winreg.QueryValueEx(key, "ProcessorNameString")[0].strip()
        for section in Path("/proc/cpuinfo").read_text().split("\n\n"):
            fields = dict(tuple(map(str.strip, line.split(":", 1)))
                          for line in section.splitlines() if ":" in line)
            if cpu is None or fields.get("processor") == str(cpu):
                if "model name" in fields:
                    return fields["model name"]
                if "CPU part" in fields:
                    return f"ARM implementer {fields.get('CPU implementer')}, part {fields['CPU part']}"
    except (OSError, subprocess.CalledProcessError):
        pass
    return platform.processor() or platform.machine()


def interval(values):
    if len(values) == 1:
        return [None, None]
    mean = statistics.fmean(values)
    half = T95[min(len(values)-1, 30)] * statistics.stdev(values) / math.sqrt(len(values))
    return [mean-half, mean+half]


def summarize(record, scalar):
    values = [s["ns_per_product"] for s in record["samples"]]
    logs = [math.log(s["ns_per_product"] / v) for s, v in zip(scalar, values, strict=True)]
    record.update(
        mean_ns=statistics.fmean(values), median_ns=statistics.median(values),
        mean_ci95_ns=interval(values), min_ns=min(values), max_ns=max(values),
        paired_speedup=math.exp(statistics.fmean(logs)),
        speedup_ci95=[None if x is None else math.exp(x) for x in interval(logs)],
        faster_blocks=sum(x > 0 for x in logs), slower_blocks=sum(x < 0 for x in logs),
    )


def benchmark(exe, batch, blocks, ms, info):
    output = subprocess.check_output([str(exe), str(batch), str(blocks), str(ms), info["map"]], text=True)
    data = {}
    for row in csv.DictReader(io.StringIO(output)):
        slug = row["implementation"]
        dtype, backend, layout = row["dtype"], row["backend"], row["layout"]
        selected = row["selected"]
        # The kernel that ran belongs to the selected backend, including for auto
        if row["kernel"] != info["implementations"][slug]["kernels"][selected]:
            raise ValueError(f"Kernel {row['kernel']} does not match {slug}/{selected}")
        lanes = max(1, WIDTHS[selected] // LANE_BITS[dtype])
        record = data.setdefault((dtype, backend, slug, layout), {
            "implementation": slug, "implementation_id": info["implementations"][slug]["id"],
            "kernel": row["kernel"], "batch": batch, "dtype": dtype, "backend": backend,
            "layout": layout, "selected": selected, "lanes": lanes,
            "scalar_rows_per_call": batch if lanes == 1 else batch % lanes,
            "mean_abs_error": float(row["mean_abs_error"]),
            "max_abs_error": float(row["max_abs_error"]),
            "checksum": row["checksum"], "samples": [],
        })
        sample = {k: int(row[k]) for k in
                  ("block", "position", "stack_offset", "passes", "products", "elapsed_ns")}
        if (sample["block"] != len(record["samples"]) or
                sample["products"] != sample["passes"] * batch * math.ceil(256 / batch) or
                sample["elapsed_ns"] <= 0 or sample["passes"] <= 0):
            raise ValueError("Invalid observation or missing block")
        sample["ns_per_product"] = sample["elapsed_ns"] / sample["products"]
        record["samples"].append(sample)

    expected = {(dtype, b, slug, layout) for slug, method in info["implementations"].items()
                for dtype in method["precisions"] for b in method["backends"] for layout in method["layouts"]}
    if set(data) != expected or any(len(r["samples"]) != blocks for r in data.values()):
        raise ValueError("Incomplete paired samples")
    checksums = {}
    for (dtype, backend, slug, layout), record in sorted(data.items()):
        scalar = data[dtype, "scalar", slug, layout]
        fused = info["implementations"][slug]["fused_multiply_add"][record["selected"]]
        key = dtype, slug, fused
        if record["checksum"] != checksums.setdefault(key, record["checksum"]):
            raise ValueError("Inconsistent scalar checksum")
        summarize(record, scalar["samples"])
        print(f"{slug:10} {dtype} {batch:7} {backend:7} {layout:6} {record['kernel']} "
              f"{record['median_ns']:9.2f} ns/product "
              f"{record['paired_speedup']:5.2f}x  max abs {record['max_abs_error']:.3g}")
        yield record


def digest(rows):
    hashes = sorted((r["implementation"], r["dtype"], r["batch"], r["checksum"])
                    for r in rows if r["backend"] == "scalar" and r["layout"] == "rows")
    return hashlib.sha256(json.dumps(hashes, separators=(",", ":")).encode()).hexdigest()


def markdown(doc):
    rows = doc["results"]
    lines = [
        f"# Kernel timings for {doc['map']}", "",
        f"**{doc['runner']}** · {doc['processor']} · {doc['machine']} · {doc['platform']}", "",
        f"Commit `{doc['commit']}` · {doc['generated_at']} · "
        f"{doc['compiler']} {doc['build_type']} · pinned CPU "
        f"{doc['cpu'] if doc['cpu'] is not None else 'unavailable'}", "",
        f"{doc['blocks']} paired blocks, {doc['warmup']} warmup passes and a "
        f"{doc['min_ms']:g} ms calibration target. Each pass covers at least 256 products.", "",
        "Implementations: " + " · ".join(f"{slug} `{m['id']}`" for slug, m in doc["implementations"].items()), "",
        "Each row names the kernel that ran. For automatic selection, it is the kernel of the selected backend.",
        "",
        "Speedup is the geometric mean of the scalar time for the same implementation and layout divided by the "
        "variant time in the same block. "
        "Values above 1 favor the variant. An interval containing 1 leaves the winner uncertain.", "",
        "Both layouts matched the scalar reference for the selected rounding mode. Scalar rows "
        "count tails and batches shorter than one vector. Timing includes all work within each call.", "",
        f"Output digest `{doc['output_sha256']}`", "",
    ]
    for dtype in sorted({r["dtype"] for r in rows}):
        lines += [f"## {dtype}", "",
                  "| Batch | Implementation | Layout | Requested | Selected | Kernel | Scalar rows "
                  "| Mean ns/product | Median ns/product | Speedup | 95% interval | Faster blocks |",
                  "|---:|---|---|---|---|---|---:|---:|---:|---:|---:|---:|"]
        for r in rows:
            if r["dtype"] != dtype:
                continue
            low, high = r["speedup_ci95"]
            ci = "—" if low is None else f"{low:.3f}–{high:.3f}"
            lines.append(f"| {r['batch']} | {r['implementation']} | {r['layout']} | {r['backend']} | "
                         f"{r['selected']} | {r['kernel']} | {r['scalar_rows_per_call']} | {r['mean_ns']:.3f} | "
                         f"{r['median_ns']:.3f} | {r['paired_speedup']:.3f}× | "
                         f"{ci} | {r['faster_blocks']}/{doc['blocks']} |")
        lines.append("")
    if doc.get("arithmetic") == "residue":
        accuracy = ("Every output coordinate agrees with the exact residue reference. "
                    "Batches use a repeating corpus of 256 regular rows generated with seed 44.")
    else:
        reference = "the defining complex transform" if doc.get("arithmetic") == "complex" else "direct multiplication"
        accuracy = (f"Absolute coefficient errors against {reference} in C `long double` "
                    f"({doc['long_double_bits']} significand bits). These are observed errors on the "
                    "test corpus for the scalar row kernels. Fused results are recorded separately in the JSON.")
    lines += ["## Accuracy", "", accuracy, "",
              "| Precision | Batch | Implementation | Mean absolute error | Maximum absolute error | Output checksum |",
              "|---|---:|---|---:|---:|---|"]
    for r in rows:
        if r["backend"] == "scalar" and r["layout"] == "rows":
            lines.append(f"| {r['dtype']} | {r['batch']} | {r['implementation']} | {r['mean_abs_error']:.4g} | "
                         f"{r['max_abs_error']:.4g} | `{r['checksum']}` |")
    return "\n".join(lines) + "\n"


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--map", help="map slug, required when several maps are compiled")
    parser.add_argument("--exe", type=Path, default=Path("build/ot_bench"))
    batches = parser.add_mutually_exclusive_group()
    batches.add_argument("--batch", type=int, nargs="+")
    batches.add_argument("--full", action="store_true", help="run every standard batch size")
    parser.add_argument("--blocks", type=int, default=24)
    parser.add_argument("--ms", type=float, default=20)
    parser.add_argument("--json", type=Path)
    parser.add_argument("--markdown", type=Path)
    args = parser.parse_args()
    sizes = FULL_BATCHES if args.full else args.batch or [1, 16, 257, 4096]
    if len(set(sizes)) != len(sizes) or min(sizes) < 1:
        parser.error("batch sizes must be positive and distinct")
    exe = args.exe.resolve()
    cpu = pin_cpu()
    maps = subprocess.check_output([str(exe), "--list-maps"], text=True).splitlines()
    family = args.map or (maps[0] if len(maps) == 1 else None)
    if family not in maps:
        parser.error(f"choose --map from {maps}")
    info = json.loads(subprocess.check_output([str(exe), "--metadata", family], text=True))
    rows = [row for n in sizes for row in benchmark(exe, n, args.blocks, args.ms, info)]
    report = dict(
        schema="opentanuki-timing-6", **info,
        platform=platform.platform(), machine=platform.machine(), processor=cpu_name(cpu),
        cpu=cpu, runner=os.getenv("OT_RUNNER", "local"), commit=os.getenv("GITHUB_SHA", "local"),
        run_id=os.getenv("GITHUB_RUN_ID"), generated_at=datetime.now(timezone.utc).isoformat(),
        seed=44, blocks=args.blocks, min_ms=args.ms, warmup=2, batches=sizes,
        scalar_agreement=True, output_sha256=digest(rows), results=rows,
    )
    if args.json:
        args.json.write_text(json.dumps(report, indent=2, allow_nan=False) + "\n", encoding="utf-8")
    if args.markdown:
        args.markdown.write_text(markdown(report), encoding="utf-8")


if __name__ == "__main__":
    main()
