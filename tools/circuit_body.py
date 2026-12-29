"""Write a kernel's evaluation body from a circuit file, or compare it with an existing body.

A circuit file in the circuit-text format is a straight-line program. Its input
lines list the coordinates of each input in basis order, constant lines name
positive rational constants, the output line lists the names holding the output
coordinates, and every other line assigns a product, a linear combination
evaluated from left to right, a quotient, a reciprocal or a fused multiply-add.
The body names input i by the array of the map header and assigns every
coordinate of the output array, as the shared template expects.

The circuit parser is the one of the Open TANUKI database, read from
tools/circuits.py of a database checkout. The option --database, the variable
OT_DATABASE, or a checkout named database beside this repository gives its
location.

Each product becomes one multiplication, each quotient or reciprocal one
division, and each fused multiply-add the gate OT_MULADD(x, y, w). In a
combination, a term with weight w after the first is one gate v + w u. A
weight of 1 or -1 gives an addition or a subtraction. A power of two gives the
weighted gate OT_FMA(v, u, w), or a separate scaling and addition with
--separate. Any other weight gives a separate scaling and addition. A weight or
constant without an exact binary value becomes OT_RATIO(p, q), the quotient p/q
rounded once in the coefficient type. A constant term c w enters as one
literal. A copy y = x costs nothing, and a line whose value reaches no output
is omitted.

A circuit over a finite field, with a field line, is out of scope: render
raises OutOfScope, and the command prints the reason and exits with status 3,
the status of a skip.

An algebraic constant, a real root of a polynomial with rational
coefficients, becomes OT_CONSTANT(f, d), its value rounded once to float32 as
f and once to float64 as d, which the template picks by precision. A scaling
c * x by such a constant is one multiplication by that literal, with the sign
of the line folded into it.
"""

import argparse
from dataclasses import dataclass
from fractions import Fraction
import importlib.util
import os
from pathlib import Path
import re
import sys
import textwrap

ROOT = Path(__file__).resolve().parents[1]
# Identifiers of C and of the shared template that a local name must not take.
KEYWORDS = set("""auto break case char const continue default do double else enum extern float for goto if
inline int long register restrict return short signed sizeof static struct switch typedef union unsigned void
volatile while _Bool _Complex _Imaginary V n inputs output stride memcpy memcmp NULL""".split())
# Exact operands of OT_RATIO in both coefficient types.
RATIO_LIMIT = 1 << 24


class CircuitError(ValueError):
    """The circuit breaks the format at a numbered line."""


class OutOfScope(ValueError):
    """The circuit computes over a finite field, which floating-point kernels do not model."""


# The exit status of the command line for a circuit out of scope, as tools/structures.py uses it.
OUT_OF_SCOPE_EXIT = 3


def database_path(path=None):
    """The database checkout named by the argument, OT_DATABASE or the sibling directory database."""
    if path is None:
        path = os.environ.get("OT_DATABASE") or ROOT.parent / "database"
    return Path(path)


_parsers = {}


def database_module(path=None):
    """The database's circuit module, tools/circuits.py, loaded from its path."""
    location = (database_path(path) / "tools" / "circuits.py").resolve()
    if location not in _parsers:
        if not location.is_file():
            raise FileNotFoundError(f"{location} does not exist; pass --database or set OT_DATABASE to a checkout "
                                    "of the Open TANUKI database")
        spec = importlib.util.spec_from_file_location(f"opentanuki_database_circuits_{len(_parsers)}", location)
        module = importlib.util.module_from_spec(spec)
        sys.modules[spec.name] = module
        spec.loader.exec_module(module)
        _parsers[location] = module
    return _parsers[location]


def parse(text, database=None):
    """Parse a circuit file with the database's parser."""
    module = database_module(database)
    try:
        return module.parse(text)
    except module.CircuitError as error:
        raise CircuitError(str(error)) from None


def _power_of_two(w):
    return w != 0 and abs(w) != 1 and all(x & (x - 1) == 0 for x in (abs(w.numerator), w.denominator))


