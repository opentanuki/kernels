"""Exact structure descriptions of maps, read from references/ and imported from a folder of exports.

A description is a JSON file references/<map>.json, or
references/<map>__<instance>.json for one instance of a parameterized map,
such as M000610__n2.json for n = 2. It gives the map's arity, the dimension
of each input and of the output, its base ring and the Lean declaration that
defines it, and the map itself exactly: a structure tensor for a multilinear
map, the coefficients of each output polynomial for a polynomial map, and a
numerator and a denominator for each output of a rational map. A coefficient
is rational, or a polynomial in the real algebraic constants that the
description lists under `constants`, such as cos(π/8) for a discrete cosine
transform, which stability/constants.py computes to within 2^-200. The
functions here turn a description into polynomials with
the monomial convention of tools/references.py, which writes the reference
definition from them. No circuit enters this computation.

The kernels evaluate in floating-point arithmetic, which models a field of
characteristic 0. A description whose base ring is finite, has positive
characteristic or is the complex numbers, or whose coefficients are neither
rational nor polynomials in real algebraic constants, is out of scope:
`scope` names the reason, and the generator refuses such a map.

Run `python tools/structures.py add <export>` to store the description of one
map from its export file, `python tools/structures.py import <folder> [MAP ...]`
to copy every description of a folder of exports, and
`python tools/structures.py scope` to list the stored maps that floating-point
kernels cannot evaluate. Both commands only create files: a stored
description is never overwritten unless `import --replace` asks for it.
"""

import argparse
from fractions import Fraction
import importlib.util
import json
import os
from pathlib import Path
import re
import sys
import tempfile

ROOT = Path(__file__).resolve().parents[1]
FOLDER = "references"
# The fields copied from an export, in this order. Every other field is dropped.
FIELDS = ("map", "slug", "name", "instance", "kind", "arity", "dimensions", "base_ring", "lean", "variables",
          "constants", "outputs", "structure")
KINDS = ("multilinear", "linear", "polynomial", "rational")
# The definitions are compiled in long double, whose integer literals must fit in 64 bits.
LIMIT = 2 ** 63
FINITE = re.compile(r"\b(ZMod|GaloisField|FiniteField)\b|𝔽")
CHARACTERISTIC = re.compile(r"\bCharP\s+\S+\s+([0-9]+)|\bringChar\s+\S+\s*=\s*([0-9]+)|characteristic\s+([0-9]+)")
COMPLEX = re.compile(r"ℂ|\bComplex\b")


class OutOfScope(ValueError):
    """A map whose exact definition floating-point kernels cannot evaluate."""


def instance_key(instance):
    """The instance part of a file name, such as n2 or p0_q2, empty for a map without parameters."""
    return "_".join(f"{k}{v}" for k, v in sorted((instance or {}).items()))


def file_name(map_id, instance=None):
    key = instance_key(instance)
    return f"{map_id}__{key}.json" if key else f"{map_id}.json"


def instance_slug(instance):
    """The suffix of a map directory for an instance, such as -n2 or -p0-q2."""
    parts = []
    for k, v in sorted((instance or {}).items()):
        word = re.sub(r"[^a-z0-9]+", "-", f"{k}{v}".lower()).strip("-")
        parts.append(word)
    return "".join(f"-{p}" for p in parts if p)


def instance_words(instance):
    return ", ".join(f"{k} = {v}" for k, v in sorted((instance or {}).items()))


def path_of(map_id, instance=None, root=ROOT):
    return Path(root) / FOLDER / file_name(map_id, instance)


def read(path):
    return json.loads(Path(path).read_text(encoding="utf-8"))


def find(map_id, instance=None, root=ROOT):
    """The description of a map instance, or None when references/ has none."""
    path = path_of(map_id, instance, root)
    return read(path) if path.is_file() else None


def directory_slug(description):
    """The map directory of a description: the catalogue slug and the instance suffix."""
    return description["slug"] + instance_slug(description.get("instance"))


_ALGEBRAIC = []


def algebraic():
    """The module stability/constants.py, loaded from its path so that no search path changes."""
    if not _ALGEBRAIC:
        spec = importlib.util.spec_from_file_location("opentanuki_kernels_constants",
                                                      ROOT / "stability" / "constants.py")
        module = importlib.util.module_from_spec(spec)
        spec.loader.exec_module(module)
        _ALGEBRAIC.append(module)
    return _ALGEBRAIC[0]


