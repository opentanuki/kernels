"""Read evaluation bodies and map headers, and evaluate a body exactly, in NumPy or as an error bound.

A body is a sequence of statements `const V name = expression;` and
`out[j] = expression;`, with `#include "file"` lines and comments, in which an
expression combines numbers, input coefficients `x[j]`, earlier names, the
operators + - * / and parentheses, and the template's gates OT_FMA(v, u, w),
OT_MULADD(x, y, w), OT_SPLAT(c), OT_RATIO(p, q) and OT_CONSTANT(f, d), an
algebraic constant rounded to float32 as f and to float64 as d. Every generated
body and every map definition has this form. The exact evaluation takes the
value of an algebraic constant from EXACT_CONSTANTS, keyed by d, when a caller
has registered it there, and d otherwise.

The bound follows the standard model of floating-point arithmetic. Each
operation returns its exact result times 1 + d with |d| at most the unit
roundoff u, plus an absolute error of at most half the smallest subnormal
when a product or a scaling below 1 underflows. Let r be the number of
roundings on the longest path to a value, counting a product of two rounded
values as the sum of their counts plus one, and let A be the value of the
body evaluated at the absolute values of the inputs with every subtraction
turned into an addition. Then the computed value differs from the exact one
by at most γ_r A plus the propagated underflow terms, where γ_r = r u / (1 - r u).
The bound holds for fused and unfused gates alike, and it does not cover
division.
"""

from dataclasses import dataclass
from fractions import Fraction
from functools import cached_property
from pathlib import Path
import re

import numpy as np

TOKEN = re.compile(r"\s*(?:(?P<number>(?:[0-9]+\.?[0-9]*|\.[0-9]+)(?:[eE][-+]?[0-9]+)?[fFlL]?)|"
                   r"(?P<name>[A-Za-z_][A-Za-z0-9_]*)|(?P<op>[-+*/(),\[\]]))")


def read_source(path, seen=()):
    """The text of a body with its #include "file" lines inlined and its comments removed."""
    path = Path(path)
    if path in seen:
        raise ValueError(f"{path} includes itself")
    if path.name == "compensated.inc":
        if __package__:
            from .inverse_arithmetic import compensated
        else:
            from inverse_arithmetic import compensated
        # Recover the rational formula only after checking every wire and its exponent.
        inputs, output = header_names(path.parent.parent / "instantiate.h")
        text = read_source(path.with_name("circuit.inc"), (*seen, path))
        body = Body.parse(text, inputs, output)
        if path.read_text(encoding="utf-8") != compensated(body, inputs, output, len(body.outputs)):
            raise ValueError("compensated wires do not match the original circuit")
        return text
    text = re.sub(r"/\*.*?\*/|//[^\n]*", " ", path.read_text(encoding="utf-8"), flags=re.S)
    out = []
    for line in text.splitlines():
        stripped = line.strip()
        match = re.fullmatch(r'#\s*include\s+"([^"]+)"', stripped)
        if match:
            out.append(read_source(path.parent / match.group(1), (*seen, path)))
        elif stripped.startswith("#"):
            raise ValueError(f"{path}: a body with preprocessor conditions cannot be evaluated: {stripped}")
        else:
            out.append(line)
    return "\n".join(out)


def header_names(path):
    """The input arrays, in argument order, and the output array of a map header."""
    text = re.sub(r"/\*.*?\*/", " ", Path(path).read_text(encoding="utf-8"), flags=re.S)
    match = re.search(r"#define\s+OT_INPUTS\(X\)\s+(.*)", text)
    output = re.search(r"#define\s+OT_OUTPUT\s+([A-Za-z_][A-Za-z0-9_]*)", text)
    if not match or not output:
        raise ValueError(f"{path} does not define OT_INPUTS(X) and OT_OUTPUT")
    pairs = re.findall(r"X\(\s*([0-9]+)\s*,\s*([A-Za-z_][A-Za-z0-9_]*)\s*\)", match.group(1))
    if [int(i) for i, _ in pairs] != list(range(len(pairs))):
        raise ValueError(f"{path} must number the inputs from 0")
    return [name for _, name in pairs], output.group(1)


def _split(text, separator):
    parts, depth, start = [], 0, 0
    for i, ch in enumerate(text):
        depth += ch == "("
        depth -= ch == ")"
        if ch == separator and depth == 0:
            parts.append(text[start:i])
            start = i + 1
    parts.append(text[start:])
    return parts


