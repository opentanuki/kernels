"""Validate implementation manifests and emit build inputs in deterministic ID order."""

import argparse
import json
import os
from pathlib import Path
import re
import shlex
import shutil
import subprocess
from tempfile import TemporaryDirectory

from jsonschema import Draft202012Validator
import yaml

if __package__:
    from .residue_registry import check_residue, emit_residue
    from .complex_registry import COMPLEX_TYPES, check_complex, emit_complex, is_complex
else:
    from residue_registry import check_residue, emit_residue
    from complex_registry import COMPLEX_TYPES, check_complex, emit_complex, is_complex


ROOT = Path(__file__).resolve().parents[1]
# Architecture and required instruction sets of each backend, and whether
# those instruction sets provide fused multiply-add.
BACKENDS = {
    "scalar": ("generic", set(), False),
    "sse2": ("x86_64", {"sse2"}, False),
    "avx2": ("x86_64", {"avx2", "fma"}, True),
    "avx512": ("x86_64", {"avx2", "avx512f"}, True),
    "neon": ("aarch64", {"neon"}, True),
}
TYPES = {"float32": ("float", "f32"), "float64": ("double", "f64")}
RESERVED = {"ot_implementation_info", "ot_rows", "ot_planar",
            "ot_abi_version", "ot_available", "ot_select", "ot_implementation_count",
            "ot_implementation_at", "ot_implementation_available", "ot_implementation_select",
            "ot_implementation_kernel", "ot_residue_implementation_at",
            "ot_residue_implementation_count", "ot_residue_implementation_available",
            "ot_residue_implementation_select", "ot_residue_implementation_info",
            "ot_complex_implementation_info", "ot_complex_implementation_count",
            "ot_complex_implementation_at", "ot_complex_implementation_available",
            "ot_complex_implementation_select", "ot_complex_implementation_kernel"}
SLUG = r"[a-z0-9]+(?:-[a-z0-9]+)*"


def planar_symbol(symbol):
    """The planar entry point of an implementation that declares planar: true."""
    return symbol + "_planar"


class UniqueLoader(yaml.SafeLoader):
    def construct_mapping(self, node, deep=False):
        mapping = super().construct_mapping(node, deep)
        if len(mapping) != len(node.value):
            raise ValueError(f"duplicate YAML key near line {node.start_mark.line + 1}")
        return mapping


def discover(root=ROOT, directory=None):
    """Validate every manifest below directory, by default the kernels directory of root.

    Paths in the records are relative to root, which also holds the schema.
    """
    schema = json.loads((root / "schemas/implementation.schema.json").read_text(encoding="utf-8"))
    Draft202012Validator.check_schema(schema)
    validator = Draft202012Validator(schema)
    records, signatures, defaults, kernels = {}, {}, set(), set()
    symbols = RESERVED.copy()
    directory = Path(directory) if directory is not None else root / "kernels"
    for path in sorted(directory.rglob("implementation.yml")):
        parts = path.relative_to(directory).parts
        if len(parts) != 3 or not all(re.fullmatch(SLUG, s) for s in parts[:2]):
            raise ValueError(f"{path}: expected kernels/<map-slug>/<implementation-slug>/implementation.yml")
        family, slug, _ = parts
        record = yaml.load(path.read_text(encoding="utf-8"), Loader=UniqueLoader)
        error = next(validator.iter_errors(record), None)
        if error:
            raise ValueError(f"{path}: {error.json_path}: {error.message}")
        iid = record["id"]
        if iid in records or not re.fullmatch(r"I[0-9]{6}", iid):
            raise ValueError(f"{path}: invalid or duplicate implementation ID {iid!r}")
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
        domain = record.get("input_domain", {}).get("equations")
        check_residue(path, record)
        check_complex(path, record)
        signature = (record["map"], dims, record.get("basis"), record.get("parameters", {}), domain,
                     record.get("residue"), is_complex(record))
        if signatures.setdefault(family, signature) != signature:
            raise ValueError(f"{path}: incompatible map, dimensions, basis, parameters or input domain in {family}")
        check_thresholds(path, record)
        if record.get("default"):
            if family in defaults:
                raise ValueError(f"{path}: multiple defaults for {family}")
            defaults.add(family)
        sources = set()
        for backend, variant in record["variants"].items():
            architecture, requires, fused = BACKENDS[backend]
            if (variant["architecture"], set(variant["requires"])) != (architecture, requires):
                raise ValueError(f"{path}: inconsistent requirements for {backend}")
            if variant["fused_multiply_add"] and not fused:
                raise ValueError(f"{path}: {backend} has no fused multiply-add instruction")
            kid = variant["kernel"]
            if kid in kernels or not re.fullmatch(r"K[0-9]{6}", kid):
                raise ValueError(f"{path}: invalid or duplicate kernel ID {kid!r}")
            kernels.add(kid)
            source = variant["source"]
            if not re.fullmatch(r"[a-z0-9_]+[.]c", source) or source in sources:
                raise ValueError(f"{path}: invalid or repeated variant source {source!r}")
            sources.add(source)
            if not (path.parent / source).is_file():
                raise FileNotFoundError(path.parent / source)
        refs = [record[k] for k in ("map", "algorithm", "circuit")]
        if "fallback" in record:
            refs.append(record["fallback"]["circuit"])
        if any(int(ref[1:]) == 0 for ref in refs) and not record.get("placeholder_references"):
            raise ValueError(f"{path}: unmarked placeholder references")
        location = path.parent.relative_to(root).as_posix()
        records[iid] = dict(record, family=family, slug=slug, directory=location)
    if not records:
        raise ValueError("No implementation manifests found")
    return [records[k] for k in sorted(records)]