def exact_in_float32(w):
    """Whether a rational number has an exact float32 value, normal or zero."""
    if w == 0:
        return True
    if w.denominator & (w.denominator - 1):
        return False
    odd, shift = abs(w.numerator), 0
    while odd % 2 == 0:
        odd //= 2
        shift += 1
    exponent = shift - (w.denominator.bit_length() - 1) + odd.bit_length() - 1
    return odd < RATIO_LIMIT and -126 <= exponent <= 127


def literal(w):
    """A C expression for a nonzero rational weight or constant, exact when the value is exact in float32."""
    if exact_in_float32(w):
        if w.denominator == 1 and abs(w) < 1 << 53:
            return str(w.numerator)
        text = repr(float(w))
        return f"{text}f" if "e" in text or "." in text else f"{text}.0f"
    if abs(w.numerator) >= RATIO_LIMIT or w.denominator >= RATIO_LIMIT:
        raise ValueError(f"the weight {w} has no exact binary value and is too large for OT_RATIO")
    return f"OT_RATIO({w.numerator}, {w.denominator})"


def round_binary(value, bits, smallest):
    """A rational number rounded to the nearest binary floating-point number with the given number of significand
    bits and smallest normal exponent, ties to even, as a Fraction."""
    value = Fraction(value)
    if value == 0:
        return Fraction(0)
    sign, value = (-1 if value < 0 else 1), abs(value)
    exponent = value.numerator.bit_length() - value.denominator.bit_length()
    if Fraction(2) ** exponent > value:
        exponent -= 1
    exponent = max(exponent, smallest)
    unit = Fraction(2) ** (exponent - bits + 1)
    whole, rest = divmod(value / unit, 1)
    whole = int(whole)
    if 2 * rest > 1 or (2 * rest == 1 and whole % 2):
        whole += 1
    return sign * whole * unit


def algebraic_literal(constant, sign=1):
    """OT_CONSTANT(f, d) for an algebraic constant of the database parser, or its negative for sign -1: its value
    rounded once to float32 and once to float64, from rational bounds narrow enough that both bounds round alike."""
    width = Fraction(1, 2 ** 80)
    for _ in range(16):
        lower, upper = constant.bounds(width)
        singles = {round_binary(sign * v, 24, -126) for v in (lower, upper)}
        doubles = {round_binary(sign * v, 53, -1022) for v in (lower, upper)}
        if len(singles) == 1 and len(doubles) == 1:
            single, double = singles.pop(), doubles.pop()
            return f"OT_CONSTANT({float(single)!r}f, {float(double)!r})"
        width /= 2 ** 64
    raise ValueError(f"the bounds on {constant.name} do not decide its rounding")


def _prefix(names):
    """The array name p when the names are p0, p1, ... in order."""
    match = re.fullmatch(r"([A-Za-z_]*[A-Za-z_])0", names[0])
    if match and names == [f"{match.group(1)}{j}" for j in range(len(names))]:
        return match.group(1)
    return None


@dataclass
class _Wire:
    """The C expression of a name: a vector, or a scalar literal for a constant."""
    text: str
    constant: Fraction = None