class Algebraic:
    """An irrational coefficient: a polynomial with rational coefficients in the algebraic constants of a
    description, {monomial of constant indices: Fraction}, together with the values of the constants to within
    2^-200. Arithmetic with rationals and with coefficients of the same description stays exact, equality
    compares the polynomials, and an order or a literal uses the value."""

    __slots__ = ("poly", "values")

    def __init__(self, poly, values):
        self.poly = {m: Fraction(c) for m, c in poly.items() if c}
        self.values = values

    @classmethod
    def make(cls, poly, values):
        """A Fraction for a polynomial without constants, and an Algebraic otherwise."""
        poly = {m: c for m, c in poly.items() if c}
        if all(not m for m in poly):
            return Fraction(poly.get((), 0))
        return cls(poly, values)

    @property
    def value(self):
        total = Fraction(0)
        for m, c in self.poly.items():
            for i in m:
                c *= self.values[i]
            total += c
        return total

    def literal(self):
        """OT_CONSTANT(f, d), the value rounded once to float32 and once to float64."""
        return algebraic().literal(self.value)

    @staticmethod
    def _poly(other):
        if isinstance(other, Algebraic):
            return other.poly
        if isinstance(other, (int, Fraction)) and not isinstance(other, bool):
            return {(): Fraction(other)} if other else {}
        return None

    def __add__(self, other):
        poly = self._poly(other)
        if poly is None:
            return NotImplemented
        out = dict(self.poly)
        for m, c in poly.items():
            out[m] = out.get(m, 0) + c
        return Algebraic.make(out, self.values)

    __radd__ = __add__

    def __neg__(self):
        return Algebraic({m: -c for m, c in self.poly.items()}, self.values)

    def __sub__(self, other):
        return self + -other

    def __rsub__(self, other):
        return -self + other

    def __mul__(self, other):
        poly = self._poly(other)
        if poly is None:
            return NotImplemented
        out = {}
        for m1, a in self.poly.items():
            for m2, b in poly.items():
                m = tuple(sorted(m1 + m2))
                out[m] = out.get(m, 0) + a * b
        return Algebraic.make(out, self.values)

    __rmul__ = __mul__

    def __truediv__(self, other):
        if isinstance(other, (int, Fraction)) and other:
            return Algebraic.make({m: c / other for m, c in self.poly.items()}, self.values)
        return NotImplemented

    def __eq__(self, other):
        poly = self._poly(other)
        return poly is not None and self.poly == poly

    def __hash__(self):
        return hash(tuple(sorted(self.poly.items())))

    def __bool__(self):
        return bool(self.poly)

    def __lt__(self, other):
        return self.value < (other.value if isinstance(other, Algebraic) else other)

    def __gt__(self, other):
        return self.value > (other.value if isinstance(other, Algebraic) else other)

    def __abs__(self):
        return -self if self.value < 0 else self

    def __repr__(self):
        return f"Algebraic({self.poly}, value={float(self.value)!r})"


class Constants:
    """The algebraic constants of a description: their names in order and their values to within 2^-200."""

    def __init__(self, constants):
        try:
            values = algebraic().values(constants)
        except (ValueError, KeyError, TypeError, ZeroDivisionError) as error:
            raise OutOfScope(f"the constants are no real algebraic numbers: {error}") from None
        self.names = [c["name"] for c in constants]
        self.values = tuple(values[n] for n in self.names)


def coefficient(text, constants=None):
    """An exact coefficient from an integer, a string p, p/q or a decimal, or, given the Constants of a
    description, a polynomial in their names such as -c3 or 2*c1^2 - 1."""
    if isinstance(text, bool):
        raise OutOfScope(f"the coefficient {text!r} is not a rational number")
    if isinstance(text, int):
        return Fraction(text)
    try:
        value = Fraction(str(text).replace(" ", ""))
    except (ValueError, ZeroDivisionError):
        value = None
    if value is None:
        if constants is None:
            raise OutOfScope(f"the coefficient {text!r} is not a rational number")
        try:
            poly = algebraic().polynomial(str(text), constants.names)
        except (ValueError, IndexError, ZeroDivisionError):
            raise OutOfScope(f"the coefficient {text!r} is no polynomial in the constants "
                             f"{', '.join(constants.names)}") from None
        return Algebraic.make(poly, constants.values)
    if abs(value.numerator) >= LIMIT or value.denominator >= LIMIT:
        raise OutOfScope(f"the coefficient {text!r} needs integers of more than 63 bits")
    return value


