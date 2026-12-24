"""Validate kernel manifests and emit build inputs in deterministic ID order."""

import argparse
import json
from pathlib import Path
import re

from jsonschema import Draft202012Validator
import yaml


ROOT = Path(__file__).resolve().parents[1]
BACKENDS = {
    "scalar": ("generic", set()),
    "sse2": ("x86_64", {"sse2"}),
    "avx2": ("x86_64", {"avx2", "fma"}),
    "avx512": ("x86_64", {"avx2", "avx512f"}),
    "neon": ("aarch64", {"neon"}),
}
TYPES = {"float32": ("float", "f32"), "float64": ("double", "f64")}
RESERVED = {"ot_kernel_info", "ot_f32", "ot_f64", "ot_planar_f32", "ot_planar_f64", "ot_abi_version",
            "ot_available", "ot_select", "ot_kernel_count", "ot_kernel_at", "ot_kernel_available",
            "ot_kernel_select"}


def planar_symbol(symbol):
    """The planar entry point of a method that declares planar: true."""
    return symbol + "_planar"


class UniqueLoader(yaml.SafeLoader):
    def construct_mapping(self, node, deep=False):
        mapping = super().construct_mapping(node, deep)
        if len(mapping) != len(node.value):
            raise ValueError(f"duplicate YAML key near line {node.start_mark.line + 1}")
        return mapping


def discover(root=ROOT):
    schema = json.loads((root / "schemas/kernel.schema.json").read_text(encoding="utf-8"))
    Draft202012Validator.check_schema(schema)
    validator = Draft202012Validator(schema)
    records, signatures, defaults = {}, {}, set()
    symbols = RESERVED.copy()
    for path in sorted((root / "kernels").rglob("kernel.yml")):
        parts = path.relative_to(root / "kernels").parts
        if len(parts) != 3 or not all(re.fullmatch(r"[a-z0-9]+(?:-[a-z0-9]+)*", s)
                                      for s in parts[:2]):
            raise ValueError(f"{path}: expected kernels/<map-slug>/<method-slug>/kernel.yml")
        family, method, _ = parts
        record = yaml.load(path.read_text(encoding="utf-8"), Loader=UniqueLoader)
        error = next(validator.iter_errors(record), None)
        if error:
            raise ValueError(f"{path}: {error.json_path}: {error.message}")
        kid = record["id"]
        if kid in records or not re.fullmatch(r"K[0-9]{6}", kid):
            raise ValueError(f"{path}: invalid or duplicate kernel ID {kid!r}")
        names = list(record["symbols"].values())
        if record.get("planar"):
            names += [planar_symbol(s) for s in names]
        for symbol in names:
            if (not re.fullmatch(r"ot_[a-z0-9_]+", symbol) or symbol in symbols
                    or symbol.startswith(("ot_impl_", "ot_reference_"))):
                raise ValueError(f"{path}: invalid, reserved or duplicate symbol {symbol!r}")
            symbols.add(symbol)
        dims = [*record["input_dimensions"], record["output_dimension"]]
        if "basis" in record and any(n != len(record["basis"]) for n in dims):
            raise ValueError(f"{path}: basis length must match all dimensions")
        signature = (record["map"], dims, record.get("basis"), record.get("parameters", {}))
        if signatures.setdefault(family, signature) != signature:
            raise ValueError(f"{path}: incompatible map, dimensions, basis or parameters in {family}")
        if record.get("default"):
            if family in defaults:
                raise ValueError(f"{path}: multiple defaults for {family}")
            defaults.add(family)
        sources = set()
        for backend, variant in record["variants"].items():
            if (variant["architecture"], set(variant["requires"])) != BACKENDS[backend]:
                raise ValueError(f"{path}: inconsistent requirements for {backend}")
            source = variant["source"]
            if not re.fullmatch(r"[a-z0-9_]+[.]c", source) or source in sources:
                raise ValueError(f"{path}: invalid or repeated variant source {source!r}")
            sources.add(source)
            if not (path.parent / source).is_file():
                raise FileNotFoundError(path.parent / source)
        refs = [record[k] for k in ("map", "algorithm", "circuit", "implementation")]
        if any(int(ref[1:]) == 0 for ref in refs) and not record.get("placeholder_references"):
            raise ValueError(f"{path}: unmarked placeholder references")
        records[kid] = dict(record, family=family, method=method)
    if not records:
        raise ValueError("No kernel metadata found")
    return [records[k] for k in sorted(records)]


