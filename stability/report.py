"""Summaries shared by the JSON and Markdown reports."""

from statistics import fmean, median

import numpy as np


def distribution(values):
    finite = [v for v in values if v is not None]
    if not finite:
        return {"count": 0, "mean": None, "median": None, "p95": None, "p99": None, "max": None}
    p95, p99 = np.percentile(finite, [95, 99])
    return dict(count=len(finite), mean=fmean(finite), median=median(finite),
                p95=float(p95), p99=float(p99), max=max(finite))


def summarize(dtype, family, rows):
    counts = {k: sum(r["closer"] == k for r in rows) for k in ("studio44", "tie", "direct")}
    stats = {
        "dtype": dtype, "family": family, "cases": len(rows),
        "zero_products": sum(r["zero_product"] for r in rows),
        "closer": counts, "chi": distribution(r["chi"] for r in rows),
    }
    for method in ("studio44", "direct"):
        measures = ("absolute", "relative", "normalized", "scalar",
                    "maximum_coordinate", "max_coordinate_relative")
        metrics = {k: distribution(r[method][k] for r in rows) for k in measures}
        metrics["spurious_nonzeros"] = sum(r[method]["spurious_nonzeros"] for r in rows)
        for key in ("normalized", "relative", "max_coordinate_relative"):
            valid = [r for r in rows if r[method][key] is not None]
            metrics[key]["worst_index"] = (
                max(valid, key=lambda r: r[method][key])["index"] if valid else None
            )
        stats[method] = metrics
    return stats


def fmt(x):
    return "—" if x is None else f"{x:.4g}"


def markdown(doc):
    lines = [
        "# Studio pentarnion stability at γ = 1", "",
        f"**{doc['runner']}** · {doc['machine']} · {doc['platform']} · "
        f"commit `{doc['commit']}`", "",
        f"{doc['cases']:,} cases · seed {doc['seed']} · NumPy {doc['numpy']} · "
        f"checked {', '.join(doc['backends'])}", "",
        "All tested backends matched the scalar circuit byte for byte. "
        "Each comparison uses the exact product of the stored inputs. "
        "The direct formula rounds in the same precision as the circuit.", "",
        "η divides the error norm by unit roundoff times the two input norms. "
        "Smaller values mean less error. A dash means the ratio is undefined "
        "for every case in that group. Percentiles describe only this sample.", "",
    ]
    for dtype, bits in (("float32", 24), ("float64", 53)):
        rows = [r for r in doc["groups"] if r["dtype"] == dtype]
        lines += [f"## {dtype} · unit roundoff `2^-{bits}`", "",
                  "The last column counts smaller, equal and larger circuit errors compared "
                  "with direct multiplication. Comparisons use exact squared errors.", "",
                  "| Family | Cases | Median η, circuit | Median η, direct | Circuit p95 η | "
                  "Circuit p99 η | Circuit max η | Smaller / equal / larger |",
                  "|---|---:|---:|---:|---:|---:|---:|---:|"]
        for row in rows:
            eta = row["studio44"]["normalized"]
            direct = row["direct"]["normalized"]
            c = row["closer"]
            lines.append(f"| {row['family']} | {row['cases']} | {fmt(eta['median'])} | "
                         f"{fmt(direct['median'])} | {fmt(eta['p95'])} | {fmt(eta['p99'])} | "
                         f"{fmt(eta['max'])} | {c['studio44']} / {c['tie']} / {c['direct']} |")
        lines += ["", "### Cancellation and coordinate errors", "",
                  "Relative errors omit exact zero products. Coordinate ratios omit exact zero "
                  "coordinates. The last two columns count those coordinates returned as nonzero.", "",
                  "| Family | Zero products | Max relative, circuit | Max relative, direct | "
                  "Max coordinate relative, circuit | Max coordinate relative, direct | "
                  "Spurious, circuit | Spurious, direct |", "|---|---:|---:|---:|---:|---:|---:|---:|"]
        for row in rows:
            c, d = row["studio44"], row["direct"]
            lines.append(f"| {row['family']} | {row['zero_products']} | {fmt(c['relative']['max'])} | "
                         f"{fmt(d['relative']['max'])} | {fmt(c['max_coordinate_relative']['max'])} | "
                         f"{fmt(d['max_coordinate_relative']['max'])} | {c['spurious_nonzeros']} | "
                         f"{d['spurious_nonzeros']} |")
        lines.append("")
    lines += [f"Input and output digest `{doc['digest']}`", "",
              f"Raw cases are stored in `{doc['raw_file']}`. The JSON summary identifies "
              "the worst case in each family by its zero-based index.", ""]
    return "\n".join(lines)
