"""Generate packed residue and complex arithmetic from the catalogue circuit parser."""

from dataclasses import dataclass
from fractions import Fraction
import math
import re

try:
    import mpmath
except ImportError:
    mp = None
else:
    mp = mpmath.mp.clone()
    mp.dps = 80


class Unsupported(ValueError):
    pass


def powers(value, base, width):
    return [(value // base**i) % base for i in range(width)]


def totient(n):
    result, remainder, factor = n, n, 2
    while factor * factor <= remainder:
        if remainder % factor == 0:
            result -= result // factor
            while remainder % factor == 0:
                remainder //= factor
        factor += 1
    return result - result // remainder if remainder > 1 else result


@dataclass(frozen=True)
class Residues:
    modulus: int
    polynomial: tuple = ()

    @property
    def degree(self):
        return len(self.polynomial) - 1 if self.polynomial else 1

    @property
    def order(self):
        return self.modulus**self.degree

    def encode(self, coefficients):
        return sum((c % self.modulus) * self.modulus**i for i, c in enumerate(coefficients))

    def coefficient(self, c):
        return (c.numerator * pow(c.denominator, -1, self.modulus)) % self.modulus

    def add(self, x, y):
        digits = zip(powers(x, self.modulus, self.degree), powers(y, self.modulus, self.degree))
        return self.encode([a + b for a, b in digits])

    def mul(self, x, y):
        if not self.polynomial:
            return x * y % self.modulus
        a, b = (powers(z, self.modulus, self.degree) for z in (x, y))
        coefficients = [0] * (2 * self.degree - 1)
        for i, ai in enumerate(a):
            for j, bj in enumerate(b):
                coefficients[i + j] += ai * bj
        while len(coefficients) > self.degree:
            leading = coefficients.pop()
            shift = len(coefficients) - self.degree
            for i, ci in enumerate(self.polynomial[:-1]):
                coefficients[shift + i] -= leading * ci
        return self.encode(coefficients)

    @property
    def inverse_exponent(self):
        return (self.order - 1 if self.polynomial else totient(self.modulus)) - 1

    def inverse(self, x):
        if not self.polynomial:
            return pow(x, -1, self.modulus)
        if x == 0:
            raise ZeroDivisionError
        result = 1
        for bit in bin(self.inverse_exponent)[2:]:
            result = self.mul(result, result)
            if bit == "1":
                result = self.mul(result, x)
        return result

    def literal(self, x):
        return f"literal({x})"

    def constant(self, c):
        return self.encode(c.coefficients) if hasattr(c, "coefficients") else self.coefficient(c)

    def reference_coefficient(self, circuits, text):
        if self.polynomial:
            polynomial = circuits.polynomial(str(text), ["x"])
            coefficients = [0] * self.degree
            for monomial, coefficient in polynomial.items():
                if len(monomial) >= self.degree:
                    raise Unsupported("the reference coefficient is not in its declared basis")
                coefficients[len(monomial)] = self.coefficient(coefficient)
            return self.encode(coefficients)
        return self.coefficient(Fraction(text))

    def definitions(self):
        defs = [f"#define OT_MODULUS {self.modulus}ULL",
                f"#define OT_ORDER {self.order}ULL",
                f"#define OT_INVERSE_EXPONENT {self.inverse_exponent}ULL"]
        if self.polynomial:
            coefficients = ", ".join(str(c) for c in self.polynomial[:-1])
            defs.extend([f"#define OT_DEGREE {self.degree}", f"#define OT_POLYNOMIAL {{ {coefficients} }}"])
        return defs


@dataclass(frozen=True)
class ComplexPairs:
    field: object

    def __post_init__(self):
        if mp is None:
            raise Unsupported("generating complex constants requires mpmath")

    @property
    def root(self):
        return mp.mpc(0, 1) if self.field.order == 4 else mp.exp(2 * mp.pi * mp.j / self.field.order)

    @staticmethod
    def coefficient(c):
        return mp.mpc(mp.mpf(c.numerator) / c.denominator)

    def constant(self, c):
        if not hasattr(c, "coefficients"):
            return self.coefficient(c)
        value = sum(self.coefficient(x) * self.root**i for i, x in enumerate(c.coefficients))
        # Remove numerical residuals for components with identically zero conjugate part.
        def conjugate_part(sign):
            polynomial = [Fraction(0)] * self.field.order
            for i, x in enumerate(c.coefficients):
                polynomial[i] += x
                polynomial[-i % self.field.order] += sign * x
            modulus = self.field.modulus
            while len(polynomial) >= len(modulus):
                leading = polynomial.pop()
                shift = len(polynomial) - len(modulus) + 1
                for i, x in enumerate(modulus[:-1]):
                    polynomial[shift + i] -= leading * x
            return any(polynomial)
        return mp.mpc(value.real if conjugate_part(1) else 0, value.imag if conjugate_part(-1) else 0)

    @staticmethod
    def add(x, y):
        return x + y

    @staticmethod
    def mul(x, y):
        return x * y

    @staticmethod
    def literal(z):
        return f"literal(OT_NUMBER({decimal(z.real)}), OT_NUMBER({decimal(z.imag)}))"

    @staticmethod
    def definitions():
        return ["#if OT_PRECISION == 32", "#define OT_NUMBER(x) x##f", "#else",
                "#define OT_NUMBER(x) x", "#endif"]


def decimal(x):
    return mp.nstr(x, 55, min_fixed=0, max_fixed=0)


def evaluation_points(meta, modulus):
    """Read the integer points of a prime-field evaluation instance."""
    instance = meta.get("instance") or {}
    points = instance.get("alpha")
    n, k = instance.get("n"), instance.get("k")
    if isinstance(points, dict) and points.keys() == {"literal"}:
        points = points["literal"]
    if type(n) is not int or type(k) is not int or not 1 <= k <= n <= modulus:
        raise Unsupported("the message dimension and length must fit the field")
    if not isinstance(points, str) or len(points) != n or not re.fullmatch(r"[0-9]+", points):
        raise Unsupported("this evaluation instance needs the one-digit tuple of integer points")
    reduced = [int(point) % modulus for point in points]
    if len(set(reduced)) != len(reduced):
        raise Unsupported("the evaluation points collide in the chosen field")
    return reduced


def arithmetic(circuits, program, mapping, meta, export, catalog, specialize_prime=None):
    if mapping.get("id") == "M003474":
        # The coefficient field contains the field indexing the basis. The
        # prime subfield alone is insufficient for a nontrivial extension.
        if (meta.get("instance") != {"p": 2, "r": 2} or program.field is not None
                or specialize_prime is not None):
            raise Unsupported("the Zassenhaus basis needs its specified coefficient field")
        field = catalog.get("D000005", "domain")
        if (not field or field.get("cardinality") != 4 or field.get("characteristic") != 2
                or not field.get("modulus")):
            raise Unsupported("expected the polynomial basis of the four-element field")
        basis = circuits.finite_field(2, field["modulus"]).modulus
        if tuple(basis) != (1, 1, 1):
            raise Unsupported("the recorded basis must use the polynomial x^2 + x + 1")
        return Residues(2, basis)
    if isinstance(program.field, circuits.CyclotomicField):
        return ComplexPairs(program.field)
    if mapping.get("id") == "M003401" and program.field is None and not program.algebraic:
        return ComplexPairs(None)
    if isinstance(program.field, circuits.FiniteField):
        return Residues(program.field.characteristic, program.field.modulus)
    parameter = mapping["base_ring"]
    base = mapping["parameters"].get(parameter, {})
    scalar = (export or {}).get("base_ring", {})
    export_field = (export or {}).get("field") or {}
    assumptions = [*meta.get("assumptions", []), *scalar.get("assumptions", [])]
    domain_ids = [base.get("domain"), scalar.get("domain"), export_field.get("domain")]
    domain_ids.extend(a.get("domain") for a in assumptions if a.get("parameter") == parameter)
    domains = [catalog.get(key, "domain") or {} for key in domain_ids if key]
    moduli = {meta.get("characteristic"), export_field.get("characteristic")}
    moduli.update(d.get("characteristic") for d in domains)
    moduli.update(a.get("value") for a in assumptions
                  if a.get("parameter") == parameter and a.get("predicate") == "characteristic-equal")
    if isinstance(scalar.get("lean"), str):
        match = re.fullmatch(r"ZMod (\d+)", scalar["lean"])
        if match:
            moduli.add(int(match[1]))
    moduli.discard(None)
    if f"{parameter} is the ring of integers modulo p^k." in base.get("constraints", []):
        instance = meta.get("instance") or {}
        p, k = instance.get("p"), instance.get("k")
        if (type(p) is not int or type(k) is not int or not 2 <= p <= 2**32 or not 1 <= k <= 32
                or not circuits._is_prime(p) or p**k > 2**32):
            raise Unsupported("the prime-power modulus must fit the residue backend")
        moduli.add(p**k)
    if not moduli and base.get("type") == "finite-field":
        source = mapping["formalization"]["declarations"][0]["source"]
        declaration = re.sub(r"\A\s*/-.*?-/", "", source, flags=re.S).split(":=", 1)[0]
        moduli.update(int(m) for m in re.findall(r"\bZMod\s+(\d+)\b", declaration))
        if not moduli:
            # A result over ZMod p fixes the base field when p is a recorded natural-number parameter.
            result_ring = re.search(r"→\s*MvPolynomial\s+\(Fin .+\)\s+\(ZMod (\w+)\)\s*$",
                                    declaration, re.S)
            if result_ring:
                value = (meta.get("instance") or {}).get(result_ring[1])
                if type(value) is int and 2 <= value <= 2**32 and circuits._is_prime(value):
                    moduli.add(value)
        if not moduli:
            for constraint in base.get("constraints", []):
                fixed = re.fullmatch(rf"{re.escape(parameter)} is the field with (\d+) elements\.", constraint)
                if fixed and int(fixed[1]) <= 2**32 and circuits._is_prime(int(fixed[1])):
                    moduli.add(int(fixed[1]))
        if not moduli and specialize_prime is not None:
            if not 2 <= specialize_prime <= 2**32 or not circuits._is_prime(specialize_prime):
                raise Unsupported("the specialized characteristic must be a prime that fits the residue backend")
            for assumption in assumptions:
                value = assumption.get("value")
                if (assumption.get("parameter") == parameter and assumption.get("predicate") == "invertible"
                        and type(value) is int and math.gcd(value, specialize_prime) != 1):
                    raise Unsupported("the specialization violates a recorded invertibility assumption")
            if mapping["id"] == "M001391":
                evaluation_points(meta, specialize_prime)
            else:
                g = (meta.get("instance") or {}).get("g")
                if isinstance(g, dict) and g.keys() == {"literal"}:
                    g = g["literal"]
                if not isinstance(g, str):
                    raise Unsupported("the specialization needs the staged field's defining polynomial")
                polynomial = circuits.polynomial(g, ["x"])
                linear_monic = polynomial.get((0,)) == 1 and all(len(term) <= 1 for term in polynomial)
                if not linear_monic:
                    circuits.finite_field(specialize_prime, g)
            moduli.add(specialize_prime)
    if len(moduli) != 1:
        raise Unsupported(f"expected one documented characteristic, found {sorted(moduli)}")
    modulus = moduli.pop()
    polynomial_texts = {source["modulus"] for source in (*domains, export_field) if source.get("modulus")}
    polynomials = {circuits.finite_field(modulus, text).modulus for text in polynomial_texts}
    if len(polynomials) > 1:
        raise Unsupported("the references specify conflicting extension fields")
    if polynomials:
        return Residues(modulus, polynomials.pop())
    if any(domain.get("cardinality", modulus) != modulus for domain in domains):
        raise Unsupported("the extension field has no documented basis polynomial")
    return Residues(modulus)


def needed_wires(program):
    # A division still restricts the input domain if no later wire uses its value.
    used = set(program.outputs) | {line.name for line in program.lines if line.divides}
    for line in reversed(program.lines):
        if line.name in used:
            used.update(line.operands())
    return used


def evaluate_line(line, wires, scale, add, mul, inverse):
    if line.is_product:
        a, b = (wires[name] for name in line.factors)
        return scale(line.coefficient, mul(a, b))
    if line.is_fma:
        a, b, c = (wires[name] for name in line.args)
        return add(mul(a, b), c)
    if line.divides:
        args = [wires[name] for name in line.args]
        return mul(args[0], inverse(args[1])) if line.is_quotient else inverse(args[0])
    first, *others = line.terms
    result = scale(first[0], wires[first[1]])
    for weight, name in others:
        result = add(result, scale(weight, wires[name]))
    return result


def render(program, domain):
    if isinstance(domain, Residues) and not 2 <= domain.order <= 2**32:
        raise Unsupported("the residue representation supports orders from 2 to 2^32")
    if isinstance(domain, ComplexPairs) and any(line.divides for line in program.lines):
        raise Unsupported("complex division needs a separate rounding and stability contract")
    if program.algebraic:
        raise Unsupported("the circuit uses untyped algebraic constants")
    used = needed_wires(program)
    if (isinstance(domain, Residues) and (len(program.lines) > 500 or len(program.input_names()) > 200)
            and any(line.name in used for line in program.lines)):
        return render_residue_table(program, domain)
    outputs = len(program.outputs)
    size = max(outputs, *(len(group) for group in program.inputs))
    scale = 2 if isinstance(domain, ComplexPairs) else 1
    out = [*domain.definitions(), '#include "native_template.h"', "",
           "int ot_evaluate(const component *const *inputs, component *out, size_t count, size_t stride)",
           "{", "    if (!count)", "        return 0;",
           f"    if (!inputs || !out || (stride && stride < count) ||",
           f"        (stride ? stride : count) > SIZE_MAX / {size * scale} / sizeof(component))",
           "        return 1;",
           f"    for (size_t i = 0; i < {len(program.inputs)}; ++i)",
           "        if (!inputs[i])",
           "            return 1;",
           "    for (size_t row = 0; row < count;) {",
           "        size_t active = count - row;", "        if (active > OT_LANES)",
           "            active = OT_LANES;", "        int status = 0;"]
    wires = {}

    def wire(name, expression):
        wires[name] = f"wire_{len(wires)}"
        out.append(f"        value {wires[name]} = {expression};")

    for index, group in enumerate(program.inputs):
        for coordinate, name in enumerate(group):
            if name in used:
                wire(name, f"load(inputs[{index}], {coordinate}, {len(group)}, row, active, stride, &status)")
    for name, c in program.constants.items():
        if name in used:
            wire(name, domain.literal(domain.constant(c)))

    def scaled(weight, expression):
        if weight == 1:
            return expression
        return f"mul({domain.literal(domain.coefficient(weight))}, {expression})"

    # Assign each gate separately so calls which set status stay in circuit order.
    for line in program.lines:
        if line.name not in used:
            continue
        if len(line.terms) > 8:
            first, *others = line.terms
            wire(line.name, scaled(first[0], wires[first[1]]))
            target = wires[line.name]
            for weight, name in others:
                out.append(f"        {target} = add({target}, {scaled(weight, wires[name])});")
        else:
            wire(line.name, evaluate_line(line, wires, scaled, lambda a, b: f"add({a}, {b})",
                                          lambda a, b: f"mul({a}, {b})",
                                          lambda a: f"inverse({a}, &status)"))
    out.extend(["        if (status)", "            return status;"])
    for coordinate, name in enumerate(program.outputs):
        out.append(f"        store(out, {coordinate}, {outputs}, row, active, stride, {wires[name]});")
    out.extend(["        row += active;", "    }", "    return 0;", "}", ""])
    return "\n".join(out)


def render_residue_table(program, domain):
    """Keep large circuits in an ordered gate table so compiler work stays bounded."""
    steps, wire_ids, constants = [], {}, {}
    slot_count = 0

    def slot():
        nonlocal slot_count
        number = slot_count
        slot_count += 1
        return number

    def constant(value):
        if value not in constants:
            constants[value] = slot()
        return constants[value]

    def operation(op, left, right=0, dst=None):
        destination = slot() if dst is None else dst
        steps.append((op, destination, left, right))
        return destination

    def scaled(weight, value, dst):
        if weight == 1:
            return operation("COPY", value, dst=dst)
        return operation("MUL", constant(domain.coefficient(weight)), value, dst)

    for name in program.input_names():
        wire_ids[name] = slot()
    for name, value in program.constants.items():
        wire_ids[name] = constant(domain.constant(value))
    used = needed_wires(program)
    for line in program.lines:
        if line.name not in used:
            continue
        dst = slot()
        wire_ids[line.name] = dst
        if line.is_product:
            a, b = (wire_ids[n] for n in line.factors)
            operation("MUL", a, b, dst)
            if line.coefficient != 1:
                scaled(line.coefficient, dst, dst)
        elif line.is_fma:
            a, b, c = (wire_ids[n] for n in line.args)
            operation("MUL", a, b, dst)
            operation("ADD", dst, c, dst)
        elif line.divides:
            operation("INV", wire_ids[line.args[-1]], dst=dst)
            if line.is_quotient:
                operation("MUL", wire_ids[line.args[0]], dst, dst)
        else:
            first, *rest = line.terms
            scaled(first[0], wire_ids[first[1]], dst)
            temporary = None
            for weight, name in rest:
                term = wire_ids[name]
                if weight != 1:
                    if temporary is None:
                        temporary = slot()
                    term = scaled(weight, term, temporary)
                operation("ADD", dst, term, dst)

    # Reuse slots after their last read in the ordered program.
    output_ids = [wire_ids[name] for name in program.outputs]
    last_read = {index: i for i, (op, _, left, right) in enumerate(steps)
                 for index in ((left, right) if op in {"ADD", "MUL"} else (left,))}
    last_read.update((index, len(steps)) for index in output_ids)
    base_slots = {*range(len(program.input_names())), *constants.values()}
    allocation = {index: pos for pos, index in enumerate(sorted(base_slots))}
    initial_slots = len(allocation)
    reusable = []
    low_steps = []
    for i, (op, target, left, right) in enumerate(steps):
        reads = (left, right) if op in {"ADD", "MUL"} else (left,)
        used_slots = [allocation[index] for index in reads]
        for index in set(reads):
            if last_read[index] == i and index != target:
                reusable.append(allocation.pop(index))
        if target not in allocation:
            allocation[target] = reusable.pop() if reusable else initial_slots
            if allocation[target] == initial_slots:
                initial_slots += 1
        low_steps.append((op, allocation[target], *used_slots, *([0] if len(used_slots) == 1 else [])))
    sizes = ", ".join(str(len(group)) for group in program.inputs)
    destinations = ", ".join(str(allocation[index]) for index in output_ids)
    # Initial slots follow numerical wire order, before any gate reuses a slot.
    initial = {index: pos for pos, index in enumerate(sorted(base_slots))}
    out = [*domain.definitions(), '#include "native_template.h"', "",
           "enum op { COPY, ADD, MUL, INV };",
           "struct step { enum op op; uint32_t target, left, right; };",
           "static const struct step circuit[] = {"]
    out.extend(f"    {{ {op}, {target}, {left}, {right} }}," for op, target, left, right in low_steps)
    out += ["};", f"static const size_t sizes[] = {{ {sizes} }};",
            f"static const size_t outputs[] = {{ {destinations} }};",
            "int ot_evaluate(const component *const *inputs, component *out, size_t count, size_t stride)",
            "{", "    if (!count) return 0;",
            f"    if (!inputs || !out || (stride && stride < count) ||",
            f"        (stride ? stride : count) > SIZE_MAX / {max(len(program.outputs), *(len(g) for g in program.inputs))} / sizeof(component))",
            "        return 1;",
            "    for (size_t i = 0; i < sizeof(sizes) / sizeof(*sizes); ++i)",
            "        if (!inputs[i]) return 1;",
            f"    value wires[{initial_slots}];",
            "    for (size_t row = 0; row < count;) {",
            "        size_t active = count - row;",
            "        if (active > OT_LANES) active = OT_LANES;",
            "        int status = 0;",
            "        size_t at = 0;",
            "        for (size_t i = 0; i < sizeof(sizes) / sizeof(*sizes); ++i)",
            "            for (size_t j = 0; j < sizes[i]; ++j)",
            "                wires[at++] = load(inputs[i], j, sizes[i], row, active, stride, &status);"]
    out.extend(f"        wires[{initial[index]}] = literal({value});" for value, index in constants.items())
    out += ["        for (size_t i = 0; i < sizeof(circuit) / sizeof(*circuit); ++i) {",
            "            const struct step *step = &circuit[i];",
            "            value left = wires[step->left];",
            "            value result = left;",
            "            switch (step->op) {",
            "            case COPY: break;",
            "            case ADD: result = add(left, wires[step->right]); break;",
            "            case MUL: result = mul(left, wires[step->right]); break;",
            "            case INV: result = inverse(left, &status); break;",
            "            }",
            "            wires[step->target] = result;",
            "        }",
            "        if (status) return status;",
            "        for (size_t j = 0; j < sizeof(outputs) / sizeof(*outputs); ++j)",
            "            store(out, j, sizeof(outputs) / sizeof(*outputs), row, active, stride, wires[outputs[j]]);",
            "        row += active;",
            "    }",
            "    return 0;",
            "}", ""]
    return "\n".join(out)


def residue_source(width, dimensions):
    return f"""#include "internal.h"
#define OT_BYTES {width}
#define OT_TYPED_DIMENSIONS {dimensions}
#define ot_evaluate OT_IMPL(u64_body)
#include "body.inc"

#define OT_COMPONENTS 1
#define OT_TYPED_ENTRY OT_IMPL(u64)
#define OT_TYPED_SCALAR OT_SCALAR_IMPL(u64)
#include "typed_entry.h"
"""


def complex_source(width, slug, dimensions):
    return (f'#define OT_BYTES {width}\n'
            f'#define OT_TYPED_DIMENSIONS {dimensions}\n'
            f'#define OT_EVALUATE "{slug}/body.inc"\n'
            '#include "complex_template.h"\n')


class DomainIndex:
    """Load the scalar domains named in the circuit and map records."""
    def __init__(self, db):
        self.db = db
        self.domains = None

    def get(self, key, kind):
        import yaml
        if kind != "domain":
            raise LookupError(kind)
        if self.domains is None:
            self.domains = {}
            for p in sorted((self.db.path / "domains").glob("*/domain.yml")):
                domain = yaml.safe_load(p.read_text(encoding="utf-8"))
                if domain["id"] in self.domains:
                    raise ValueError("two scalar domains have the same ID")
                self.domains[domain["id"]] = domain
        if key not in self.domains:
            raise LookupError(f"missing scalar domain {key}")
        return self.domains[key]


def select(db, program, record, mapping, kind, prime=None):
    """Determine arithmetic from the registered circuit and map. An open base
    field needs an explicit, admissible characteristic for a concrete kernel.
    """
    if record.get("input_domain"):
        raise Unsupported("these backends do not support restricted input domains")
    if kind not in ("residue", "complex"):
        raise Unsupported(f"unknown arithmetic {kind!r}")
    if prime is not None and (type(prime) is not int or not 2 <= prime <= 2**32
                              or not db.module._is_prime(prime)):
        raise Unsupported("a specialization needs a prime of at most 32 bits")
    meta = dict(record, instance=record.get("parameters") or {})
    index = DomainIndex(db)
    ring = arithmetic(db.module, program, mapping, meta, None, index, specialize_prime=prime)
    if isinstance(ring, ComplexPairs):
        if kind != "complex" or prime is not None or record.get("nonvanishing") or record.get("assumptions"):
            raise Unsupported("expected a complex polynomial on the full input space")
        return ring
    if kind != "residue" or (prime is not None and prime != ring.modulus):
        raise Unsupported("the selected scalar type conflicts with the registered circuit")
    if not 2 <= ring.order <= 2**32:
        raise Unsupported("the number of packed values must be between 2 and 2^32")
    for a in record.get("assumptions", []):
        value = a.get("value")
        pred = a["predicate"]
        if a["parameter"] != mapping["base_ring"]:
            raise Unsupported("the assumption is on a different parameter")
        if pred == "equals-domain":
            domain = index.get(a["domain"], "domain")
            if domain.get("characteristic", ring.modulus) != ring.modulus:
                raise Unsupported("the domain has a different characteristic")
            if domain.get("cardinality", ring.order) != ring.order:
                raise Unsupported("the cardinality of the domain disagrees with its encoding")
            if domain.get("modulus"):
                field = db.module.finite_field(ring.modulus, domain["modulus"])
                if tuple(field.modulus) != tuple(ring.polynomial):
                    raise Unsupported("the field has a different polynomial basis")
        elif pred == "characteristic-equal":
            if value != ring.modulus:
                raise Unsupported("the characteristic differs from the one in the theorem")
        elif pred == "invertible":
            if type(value) is not int or math.gcd(value, ring.modulus) != 1:
                raise Unsupported("the scalar in the assumption is not invertible")
        else:
            raise Unsupported(f"unchecked field assumption {pred!r}")
    return ring


def family_name(root, family, ring):
    """Disambiguate a packed specialization from an existing floating-point family."""
    if isinstance(ring, Residues) and (root / "kernels" / family / "definition.inc").is_file():
        if ring.polynomial:
            poly = "-".join(str(c) for c in ring.polynomial)
            return f"{family}-gf{ring.modulus}-poly-{poly}"
        return f"{family}-zmod{ring.modulus}"
    return family


def files(program, record, mapping, algorithm, instance, family, slug, ring, ids, backends):
    """Generate the manifest, one arithmetic body, and all five backend sources."""
    import yaml
    if __package__:
        from .complex_registry import COMPLEX_TYPES
    else:
        from complex_registry import COMPLEX_TYPES
    prefix = "ot_" + (family + "_" + slug).replace("-", "_")
    manifest = {
        "id": ids["id"], "name": record["name"], "algorithm_slug": algorithm["slug"],
        "map": mapping["id"], "algorithm": algorithm["id"], "circuit": record["id"],
        "abi_version": 3, "parameters": instance, "input_dimensions": [len(g) for g in program.inputs],
        "output_dimension": len(program.outputs), "layout": "row-major", "planar": True, "batched": True,
    }
    if isinstance(ring, Residues):
        manifest["residue"] = {"modulus": ring.modulus}
        manifest["symbols"] = {"uint64": prefix + "_u64"}
    else:
        manifest["symbols"] = {key: f"{prefix}_{suffix}" for key, (_, suffix) in COMPLEX_TYPES.items()}
    manifest["variants"] = {}
    if isinstance(ring, Residues) and ring.polynomial:
        manifest["residue"]["polynomial"] = list(ring.polynomial)
    if record.get("nonvanishing"):
        manifest["nonvanishing"] = record["nonvanishing"]
    result = {"body.inc": render(program, ring)}
    dimensions = ", ".join(f"OT_INPUT_DIMENSION_{i}" for i in range(len(program.inputs)))
    for backend, (arch, required, width, _) in backends.items():
        name = backend + ".c"
        manifest["variants"][backend] = {
            "kernel": ids[backend], "architecture": arch, "requires": sorted(required),
            "source": name, "fused_multiply_add": False,
        }
        result[name] = (residue_source(width, dimensions) if isinstance(ring, Residues)
                        else complex_source(width, slug, dimensions))
    result["implementation.yml"] = yaml.safe_dump(manifest, sort_keys=False)
    return result

