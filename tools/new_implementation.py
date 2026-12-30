"""Write an implementation directory from a circuit record of the Open TANUKI database.

For each circuit, given by its ID, its slug or its record directory, the tool
writes kernels/<map>/<implementation>/ with the manifest, the evaluation body
circuit.inc generated from the circuit file, and one two-line source for each
backend. When the map directory is new, it also writes the map header
instantiate.h, the reference definition.inc, the timing reference
benchmarks/maps/<map>.c and the stability module stability/maps/<map>.py.
The definition comes from the hand-written coordinate formula in
tools/references.py when the map has one, and otherwise from the map's
structure description in references/, which tools/structures.py reads. A
circuit restricted to the unit sphere gets the map directory unit-<map>,
whose definition is that of <map> when nothing describes it on the sphere. A
circuit for one instance of a parameterized map, such as n = 2, gets the map
directory <map>-n2.

Every run checks the reference definition and the generated body against the
database's exact evaluation of the circuit at random rational points, chosen
on the circuit's input domain when it has one. Implementation and kernel IDs
continue the numbering of the existing manifests, and the catalogue references
stay provisional until the catalogue assigns identifiers.
"""

import argparse
import json
from fractions import Fraction
from pathlib import Path
import random
import re
import sys
import textwrap

import yaml

sys.path.insert(0, str(Path(__file__).resolve().parent))
import body as bodies  # noqa: E402
import circuit_body  # noqa: E402
from body import Body, header_names  # noqa: E402
import references  # noqa: E402
import structures  # noqa: E402

ROOT = Path(__file__).resolve().parents[1]
BACKENDS = {  # backend: (architecture, requirements, vector width in bytes, fused multiply-add)
    "scalar": ("generic", [], 0, False),
    "sse2": ("x86_64", ["sse2"], 16, False),
    "avx2": ("x86_64", ["avx2", "fma"], 32, True),
    "avx512": ("x86_64", ["avx2", "avx512f"], 64, True),
    "neon": ("aarch64", ["neon"], 16, True),
}
POINTS = 6
# With algebraic constants, the definition, the body and the database's evaluation agree within this fraction of
# the definition's magnitude, which covers constants rounded to float64 where no exact value is registered.
TOLERANCE = Fraction(1, 2 ** 40)


# the C parser when PyYAML has it: the database has thousands of records, and the results are the same
LOADER = getattr(yaml, "CSafeLoader", yaml.SafeLoader)


def load(path):
    return yaml.load(Path(path).read_text(encoding="utf-8"), Loader=LOADER)


class Database:
    """Records of one database checkout, indexed by ID."""

    def __init__(self, path=None):
        self.path = circuit_body.database_path(path)
        self.module = circuit_body.database_module(self.path)
        self.records = {}
        for kind, name in (("circuits", "circuit.yml"), ("algorithms", "algorithm.yml"), ("maps", "map.yml"),
                           ("domains", "domain.yml")):
            paths = [*(self.path / kind).glob(f"*/{name}"), *(self.path / kind).glob("*.yml")]
            for record_path in sorted(paths):
                record = load(record_path)
                self.records[record["id"]] = (record_path.parent, record)

    def circuit(self, reference):
        """A circuit record by ID, slug or directory, as (directory, record)."""
        path = Path(reference)
        if (path / "circuit.yml").is_file():
            return path, load(path / "circuit.yml")
        if reference in self.records:
            return self.records[reference]
        directory = self.path / "circuits" / reference
        if (directory / "circuit.yml").is_file():
            return directory, load(directory / "circuit.yml")
        raise LookupError(f"no circuit record {reference!r} in {self.path}")

    def get(self, key):
        return self.records.get(key, (None, None))[1]


def unit_sphere(module, program, record):
    """Whether the circuit's input domain is the unit sphere of its single input, or None without a domain."""
    domain = record.get("input_domain")
    if not domain:
        return None
    polys = module.record_polynomials(program, domain["equations"], "equation")
    if not module.is_unit_sphere(program, polys):
        raise ValueError(f"{record['id']}: only the unit sphere is supported as an input domain")
    return True


