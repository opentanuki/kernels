"""Validate local metadata without contacting the catalogue."""
import json
from pathlib import Path

from jsonschema import Draft202012Validator
import yaml

root = Path(__file__).resolve().parents[1]
schema = json.loads((root / "schemas/kernel.schema.json").read_text(encoding="utf-8"))
Draft202012Validator.check_schema(schema)
validator = Draft202012Validator(schema)
seen = set()
for path in sorted((root / "kernels").rglob("kernel.yml")):
    record = yaml.safe_load(path.read_text(encoding="utf-8"))
    validator.validate(record)
    if record["id"] in seen:
        raise ValueError(f"{path} duplicates {record['id']}")
    seen.add(record["id"])
    dims = [*record["input_dimensions"], record["output_dimension"]]
    if "basis" in record and any(n != len(record["basis"]) for n in dims):
        raise ValueError(f"{path} has inconsistent dimensions")
    for variant in record["variants"].values():
        source = path.parent / variant["source"]
        if not source.is_file():
            raise FileNotFoundError(source)
    refs = [record[k] for k in ("map", "algorithm", "circuit", "implementation")]
    if any(int(ref[1:]) == 0 for ref in refs) and not record.get("placeholder_references"):
        raise ValueError(f"{path} contains unmarked placeholder references")
    print(f"Validated {path.relative_to(root)}")
if not seen:
    raise ValueError("No kernel metadata found")
