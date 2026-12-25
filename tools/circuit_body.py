"""Write a kernel's evaluation body from a circuit file, or compare it with an existing body.

A circuit file in the circuit-text format is a straight-line program. Each
input line lists the coordinates of one input in basis order, the output line
lists the names holding the output coordinates, and every other line assigns
a product of two names or a linear combination evaluated from left to right.
The body names input i by the array of the map header and assigns every
coordinate of the output array, as the shared template expects.

Each product becomes one multiplication. In a combination, a term with weight
w after the first is one gate v + w u. A weight of 1 or -1 gives an addition
or a subtraction. A power of two gives the weighted gate OT_FMA(v, u, w), or a
separate scaling and addition with --separate. Any other dyadic weight gives
a separate scaling and addition. Weights without an exact binary value are
rejected. A copy y = x costs nothing, and a line whose value reaches no output
is omitted.
"""

import argparse
from dataclasses import dataclass
from fractions import Fraction
from pathlib import Path
import re
import sys

NAME = r"[A-Za-z][A-Za-z0-9_]*"
TOKEN = re.compile(rf"\s*(?:(?P<name>{NAME})|(?P<number>[0-9]+)|(?P<op>[-+*/=]))")
# Identifiers of C and of the shared template that a local name must not take.
KEYWORDS = set("""auto break case char const continue default do double else enum extern float for goto if
inline int long register restrict return short signed sizeof static struct switch typedef union unsigned void
volatile while _Bool _Complex _Imaginary V n inputs output stride memcpy""".split())


class CircuitError(ValueError):
    """The circuit breaks the format at a numbered line."""

    def __init__(self, line, message):
        super().__init__(f"line {line}: {message}")


@dataclass(frozen=True)
class Line:
    number: int
    name: str
    terms: tuple = ()         # (weight, name) pairs of a combination
    factors: tuple = ()       # the two names of a product
    weight: Fraction = Fraction(1)

    def operands(self):
        return list(self.factors) if self.factors else [n for _, n in self.terms]


@dataclass
class Program:
    inputs: list
    outputs: list
    lines: list


def _weight(tokens, i, number):
    """Read n or p/q at tokens[i]."""
    value = Fraction(int(tokens[i][1]))
    if i + 2 < len(tokens) and tokens[i + 1] == ("op", "/") and tokens[i + 2][0] == "number":
        return value / int(tokens[i + 2][1]), i + 3
    return value, i + 1


def _term(tokens, i, number):
    """Read [c *] name or name / q."""
    weight = Fraction(1)
    if i < len(tokens) and tokens[i][0] == "number":
        weight, i = _weight(tokens, i, number)
        if i >= len(tokens) or tokens[i] != ("op", "*"):
            raise CircuitError(number, "expected * after a coefficient")
        i += 1
    if i >= len(tokens) or tokens[i][0] != "name":
        raise CircuitError(number, "expected a name")
    name = tokens[i][1]
    i += 1
    if i + 1 < len(tokens) and tokens[i] == ("op", "/") and tokens[i + 1][0] == "number":
        weight /= int(tokens[i + 1][1])
        i += 2
    return weight, name, i