def instance_of(record):
    """The parameter values that a circuit or algorithm record fixes, without the bindings of the base ring to a
    domain such as D000001."""
    return {k: v["literal"] if isinstance(v, dict) and v.keys() == {"literal"} else v
            for k, v in (record.get("parameters") or {}).items()
            if not (isinstance(v, str) and re.fullmatch(r"D[0-9]+", v))}


COMPLEX_DOMAIN = "D000013"
INTEGER_TYPES = ("integer", "positive-integer", "nonnegative-integer", "prime", "odd-prime")
# a base ring that the database describes, in words, as finite or of positive characteristic
POSITIVE_CHARACTERISTIC = re.compile(r"\bof characteristic (?:p|q|two|three|[1-9][0-9]*)\b|integers modulo|"
                                     r"\\mathbb\{Z\}\s*/|\bZMod\b|finite field|Galois field", re.IGNORECASE)


def map_scope(db, map_record, *records):
    """The reason why floating-point kernels cannot evaluate the map as the database states it, or None.

    The map record says over which ring the map is defined: the type and the domain of its base-ring parameter,
    which the circuit or algorithm may bind to a domain such as the field with two elements, a parameter that
    is the characteristic of the base field, and parameters that must be roots of unity in it. A structure
    description need not repeat these restrictions, so the generator checks them here as well."""
    parameters = map_record.get("parameters") or {}
    base = map_record.get("base_ring")
    ring = parameters.get(base) or {}
    if ring.get("type") == "finite-field":
        return f"the base ring {base} is a finite field, and floating-point kernels compute over the reals"
    domains = [ring.get("domain")] + [(r.get("parameters") or {}).get(base) for r in records]
    for r in records:
        # a circuit valid only in some characteristic, or only over one domain, states it as an assumption
        for assumption in r.get("assumptions") or []:
            if not isinstance(assumption, dict) or assumption.get("parameter") != base:
                continue
            if assumption.get("predicate") == "characteristic-equal" and assumption.get("value") not in (0, "0"):
                return (f"the circuit holds only in characteristic {assumption['value']}, and floating-point kernels "
                        f"compute in characteristic 0")
            if assumption.get("predicate") == "equals-domain":
                domains.append(assumption.get("domain"))
    for key in filter(None, domains):
        domain = db.get(key) if isinstance(key, str) else None
        if not domain:
            continue
        if key == COMPLEX_DOMAIN:
            return "the base field is the complex numbers, and the kernels take real coordinates"
        if domain.get("characteristic") not in (None, 0):
            return (f"the base ring lies in {domain['name'].lower()}, of characteristic {domain['characteristic']}, "
                    f"and floating-point kernels compute in characteristic 0")
        if isinstance(domain.get("cardinality"), int):
            return f"the base ring is {domain['name'].lower()}, and floating-point kernels compute over the reals"
    words = " ".join([str(ring.get("description") or ""), *map(str, ring.get("constraints") or [])])
    if POSITIVE_CHARACTERISTIC.search(words):
        return f"the base ring is {words.strip()!r}, and floating-point kernels compute in characteristic 0"
    for name, spec in parameters.items():
        text = str((spec or {}).get("description") or "").lower()
        if (spec or {}).get("type") in ("prime", "odd-prime") and "characteristic" in text:
            return f"the parameter {name} is the characteristic of the base ring, which floating-point kernels fix at 0"
    # the real numbers hold no principal n-th root of unity other than 1 and -1
    fixed = {}
    for r in records:
        fixed.update(instance_of(r))
    for name, spec in parameters.items():
        # only a scalar parameter can be the root itself; an integer parameter such as its order cannot
        if (spec or {}).get("type") in INTEGER_TYPES:
            continue
        if "root of unity" in str((spec or {}).get("description") or "") and name in fixed:
            value = fixed[name]
            if not (isinstance(value, int) and value in (1, -1)):
                return f"the circuit fixes {name} = {value}, which is no root of unity in the real numbers"
    return None