class _Parser:
    """Expressions as nested tuples: ("num", value), ("in", k, j), ("var", name), ("neg", a), and
    (op, a, b) for op in add, sub, mul and div, ("fma", v, u, w) and ("muladd", x, y, w)."""

    def __init__(self, text, arrays, scope):
        self.tokens, position = [], 0
        text = text.strip()
        while position < len(text):
            match = TOKEN.match(text, position)
            if not match or match.end() == position:
                raise ValueError(f"cannot read {text[position:]!r}")
            self.tokens.append((match.lastgroup, match.group(match.lastgroup)))
            position = match.end()
        self.i, self.arrays, self.scope = 0, arrays, scope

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

    def sum(self):
        node = self.product()
        while self.peek()[1] in ("+", "-"):
            op = "add" if self.take()[1] == "+" else "sub"
            node = (op, node, self.product())
        return node

    def product(self):
        node = self.unary()
        while self.peek()[1] in ("*", "/"):
            op = "mul" if self.take()[1] == "*" else "div"
            node = (op, node, self.unary())
        return node

    def unary(self):
        if self.peek()[1] == "-":
            self.take()
            node = self.unary()
            return ("num", -node[1]) if node[0] == "num" else ("neg", node)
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
            return ("num", Fraction(value.rstrip("fFlL")))
        if value == "(":
            node = self.sum()
            self.take(")")
            return node
        if value == "OT_FMA":
            v, u, w = self.arguments(3)
            if w[0] != "num":
                raise ValueError("the weight of OT_FMA must be a number")
            return ("fma", v, u, w)
        if value == "OT_MULADD":
            return ("muladd", *self.arguments(3))
        if value == "OT_SPLAT":
            (c,) = self.arguments(1)
            if c[0] not in ("num", "ratio", "constant"):
                raise ValueError("OT_SPLAT takes a constant")
            return c
        if value == "OT_RATIO":
            p, q = self.arguments(2)
            if p[0] != "num" or q[0] != "num":
                raise ValueError("OT_RATIO takes two integers")
            return ("ratio", p[1], q[1])
        if value == "OT_CONSTANT":
            f, d = self.arguments(2)
            if f[0] != "num" or d[0] != "num":
                raise ValueError("OT_CONSTANT takes two numbers")
            return ("constant", f[1], d[1])
        if kind == "name":
            if self.peek()[1] == "[":
                self.take("[")
                index = int(self.take()[1])
                self.take("]")
                if value not in self.arrays:
                    raise ValueError(f"{value} is not an input array")
                return ("in", self.arrays[value], index)
            if value not in self.scope:
                raise ValueError(f"{value} is not defined")
            return ("var", value)
        raise ValueError(f"unexpected {value!r}")