def ring_scope(ring):
    """The reason why floating-point arithmetic does not model the base ring, or None."""
    ring = ring or {}
    kind = str(ring.get("type", ""))
    lean = str(ring.get("lean", ""))
    text = " ".join([lean, *map(str, ring.get("constraints") or []), *map(str, ring.get("assumptions") or [])])
    if kind == "finite-field" or FINITE.search(text):
        return f"the base ring {lean or kind} is finite, and floating-point kernels compute over the reals"
    for match in CHARACTERISTIC.finditer(text):
        p = next(int(g) for g in match.groups() if g is not None)
        if p != 0:
            return (f"the base ring has characteristic {p}, and floating-point kernels compute in "
                    f"characteristic 0")
    if COMPLEX.search(lean):
        return "the base field is the complex numbers, and the kernels take real coordinates"
    return None


def scope(description):
    """The reason why floating-point kernels cannot evaluate the map, or None when they can."""
    if description.get("kind") not in KINDS:
        return f"the map has kind {description.get('kind')!r}, which is no coordinate map"
    reason = ring_scope(description.get("base_ring"))
    if reason:
        return reason
    try:
        if __package__:
            from .loop_tables import Routed, routed
        else:
            from loop_tables import Routed, routed
        if __package__:
            from .triangular import TriangularInverse, triangular
        else:
            from triangular import TriangularInverse, triangular
        if triangular(description):
            TriangularInverse(description)
        elif routed(description):
            Routed(description)
        else:
            polynomials(description)
    except OutOfScope as error:
        return str(error)
    return None


def _variables(description):
    names = {}
    for k, group in enumerate(description["variables"]):
        for j, name in enumerate(group):
            if name in names:
                raise ValueError(f"the variable {name} is named twice")
            names[name] = (k, j)
    return names


def _factors(factor, names):
    """The coordinates of one factor of a monomial: a name, name^p or [name, p]."""
    if isinstance(factor, (list, tuple)):
        name, power = factor
    else:
        name, _, power = str(factor).partition("^")
        power = power or 1
    power = int(power)
    if name not in names or power < 0:
        raise ValueError(f"the monomial factor {factor!r} names no input coordinate")
    return [names[name]] * power


def _polynomial(terms, names, constants=None):
    """A polynomial {monomial: coefficient} from a list of terms [coefficient, [factors]]."""
    out = {}
    for term in terms:
        if not isinstance(term, (list, tuple)) or len(term) != 2:
            raise ValueError(f"the term {term!r} is not a pair of a coefficient and a monomial")
        c, monomial = term
        key = tuple(sorted(p for factor in monomial for p in _factors(factor, names)))
        out[key] = out.get(key, Fraction(0)) + coefficient(c, constants)
    return {m: c for m, c in out.items() if c}


def _tensor(structure, description, constants=None):
    dims = description["dimensions"]["inputs"]
    output = description["dimensions"]["output"]
    arity = len(dims)
    if structure.get("shape") is not None and list(structure["shape"]) != [*dims, output]:
        raise ValueError(f"the tensor has shape {structure['shape']}, expected {[*dims, output]}")
    out = [{} for _ in range(output)]
    for entry in structure["entries"]:
        if len(entry) != arity + 2:
            raise ValueError(f"the tensor entry {entry} does not have {arity + 2} fields")
        *index, o, c = entry
        if not all(0 <= int(i) < d for i, d in zip(index, dims)) or not 0 <= int(o) < output:
            raise ValueError(f"the tensor entry {entry} lies outside the shape")
        key = tuple((k, int(i)) for k, i in enumerate(index))
        out[int(o)][key] = out[int(o)].get(key, Fraction(0)) + coefficient(c, constants)
    return [{m: c for m, c in p.items() if c} for p in out]