def render(program, inputs=None, output=None, separate=False, source="the circuit"):
    """Return the evaluation body of a parsed program. A program over a finite field raises OutOfScope."""
    if getattr(program, "field", None) is not None:
        raise OutOfScope(f"{source} computes over {program.field}, and floating-point kernels compute over the "
                         f"real numbers")
    arity = len(program.inputs)
    inputs = list(inputs or [_prefix(g) or f"x{i}" for i, g in enumerate(program.inputs)])
    output = output or _prefix(program.outputs) or "out"
    arrays = [*inputs, output]
    if len(inputs) != arity or len(set(arrays)) != len(arrays):
        raise ValueError(f"expected {arity} distinct input arrays and a different output array")
    wires = {name: _Wire(f"{inputs[i]}[{j}]") for i, group in enumerate(program.inputs)
             for j, name in enumerate(group)}
    algebraic = getattr(program, "algebraic", {})
    for name, value in program.constants.items():
        if name in algebraic:
            # an algebraic constant enters every combination as a vector
            wires[name] = _Wire(f"OT_SPLAT({algebraic_literal(value)})")
        else:
            wires[name] = _Wire(literal(value), value)
    by_name = {line.name: line for line in program.lines}
    # Keep only the lines whose values reach an output.
    live, stack = set(), [n for n in program.outputs if n in by_name]
    while stack:
        name = stack.pop()
        if name not in live:
            live.add(name)
            stack.extend(n for n in by_name[name].operands() if n in by_name)
    uses = {}
    for line in program.lines:
        if line.name in live:
            for operand in line.operands():
                uses[operand] = uses.get(operand, 0) + 1
    locals_ = {}

    def local(name):
        candidate = name
        while (candidate in KEYWORDS or candidate in arrays or candidate.lower().startswith("ot_")
               or candidate in locals_.values()):
            candidate = "v_" + candidate
        locals_[name] = candidate
        return candidate

    counts = dict.fromkeys(("products", "gates", "weighted", "scalings", "negations", "divisions",
                            "multiply_adds"), 0)

    def vector(wire):
        """A wire as a vector, splatting a constant."""
        return f"OT_SPLAT({wire.text})" if wire.constant is not None else wire.text

    def gate(value, w, u):
        """The gate value + w u, where u is a vector or a constant term c with weight w."""
        counts["gates"] += 1
        if u.constant is not None:
            c = w * u.constant
            return f"{value} {'-' if c < 0 else '+'} {literal(abs(c))}"
        if w == 1:
            return f"{value} + {u.text}"
        if w == -1:
            return f"{value} - {u.text}"
        if _power_of_two(w) and not separate:
            counts["weighted"] += 1
            return f"OT_FMA({value}, {u.text}, {literal(w)})"
        counts["scalings"] += 1
        return f"{value} {'-' if w < 0 else '+'} {literal(abs(w))}*{u.text}"

    def combination(terms):
        terms = [(w, wires[n]) for w, n in terms]
        (w, x), rest = terms[0], terms[1:]
        if x.constant is not None:
            c = w * x.constant
            value = literal(c) if c > 0 else f"-{literal(-c)}"
            if rest and rest[0][1].constant is None and _power_of_two(rest[0][0]) and not separate:
                # c + w u is the weighted gate OT_FMA(c, u, w) with a splatted constant
                value = f"OT_SPLAT({value})"
        elif w == 1:
            value = x.text
        elif rest and w == -1 and rest[0][0] == 1 and rest[0][1].constant is None:
            # -x + y is the subtraction y - x.
            value, rest = f"{rest[0][1].text} - {x.text}", rest[1:]
            counts["gates"] += 1
        elif rest and _power_of_two(w) and abs(rest[0][0]) == 1 and not separate:
            # w x + y is the weighted gate y + w x, and w x + c is c + w x.
            y = rest[0][1]
            if y.constant is not None:
                c = rest[0][0] * y.constant
                addend = f"OT_SPLAT({literal(c) if c > 0 else '-' + literal(-c)})"
            else:
                negative = rest[0][0] < 0
                addend = f"{'-' if negative else ''}{y.text}"
                counts["negations"] += negative
            value = f"OT_FMA({addend}, {x.text}, {literal(w)})"
            rest = rest[1:]
            counts["gates"] += 1
            counts["weighted"] += 1
        elif w == -1:
            value = f"-{x.text}"
            counts["negations"] += 1
        else:
            value = f"{literal(w)}*{x.text}"
            counts["scalings"] += 1
        # Name an intermediate value when nesting many weighted gates.
        # The next gate still takes the running partial sum as its first input.
        depth = value.count("OT_FMA(")
        for w, u in rest:
            if depth >= 48:
                name = local(f"partial_sum_{len(body)}")
                body.append(f"    const V {name} = {value};")
                value, depth = name, 0
            previous = counts["weighted"]
            value = gate(value, w, u)
            depth += counts["weighted"] - previous
        return value

    body, assigned, phase = [], set(), None
    pending = {name: [j for j, n in enumerate(program.outputs) if n == name] for name in program.outputs}
    for line in program.lines:
        if line.name not in live:
            continue
        kind = line.kind
        if kind == "scaling":
            c, x = line.factors
            counts["scalings"] += 1
            value = f"{algebraic_literal(algebraic[c], -1 if line.coefficient < 0 else 1)} * {wires[x].text}"
        elif kind == "product":
            x, y = (wires[n].text for n in line.factors)
            counts["products"] += 1
            value = f"{x} * {y}"
            if line.coefficient == -1:
                value = f"-({value})"
                counts["negations"] += 1
            elif line.coefficient != 1:
                value = f"{literal(line.coefficient)}*({value})"
                counts["scalings"] += 1
        elif kind == "quotient":
            x, y = (wires[n].text for n in line.args)
            counts["divisions"] += 1
            value = f"{x} / {y}"
        elif kind == "reciprocal":
            counts["divisions"] += 1
            value = f"1 / {wires[line.args[0]].text}"
        elif kind == "fma":
            x, y, w = (wires[n] for n in line.args)
            counts["multiply_adds"] += 1
            value = f"OT_MULADD({x.text}, {y.text}, {vector(w)})"
        elif line.is_copy:
            value = None
            wires[line.name] = wires[line.terms[0][1]]
        else:
            value = combination(line.terms)
        # A blank line separates a run of products from a run of linear combinations.
        if kind in ("product", "scaling", "combination") and value is not None:
            if phase is not None and phase != (kind != "combination"):
                body.append("")
            phase = kind != "combination"
        # An output read nowhere else is assigned directly.
        if pending.get(line.name) and len(pending[line.name]) == 1 and not uses.get(line.name):
            j = pending.pop(line.name)[0]
            body.append(f"    {output}[{j}] = {value if value is not None else vector(wires[line.name])};")
            assigned.add(j)
            continue
        if value is not None:
            wires[line.name] = _Wire(local(line.name))
            body.append(f"    const V {wires[line.name].text} = {value};")
    for j, name in enumerate(program.outputs):
        if j not in assigned:
            body.append(f"    {output}[{j}] = {vector(wires[name])};")
    def count(n, one, many=None):
        return f"{n} {one if n == 1 else many or one + 's'}"

    weighted = counts["weighted"]
    summary = (f"{count(counts['products'], 'product')} and {count(counts['gates'], 'linear gate')}, of which "
               f"{weighted} {'is a weighted gate' if weighted == 1 else 'are weighted gates'} OT_FMA(v, u, w)")
    extras = [count(counts["divisions"], "division") if counts["divisions"] else "",
              count(counts["multiply_adds"], "fused multiply-add") + " OT_MULADD(x, y, w)"
              if counts["multiply_adds"] else ""]
    extras = [e for e in extras if e]
    if extras:
        summary += ", " + " and ".join(extras)
    if counts["scalings"] or counts["negations"]:
        summary += (f", with {count(counts['scalings'], 'separate scaling')} and "
                    f"{count(counts['negations'], 'negation')}")
    wrapped = textwrap.wrap(f"Generated from {source} by tools/circuit_body.py: {summary}. Inputs "
                            f"{', '.join(inputs)} and output {output}.", 74, break_on_hyphens=False)
    header = ["/* " + wrapped[0], *(" * " + w for w in wrapped[1:])]
    header[-1] += " */"
    return "\n".join(header + body) + "\n"