def map_directory(map_record, instance=None, sphere=False):
    """The name of a map directory: the catalogue slug, prefixed with unit- for a circuit restricted to the unit
    sphere and followed by the instance, as in cayley-dickson-norm-n2."""
    return ("unit-" if sphere else "") + map_record["slug"] + structures.instance_slug(instance)


def kernel_support(map_record, instance=None, sphere=False, root=ROOT):
    """(map directory, reason) for a circuit of the map instance, where the reason is None when the tool can
    write its kernels: the map directory already has a definition, or a formula or an in-scope structure
    description gives one. Otherwise the reason says why not."""
    directory = map_directory(map_record, instance, sphere)
    if (Path(root) / "kernels" / directory / "definition.inc").is_file():
        return directory, None
    try:
        references.lookup(directory, map_record.get("id"), instance, root, sphere)
    except (LookupError, ValueError) as error:
        return directory, str(error)
    return directory, None


def array_names(arity):
    return ["x", "y", "z"][:arity] if arity <= 3 else [f"x{k}" for k in range(arity)]


def snake(slug):
    return slug.replace("-", "_")


def implementation_slug(circuit_slug, map_slug, instance=None):
    """The circuit slug without the map slug in front of it, and for an instance without the instance suffix
    that the map directory already carries, so that cayley-dickson-norm-direct-n2 becomes direct."""
    suffix = structures.instance_slug(instance)
    base = map_slug.removeprefix("unit-")
    prefixes = [map_slug, base]
    if suffix and base.endswith(suffix):
        prefixes.append(base[:-len(suffix)])
    rest = circuit_slug
    for prefix in prefixes:
        if circuit_slug.startswith(prefix + "-"):
            rest = circuit_slug[len(prefix) + 1:]
            break
    if suffix and rest.endswith(suffix) and len(rest) > len(suffix):
        rest = rest[:-len(suffix)]
    return rest


def target(db, reference):
    """The map directory and the implementation directory that generate writes for a circuit, as
    (map directory, implementation slug)."""
    circuit_dir, record = db.circuit(reference)
    map_record = db.get(db.get(record["algorithm"])["map"])
    program = db.module.parse((circuit_dir / record["file"]).read_text(encoding="utf-8"))
    instance = instance_of(record)
    map_slug = map_directory(map_record, instance, unit_sphere(db.module, program, record))
    return map_slug, implementation_slug(record["slug"], map_slug, instance)


def lower_first(text):
    """The text with its first letter in lower case, unless the first word is a name such as Cayley-Dickson or
    SU(2)."""
    word = text.split(" ", 1)[0]
    return text if any(c.isupper() for c in word[1:]) else text[:1].lower() + text[1:]


def manifests(root):
    loader = getattr(yaml, "CSafeLoader", yaml.SafeLoader)
    for path in sorted((root / "kernels").glob("*/*/implementation.yml")):
        yield path, yaml.load(path.read_text(encoding="utf-8"), Loader=loader)


def next_ids(root):
    implementations, kernels = [0], [0]
    for _, record in manifests(root):
        implementations.append(int(record["id"][1:]))
        kernels.extend(int(v["kernel"][1:]) for v in record["variants"].values())
    return max(implementations) + 1, max(kernels) + 1


def header(arity, dimensions, output_dimension, title):
    """The map header, which names the arrays of the shared template."""
    names = array_names(arity)
    shapes = [f"{name} of {d}" for name, d in zip(names, dimensions)]
    if arity == 1:
        reads = f"one row {shapes[0]} coefficients"
    else:
        reads = "one row of each input, " + ", ".join(shapes[:-1]) + f" and {shapes[-1]} coefficients,"
    text = (f"{title}. A kernel reads {reads} and writes one row out of {output_dimension} coefficients. Each "
            f"implementation names its evaluation body, relative to this directory, before including this header.")
    wrapped = textwrap.wrap(text, 74)
    lines = ["/* " + wrapped[0], *(" * " + w for w in wrapped[1:])]
    lines[-1] += " */"
    lines += ["#define OT_INPUTS(X) " + " ".join(f"X({k}, {name})" for k, name in enumerate(names)),
              "#define OT_OUTPUT out", '#include "template.h"']
    return "\n".join(lines) + "\n"