def polynomials(description):
    """The numerator and the denominator of each output coordinate, as polynomials {monomial: coefficient} in
    which a monomial is a sorted tuple of pairs (input, coordinate). A polynomial map has the denominator 1. A
    coefficient is a Fraction, or an Algebraic for a description with constants. Raises ValueError on a malformed
    description and OutOfScope on a coefficient that is neither rational nor a polynomial in real constants."""
    dims = description["dimensions"]["inputs"]
    output = description["dimensions"]["output"]
    if description.get("arity", len(dims)) != len(dims) or len(description["variables"]) != len(dims):
        raise ValueError("the arity, the input dimensions and the variables disagree")
    if [len(g) for g in description["variables"]] != list(dims):
        raise ValueError("the variables do not match the input dimensions")
    names = _variables(description)
    constants = Constants(description["constants"]) if description.get("constants") else None
    structure = description.get("structure") or {}
    outputs = description.get("outputs")
    if __package__:
        from .loop_tables import Routed, routed
        from .triangular import TriangularInverse, triangular
    else:
        from loop_tables import Routed, routed
        from triangular import TriangularInverse, triangular
    if triangular(description):
        return TriangularInverse(description).polynomials()
    if routed(description):
        return Routed(description).polynomials()
    one = {(): Fraction(1)}
    numerators, denominators = None, [one] * output
    if outputs is not None:
        if len(outputs) != output:
            raise ValueError(f"the description has {len(outputs)} output coordinates, expected {output}")
        numerators = []
        for j, entry in enumerate(outputs):
            if isinstance(entry, dict):
                numerators.append(_polynomial(entry["numerator"], names, constants))
                denominators[j] = _polynomial(entry.get("denominator", [["1", []]]), names, constants)
            else:
                numerators.append(_polynomial(entry, names, constants))
    kind = structure.get("type")
    if kind == "tensor":
        tensor = _tensor(structure, description, constants)
        if numerators is not None and numerators != tensor:
            j = next(j for j in range(output) if numerators[j] != tensor[j])
            raise ValueError(f"the structure tensor and the coordinate polynomials differ at output {j}")
        numerators = tensor
    elif kind == "rational":
        if "numerators" in structure:
            numerators = [_polynomial(t, names, constants) for t in structure["numerators"]]
        if "denominators" in structure:
            denominators = [_polynomial(t, names, constants) for t in structure["denominators"]]
        elif "denominator" in structure:
            denominators = [_polynomial(structure["denominator"], names, constants)] * output
    elif kind not in (None, "polynomials", "polynomial"):
        raise OutOfScope(f"the structure has the unknown type {kind!r}")
    if numerators is None or len(numerators) != output or len(denominators) != output:
        raise ValueError("the description gives no polynomial for every output coordinate")
    for j, d in enumerate(denominators):
        if not d:
            raise ValueError(f"the denominator of output {j} is zero")
        if list(d) == [()] and not isinstance(d[()], Algebraic):
            # A rational constant denominator divides the coefficients.
            numerators[j] = {m: c / d[()] for m, c in numerators[j].items()}
            denominators[j] = one
    return numerators, denominators


def exact_values(description):
    """The exact value of every irrational coefficient of a description and of its negative, keyed by the float64
    literal of OT_CONSTANT(f, d) that the definition writes for it, as tools/body.py reads them."""
    table = {}
    if not description.get("constants") or scope(description):
        return table
    rounding = algebraic().roundings
    for polys in polynomials(description):
        for poly in polys:
            for c in poly.values():
                if isinstance(c, Algebraic):
                    for v in (c.value, -c.value):
                        table[Fraction(repr(float(rounding(v)[1])))] = v
    return table


def register(map_id, table, root=ROOT):
    """Record in table the exact values of the constants and the irrational coefficients of every stored
    description of a map, keyed by their float64 literals, as tools/body.py reads them."""
    for path in sorted((Path(root) / FOLDER).glob(f"{map_id}*.json")):
        description = read(path)
        if description.get("map") != map_id or not description.get("constants"):
            continue
        if ring_scope(description.get("base_ring")):
            continue
        try:
            algebraic().register(description["constants"], table)
            table.update(exact_values(description))
        except (ValueError, KeyError, TypeError):
            continue
    return table


def describe(description):
    """One sentence on the map and its source, for the comment of the reference definition."""
    name = description.get("name") or description["slug"]
    words = instance_words(description.get("instance"))
    lean = (description.get("lean") or {}).get("declaration")
    structure = (description.get("structure") or {}).get("type")
    form = {"tensor": "structure tensor", "rational": "numerators and denominators"}.get(structure, "polynomials")
    text = name + (f" for {words}" if words else "")
    if lean:
        text += f", from the {form} of its Lean definition {lean}"
    return text + "."


# Import --------------------------------------------------------------------------------------------------------