@dataclass
class Body:
    """The statements of a body, in order, and the expression of each output coordinate."""
    statements: list
    outputs: dict

    @classmethod
    def parse(cls, text, inputs, output, dimension=None):
        text = re.sub(r"/\*.*?\*/|//[^\n]*", " ", text, flags=re.S)
        if text.lstrip().startswith("static const short inverse_terms["):
            if __package__:
                from .triangular import parse
            else:
                from triangular import parse
            return parse(text, inputs, output, dimension, cls)
        if text.lstrip().startswith(("static const unsigned char route[", "static const unsigned char column[")):
            if __package__:
                from .loop_tables import parse
            else:
                from loop_tables import parse
            return parse(text, inputs, output, dimension, cls)
        arrays = {name: k for k, name in enumerate(inputs)}
        statements, outputs, scope = [], {}, set()
        for statement in _split(text, ";"):
            statement = " ".join(statement.split())
            if not statement:
                continue
            match = re.fullmatch(rf"{re.escape(output)}\[([0-9]+)\] = (.*)", statement)
            if match:
                j = int(match.group(1))
                if j in outputs:
                    raise ValueError(f"{output}[{j}] is assigned twice")
                outputs[j] = _Parser(match.group(2), arrays, scope).parse()
                continue
            match = re.fullmatch(r"const V (.*)", statement)
            if not match:
                raise ValueError(f"cannot evaluate the statement {statement!r}")
            for declaration in _split(match.group(1), ","):
                name, _, expression = declaration.partition("=")
                name = name.strip()
                if name in scope:
                    raise ValueError(f"{name} is defined twice")
                statements.append((name, _Parser(expression, arrays, scope).parse()))
                scope.add(name)
        expected = range(dimension if dimension is not None else len(outputs))
        if sorted(outputs) != list(expected):
            raise ValueError(f"the body assigns {sorted(outputs)} of {output}, expected {list(expected)}")
        return cls(statements, outputs)

    @classmethod
    def read(cls, path, inputs, output, dimension=None):
        return cls.parse(read_source(path), inputs, output, dimension)

    @staticmethod
    def _postfix(node):
        """Visit each operator after its operands, in their written order."""
        stack = [(node, False)]
        while stack:
            term, ready = stack.pop()
            op = term[0]
            if ready or op in ("var", "in", "num", "ratio", "constant"):
                yield term
            else:
                stack.append((term, True))
                # A weighted gate passes the weight to ops.fma as an exact number.
                for child in reversed(term[1:3] if op == "fma" else term[1:]):
                    stack.append((child, False))

    @cached_property
    def _instructions(self):
        assignments = [(name, tuple(self._postfix(expr))) for name, expr in self.statements]
        results = [tuple(self._postfix(self.outputs[j])) for j in range(len(self.outputs))]
        return assignments, results

    def _operations(self):
        assignments, results = self._instructions
        for _, code in assignments:
            yield from code
        for code in results:
            yield from code

    def divides(self):
        return any(node[0] == "div" for node in self._operations())

    def gates(self):
        """The number of weighted gates and multiply-adds."""
        return sum(node[0] in ("fma", "muladd") for node in self._operations())

    def run(self, ops, inputs, env=None):
        """Evaluate with the operations of ops on the given inputs, one sequence per input. The values of the
        named statements are left in env when a dictionary is passed."""
        env = {} if env is None else env

        def value(code):
            stack = []
            for term in code:
                kind = term[0]
                if kind == "var":
                    stack.append(env[term[1]])
                elif kind == "in":
                    stack.append(ops.input(inputs[term[1]][term[2]]))
                elif kind == "num":
                    stack.append(ops.number(term[1]))
                elif kind == "ratio":
                    stack.append(ops.ratio(term[1], term[2]))
                elif kind == "constant":
                    stack.append(ops.constant(term[1], term[2]))
                elif kind == "neg":
                    stack[-1] = ops.neg(stack[-1])
                elif kind == "muladd":
                    w, v = stack.pop(), stack.pop()
                    stack[-1] = ops.muladd(stack[-1], v, w)
                else:
                    v = stack.pop()
                    if kind == "fma":
                        stack[-1] = ops.fma(stack[-1], v, term[3][1])
                    else:
                        stack[-1] = getattr(ops, kind)(stack[-1], v)
            result, = stack
            return result

        assignments, results = self._instructions
        for name, code in assignments:
            env[name] = value(code)
        return [value(code) for code in results]

    def exact(self, *rows):
        """The outputs at rational inputs, one sequence of coefficients per input."""
        return tuple(self.run(_Exact, rows))

    @property
    def divisor_label(self):
        """A common denominator's name, or the selection rule if a map uses several."""
        divisors = [op[2] for op in self._operations() if op[0] == "div"]
        names = {op[1] for op in divisors if op[0] == "var"}
        if len(names) == 1 and all(op[0] == "var" for op in divisors):
            return next(iter(names))
        return "minimum over all divisors"

    def exact_and_divisors(self, *rows):
        """Evaluate once in rational arithmetic and collect each divisor with its magnitude."""
        trace = _DivisorTrace()
        try:
            values = tuple(value for value, _ in self.run(trace, rows))
        except ZeroDivisionError:
            if not trace.divisors or trace.divisors[-1][0]:
                raise
            values = None
        return values, trace.divisors

    def magnitude(self, *rows):
        """The outputs at rational inputs evaluated with absolute values: every input, constant and divisor by
        its absolute value and every subtraction as an addition, which bounds each output without
        cancellation. A divisor keeps its exact value, so a small divisor gives a large magnitude."""
        return tuple(m for _, m in self.run(_Magnitude, rows))

    def intermediates(self, *rows):
        """The exact value and the magnitude of each named statement at rational inputs, up to the first
        division by zero."""
        env = {}
        try:
            self.run(_Magnitude, rows, env)
        except ZeroDivisionError:
            pass
        return env

    def evaluate(self, *batches, dtype=None):
        """The outputs of a batch, one array of shape (n, d) per input, rounding every operation in its
        precision without fusing. The result has shape (n, output dimension)."""
        dtype = np.dtype(dtype or batches[0].dtype).type
        columns = [[np.asarray(b[:, j], dtype=dtype) for j in range(b.shape[1])] for b in batches]
        out = self.run(_Rounded(dtype, len(batches[0])), columns)
        return np.stack(out, axis=1)

    def bound(self, *batches, dtype=None):
        """For a batch of inputs exactly representable in dtype, an array of shape (n, output dimension)
        bounding the absolute error of each output coordinate under the template's rounding."""
        dtype = np.dtype(dtype or batches[0].dtype)
        if self.divides():
            raise ValueError("the error bound does not cover division")
        finfo = np.finfo(dtype)
        model = _Bound(float(finfo.eps) / 2, float(finfo.smallest_subnormal), len(batches[0]))
        columns = [[np.abs(np.asarray(b[:, j], dtype=np.float64)) for j in range(b.shape[1])] for b in batches]
        out = self.run(model, columns)
        return np.stack([model.total(v) for v in out], axis=1)