def parse(text):
    """Parse a circuit file and check that every name is defined once before its use."""
    inputs, outputs, lines, defined = [], None, [], set()
    for number, raw in enumerate(text.split("\n"), 1):
        line = raw.strip()
        if not line or line.startswith("#"):
            continue
        tokens = []
        position = 0
        while position < len(line):
            match = TOKEN.match(line, position)
            if not match or match.end() == position:
                raise CircuitError(number, f"unexpected character {line[position:].lstrip()[:1]!r}")
            tokens.append((match.lastgroup, match.group(match.lastgroup)))
            position = match.end()
        if tokens[0] in (("name", "input"), ("name", "output")):
            names = [value for kind, value in tokens[1:] if kind == "name"]
            if not names or len(names) != len(tokens) - 1:
                raise CircuitError(number, f"an {tokens[0][1]} line lists names")
            if tokens[0][1] == "input":
                if outputs is not None:
                    raise CircuitError(number, "input lines come first")
                inputs.append(names)
                defined.update(names)
            else:
                if outputs is not None or not inputs:
                    raise CircuitError(number, "one output line follows the input lines")
                outputs = names
            continue
        if outputs is None or len(tokens) < 3 or tokens[0][0] != "name" or tokens[1] != ("op", "="):
            raise CircuitError(number, "expected an assignment name = expression after the header")
        name, rest = tokens[0][1], tokens[2:]
        sign, i = (-1, 1) if rest[0] == ("op", "-") else (1, 0)
        weight, first, i = _term(rest, i, number)
        if i < len(rest) and rest[i] == ("op", "*"):
            if i + 2 != len(rest) or rest[i + 1][0] != "name":
                raise CircuitError(number, "a product multiplies exactly two names")
            entry = Line(number, name, factors=(first, rest[i + 1][1]), weight=sign * weight)
        else:
            terms = [(sign * weight, first)]
            while i < len(rest):
                if rest[i] not in (("op", "+"), ("op", "-")):
                    raise CircuitError(number, f"expected + or - before {rest[i][1]!r}")
                weight, operand, j = _term(rest, i + 1, number)
                terms.append((weight if rest[i][1] == "+" else -weight, operand))
                i = j
            entry = Line(number, name, terms=tuple(terms))
        if name in defined:
            raise CircuitError(number, f"{name} is already defined")
        missing = [n for n in entry.operands() if n not in defined]
        if missing:
            raise CircuitError(number, f"{missing[0]} is used before it is defined")
        defined.add(name)
        lines.append(entry)
    if not inputs or outputs is None:
        raise ValueError("a circuit needs input lines and an output line")
    for name in outputs:
        if name not in defined:
            raise ValueError(f"the output {name} is never defined")
    return Program(inputs, outputs, lines)


def _power_of_two(w):
    return w != 0 and abs(w) != 1 and all(x & (x - 1) == 0 for x in (abs(w.numerator), w.denominator))


def literal(w):
    """An exact C literal for a dyadic weight, as the existing bodies write it."""
    if w.denominator & (w.denominator - 1):
        raise ValueError(f"the weight {w} has no exact binary value")
    if abs(w.numerator) >= 1 << 24 or w.denominator > 1 << 126:
        raise ValueError(f"the weight {w} is not exact in float32")
    return str(w.numerator) if w.denominator == 1 else f"{float(w)!r}f"


def _prefix(names):
    """The array name p when the names are p0, p1, ... in order."""
    match = re.fullmatch(r"([A-Za-z_]*[A-Za-z_])0", names[0])
    if match and names == [f"{match.group(1)}{j}" for j in range(len(names))]:
        return match.group(1)
    return None