def write(path, text, force=True):
    path.parent.mkdir(parents=True, exist_ok=True)
    if path.exists() and not force:
        return
    path.write_text(text, encoding="utf-8")


def write_map(root, map_slug, title, arity, dimensions, output_dimension, map_id=None, instance=None, sphere=False):
    """The map header, reference definition and the two measurement references of a new map directory. Raises
    LookupError when no formula or description gives the map, and structures.OutOfScope, a ValueError, when
    floating-point kernels cannot evaluate it."""
    spec = references.lookup(map_slug, map_id, instance, root, sphere)
    if (tuple(spec.dimensions), spec.output) != (tuple(dimensions), output_dimension):
        raise ValueError(f"{map_slug}: the circuit has dimensions {dimensions} -> {output_dimension}, and the formula "
                         f"{list(spec.dimensions)} -> {spec.output}")
    directory = root / "kernels" / map_slug
    names = array_names(arity)
    write(directory / "instantiate.h", header(arity, dimensions, output_dimension, title))
    write(directory / "definition.inc", references.render(map_slug, names, "out", spec))
    inputs = " ".join(f"X({k}, {name})" for k, name in enumerate(names))
    write(root / "benchmarks" / "maps" / f"{map_slug}.c",
          f"/* Long double reference for {lower_first(title)}, from the map's definition. */\n"
          f"#define OT_REFERENCE ot_reference_{snake(map_slug)}\n"
          f"#define OT_INPUTS(X) {inputs}\n"
          f"#define OT_OUTPUT out\n"
          f'#define OT_DEFINITION "../kernels/{map_slug}/definition.inc"\n'
          f'#include "../reference.inc"\n')
    write(root / "stability" / "maps" / f"{snake(map_slug)}.py",
          f'"""Input families and references for {lower_first(title)}, from the map\'s definition."""\n\n'
          f"from ..definition import profile\n\n"
          f'corpus, direct, exact, scale = profile("{map_slug}")\n')


def manifest(fields):
    """The YAML text of a manifest, in the field order of the existing manifests."""
    lines = ["# yaml-language-server: $schema=../../../schemas/implementation.schema.json",
             f"id: {fields['id']}", f"name: {_scalar(fields['name'])}", f"algorithm_slug: {fields['algorithm_slug']}",
             "# Provisional database references. Replace them together before publication.",
             "placeholder_references: true", f"map: {fields['map']}", f"algorithm: {fields['algorithm']}",
             f"circuit: {fields['circuit']}", "abi_version: 3"]
    if fields.get("parameters"):
        lines.append("parameters: {" + ", ".join(f"{k}: {_scalar(v)}" for k, v in fields["parameters"].items()) + "}")
    if fields.get("basis"):
        lines.append("basis: [" + ", ".join(_scalar(b) for b in fields["basis"]) + "]")
    lines += [f"input_dimensions: [{', '.join(map(str, fields['input_dimensions']))}]",
              f"output_dimension: {fields['output_dimension']}"]
    for key, items in (("input_domain", "equations"), ("nonvanishing", "polynomials")):
        if fields.get(key):
            lines.append(f"{key}:")
            lines.append(f"  {items}: [" + ", ".join(_scalar(e) for e in fields[key][items]) + "]")
            if fields[key].get("description"):
                lines.append(f"  description: {_scalar(fields[key]['description'])}")
    lines += ["layout: row-major", "planar: true", "batched: true", "symbols:",
              f"  float32: {fields['symbol']}_f32", f"  float64: {fields['symbol']}_f64", "variants:"]
    for backend, (architecture, requires, _, _) in BACKENDS.items():
        variant = fields["variants"][backend]
        lines.append(f"  {backend}: {{kernel: {variant['kernel']}, architecture: {architecture}, "
                     f"requires: [{', '.join(requires)}], source: {backend}.c, "
                     f"fused_multiply_add: {str(variant['fused_multiply_add']).lower()}}}")
    return "\n".join(lines) + "\n"