PRIVATE = re.compile(r"/(?:hdd|home|srv|tmp|Users)/|\\\\|[A-Za-z]:\\\\")


def normalize(export):
    """The stored form of an export: the public fields in a fixed order, checked for consistency."""
    missing = [k for k in ("map", "slug", "kind", "dimensions", "variables") if k not in export]
    if missing:
        raise ValueError(f"the export lacks {', '.join(missing)}")
    out = {k: export[k] for k in FIELDS if k in export}
    out.setdefault("instance", {})
    out.setdefault("arity", len(export["dimensions"]["inputs"]))
    try:
        if __package__:
            from .loop_tables import Routed, routed
        else:
            from loop_tables import Routed, routed
        if __package__:
            from .triangular import TriangularInverse, triangular
        else:
            from triangular import TriangularInverse, triangular
        if triangular(out):
            TriangularInverse(out)
        elif routed(out):
            Routed(out)
        else:
            polynomials(out)
    except OutOfScope:
        pass
    text = json.dumps(out, ensure_ascii=False)
    if PRIVATE.search(text):
        raise ValueError("the export names a local path")
    return out


def dumps(description):
    """JSON text with one line per term and per tensor entry."""
    def inline(value):
        return json.dumps(value, ensure_ascii=False)

    lines = ["{"]
    keys = list(description)
    for n, key in enumerate(keys):
        value = description[key]
        end = "," if n < len(keys) - 1 else ""
        if key == "outputs":
            lines.append(f' "outputs": [')
            for j, entry in enumerate(value):
                sep = "," if j < len(value) - 1 else ""
                if isinstance(entry, dict):
                    lines.append(f"  {inline(entry)}{sep}")
                    continue
                lines.append("  [")
                for t, term in enumerate(entry):
                    lines.append(f"   {inline(term)}{',' if t < len(entry) - 1 else ''}")
                lines.append(f"  ]{sep}")
            lines.append(f" ]{end}")
        elif key == "structure" and isinstance(value.get("entries"), list):
            rest = {k: v for k, v in value.items() if k != "entries"}
            lines.append(" " + inline(key) + ": " + inline(rest)[:-1] + (', "entries": [' if rest else '"entries": ['))
            for t, entry in enumerate(value["entries"]):
                lines.append(f"  {inline(entry)}{',' if t < len(value['entries']) - 1 else ''}")
            lines.append(f" ]}}{end}")
        else:
            lines.append(f" {inline(key)}: {inline(value)}{end}")
    lines.append("}")
    return "\n".join(lines) + "\n"


def create(destination, text):
    """Create a file atomically with the given text. Returns False, leaving the file alone, when it exists."""
    destination = Path(destination)
    destination.parent.mkdir(parents=True, exist_ok=True)
    handle, temporary = tempfile.mkstemp(dir=destination.parent, prefix=f".{destination.name}.", suffix=".tmp")
    try:
        with os.fdopen(handle, "w", encoding="utf-8") as stream:
            stream.write(text)
        mask = os.umask(0)
        os.umask(mask)
        os.chmod(temporary, 0o666 & ~mask)
        try:
            os.link(temporary, destination)
        except FileExistsError:
            return False
        return True
    finally:
        os.unlink(temporary)


# Exit status of add for a map outside floating-point kernels, for which nothing is written.
OUT_OF_SCOPE = 3


def add(export, map_id=None, slug=None, root=ROOT):
    """Store the description of one export file. Returns (status, path, message) with status written,
    unchanged, out of scope or error; only written creates a file, and nothing else is ever changed."""
    export = Path(export)
    try:
        description = normalize(read(export))
    except (OSError, ValueError, KeyError, TypeError) as error:
        return "error", None, f"{export.name}: {error}"
    name = file_name(description["map"], description.get("instance"))
    destination = Path(root) / FOLDER / name
    shown = f"{FOLDER}/{name}"
    if map_id and map_id not in (description["map"], Path(name).stem):
        return "error", None, f"{export.name} describes {Path(name).stem}, not {map_id}"
    note = ""
    if slug and slug not in (description["slug"], directory_slug(description)):
        note = f" (the export names the slug {description['slug']}, the catalogue {slug})"
    reason = scope(description)
    if reason:
        return "out of scope", None, f"{Path(name).stem} {directory_slug(description)}: {reason}"
    text = dumps(description)
    if create(destination, text):
        return "written", destination, f"{shown}{note}"
    if destination.read_text(encoding="utf-8") == text:
        return "unchanged", destination, f"{shown}{note}"
    return "error", None, f"{shown} exists with another description, which only a maintainer replaces"