def weighted_gates(text):
    """The number of gates in a body that a fused variant evaluates with fused instructions."""
    return len(re.findall(r"\bOT_(?:FMA|MULADD)\s*\(", re.sub(r"/\*.*?\*/", " ", text, flags=re.S)))


# Comparison with an existing body. A gate is a canonical tuple, so two
# bodies agree gate for gate when they assign equal tuples to every output
# coordinate and apply the same number of operations.

@dataclass
class _Parsed:
    outputs: dict
    operations: int


def _read_body(path, seen=()):
    """Inline #include "file" lines and drop comments."""
    path = Path(path)
    if path in seen:
        raise ValueError(f"{path} includes itself")
    text = re.sub(r"/\*.*?\*/|//[^\n]*", " ", path.read_text(encoding="utf-8"), flags=re.S)
    out = []
    for line in text.splitlines():
        stripped = line.strip()
        match = re.fullmatch(r'#\s*include\s+"([^"]+)"', stripped)
        if match:
            out.append(_read_body(path.parent / match.group(1), (*seen, path)))
        elif stripped.startswith("#"):
            raise ValueError(f"{path}: conditional bodies cannot be compared: {stripped}")
        else:
            out.append(line)
    return "\n".join(out)


def _split(text, separator):
    """Split at separators outside parentheses."""
    parts, depth, start = [], 0, 0
    for i, ch in enumerate(text):
        depth += ch == "("
        depth -= ch == ")"
        if ch == separator and depth == 0:
            parts.append(text[start:i])
            start = i + 1
    parts.append(text[start:])
    return parts