def check_thresholds(path, record):
    """Accepted inputs belong to a dividing implementation, cover only its coefficient types, bound the
    dual ratio only of a single input with an even number of coordinates and give each quantity a lower
    bound no greater than its upper bound."""
    thresholds = record.get("thresholds")
    if not thresholds:
        return
    polynomials = record.get("nonvanishing", {}).get("polynomials")
    if not polynomials:
        raise ValueError(f"{path}: thresholds need nonvanishing polynomials")
    dims = record["input_dimensions"]
    for dtype, bounds in thresholds.items():
        if dtype not in record["symbols"]:
            raise ValueError(f"{path}: thresholds for {dtype}, which has no symbol")
        if "divisor" in bounds and len(polynomials) != 1:
            raise ValueError(f"{path}: a divisor threshold needs exactly one nonvanishing polynomial")
        if "dual" in bounds and (len(dims) != 1 or dims[0] % 2):
            raise ValueError(f"{path}: a dual threshold needs a single input with an even number of coordinates")
        for quantity, (low, high) in bounds.items():
            if low is not None and low > high:
                raise ValueError(f"{path}: empty {quantity} range for {dtype}")


def compiler():
    """The command of a C compiler that accepts GCC-style preprocessing flags, or None."""
    for command in (os.environ.get("CC"), "cc", "gcc", "clang"):
        words = shlex.split(command or "")
        # MSVC-style drivers take other flags.
        if words and shutil.which(words[0]) and Path(words[0]).stem.lower() not in ("cl", "clang-cl"):
            return words
    return None


PROBE = "ot_fma_probe"


def weighted_gates(record, backend, cc, root=ROOT):
    """Count the weighted gates OT_FMA(v, u, w) in the preprocessed source of one kernel.

    The shared template expands every such gate to a call of PROBE when
    OT_FMA_PROBE is defined, whatever the target instruction set, so one host
    compiler checks the kernels of every backend.
    """
    variant = record["variants"][backend]
    directory = root / record["directory"]
    with TemporaryDirectory() as tmp:
        # The registry header is generated at build time and declares nothing a kernel needs.
        (Path(tmp) / "opentanuki").mkdir()
        (Path(tmp) / "opentanuki/registered.h").write_text("", encoding="utf-8")
        command = [*cc, "-E", "-P", "-std=c17", f"-I{root / 'include'}", f"-I{tmp}", f"-I{root / 'src'}",
                   f"-I{directory.parent}", *(f"-D{d}" for d in definitions(record, variant)),
                   f"-DOT_FMA_PROBE={PROBE}", str(directory / variant["source"])]
        result = subprocess.run(command, capture_output=True, text=True)
    if result.returncode:
        raise ValueError(f"{record['directory']}/{variant['source']}: preprocessing failed\n{result.stderr}")
    return len(re.findall(rf"\b{PROBE}\s*\(", result.stdout))