def render(program, inputs=None, output=None, separate=False, source="the circuit"):
    """Return the evaluation body of a parsed program."""
    arity = len(program.inputs)
    inputs = list(inputs or [_prefix(g) or f"x{i}" for i, g in enumerate(program.inputs)])
    output = output or _prefix(program.outputs) or "out"
    arrays = [*inputs, output]
    if len(inputs) != arity or len(set(arrays)) != len(arrays):
        raise ValueError(f"expected {arity} distinct input arrays and a different output array")
    wires = {name: f"{inputs[i]}[{j}]" for i, group in enumerate(program.inputs) for j, name in enumerate(group)}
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

    def gate(value, w, u):
        if w == 1:
            return f"{value} + {u}"
        if w == -1:
            return f"{value} - {u}"
        if _power_of_two(w) and not separate:
            return f"OT_FMA({value}, {u}, {literal(w)})"
        return f"{value} {'-' if w < 0 else '+'} {literal(abs(w))}*{u}"

    counts = {"products": 0, "gates": 0, "weighted": 0, "scalings": 0, "negations": 0}

    def combination(terms):
        terms = [(w, wires[n]) for w, n in terms]
        (w, x), rest = terms[0], terms[1:]
        if w == 1:
            value = x
        elif rest and w == -1 and rest[0][0] == 1:
            # -x + y is the subtraction y - x.
            value, rest = f"{rest[0][1]} - {x}", rest[1:]
            counts["gates"] += 1
        elif rest and _power_of_two(w) and abs(rest[0][0]) == 1 and not separate:
            # w x + y is the weighted gate y + w x.
            negative = rest[0][0] < 0
            value = f"OT_FMA({'-' if negative else ''}{rest[0][1]}, {x}, {literal(w)})"
            rest = rest[1:]
            counts["gates"] += 1
            counts["weighted"] += 1
            counts["negations"] += negative
        elif w == -1:
            value = f"-{x}"
            counts["negations"] += 1
        else:
            value = f"{literal(w)}*{x}"
            counts["scalings"] += 1
        for w, u in rest:
            value = gate(value, w, u)
            counts["gates"] += 1
            counts["weighted"] += abs(w) != 1 and _power_of_two(w) and not separate
            counts["scalings"] += abs(w) != 1 and (separate or not _power_of_two(w))
        return value

    body, outputs, phase = [], {}, None
    pending = {name: [j for j, n in enumerate(program.outputs) if n == name] for name in program.outputs}
    for line in program.lines:
        if line.name not in live:
            continue
        if line.factors:
            x, y = (wires[n] for n in line.factors)
            counts["products"] += 1
            value = f"{x} * {y}"
            if line.weight == -1:
                value = f"-({value})"
                counts["negations"] += 1
            elif line.weight != 1:
                value = f"{literal(line.weight)}*({value})"
                counts["scalings"] += 1
        elif len(line.terms) == 1 and line.terms[0][0] == 1:
            value = None
            wires[line.name] = wires[line.terms[0][1]]
        else:
            value = combination(line.terms)
        if phase is not None and phase != bool(line.factors) and value is not None:
            body.append("")
        if value is not None:
            phase = bool(line.factors)
        # An output read nowhere else is assigned directly.
        if pending.get(line.name) and len(pending[line.name]) == 1 and not uses.get(line.name):
            j = pending.pop(line.name)[0]
            body.append(f"    {output}[{j}] = {value if value is not None else wires[line.name]};")
            outputs[j] = True
            continue
        if value is not None:
            wires[line.name] = local(line.name)
            body.append(f"    const V {wires[line.name]} = {value};")
    for j, name in enumerate(program.outputs):
        if j not in outputs:
            body.append(f"    {output}[{j}] = {wires[name]};")
    summary = (f"{counts['products']} products and {counts['gates']} linear gates, {counts['weighted']} of them "
               f"weighted gates OT_FMA(v, u, w)")
    if counts["scalings"] or counts["negations"]:
        summary += f", with {counts['scalings']} separate scalings and {counts['negations']} negations"
    header = [f"/* Generated from {source} by tools/circuit_body.py: {summary}.",
              f" * Inputs {', '.join(inputs)} and output {output}. */"]
    return "\n".join(header + body) + "\n"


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
        while self.peek()[1] == "*":
            self.take()
            right = self.unary()
            if node[0] == "const" and right[0] == "const":
                node = ("const", node[1] * right[1])
                continue
            self.count()
            if node[0] == "const" or right[0] == "const":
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

    def primary(self):
        kind, value = self.take()
        if kind == "number":
            return ("const", Fraction(value.rstrip("fF")))
        if value == "(":
            node = self.sum()
            self.take(")")
            return node
        if value == "OT_FMA":
            self.take("(")
            v = self.sum()
            self.take(",")
            u = self.sum()
            self.take(",")
            w = self.sum()
            self.take(")")
            if w[0] != "const":
                raise ValueError("the weight of OT_FMA must be a constant")
            self.count()
            return ("gate", "fma" if abs(w[1]) != 1 else "unit", v, u, w[1])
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
    parser.add_argument("--inputs", nargs="+", help="input arrays in argument order, by default the coordinate "
                                                    "prefixes such as a for a0 a1 ...")
    parser.add_argument("--output", help="output array, by default the prefix of the output names")
    parser.add_argument("--separate", action="store_true",
                        help="evaluate weighted terms as a scaling and an addition, never fused")
    action = parser.add_mutually_exclusive_group()
    action.add_argument("--write", type=Path, help="write the body to this file")
    action.add_argument("--compare", type=Path, help="compare gate for gate with an existing body")
    args = parser.parse_args()
    program = parse(args.circuit.read_text(encoding="utf-8"))
    text = render(program, args.inputs, args.output, args.separate, args.circuit.name)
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