def import_exports(source, maps=None, root=ROOT, replace=False):
    """Copy the descriptions of a folder of exports into references/. MAPS restricts the copy to the given map IDs
    or file stems. Returns a list of (file name, status, reason) with status written, unchanged, kept, out of scope
    or rejected. A description outside floating-point kernels is not copied."""
    source = Path(source)
    target = Path(root) / FOLDER
    target.mkdir(parents=True, exist_ok=True)
    wanted = set(maps or [])
    report = []
    for path in sorted(source.glob("*.json")):
        stem = path.stem
        if wanted and stem not in wanted and stem.split("__")[0] not in wanted:
            continue
        try:
            description = normalize(read(path))
        except (ValueError, KeyError, TypeError) as error:
            report.append((path.name, "rejected", str(error)))
            continue
        name = file_name(description["map"], description.get("instance"))
        if name != path.name:
            report.append((path.name, "rejected", f"the file name should be {name}"))
            continue
        text = dumps(description)
        destination = target / name
        reason = scope(description)
        if reason:
            report.append((name, "out of scope", reason))
            continue
        if create(destination, text):
            report.append((name, "written", None))
            continue
        if destination.read_text(encoding="utf-8") == text:
            report.append((name, "unchanged", reason))
        elif replace:
            destination.write_text(text, encoding="utf-8")
            report.append((name, "written", None))
        else:
            report.append((name, "kept", "differs from the stored description; pass --replace to overwrite"))
    return report


def descriptions(root=ROOT):
    """Every stored description, as (path, description)."""
    for path in sorted((Path(root) / FOLDER).glob("*.json")):
        yield path, read(path)


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    commands = parser.add_subparsers(dest="command", required=True)
    one = commands.add_parser("add", help="store the description of one export file, creating one new file")
    one.add_argument("export", type=Path, help="the export file <map>[__<instance>].json")
    one.add_argument("--map", help="the expected map ID, with or without the instance")
    one.add_argument("--slug", help="the catalogue slug of the map, compared with the export")
    one.add_argument("--root", type=Path, default=ROOT, help="kernels repository to write, by default this one")
    copy = commands.add_parser("import", help="copy descriptions from a folder of exports into references/")
    copy.add_argument("source", type=Path, help="folder holding <map>[__<instance>].json exports")
    copy.add_argument("maps", nargs="*", help="map IDs or file stems to copy, by default all")
    copy.add_argument("--replace", action="store_true", help="overwrite stored descriptions that differ")
    copy.add_argument("--root", type=Path, default=ROOT, help="kernels repository to write, by default this one")
    listing = commands.add_parser("scope", help="list the descriptions outside floating-point kernels")
    listing.add_argument("folder", type=Path, nargs="?", help="a folder of exports, by default references/")
    listing.add_argument("--all", action="store_true", help="list every description with its status")
    listing.add_argument("--root", type=Path, default=ROOT)
    args = parser.parse_args(argv)
    if args.command == "add":
        status, _, message = add(args.export, args.map, args.slug, args.root.resolve())
        print(f"{status}: {message}")
        return {"written": 0, "unchanged": 0, "out of scope": OUT_OF_SCOPE}.get(status, 1)
    if args.command == "import":
        report = import_exports(args.source, args.maps, args.root.resolve(), args.replace)
        failures = 0
        for name, status, reason in report:
            failures += status in ("rejected", "kept")
            print(f"{name}: {status}" + (f" ({reason})" if reason else ""))
        print(f"{sum(s == 'written' for _, s, _ in report)} written, "
              f"{sum(s == 'out of scope' for _, s, _ in report)} out of scope, "
              f"{sum(s == 'unchanged' for _, s, _ in report)} unchanged, {failures} not copied")
        return 1 if failures else 0
    stored = descriptions(args.root) if not args.folder else ((p, read(p)) for p in sorted(args.folder.glob("*.json")))
    for path, description in stored:
        try:
            reason = scope(description)
        except (ValueError, KeyError, TypeError) as error:
            reason = f"malformed: {error}"
        if reason or args.all:
            print(f"{path.name} {description.get('slug')}: {reason or 'in scope'}")
    return 0


if __name__ == "__main__":
    sys.exit(main())