def _scalar(text):
    """A YAML scalar, double-quoted when the plain style would change its meaning."""
    dumped = yaml.safe_dump(text, default_flow_style=True, width=1000, allow_unicode=True).strip()
    dumped = dumped.removesuffix("\n...").removesuffix("...").strip()
    return json.dumps(text, ensure_ascii=False) if dumped[:1] in "'\"" else dumped


def stub(width, slug, padded=False, compensated=False, expanded=False):
    """A variant source. A vector variant of a body with multiply-adds pads its last rows to a whole vector."""
    if compensated:
        prelude = "expansion.h" if expanded else "compensated.h"
        return (f'#define OT_BYTES {width}\n#define OT_PRELUDE "{prelude}"\n'
                f'#define OT_EVALUATE "{slug}/compensated.inc"\n#include "../instantiate.h"\n')
    tail = "#define OT_VECTOR_TAIL\n" if padded and width else ""
    return f'#define OT_BYTES {width}\n{tail}#define OT_EVALUATE "{slug}/circuit.inc"\n#include "../instantiate.h"\n'


def sphere_point(rng, dimension):
    """A random rational point on the unit sphere, by inverse stereographic projection."""
    t = [Fraction(rng.randint(-40, 40), rng.randint(1, 13)) for _ in range(dimension - 1)]
    s = sum(c * c for c in t)
    return [2 * c / (s + 1) for c in t] + [(s - 1) / (s + 1)]


def constant_values(program, table=None):
    """The value of each algebraic constant of a parsed circuit within 2^-200, by its variable in the database's
    exact evaluation. With a table, also record each value and its negative under the float64 literal of
    OT_CONSTANT(f, d), as tools/body.py reads them."""
    out = {}
    for constant in getattr(program, "algebraic", {}).values():
        bounds = constant.bounds(Fraction(1, 2 ** 200))
        value = (bounds[0] + bounds[1]) / 2 if isinstance(bounds, tuple) else Fraction(bounds)
        out[constant.index] = value
        if table is not None:
            for v in (value, -value):
                table[Fraction(repr(float(circuit_body.round_binary(v, 53, -1022))))] = v
    return out


def _agree(ours, theirs, magnitude, approximate):
    if not approximate:
        return tuple(ours) == tuple(theirs)
    return all(abs(a - b) <= TOLERANCE * m for a, b, m in zip(ours, theirs, magnitude))


