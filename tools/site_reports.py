"""Small, self-contained inputs to the website importer. Only the reference shard exports them."""

import json
from pathlib import Path

import yaml

TARGET = "linux-x86_64"


def pick(obj, names):
    return {k: obj[k] for k in names.split()}


def export(root, folder, shard, ids):
    """Both suites have passed for one family. Exclude raw samples and unrelated targets."""
    family, = {shard["site"][i] for i in ids}
    timing = json.loads((root / "timings" / f"{family}.json").read_text(encoding="utf-8"))
    stability = json.loads((root / "accuracy" / f"{family}.json").read_text(encoding="utf-8"))
    for report in (timing, stability):
        if (report["map"] != family or not report["scalar_agreement"] or report["commit"] != shard["head"]
                or sorted(v["id"] for v in report["implementations"].values()) != sorted(ids)):
            raise ValueError(f"Unverified {family} measurement")
    manifests = {}
    for name, method in stability["implementations"].items():
        path = root / "kernels" / family / name / "implementation.yml"
        m = yaml.safe_load(path.read_text(encoding="utf-8"))
        if m["id"] != method["id"] or m.get("placeholder_references"):
            raise ValueError(f"Unregistered implementation {name}")
        manifests[name] = dict(pick(m, "id map algorithm input_dimensions output_dimension"),
                               circuit=m.get("circuit"), variants={"avx2": pick(m["variants"]["avx2"], "kernel")})
    t = pick(timing, "map scalar_agreement commit schema compiler build_type machine warmup seed processor "
                     "platform blocks min_ms output_sha256")
    t["results"] = [pick(r, "implementation implementation_id dtype backend layout batch kernel median_ns")
                    for r in timing["results"] if (r["dtype"], r["backend"], r["layout"]) == ("float64", "avx2", "rows")]
    if {r["implementation_id"] for r in t["results"] if r["batch"] == 4096} != set(ids):
        raise ValueError(f"Missing reference timings for {family}")
    s = pick(stability, "map scalar_agreement commit schema seed samples digest implementations")
    s["groups"] = []
    for g in stability["groups"]:
        if g["dtype"] == "float64":
            methods = {name: {"relative": pick(v["relative"], "count max")} for name, v in g["methods"].items()}
            s["groups"].append(dict(pick(g, "dtype family cases zero_products"), methods=methods))
    doc = dict(format=1, target=TARGET, head=shard["head"], shard=shard["shard"],
               population=shard["counts"][family], manifests=manifests, timing=t, stability=s)
    output = Path(folder) / f"website-{shard['shard']}-{family}.json"
    tmp = output.with_suffix(".tmp")
    tmp.write_text(json.dumps(doc, allow_nan=False, separators=(",", ":")) + "\n", encoding="utf-8")
    tmp.replace(output)