class _Expression:
    TOKEN = re.compile(r"\s*(?:(?P<number>[0-9]+(?:\.[0-9]*)?(?:[eE][-+]?[0-9]+)?[fF]?)|"
                       r"(?P<name>[A-Za-z_][A-Za-z0-9_]*)|(?P<op>[-+*/(),\[\]]))")

    def __init__(self, text, scope, counter):
        self.tokens, position = [], 0
        while position < len(text.rstrip()):
            match = self.TOKEN.match(text, position)
            if not match:
                raise ValueError(f"cannot read {text[position:]!r}")
            self.tokens.append((match.lastgroup, match.group(match.lastgroup)))
            position = match.end()
        self.i, self.scope, self.counter = 0, scope, counter

    def peek(self):
        return self.tokens[self.i] if self.i < len(self.tokens) else (None, None)

    def take(self, value=None):
        token = self.peek()
        if value is not None and token[1] != value:
            raise ValueError(f"expected {value!r}, found {token[1]!r}")
        self.i += 1
        return token

    def parse(self):
        node = self.sum()
        if self.i != len(self.tokens):
            raise ValueError(f"unexpected {self.peek()[1]!r}")
        return node

    def count(self):
        self.counter[0] += 1

    @staticmethod
    def add(v, u, w):
        """The canonical gate v + w u, where u may carry a separate scaling."""
        if u[0] == "const" or v[0] == "const":
            raise ValueError("constant terms are not gates")
        form = "fma"
        if u[0] == "scale" and abs(w) == 1:
            u, w, form = u[1], w * u[2], "separate"
        elif v[0] == "scale" and w == 1 and u[0] != "scale":
            v, u, w, form = u, v[1], v[2], "separate"
        if abs(w) == 1:
            form = "unit"
            if w == 1:
                v, u = sorted((v, u), key=repr)
        return ("gate", form, v, u, w)

    def sum(self):
        node = self.product()
        while self.peek()[1] in ("+", "-"):
            sign = 1 if self.take()[1] == "+" else -1
            right = self.product()
            self.count()
            node = self.add(node, right, Fraction(sign))
        return node

    def product(self):
        node = self.unary()
        while self.peek()[1] in ("*", "/"):
            op = self.take()[1]
            right = self.unary()
            if node[0] == "const" and right[0] == "const":
                node = ("const", node[1] * right[1] if op == "*" else node[1] / right[1])
                continue
            self.count()
            if op == "/":
                node = ("div", node, right)
            elif node[0] == "const" or right[0] == "const":
                c, other = (node, right) if node[0] == "const" else (right, node)
                node = ("scale", other, c[1])
            else:
                node = ("mul", *sorted((node, right), key=repr))
        return node

    def unary(self):
        if self.peek()[1] == "-":
            self.take()
            node = self.unary()
            if node[0] == "const":
                return ("const", -node[1])
            self.count()
            return ("neg", node)
        return self.primary()

    def arguments(self, count):
        self.take("(")
        args = [self.sum()]
        for _ in range(count - 1):
            self.take(",")
            args.append(self.sum())
        self.take(")")
        return args

    def primary(self):
        kind, value = self.take()
        if kind == "number":
            return ("const", Fraction(value.rstrip("fF")))
        if value == "(":
            node = self.sum()
            self.take(")")
            return node
        if value == "OT_FMA":
            v, u, w = self.arguments(3)
            if w[0] != "const":
                raise ValueError("the weight of OT_FMA must be a constant")
            self.count()
            return ("gate", "fma" if abs(w[1]) != 1 else "unit", v, u, w[1])
        if value == "OT_MULADD":
            x, y, w = self.arguments(3)
            self.count()
            return ("muladd", *sorted((x, y), key=repr), w)
        if value == "OT_RATIO":
            p, q = self.arguments(2)
            return ("const", p[1] / q[1])
        if value == "OT_CONSTANT":
            # an algebraic constant compares by its float64 value
            f, d = self.arguments(2)
            return ("const", d[1])
        if value == "OT_SPLAT":
            (c,) = self.arguments(1)
            return c
        if kind == "name":
            if self.peek()[1] == "[":
                self.take("[")
                index = int(self.take()[1])
                self.take("]")
                return self.scope.get(f"{value}[{index}]", ("in", value, index))
            if value not in self.scope:
                raise ValueError(f"{value} is not defined")
            return self.scope[value]
        raise ValueError(f"unexpected {value!r}")