def check(db, program, record, directory, slug, names, output, sphere, seed=44):
    """Compare the database's exact evaluation of the circuit with the definition and the generated body at random
    rational points. Return the number of points compared. With algebraic constants the values agree within
    TOLERANCE of the definition's magnitude, since every side evaluates the constants approximately."""
    module = db.module
    dims = [len(g) for g in program.inputs]
    output_dimension = len(program.outputs)
    constants = constant_values(program, bodies.EXACT_CONSTANTS)
    manifest_path = directory / slug / "implementation.yml"
    if manifest_path.is_file():
        structures.register(load(manifest_path).get("map"), bodies.EXACT_CONSTANTS, directory.parents[1])
    definition = Body.read(directory / "definition.inc", names, output, output_dimension)
    target = directory / slug
    source = target / "compensated.inc" if (target / "compensated.inc").is_file() else target / "circuit.inc"
    generated = Body.read(source, names, output, output_dimension)
    approximate = bool(constants) or "OT_CONSTANT" in (directory / "definition.inc").read_text(encoding="utf-8")
    routed = hasattr(generated, "routing")
    if routed:
        from loop_tables import database_value
        if not hasattr(definition, "routing") or definition.routing[:2] != generated.routing[:2]:
            raise ValueError("the reference and generated body do not share the checked route table")
        values = None
    else:
        try:
            values = module.evaluate_rational(program)
        except module.TooLarge:
            values = None
    rng = random.Random(f"{seed}-{record['id']}")
    compared = 0
    for _ in range(50):
        if compared == POINTS:
            break
        point = [sphere_point(rng, d) if sphere and k == 0 else
                 [Fraction(rng.randint(-60, 60), rng.randint(1, 17)) for _ in range(d)] for k, d in enumerate(dims)]
        flat = [c for group in point for c in group]
        try:
            ours = definition.exact(*point)
            theirs = generated.exact(*point)
            magnitude = definition.magnitude(*point) if approximate else None
        except ZeroDivisionError:
            continue
        if routed and tuple(ours) != database_value(program, point):
            raise ArithmeticError("the table reference differs from exact gate evaluation")
        if values is not None:
            exact = []
            for num, den in values:
                n, d = (sum(c * _monomial(m, flat, constants) for m, c in poly.items()) for poly in (num, den))
                if d == 0:
                    break
                exact.append(n / d)
            else:
                if not _agree(exact, ours, magnitude, approximate):
                    raise ArithmeticError(f"{record['id']}: definition.inc differs from the database's evaluation of "
                                          f"the circuit at {point}")
        if not _agree(theirs, ours, magnitude, approximate):
            raise ArithmeticError(f"{record['id']}: {slug}/circuit.inc differs from definition.inc at {point}")
        compared += 1
    if compared < POINTS:
        raise ArithmeticError(f"{record['id']}: too few points where every division is defined")
    return compared, routed or values is not None


def _monomial(m, flat, constants=None):
    """A monomial of the database's evaluation at the input coordinates flat, with the values of the algebraic
    constants by variable."""
    out = Fraction(1)
    for i in m:
        out *= flat[i] if i < len(flat) else constants[i]
    return out


def typed_files(db, reference, root, ids, kind, prime=None, *, previous=None):
    """Plan all the files of a non-real implementation from the registered circuit.

    The caller supplies every ID, either from the transaction or from the
    existing implementation. No directory is written until the arithmetic
    has been checked and all sources have been rendered.
    """
    import typed_body
    folder, record = db.circuit(reference)
    program = db.module.parse((folder / record["file"]).read_text(encoding="utf-8"))
    algorithm = db.get(record["algorithm"])
    if not algorithm:
        raise LookupError(f"{record['id']}: unknown algorithm")
    mapping = db.get(algorithm["map"])
    if not mapping:
        raise LookupError(f"{record['id']}: unknown map")
    ring = typed_body.select(db, program, record, mapping, kind, prime)
    instance = instance_of(record)
    family = typed_body.family_name(root, map_directory(mapping, instance), ring)
    slug = record["slug"]
    if previous is not None:
        family, slug = previous.parent.name, previous.name
    if not all(re.fullmatch(r"[a-z0-9]+(?:-[a-z0-9]+)*", name) for name in (family, slug)):
        raise ValueError("invalid map or implementation slug")
    sources = typed_body.files(program, record, mapping, algorithm, instance, family, slug, ring, ids, BACKENDS)
    return root / "kernels" / family / slug, sources


def refresh_typed(db, reference, root, path, previous):
    """Reconstruct an existing complex or residue implementation, preserving its domain and IDs."""
    ids = {"id": previous["id"], **{b: previous["variants"][b]["kernel"] for b in BACKENDS}}
    domain = previous.get("residue")
    kind = "residue" if domain else "complex"
    try:
        target, files = typed_files(db, reference, root, ids, kind, previous=path.parent)
    except ValueError:
        if not domain:
            raise
        target, files = typed_files(db, reference, root, ids, kind, domain["modulus"], previous=path.parent)
    regenerated = yaml.safe_load(files["implementation.yml"])
    if target != path.parent or previous != regenerated:
        raise ValueError(f"{path}: the record and the generated manifest disagree")
    for name, data in files.items():
        write(target / name, data)
    return f"{previous['circuit']} -> {target.relative_to(root)} ({previous['id']}), {kind} arithmetic"