def check_fused(record, cc, root=ROOT):
    """A variant has fused_multiply_add exactly when its instruction set provides fused
    multiply-add and its kernel evaluates at least one weighted gate."""
    for backend, variant in record["variants"].items():
        expected = BACKENDS[backend][2] and weighted_gates(record, backend, cc, root) > 0
        if variant["fused_multiply_add"] != expected:
            raise ValueError(f"{record['directory']}: {backend} must have fused_multiply_add: "
                             f"{str(expected).lower()}")


def selected(records, selection):
    """Restrict only the measurement build. Validate the whole catalogue first."""
    if selection is None:
        return records
    ids = selection.read_text(encoding="utf-8").splitlines()
    requested = set(ids)
    if not ids or len(ids) != len(requested):
        raise ValueError("Expected a nonempty list of distinct implementation IDs")
    missing = requested.difference(r["id"] for r in records)
    if missing:
        raise ValueError(f"Unknown implementation IDs in {selection}: {sorted(missing)}")
    return [r for r in records if r["id"] in requested]


def write(path, lines):
    text = "\n".join(lines) + "\n"
    if not path.exists() or path.read_text(encoding="utf-8") != text:
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_text(text, encoding="utf-8")


def definitions(record, variant):
    """Compile definitions that give a kernel source its IDs and the manifest's shape and tags."""
    dims = record["input_dimensions"]
    return [f"OT_KERNEL_ID={variant['kernel']}",
            f"OT_SCALAR_KERNEL_ID={record['variants']['scalar']['kernel']}",
            f"OT_FUSED_MULTIPLY_ADD={int(variant['fused_multiply_add'])}",
            f"OT_ARITY={len(dims)}",
            *(f"OT_INPUT_DIMENSION_{i}={n}" for i, n in enumerate(dims)),
            f"OT_OUTPUT_DIMENSION={record['output_dimension']}",
            *(f"OT_{suffix.upper()}={int(dtype in record['symbols'])}" for dtype, (_, suffix) in TYPES.items()),
            *(f"OT_{suffix.upper()}={int(dtype in record['symbols'])}"
              for dtype, (_, suffix) in COMPLEX_TYPES.items() if is_complex(record)),
            f"OT_PLANAR={int(bool(record.get('planar')))}"]


