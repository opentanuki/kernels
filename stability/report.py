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


def metrics(rows, method):
    def values(row):
        return row["direct"] if method is None else row["methods"][method]

    measures = ("absolute", "relative", "normalized", "scalar",
                "maximum_coordinate", "max_coordinate_relative")
    stats = {k: distribution(values(r)[k] for r in rows) for k in measures}
    stats["spurious_nonzeros"] = sum(values(r)["spurious_nonzeros"] for r in rows)
    for key in ("normalized", "relative", "max_coordinate_relative"):
        valid = [r for r in rows if values(r)[key] is not None]
        stats[key]["worst_index"] = (
            max(valid, key=lambda r: values(r)[key])["index"] if valid else None
        )
    return stats


def summarize(dtype, family, rows):
    methods = rows[0]["methods"]
    return {
        "dtype": dtype, "family": family, "cases": len(rows),
        "zero_products": sum(r["zero_product"] for r in rows),
        "chi": distribution(r["chi"] for r in rows),
        "direct": metrics(rows, None),
        "methods": {m: metrics(rows, m) for m in methods},
        "closer": {m: {label: sum(r["closer"][m] == label for r in rows)
                       for label in ("smaller", "equal", "larger")} for m in methods},
        # The largest ratio of an error to its rounding bound, for the implementations with a bound.
        "bound": {m: max(r["bound"][m] for r in rows) for m in rows[0].get("bound", {})},
        "domain_defect": {m: max(r["domain_defect"][m] for r in rows) for m in rows[0].get("domain_defect", {})},
    }


def fmt(x):
    return "—" if x is None else f"{x:.4g}"


def markdown(doc):
    lines = [
        f"# Stability of {doc['map']}", "",
        f"**{doc['runner']}** · {doc['machine']} · {doc['platform']} · "
        f"commit `{doc['commit']}`", "",
        f"{doc['cases']:,} cases · seed {doc['seed']} · NumPy {doc['numpy']} · "
        f"checked {', '.join(doc['backends'])}", "",
        "Implementations: " + " · ".join(f"{slug} `{m['id']}`" for slug, m in doc["implementations"].items()), "",
        "Every tested backend matched the scalar kernel of its implementation byte for byte. "
        "The reference is the exact value of the map at the stored inputs. "
        "The direct baseline rounds in the input precision.", "",
        "η divides the error norm by unit roundoff times the product of the input norms. "
        "Smaller values mean less error. A dash indicates an undefined ratio. "
        "Percentiles describe only this sample.", "",
    ]
    for dtype, bits in (("float32", 24), ("float64", 53)):
        rows = [r for r in doc["groups"] if r["dtype"] == dtype]
        if not rows:
            continue
        lines += [f"## {dtype} · unit roundoff `2^-{bits}`", "",
                  "The last column compares each implementation with the direct baseline using exact squared "
                  "errors.", "",
                  "| Family | Implementation | Cases | Median η | Direct median η | p95 η | p99 η | Max η "
                  "| Smaller / equal / larger |", "|---|---|---:|---:|---:|---:|---:|---:|---:|"]
        for row in rows:
            baseline = fmt(row["direct"]["normalized"]["median"])
            for method, data in row["methods"].items():
                eta, counts = data["normalized"], row["closer"][method]
                lines.append(f"| {row['family']} | {method} | {row['cases']} | {fmt(eta['median'])} "
                             f"| {baseline} | {fmt(eta['p95'])} | {fmt(eta['p99'])} | {fmt(eta['max'])} "
                             f"| {counts['smaller']} / {counts['equal']} / {counts['larger']} |")
        lines += ["", "### Cancellation errors", "",
                  "Relative errors omit exact zero outputs. Coordinate ratios omit exact zero "
                  "coordinates. The last column counts those coordinates returned as nonzero.", "",
                  "| Family | Implementation | Zero outputs | Max relative | Max coordinate relative "
                  "| Spurious |", "|---|---|---:|---:|---:|---:|"]
        for row in rows:
            for method, data in [*row["methods"].items(), ("Direct baseline", row["direct"])]:
                lines.append(f"| {row['family']} | {method} | {row['zero_products']} | "
                             f"{fmt(data['relative']['max'])} | {fmt(data['max_coordinate_relative']['max'])} | "
                             f"{data['spurious_nonzeros']} |")
        lines.append("")
        bounded = [row for row in rows if row.get("bound")]
        if bounded:
            lines += ["### Rounding bounds", "",
                      "Each ratio divides the largest coordinate error by its a priori rounding bound, so every "
                      "value is at most 1. An implementation that divides has no bound.", "",
                      "| Family | Implementation | Max error / bound |", "|---|---|---:|"]
            for row in bounded:
                for method, ratio in row["bound"].items():
                    lines.append(f"| {row['family']} | {method} | {fmt(ratio)} |")
            lines.append("")
    lines += [f"Input and output digest `{doc['digest']}`", "",
              f"Raw cases are stored in `{doc['raw_file']}`. The JSON summary identifies "
              "the worst case in each family by its zero-based index.", ""]
    return "\n".join(lines)