def generate(db, reference, root=ROOT, slug=None, force=False, numbering=None):
    """Write or refresh the implementation of one circuit and return a summary line."""
    circuit_dir, record = db.circuit(reference)
    text = (circuit_dir / record["file"]).read_text(encoding="utf-8")
    program = db.module.parse(text)
    algorithm = db.get(record["algorithm"])
    if algorithm is None:
        raise LookupError(f"{record['id']}: the algorithm {record['algorithm']} has no record")
    map_record = db.get(algorithm["map"])
    if map_record is None:
        raise LookupError(f"{record['id']}: the map {algorithm['map']} has no record")
    reason = map_scope(db, map_record, algorithm, record)
    if reason:
        raise structures.OutOfScope(f"{record['id']}: {reason}")
    sphere = unit_sphere(db.module, program, record)
    instance = instance_of(record)
    map_slug = map_directory(map_record, instance, sphere)
    dims = [len(g) for g in program.inputs]
    arity, output_dimension = len(dims), len(program.outputs)
    directory = root / "kernels" / map_slug
    installed = list(manifests(root))
    existing = {r["circuit"]: (p, r) for p, r in installed}
    if record["id"] in existing and not force:
        path, old = existing[record["id"]]
        return f"{record['id']} already has {path.parent.relative_to(root)}"
    if record["id"] in existing:
        path, old = existing[record["id"]]
        if old.get("residue") or {"complex64", "complex128"}.intersection(old["symbols"]):
            return refresh_typed(db, reference, root, path, old)
    if not (directory / "definition.inc").exists():
        words = structures.instance_words(instance)
        title = map_record["name"] + (f" for {words}" if words else "") + (" on the unit sphere" if sphere else "")
        write_map(root, map_slug, title, arity, dims, output_dimension, map_record["id"], instance, sphere)
    names, output = header_names(directory / "instantiate.h")
    if len(names) != arity:
        raise ValueError(f"{record['id']}: {map_slug} has {len(names)} inputs, and the circuit has {arity}")
    if record["id"] in existing:
        path, old = existing[record["id"]]
        slug = path.parent.name
        ids = {"id": old["id"], **{b: old["variants"][b]["kernel"] for b in BACKENDS}}
    else:
        slug = slug or implementation_slug(record["slug"], map_slug, instance)
        if (directory / slug / "implementation.yml").exists():
            raise FileExistsError(f"{directory / slug} already holds the implementation of another circuit")
        number, kernel = numbering if numbering else next_ids(root)
        ids = {"id": f"I{number:06d}", **{b: f"K{kernel + i:06d}" for i, b in enumerate(BACKENDS)}}
    from loop_tables import Routed, matches, render
    indexed = (references.lookup(map_slug, map_record["id"], instance, root, sphere)
               if 2231 <= int(map_record["id"][1:]) <= 2242 else None)
    if isinstance(indexed, Routed) and matches(program, indexed.table, indexed.op, "abc"[:arity]):
        body = render(indexed.table, indexed.op)
    else:
        body = circuit_body.render(program, names, output, source=f"circuit {record['id']}, {record['file']}")
    fused = circuit_body.weighted_gates(body) > 0
    algorithm_ok = re.fullmatch(r"A[0-9]{6}", algorithm.get("id", "")) is not None
    fields = {
        "id": ids["id"], "name": record["name"], "algorithm_slug": algorithm.get("slug", slug),
        "map": map_record["id"], "algorithm": algorithm["id"] if algorithm_ok else "A000000",
        "circuit": record["id"], "input_dimensions": dims, "output_dimension": output_dimension,
        "symbol": f"ot_{snake(map_slug)}_{snake(slug)}",
        "variants": {b: {"kernel": ids[b], "fused_multiply_add": spec[3] and fused} for b, spec in BACKENDS.items()},
    }
    siblings = [r for p, r in installed if p.parent.parent == directory and r["circuit"] != record["id"]]
    try:
        spec = references.lookup(map_slug, map_record["id"], instance, root, sphere)
    except (LookupError, ValueError):
        spec = None
    if siblings:
        # Implementations of one map share its basis and parameters.
        fields["basis"] = siblings[0].get("basis")
        fields["parameters"] = siblings[0].get("parameters")
    else:
        if spec is not None and spec.basis and len(set(dims + [output_dimension])) == 1:
            fields["basis"] = spec.basis
        fields["parameters"] = instance or None
    if sphere:
        flat = [f"{names[0]}{j}" for j in range(dims[0])]
        fields["input_domain"] = {"equations": [" + ".join(f"{n}^2" for n in flat) + " = 1"],
                                  "description": record["input_domain"].get("description", "")}
    if record.get("nonvanishing"):
        fields["nonvanishing"] = {"polynomials": [_rename(p, program, names) for p in
                                                  record["nonvanishing"]["polynomials"]],
                                  "description": record["nonvanishing"].get("description", "")}
    target = directory / slug
    write(target / "circuit.inc", body)
    padded = "OT_MULADD" in body
    paired = ((map_record["id"], instance.get("n")) in {("M003610", 3), ("M003631", 2)}
              and not fused and not padded and record.get("nonvanishing") is not None
              and not program.constants and all(
                  (g.is_product and abs(g.coefficient) == 1) or g.divides or
                  (g.kind == "combination" and all(abs(c) == 1 for c, _ in g.terms)) for g in program.lines))
    if map_record["id"] == "M003675" and record.get("nonvanishing") and fused and not padded:
        paired = True
    if paired:
        from inverse_arithmetic import compensated
        parsed = Body.parse(body, names, output, output_dimension)
        write(target / "compensated.inc", compensated(parsed, names, output, output_dimension))
    wide = (map_slug in {"partial-rotation-monoid-inverse-n2", "group-algebra-inverse-for-the-dihedral-groups-n4",
                         "tetrahedral-nichols-inverse"} and record.get("nonvanishing") and not padded)
    for backend, (_, _, width, _) in BACKENDS.items():
        prefix = "#define OT_WIDE_INVERSE\n" if wide else ""
        write(target / f"{backend}.c", prefix + stub(width, slug, padded, paired, paired and fused))
    write(target / "implementation.yml", manifest(fields))
    compared, exact = check(db, program, record, directory, slug, names, output, sphere)
    how = "the database's exact evaluation" if exact else "the definition only, beyond the database's limits"
    return f"{record['id']} -> {target.relative_to(root)} ({ids['id']}), checked at {compared} points against {how}"


