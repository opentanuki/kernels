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
    def counts(field, method):
        return {k: sum(r[field] == k for r in rows) for k in (method, "tie", "direct")}

    stats = {
        "dtype": dtype, "family": family, "cases": len(rows),
        "zero_products": sum(r["zero_product"] for r in rows),
        "closer": counts("closer", "studio44"),
        "guarded_closer": counts("guarded_closer", "guarded-44"),
        "chi": distribution(r["chi"] for r in rows),
    }
    for method in ("studio44", "guarded-44", "direct"):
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
                  "The final columns count smaller, equal and larger errors for each algorithm "
                  "compared with direct multiplication, using exact squared errors.", "",
                  "| Family | Cases | Median η, studio-44 | Median η, guarded-44 | Median η, direct "
                  "| studio-44 vs direct | guarded-44 vs direct |",
                  "|---|---:|---:|---:|---:|---:|---:|"]
        for row in rows:
            medians = [fmt(row[m]["normalized"]["median"]) for m in ("studio44", "guarded-44", "direct")]
            studio, guarded = row["closer"], row["guarded_closer"]
            lines.append(f"| {row['family']} | {row['cases']} | {' | '.join(medians)} | "
                         f"{studio['studio44']} / {studio['tie']} / {studio['direct']} | "
                         f"{guarded['guarded-44']} / {guarded['tie']} / {guarded['direct']} |")
        lines += ["", "### Tail and cancellation errors", "",
                  "Relative errors omit exact zero products. Coordinate ratios omit exact zero "
                  "coordinates. The last column counts those coordinates returned as nonzero.", "",
                  "| Family | Method | Zero products | p95 η | p99 η | Max η | Max relative "
                  "| Max coordinate relative | Spurious |", "|---|---|---:|---:|---:|---:|---:|---:|---:|"]
        for row in rows:
            for key in ("studio44", "guarded-44", "direct"):
                data = row[key]
                method = "studio-44" if key == "studio44" else key
                eta = data["normalized"]
                lines.append(f"| {row['family']} | {method} | {row['zero_products']} | "
                             f"{fmt(eta['p95'])} | {fmt(eta['p99'])} | {fmt(eta['max'])} | "
                             f"{fmt(data['relative']['max'])} | {fmt(data['max_coordinate_relative']['max'])} | "
                             f"{data['spurious_nonzeros']} |")
        lines.append("")
    lines += [f"Input and output digest `{doc['digest']}`", "",
              f"Raw cases are stored in `{doc['raw_file']}`. The JSON summary identifies "
              "the worst case in each family by its zero-based index.", ""]
    return "\n".join(lines)