def generate(records, output, backends, target="otkernels"):
    """Write the registry, the public declarations and the CMake sources of one library target."""
    sources, public, private, adapters, entries, wrappers = [], [], [], [], [], []
    residues = [record for record in records if "residue" in record]
    complexes = [record for record in records if is_complex(record)]
    records = [record for record in records if "residue" not in record and not is_complex(record)]
    write(output / "typed-manifests.txt", [r["directory"] + "/implementation.yml" for r in residues + complexes])
    families = sorted({r["family"] for r in records})
    for index, record in enumerate(records):
        iid, family, slug, directory = record["id"], record["family"], record["slug"], record["directory"]
        dims = record["input_dimensions"]
        arity = len(dims)
        symbols = record["symbols"]
        default = int(record.get("default", False))
        planar = bool(record.get("planar"))
        compiled = [b for b in backends if b in record["variants"]]
        sources.append(f"ot_manifest({target} {directory} {family} {slug})")
        private.append(f"static const size_t dimensions_{index}[] = {{{', '.join(map(str, dims))}}};")
        layouts = (("rows", "", ""), ("planar", "planar_", ", size_t stride"))
        entry_points = []
        for name, layout, extra in layouts:
            for dtype, (ctype, suffix) in TYPES.items():
                if dtype not in symbols or (layout and not planar):
                    entry_points.append("NULL")
                    continue
                adapter = f"{name}_{index}_{suffix}"
                entry_points.append(adapter)
                stride = ", stride" if layout else ""
                adapters.extend([
                    f"static int {adapter}(const void *const *inputs, void *out, size_t n{extra}, int backend) {{",
                    f"    return execute{'_planar' if layout else ''}({index}, inputs, out, n{stride}, "
                    f"sizeof({ctype}), backend);",
                    "}"])
        kernels = ", ".join(f'[OT_{b.upper()}] = "{record["variants"][b]["kernel"]}"' for b in compiled)
        fused = ", ".join(f"[OT_{b.upper()}] = 1" for b in compiled
                          if record["variants"][b]["fused_multiply_add"]) or "0"
        entries.append(f'    {{ {{"{iid}", "{family}", "{slug}", "{record["algorithm_slug"]}", '
                       f'"{record["circuit"]}", {arity}, dimensions_{index}, {record["output_dimension"]}, '
                       f'{default}, {", ".join(entry_points)}, {{{kernels}}}, {{{fused}}}}}, {{')
        tables = {"": [], "planar_": []}
        map_directory = directory.rsplit("/", 1)[0]
        for backend in compiled:
            variant = record["variants"][backend]
            kid = variant["kernel"]
            sources.append(f"ot_source({target} {directory}/{variant['source']} {backend} {map_directory} "
                           + " ".join(definitions(record, variant)) + ")")
            for layout, extra in (("", ""), ("planar_", ", size_t")):
                if layout and not planar:
                    continue
                functions = []
                for dtype, (_, suffix) in TYPES.items():
                    name = f"ot_impl_{kid}_{layout}{suffix}"
                    if dtype in symbols:
                        private.append(f"void {name}(const void *const *, void *, size_t{extra});")
                        functions.append(name)
                    else:
                        functions.append("NULL")
                tables[layout].append(f'        [OT_{backend.upper()}] = {{{", ".join(functions)}}},')
        # C17 forbids empty braces, so a missing planar table is written as zero
        planar_tables = tables["planar_"] if planar else ["        {NULL},"]
        entries.extend([*tables[""], "    }, {", *planar_tables, "    } },"])
        names = ", ".join(f"x{i}" for i in range(arity))
        for dtype, (ctype, _) in TYPES.items():
            if dtype not in symbols:
                continue
            params = ", ".join(f"const {ctype} *x{i}" for i in range(arity))
            for layout, symbol, extra, call in (
                    ("rows", symbols[dtype], "", "execute"),
                    ("planar", planar_symbol(symbols[dtype]), ", size_t stride", "execute_planar")):
                if layout == "planar" and not planar:
                    continue
                proto = f"int {symbol}({params}, {ctype} *out, size_t n{extra}, int backend)"
                public.append(f"OT_API {proto};")
                stride = ", stride" if extra else ""
                wrappers.extend([proto + " {",
                                 f"    const void *const inputs[] = {{{names}}};",
                                 f"    return {call}({index}, inputs, out, n{stride}, sizeof({ctype}), backend);",
                                 "}"])
    residue_sources, residue_public, residue_code = emit_residue(residues, backends, target, definitions)
    complex_sources, complex_public, complex_code = emit_complex(complexes, backends, target, definitions)
    write(output / "sources.cmake", sources + residue_sources + complex_sources +
          [f"ot_map({target} {f})" for f in families])
    write(output / "opentanuki/registered.h", public + residue_public + complex_public)
    write(output / "registry_flags.h", [
        f"#define OT_HAS_REAL {int(bool(records))}",
        f"#define OT_HAS_REAL_PLANAR {int(any(r.get('planar') for r in records))}",
        f"#define OT_HAS_RESIDUE {int(bool(residues))}",
        f"#define OT_HAS_COMPLEX {int(bool(complexes))}",
    ])
    write(output / "registry.inc", private + adapters + [f"static const size_t real_registry_count = {len(records)};",
          "static const entry registry[] = {", *(entries or ["    {{0}, {{NULL}}, {{NULL}}},"]), "};", *wrappers,
          *residue_code, *complex_code])
    # A map whose input domain is the unit sphere of its first input receives unit rows there.
    sphere = {r["family"] for r in records if r.get("input_domain")}
    write(output / "maps.inc", [f'OT_MAP("{f}", ot_reference_{f.replace("-", "_")}, {int(f in sphere)})'
                                 for f in families])


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("output", type=Path)
    parser.add_argument("backends", nargs="+", choices=BACKENDS)
    parser.add_argument("--selection", type=Path)
    parser.add_argument("--benchmarks", action="store_true")
    parser.add_argument("--kernels", type=Path, help="directory of <map>/<implementation> manifests")
    parser.add_argument("--target", default="otkernels", help="CMake library target")
    args = parser.parse_args()
    records = discover(ROOT, args.kernels.resolve() if args.kernels else None)
    chosen = selected(records, args.selection)
    generate(chosen, args.output, args.backends, args.target)
    if args.benchmarks:
        if __package__:
            from . import benchmark_inputs
        else:
            import benchmark_inputs
        benchmark_inputs.generate(chosen, args.output, write)