# The exact values of algebraic constants, as Fractions keyed by their float64 literal d, which a caller such as the
# stability study registers from the constants of a map.
EXACT_CONSTANTS = {}


def _exact_constant(f, d):
    return EXACT_CONSTANTS.get(d, d)


class _Exact:
    input = staticmethod(Fraction)
    number = staticmethod(lambda c: c)
    ratio = staticmethod(lambda p, q: p / q)
    constant = staticmethod(_exact_constant)
    neg = staticmethod(lambda a: -a)
    add = staticmethod(lambda a, b: a + b)
    sub = staticmethod(lambda a, b: a - b)
    mul = staticmethod(lambda a, b: a * b)
    div = staticmethod(lambda a, b: a / b)
    fma = staticmethod(lambda v, u, w: v + w * u)
    muladd = staticmethod(lambda x, y, w: x * y + w)


class _Magnitude:
    """Pairs of an exact value and its magnitude."""
    input = staticmethod(lambda c: (Fraction(c), abs(Fraction(c))))
    number = staticmethod(lambda c: (c, abs(c)))
    ratio = staticmethod(lambda p, q: (p / q, abs(p / q)))
    constant = staticmethod(lambda f, d: (_exact_constant(f, d), abs(_exact_constant(f, d))))
    neg = staticmethod(lambda a: (-a[0], a[1]))
    add = staticmethod(lambda a, b: (a[0] + b[0], a[1] + b[1]))
    sub = staticmethod(lambda a, b: (a[0] - b[0], a[1] + b[1]))
    mul = staticmethod(lambda a, b: (a[0] * b[0], a[1] * b[1]))
    div = staticmethod(lambda a, b: (a[0] / b[0], a[1] / abs(b[0])))
    fma = staticmethod(lambda v, u, w: (v[0] + w * u[0], v[1] + abs(w) * u[1]))
    muladd = staticmethod(lambda x, y, w: (x[0] * y[0] + w[0], x[1] * y[1] + w[1]))


class _DivisorTrace(_Magnitude):
    def __init__(self):
        self.divisors = []

    def div(self, numerator, denominator):
        self.divisors.append(denominator)
        return _Magnitude.div(numerator, denominator)


def round_to(value, dtype):
    """A rational number rounded to the nearest value of a NumPy floating type, ties to even."""
    finfo = np.finfo(dtype)
    value = Fraction(value)
    if value == 0:
        return dtype(0)
    sign, value = (-1 if value < 0 else 1), abs(value)
    bits = finfo.nmant + 1
    exponent = value.numerator.bit_length() - value.denominator.bit_length()
    if Fraction(2) ** exponent > value:
        exponent -= 1
    exponent = max(exponent, finfo.minexp)
    scaled = value / Fraction(2) ** (exponent - bits + 1)
    whole, rest = divmod(scaled.numerator, scaled.denominator)
    if 2 * rest > scaled.denominator or (2 * rest == scaled.denominator and whole % 2):
        whole += 1
    return dtype(sign * float(Fraction(whole) * Fraction(2) ** (exponent - bits + 1)))