def read_gates(text, output):
    """Canonical gates of the output coordinates of a body, and the number of operations it applies."""
    scope, outputs, counter = {}, {}, [0]
    for statement in _split(text, ";"):
        statement = " ".join(statement.split())
        if not statement:
            continue
        match = re.fullmatch(rf"{re.escape(output)}\[([0-9]+)\] = (.*)", statement)
        if match:
            outputs[int(match.group(1))] = _Expression(match.group(2), scope, counter).parse()
            continue
        match = re.fullmatch(r"const V (.*)", statement)
        if not match:
            raise ValueError(f"cannot compare the statement {statement!r}")
        for declaration in _split(match.group(1), ","):
            name, _, expression = declaration.partition("=")
            scope[name.strip()] = _Expression(expression, scope, counter).parse()
    return _Parsed(outputs, counter[0])


def compare(generated, path, output):
    """Return a description of the comparison, raising ValueError on a mismatch."""
    mine = read_gates(re.sub(r"/\*.*?\*/", " ", generated, flags=re.S), output)
    theirs = read_gates(_read_body(path), output)
    if sorted(mine.outputs) != sorted(theirs.outputs):
        raise ValueError(f"the bodies assign different coordinates of {output}")
    for j in sorted(mine.outputs):
        if mine.outputs[j] != theirs.outputs[j]:
            raise ValueError(f"{output}[{j}] differs")
    if mine.operations != theirs.operations:
        raise ValueError(f"the generated body applies {mine.operations} operations and {path} applies "
                         f"{theirs.operations}")
    return f"{path} agrees gate for gate: {len(mine.outputs)} outputs and {mine.operations} operations"


def main():
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("circuit", type=Path, help="circuit file in the circuit-text format")
    parser.add_argument("--database", type=Path, help="checkout of the Open TANUKI database that supplies the "
                                                      "circuit parser")
    parser.add_argument("--inputs", nargs="+", help="input arrays in argument order, by default the coordinate "
                                                    "prefixes such as a for a0 a1 ...")
    parser.add_argument("--output", help="output array, by default the prefix of the output names")
    parser.add_argument("--separate", action="store_true",
                        help="evaluate weighted terms as a scaling and an addition, never fused")
    action = parser.add_mutually_exclusive_group()
    action.add_argument("--write", type=Path, help="write the body to this file")
    action.add_argument("--compare", type=Path, help="compare gate for gate with an existing body")
    args = parser.parse_args()
    try:
        program = parse(args.circuit.read_text(encoding="utf-8"), args.database)
    except (CircuitError, FileNotFoundError) as error:
        sys.exit(f"{args.circuit}: {error}")
    try:
        text = render(program, args.inputs, args.output, args.separate, args.circuit.name)
    except OutOfScope as error:
        print(f"skipped: {error}")
        sys.exit(OUT_OF_SCOPE_EXIT)
    if args.compare:
        output = args.output or _prefix(program.outputs) or "out"
        try:
            print(compare(text, args.compare, output))
        except ValueError as error:
            sys.exit(f"{args.compare}: {error}")
    elif args.write:
        args.write.write_text(text, encoding="utf-8")
    else:
        sys.stdout.write(text)


if __name__ == "__main__":
    main()