def selected(records, selection):
    """Restrict only the measurement build. Validate the whole catalogue first."""
    if selection is None:
        return records
    ids = selection.read_text(encoding="utf-8").splitlines()
    requested = set(ids)
    if not ids or len(ids) != len(requested):
        raise ValueError("Expected a nonempty list of distinct kernel IDs")
    missing = requested.difference(r["id"] for r in records)
    if missing:
        raise ValueError(f"Unknown kernel IDs in {selection}: {sorted(missing)}")
    return [r for r in records if r["id"] in requested]


def write(path, lines):
    text = "\n".join(lines) + "\n"
    if not path.exists() or path.read_text(encoding="utf-8") != text:
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_text(text, encoding="utf-8")


def generate(records, output, backends):
    sources, public, private, entries, wrappers = [], [], [], [], []
    families = sorted({r["family"] for r in records})
    for index, record in enumerate(records):
        kid, family, method = record["id"], record["family"], record["method"]
        directory = f"kernels/{family}/{method}"
        left, right = record["input_dimensions"]
        size = record["output_dimension"]
        symbols = record["symbols"]
        default = int(record.get("default", False))
        planar = bool(record.get("planar"))
        sources.append(f"ot_manifest({directory} {family} {method})")
        names = ", ".join(symbols.get(dtype, "NULL") for dtype in TYPES)
        planar_names = ", ".join(planar_symbol(symbols[dtype]) if planar and dtype in symbols else "NULL"
                                 for dtype in TYPES)
        entries.append(f'    {{ {{"{kid}", "{family}", "{method}", {left}, {right}, '
                       f'{size}, {default}, {names}, {planar_names}}}, {{')
        tables = {"": [], "planar_": []}
        for backend in backends:
            if backend not in record["variants"]:
                continue
            source = record["variants"][backend]["source"]
            sources.append(f"ot_source({directory}/{source} {kid} {backend})")
            for layout, extra in (("", ""), ("planar_", ", size_t")):
                if layout and not planar:
                    continue
                functions = []
                for dtype, (_, suffix) in TYPES.items():
                    name = f"ot_impl_{kid}_{backend}_{layout}{suffix}"
                    if dtype in symbols:
                        private.append(f"void {name}(const void *, const void *, void *, size_t{extra});")
                        functions.append(name)
                    else:
                        functions.append("NULL")
                tables[layout].append(f'        [OT_{backend.upper()}] = {{{", ".join(functions)}}},')
        entries.extend([*tables[""], "    }, {", *tables["planar_"], "    } },"])
        for dtype, (ctype, _) in TYPES.items():
            if dtype not in symbols:
                continue
            proto = (f"int {symbols[dtype]}(const {ctype} *a, const {ctype} *b, "
                     f"{ctype} *out, size_t n, int backend)")
            public.append(f"OT_API {proto};")
            wrappers.extend([proto + " {",
                             f"    return execute({index}, a, b, out, n, sizeof({ctype}), backend);",
                             "}"])
            if planar:
                proto = (f"int {planar_symbol(symbols[dtype])}(const {ctype} *a, const {ctype} *b, "
                         f"{ctype} *out, size_t n, size_t stride, int backend)")
                public.append(f"OT_API {proto};")
                wrappers.extend([proto + " {",
                                 f"    return execute_planar({index}, a, b, out, n, stride, sizeof({ctype}), "
                                 "backend);", "}"])
    write(output / "sources.cmake", sources + [f"ot_map({f})" for f in families])
    write(output / "opentanuki/registered.h", public)
    write(output / "registry.inc", private + ["static const entry registry[] = {",
                                               *entries, "};", *wrappers])
    write(output / "maps.inc", [f'OT_MAP("{f}", ot_reference_{f.replace("-", "_")})'
                                 for f in families])


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("output", type=Path)
    parser.add_argument("backends", nargs="+", choices=BACKENDS)
    parser.add_argument("--selection", type=Path)
    args = parser.parse_args()
    generate(selected(discover(), args.selection), args.output, args.backends)
