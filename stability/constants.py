"""Exact values of the algebraic constants of a map, for the reference of the stability study.

A map with irrational coefficients, such as a discrete cosine transform, lists its constants in its reference
record references/<map>.json under `constants`. Each constant has a name, a polynomial with rational coefficients,
and a decimal approximation `root`: it is the real root of the polynomial within one unit of the last digit of the
approximation, or, when the polynomial also involves earlier constants and is linear in the new one, the value that
the polynomial gives it. A definition or a circuit body writes such a constant as OT_CONSTANT(f, d), its value
rounded once to float32 as f and once to float64 as d.

values() computes every constant to within 2^-PRECISION by bisection in rational arithmetic, literal() writes
OT_CONSTANT(f, d) for a value, and register() records the values in tools/body.py under their float64 literals and
those of their negatives, so that the exact reference evaluates the map with the constants themselves rather than
their roundings. The module uses the standard library alone.
"""

from fractions import Fraction
import re

PRECISION = 200
TOKEN = re.compile(r"\s*(?:(?P<name>[A-Za-z][A-Za-z0-9_]*)|(?P<number>[0-9]+)|(?P<op>[-+*/^()]))")


def polynomial(text, names):
    """A polynomial in the given names as {monomial: Fraction}, where a monomial is a sorted tuple of name indices.
    The syntax is that of the circuit-text format: integers, names, + - * ^ with an integer exponent, / by an
    integer, and parentheses."""
    tokens, position = [], 0
    while position < len(text):
        match = TOKEN.match(text, position)
        if not match or match.end() == position:
            if not text[position:].strip():
                break
            raise ValueError(f"cannot read {text[position:]!r}")
        tokens.append((match.lastgroup, match.group(match.lastgroup)))
        position = match.end()
    index = {name: k for k, name in enumerate(names)}
    at = [0]

    def peek():
        return tokens[at[0]] if at[0] < len(tokens) else (None, None)

    def take():
        at[0] += 1
        return tokens[at[0] - 1]

    def add(a, b, sign=1):
        out = dict(a)
        for m, c in b.items():
            out[m] = out.get(m, 0) + sign * c
        return {m: c for m, c in out.items() if c}

    def mul(a, b):
        out = {}
        for m1, c1 in a.items():
            for m2, c2 in b.items():
                m = tuple(sorted(m1 + m2))
                out[m] = out.get(m, 0) + c1 * c2
        return {m: c for m, c in out.items() if c}

    def atom():
        kind, value = take()
        if kind == "number":
            return {(): Fraction(int(value))} if int(value) else {}
        if kind == "name":
            if value not in index:
                raise ValueError(f"{value} is not a constant")
            return {(index[value],): Fraction(1)}
        if value == "(":
            inner = expression()
            take()
            return inner
        raise ValueError(f"unexpected {value!r}")

    def power():
        base = atom()
        if peek() == ("op", "^"):
            take()
            out = {(): Fraction(1)}
            for _ in range(int(take()[1])):
                out = mul(out, base)
            return out
        return base

    def term():
        out = power()
        while peek() in (("op", "*"), ("op", "/")):
            if take()[1] == "*":
                out = mul(out, power())
            else:
                out = {m: c / int(take()[1]) for m, c in out.items()}
        return out

    def expression():
        sign = 1
        if peek() in (("op", "-"), ("op", "+")):
            sign = -1 if take()[1] == "-" else 1
        out = {m: sign * c for m, c in term().items()}
        while peek() in (("op", "+"), ("op", "-")):
            sign = 1 if take()[1] == "+" else -1
            out = add(out, term(), sign)
        return out

    out = expression()
    if at[0] != len(tokens):
        raise ValueError(f"unexpected {peek()[1]!r}")
    return out


def _evaluate(poly, point):
    total = Fraction(0)
    for m, c in poly.items():
        term = c
        for i in m:
            term *= point[i]
        total += term
    return total


def values(constants):
    """The value of every constant of a reference record, by name, to within 2^-PRECISION."""
    names, point, out = [], [], {}
    for constant in constants:
        name = constant["name"]
        poly = polynomial(constant["polynomial"], [*names, name])
        me = len(names)
        approximation = Fraction(constant["root"])
        decimals = constant["root"].partition(".")[2]
        unit = Fraction(1, 10 ** len(decimals))
        if any(i != me for m in poly for i in m):
            lead = poly[(me,)]
            rest = {m: c for m, c in poly.items() if m != (me,)}
            value = -_evaluate(rest, point) / lead
        else:
            coefficients = {len(m): c for m, c in poly.items()}

            def at(x):
                return sum(c * x ** k for k, c in coefficients.items())
            lower, upper = approximation - unit, approximation + unit
            if at(lower) * at(upper) >= 0:
                raise ValueError(f"the polynomial of {name} changes sign nowhere near {constant['root']}")
            while upper - lower > Fraction(1, 2 ** PRECISION):
                middle = (lower + upper) / 2
                if at(middle) == 0:
                    lower = upper = middle
                elif (at(middle) > 0) == (at(lower) > 0):
                    lower = middle
                else:
                    upper = middle
            value = (lower + upper) / 2
        if abs(value - approximation) > unit:
            raise ValueError(f"the value of {name} lies farther than one unit from {constant['root']}")
        names.append(name)
        point.append(value)
        out[name] = value
    return out


def round_binary(value, bits, smallest):
    """A rational number rounded to the nearest binary floating-point number, ties to even."""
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


def roundings(value):
    """The float32 and float64 roundings of a value known to within 2^-PRECISION, checked on both sides."""
    margin = Fraction(1, 2 ** PRECISION)
    singles = {round_binary(value + s * margin, 24, -126) for s in (-1, 1)}
    doubles = {round_binary(value + s * margin, 53, -1022) for s in (-1, 1)}
    if len(singles) > 1 or len(doubles) > 1:
        raise ValueError("the value lies too close to a rounding boundary")
    return singles.pop(), doubles.pop()


def literal(value):
    """OT_CONSTANT(f, d) for a value known to within 2^-PRECISION."""
    single, double = roundings(value)
    return f"OT_CONSTANT({float(single)!r}f, {float(double)!r})"


def register(constants, table):
    """Record the value of every constant, and of its negative, in table under the float64 literal that
    literal() writes for it, as the exact evaluation of tools/body.py reads them."""
    for value in values(constants).values():
        for v in (value, -value):
            table[Fraction(repr(float(roundings(v)[1])))] = v
    return table


def coefficient(text, constants, known=None):
    """The value of a coefficient of a reference record, a polynomial text in the names of its constants such as
    "-c3" or "1/2", and whether it is rational. known holds the values of the constants when they are computed
    already."""
    known = values(constants) if known is None else known
    names = list(known)
    poly = polynomial(text, names)
    rational = all(not m for m in poly)
    return _evaluate(poly, [known[n] for n in names]), rational


def coefficient_literal(text, constants, known=None):
    """The C literal of a coefficient: None for a rational coefficient, which the caller writes exactly, and
    OT_CONSTANT(f, d) for an irrational one."""
    value, rational = coefficient(text, constants, known)
    return None if rational else literal(value)