class _Rounded:
    def __init__(self, dtype, n):
        self.dtype, self.n = dtype, n

    def input(self, column):
        return column

    def number(self, c):
        return np.full(self.n, round_to(c, self.dtype), dtype=self.dtype)

    def ratio(self, p, q):
        return np.full(self.n, self.dtype(p) / self.dtype(q), dtype=self.dtype)

    def constant(self, f, d):
        return self.number(f if np.finfo(self.dtype).nmant < 52 else d)

    @staticmethod
    def neg(a):
        return -a

    @staticmethod
    def add(a, b):
        return a + b

    @staticmethod
    def sub(a, b):
        return a - b

    @staticmethod
    def mul(a, b):
        return a * b

    @staticmethod
    def div(a, b):
        return a / b

    def fma(self, v, u, w):
        return v + round_to(w, self.dtype) * u

    @staticmethod
    def muladd(x, y, w):
        return x * y + w


@dataclass
class _Value:
    """An absolute value A, a rounding count r, an underflow term S and, for a constant, its value."""
    a: object
    r: int
    s: object
    constant: Fraction = None


class _Bound:
    def __init__(self, u, tiny, n):
        self.u, self.tiny, self.n = u, tiny, n

    def gamma(self, r):
        return r * self.u / (1 - r * self.u)

    def total(self, v):
        # The absolute values come from float64 arithmetic, so they get a small relative margin.
        return (self.gamma(v.r) * v.a + v.s * (1 + self.gamma(v.r))) * (1 + 2.0 ** -40)

    def input(self, column):
        return _Value(column, 0, np.zeros(self.n))

    def number(self, c):
        exact = _representable(c, self.u)
        return _Value(np.full(self.n, abs(float(c))), 0 if exact else 1, np.zeros(self.n), Fraction(c))

    def ratio(self, p, q):
        return self.number(Fraction(p) / Fraction(q))

    def constant(self, f, d):
        """An algebraic constant, irrational, so that its literal carries one rounding error."""
        return _Value(np.full(self.n, abs(float(d))), 1, np.zeros(self.n), Fraction(d))

    @staticmethod
    def neg(a):
        return a

    def _sum(self, a, b):
        return _Value(a.a + b.a, max(a.r, b.r) + 1, (a.s + b.s) * (1 + self.u))

    add = sub = _sum

    def _scale(self, c, a):
        """A product with a constant c, exact for a power of two apart from underflow below 1."""
        k = abs(float(c.constant))
        if _power_of_two(c.constant) and c.r == 0:
            return _Value(k * a.a, a.r, k * a.s + (self.tiny / 2 if k < 1 else 0))
        s = k * a.s * (1 + self.gamma(c.r)) * (1 + self.u) + self.tiny / 2
        return _Value(k * a.a, a.r + c.r + 1, s)

    def mul(self, a, b):
        if a.constant is not None:
            return self._scale(a, b)
        if b.constant is not None:
            return self._scale(b, a)
        grow_a, grow_b = a.a * (1 + self.gamma(a.r)), b.a * (1 + self.gamma(b.r))
        s = (a.s * grow_b + b.s * grow_a + a.s * b.s) * (1 + self.u) + self.tiny / 2
        return _Value(a.a * b.a, a.r + b.r + 1, s)

    def div(self, a, b):
        raise ValueError("the error bound does not cover division")

    def fma(self, v, u, w):
        """v + w u with a constant weight: a scaling that is exact for a power of two, then a sum."""
        return self._sum(v, self._scale(self.number(w), u))

    def muladd(self, x, y, w):
        """The unfused bound x y + w, which also bounds the fused gate."""
        return self._sum(self.mul(x, y), w)


def _power_of_two(c):
    c = abs(Fraction(c))
    return c != 0 and c.numerator & (c.numerator - 1) == 0 and c.denominator & (c.denominator - 1) == 0


def _representable(c, u):
    """Whether a rational constant is exact in the precision with unit roundoff u, ignoring range."""
    c = abs(Fraction(c))
    if c == 0:
        return True
    if c.denominator & (c.denominator - 1):
        return False
    odd = c.numerator
    while odd % 2 == 0:
        odd //= 2
    return odd.bit_length() <= round(-np.log2(u))