def _rename(text, program, names):
    """A polynomial in the circuit's input names, rewritten in the names x0, x1, ... of the map header."""
    table = {name: f"{names[k]}{j}" for k, group in enumerate(program.inputs) for j, name in enumerate(group)}
    return re.sub(r"[A-Za-z][A-Za-z0-9_]*", lambda m: table.get(m.group(0), m.group(0)), text)


def main():
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("circuits", nargs="+", help="circuit IDs, slugs or record directories")
    parser.add_argument("--database", type=Path, help="checkout of the Open TANUKI database")
    parser.add_argument("--slug", help="implementation slug, for a single circuit")
    parser.add_argument("--force", action="store_true", help="rewrite existing implementations, keeping their IDs")
    parser.add_argument("--root", type=Path, default=ROOT, help="kernels repository to write, by default this one")
    args = parser.parse_args()
    if args.slug and len(args.circuits) != 1:
        parser.error("--slug names the implementation of a single circuit")
    db = Database(args.database)
    ordered = sorted(args.circuits, key=lambda ref: db.circuit(ref)[1]["id"])
    failures = 0
    for reference in ordered:
        try:
            print(generate(db, reference, args.root.resolve(), slug=args.slug, force=args.force))
        except (LookupError, ValueError, ArithmeticError, FileExistsError) as error:
            failures += 1
            print(f"{reference}: {error}", file=sys.stderr)
    sys.exit(1 if failures else 0)


if __name__ == "__main__":
    main()
