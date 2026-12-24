"""Summarize native observations while retaining the raw paired samples."""
import argparse
import csv
import io
import json
import platform
import statistics
import subprocess
from pathlib import Path


def benchmark(exe, batch, blocks, ms):
    output = subprocess.check_output([str(exe), str(batch), str(blocks), str(ms)], text=True)
    data = {}
    for row in csv.DictReader(io.StringIO(output)):
        key = (row["dtype"], row["backend"])
        record = data.setdefault(key, {
            "batch": batch, "dtype": key[0], "backend": key[1],
            "mean_abs_error": float(row["mean_abs_error"]),
            "max_abs_error": float(row["max_abs_error"]),
            "samples": [],
        })
        passes, ns = int(row["passes"]), int(row["elapsed_ns"])
        if int(row["block"]) != len(record["samples"]):
            raise ValueError("Unexpected block order")
        record["samples"].append({"passes": passes, "elapsed_ns": ns, "ns_per_product": ns/(batch*passes)})
    for (dtype, backend), record in sorted(data.items()):
        values = [s["ns_per_product"] for s in record["samples"]]
        scalar = data[dtype, "scalar"]["samples"]
        if len(values) != blocks or len(scalar) != blocks:
            raise ValueError("Incomplete paired samples")
        ratios = [s["ns_per_product"]/v for s, v in zip(scalar, values)]
        record.update(mean_ns=statistics.mean(values), median_ns=statistics.median(values),
                      paired_speedup=statistics.geometric_mean(ratios))
        print(f"{dtype} {batch:7} {backend:7} {record['median_ns']:9.2f} ns/product "
              f"{record['paired_speedup']:5.2f}x  max abs {record['max_abs_error']:.3g}")
        yield record


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--exe", type=Path, default=Path("build/ot_bench"))
    parser.add_argument("--batch", type=int, nargs="+", default=[1, 16, 257, 4096])
    parser.add_argument("--blocks", type=int, default=24)
    parser.add_argument("--ms", type=float, default=20)
    parser.add_argument("--json", type=Path)
    args = parser.parse_args()
    rows = [row for n in args.batch for row in benchmark(args.exe.resolve(), n, args.blocks, args.ms)]
    if args.json:
        report = dict(platform=platform.platform(), machine=platform.machine(),
                      processor=platform.processor(), seed=44, blocks=args.blocks,
                      min_ms=args.ms, warmup=2, results=rows)
        args.json.write_text(json.dumps(report, indent=2) + "\n", encoding="utf-8")
