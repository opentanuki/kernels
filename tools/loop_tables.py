"""Validate finite loop tables, render their regular products and read back both C forms."""

from fractions import Fraction
from math import lcm
import re

import numpy as np


OPS = ("Multiplication", "LeftDivision", "RightDivision", "Squaring", "Commutator", "Associator")


def validate(table):
    n = len(table)
    if n not in (96, 240):
        raise ValueError("unsupported loop dimension")
    expected = list(range(n))
    for row in table:
        if not isinstance(row, list) or any(type(x) is not int for x in row) or sorted(row) != expected:
            raise ValueError("each row of a loop table must be a permutation")
    if any(sorted(col) != expected for col in zip(*table)):
        raise ValueError("each column of a loop table must be a permutation")


class Routed:
    def __init__(self, description):
        structure = description["structure"]
        if set(structure) != {"kind", "operation", "rows"} or structure["kind"] != "loop-table":
            raise ValueError("invalid loop reference")
        self.table, self.op = structure["rows"], structure["operation"]
        validate(self.table)
        n = len(self.table)
        if self.op not in OPS or description.get("outputs") is not None or description.get("constants"):
            raise ValueError("a loop operation must be described by a single signed table")
        arity = {"Squaring": 1, "Associator": 3}.get(self.op, 2)
        self.dimensions, self.output = (n,) * arity, n
        self.description, self.basis = description["name"], None
        self.note = "The product uses the unique column giving each output in a row of the loop table."
        if (description.get("dimensions") != {"inputs": [n] * arity, "output": n} or
                description.get("arity") != arity or len(description.get("variables", [])) != arity or
                any(len(group) != n for group in description["variables"]) or
                len({x for group in description["variables"] for x in group}) != n * arity):
            raise ValueError("loop table dimensions or variable names do not match")


    def polynomials(self):
        """Expand just the requested output of the product or associator.

        For fixed i and j, each bracketing of a triple maps just one k
        to a specified output. Computing those two indices keeps a single
        coordinate quadratic in the loop order.
        """
        from collections import Counter
        from collections.abc import Sequence
        n = self.output
        table = self.table
        columns = [[0] * n for _ in range(n)]
        for i, row in enumerate(table):
            for j, k in enumerate(row):
                columns[i][k] = j
        operation = self.op

        class Coordinates(Sequence):
            def __len__(self):
                return n

            def __getitem__(self, idx):
                if isinstance(idx, slice):
                    return [self[k] for k in range(n)[idx]]
                k = range(n)[idx]
                terms = Counter()
                for i in range(n):
                    j = columns[i][k]
                    if operation == "Associator":
                        for b in range(n):
                            left = columns[table[i][b]][k]
                            right = columns[b][j]
                            if left != right:
                                terms[((0, i), (1, b), (2, left))] += 1
                                terms[((0, i), (1, b), (2, right))] -= 1
                    elif operation == "Squaring":
                        terms[((0, min(i, j)), (0, max(i, j)))] += 1
                    else:
                        terms[((0, i), (1, j))] += 1
                        if operation == "Commutator":
                            terms[((0, j), (1, i))] -= 1
                return {m: Fraction(c) for m, c in terms.items() if c}

        return Coordinates(), [{(): Fraction(1)} for _ in range(n)]

    def evaluate(self):
        """Evaluate the factored polynomial while keeping its monomials accessible."""
        from functools import lru_cache
        if __package__:
            from .references import Poly, Rational
        else:
            from references import Poly, Rational
        polys, _ = self.polynomials()

        def product(a, b):
            values = [0] * self.output
            for i, row in enumerate(self.table):
                for j, k in enumerate(row):
                    values[k] += a[i] * b[j]
            return values

        @lru_cache(maxsize=1)
        def exact(args):
            scales = [lcm(*(Fraction(x).denominator for x in row)) for row in args]
            rows = [[int(d * Fraction(x)) for x in row] for d, row in zip(scales, args)]
            a = rows[0]
            b = a if self.op == "Squaring" else rows[1]
            v = product(a, b)
            denom = scales[0] * scales[-1]
            if self.op == "Associator":
                c = rows[2]
                v = [x - y for x, y in zip(product(v, c), product(a, product(b, c)))]
                denom *= scales[1]
            elif self.op == "Commutator":
                v = [x - y for x, y in zip(v, product(b, a))]
            return tuple(Fraction(x, denom) for x in v)

        class Coordinate(Poly):
            def __init__(self, index):
                self.index = index

            @property
            def terms(self):
                return polys[self.index]

            def evaluate(self, point):
                return exact(tuple(tuple(row) for row in point))[self.index]

        return Rational([Coordinate(k) for k in range(self.output)])


def routed(description):
    return (description.get("structure") or {}).get("kind") == "loop-table" if isinstance(
        description.get("structure"), dict) else False


def database_value(program, point):
    """Evaluate the parsed assignment list exactly, without expanding the cubic polynomials."""
    env = {v: c for names, row in zip(program.inputs, point, strict=True)
           for v, c in zip(names, row, strict=True)}
    for g in program.lines:
        if g.kind == "product":
            a, b = g.factors
            if g.coefficient != 1:
                raise ValueError("unexpected scaled product")
            env[g.name] = env[a] * env[b]
        elif g.kind == "combination":
            env[g.name] = sum(c * env[a] for c, a in g.terms)
        else:
            raise ValueError("unrecognized loop gate")
    return tuple(env[x] for x in program.outputs)
def wires(rows, op):
    """A stream of ordered gates. The terminal item gives the output names."""
    n = len(rows)
    counter = 0

    def name(prefix, index):
        nonlocal counter
        if n == 240:
            return prefix + str(index)
        counter += 1
        return f"w{counter - 1}"

    def block(left, right, prefix, destination, mode="Multiplication"):
        buckets = [[] for _ in rows]
        for i, line in enumerate(rows):
            for j, k in enumerate(line):
                l = rows[j][i]
                if (mode == "Squaring" and j < i) or (mode == "Commutator" and l == k):
                    continue
                p = name(prefix, i * n + j)
                yield p, left[i], right[j]
                if mode == "Squaring" and j != i:
                    if k == l:
                        buckets[k].append((2, p))
                    else:
                        buckets[k].append((1, p))
                        buckets[l].append((1, p))
                else:
                    buckets[k].append((1, p))
                    if mode == "Commutator":
                        buckets[l].append((-1, p))
        if mode == "Commutator":
            source = "p483" if n == 240 else "w0"
            copy = "copy" if n == 240 else name("c", 0)
            yield copy, ((1, source),)
            zero = ((1, source), (-1, copy))
            if n == 240:
                yield "zero", zero
                zero = ((1, "zero"),)
        outputs = []
        for k, terms in enumerate(buckets):
            o = name(destination, k)
            outputs.append(o)
            yield o, tuple(terms) if terms else zero
        return outputs

    a, b, c = ([f"{p}{i}" for i in range(n)] for p in "abc")
    if op == "Associator":
        d = yield from block(a, b, "p", "d")
        if n == 240:
            e = yield from block(b, c, "q", "e")
            f = yield from block(d, c, "r", "f")
        else:
            f = yield from block(d, c, "r", "f")
            e = yield from block(b, c, "q", "e")
        g = yield from block(a, e, "s", "g")
        outputs = []
        for k in range(n):
            item = name("o", k)
            outputs.append(item)
            yield item, ((1, f[k]), (-1, g[k]))
    else:
        outputs = yield from block(a, a if op == "Squaring" else b, "p", "o", op)
    return outputs


def matches(program, rows, op, args):
    n = len(rows)
    if program.inputs != [[f"{a}{j}" for j in range(n)] for a in args]:
        return False
    stream = wires(rows, op)
    for line in program.lines:
        gate = next(stream, None)
        if gate is None or line.name != gate[0]:
            return False
        if len(gate) == 3:
            if line.factors != gate[1:] or line.coefficient != 1:
                return False
        elif line.kind != "combination" or line.terms != gate[1]:
            return False
    try:
        next(stream)
    except StopIteration as end:
        return program.outputs == end.value
    return False


def array(name, table):
    n = len(table)
    return [f"    static const unsigned char {name}[{n}][{n}] = {{",
            *("        {" + ", ".join(map(str, row)) + "}," for row in table), "    };"]


def render(table, op):
    """Stream products in circuit order. Each accumulator starts with its first signed term."""
    n = len(table)
    result = array("route", table)

    def block(left, right, dest, kind="Multiplication"):
        result.extend(["    {", f"        unsigned char seen[{n}] = {{0}};"])
        if kind == "Commutator":
            result.append("        V first = OT_SPLAT(0);")
        start = "i" if kind == "Squaring" else "0"
        result.extend([f"        for (size_t i = 0; i < {n}; ++i) {{",
                       f"            for (size_t j = {start}; j < {n}; ++j) {{",
                       "                size_t k = route[i][j];"])
        if kind in ("Commutator", "Squaring"):
            result.append("                size_t h = route[j][i];")
        if kind == "Commutator":
            result.append("                if (h == k) continue;")
        result.append(f"                V p = {left}[i] * {right}[j];")
        if kind == "Squaring":
            result.extend(["                if (i != j && h == k) {",
                           f"                    {dest}[k] = seen[k] ? OT_FMA({dest}[k], p, 2) : OT_SPLAT(2) * p;",
                           "                } else {",
                           f"                    {dest}[k] = seen[k] ? {dest}[k] + p : p;",
                           "                    if (h != k) {",
                           f"                        {dest}[h] = seen[h] ? {dest}[h] + p : p;",
                           "                        seen[h] = 1;", "                    }", "                }"])
        else:
            result.append(f"                {dest}[k] = seen[k] ? {dest}[k] + p : p;")
        if kind == "Commutator":
            a, b = (2, 3) if n == 240 else (1, 28)
            if table[a][b] == table[b][a]:
                raise ValueError("the zero wire is absent")
            result.extend([f"                if (i == {a} && j == {b}) first = p;",
                           f"                {dest}[h] = seen[h] ? {dest}[h] - p : -p;",
                           "                seen[h] = 1;"])
        result.extend(["                seen[k] = 1;", "            }", "        }"])
        if kind == "Commutator":
            result.extend(["        V copy = first;",
                           f"        for (size_t k = 0; k < {n}; ++k)",
                           f"            if (!seen[k]) {dest}[k] = first - copy;"])
        result.append("    }")

    if op == "Associator":
        result.append(f"    V d[{n}], e[{n}], f[{n}], g[{n}];")
        block("x", "y", "d")
        pieces = [("y", "z", "e"), ("d", "z", "f")]
        for args in pieces if n == 240 else reversed(pieces):
            block(*args)
        block("x", "e", "g")
        result.append(f"    for (size_t k = 0; k < {n}; ++k) out[k] = f[k] - g[k];")
    else:
        block("x", "x" if op == "Squaring" else "y", "out", op)
    return "\n".join(result) + "\n"


def reference(table, op):
    """Use dot products from the catalogue operation, independently of circuit optimizations."""
    n = len(table)
    inverse = [[row.index(k) for k in range(n)] for row in table]
    result = array("column", inverse)

    def product(a, b, out):
        result.extend([f"    for (size_t k = 0; k < {n}; ++k) {{",
                       "        V s = OT_SPLAT(0);", f"        for (size_t i = 0; i < {n}; ++i)",
                       f"            s += {a}[i] * {b}[column[i][k]];", f"        {out}[k] = s;", "    }"])

    if op == "Associator":
        result.append(f"    V a[{n}], b[{n}], c[{n}], d[{n}];")
        product("x", "y", "a")
        product("y", "z", "b")
        product("a", "z", "c")
        product("x", "b", "d")
        result.append(f"    for (size_t i = 0; i < {n}; ++i) out[i] = c[i] - d[i];")
    elif op == "Commutator":
        result.append(f"    V a[{n}], b[{n}];")
        product("x", "y", "a")
        product("y", "x", "b")
        result.append(f"    for (size_t i = 0; i < {n}; ++i) out[i] = a[i] - b[i];")
    else:
        product("x", "x" if op == "Squaring" else "y", "out")
    return "\n".join(result) + "\n"


def parse(text, inputs, output, dimension, body_class):
    """Accept an indexed body only after a complete comparison to its canonical source."""
    match = re.match(r"\s*static const unsigned char (route|column)\[(96|240)\]\[\2\] = \{\n(.*?)\n    \};",
                     text, re.S)
    if match is None:
        raise ValueError("invalid loop index declaration")
    n = int(match[2])
    rows = [list(map(int, row.split(","))) for row in re.findall(r"\{([0-9, ]+)\}", match[3])]
    validate(rows)
    if len(rows) != n or dimension not in (None, n) or list(inputs) != list("xyz"[:len(inputs)]) or output != "out":
        raise ValueError("invalid loop body dimensions")
    is_ref = match[1] == "column"
    if is_ref:
        rows = [[row.index(k) for k in range(n)] for row in rows]
    arity = len(inputs)
    ops = {1: ("Squaring",), 2: ("Multiplication", "Commutator"), 3: ("Associator",)}
    for op in ops.get(arity, ()):
        if text.strip() == (reference if is_ref else render)(rows, op).strip():
            return make_body(body_class, rows, op, is_ref)
    raise ValueError("indexed program differs from the canonical loop body")


def make_body(body_class, table, operation, is_ref):
    n = len(table)
    col = np.array([[row.index(k) for k in range(n)] for row in table], dtype=np.intp)

    class LoopBody(body_class):
        """The same operations as a parsed straight-line body, in the order of the loops."""

        def divides(self):
            return False

        def gates(self):
            if is_ref or operation != "Squaring":
                return 0
            seen = set()
            count = 0
            for i, row in enumerate(table):
                for j in range(i, n):
                    k, h = row[j], table[j][i]
                    count += int(i != j and h == k and k in seen)
                    seen.update((k, h))
            return count

        def run(self, ops, inputs, env=None):
            args = [[ops.input(t) for t in row] for row in inputs]

            def product(a, b, kind="Multiplication"):
                if is_ref:
                    out = [ops.number(0) for _ in range(n)]
                    for i, row in enumerate(col):
                        for k, j in enumerate(row):
                            out[k] = ops.add(out[k], ops.mul(a[i], b[j]))
                    return out
                out = [None] * n
                first = None
                for i, row in enumerate(table):
                    for j in range(i if kind == "Squaring" else 0, n):
                        k, h = row[j], table[j][i]
                        if kind == "Commutator" and k == h:
                            continue
                        p = ops.mul(a[i], b[j])
                        if kind == "Squaring" and i != j and k == h:
                            out[k] = ops.mul(ops.number(2), p) if out[k] is None else ops.fma(out[k], p, 2)
                        else:
                            out[k] = p if out[k] is None else ops.add(out[k], p)
                        if kind == "Squaring" and h != k:
                            out[h] = p if out[h] is None else ops.add(out[h], p)
                        if kind == "Commutator":
                            if (i, j) == ((2, 3) if n == 240 else (1, 28)):
                                first = p
                            out[h] = ops.neg(p) if out[h] is None else ops.sub(out[h], p)
                if kind == "Commutator":
                    return [v if v is not None else ops.sub(first, first) for v in out]
                return out

            if operation == "Associator":
                a, b, c = args
                left, right = product(product(a, b), c), product(a, product(b, c))
                return [ops.sub(p, q) for p, q in zip(left, right)]
            a, b = (args[0], args[0]) if operation == "Squaring" else args
            if is_ref and operation == "Commutator":
                return [ops.sub(p, q) for p, q in zip(product(a, b), product(b, a))]
            return product(a, b, operation)

        def _integer_form(self, rows, magnitude):
            """Clear a common denominator in each argument and use exact integer dot products."""
            if magnitude and not is_ref and operation == "Commutator":
                # This case omits symmetric products and includes a separate zero wire.
                return super().magnitude(*rows)
            numerators, denominators = [], []
            for row in rows:
                data = [Fraction(x) for x in row]
                d = lcm(*(x.denominator for x in data))
                v = np.array([x.numerator * (d // x.denominator) for x in data], dtype=object)
                numerators.append(abs(v) if magnitude else v)
                denominators.append(d)

            def product(a, b):
                return np.sum(a[:, None] * b[col], axis=0, dtype=object)

            x = numerators[0]
            y = x if operation == "Squaring" else numerators[1]
            denom = denominators[0] * denominators[-1]
            u = product(x, y)
            if operation == "Associator":
                z = numerators[2]
                u, v = product(u, z), product(x, product(y, z))
                u = u + v if magnitude else u - v
                denom *= denominators[1]
            if operation == "Commutator":
                v = product(y, x)
                u = u + v if magnitude else u - v
            return tuple(Fraction(x, denom) for x in u)

        def exact(self, *rows):
            if is_ref:
                return self._integer_form(rows, False)
            return super().exact(*rows)

        def magnitude(self, *rows):
            if is_ref:
                return self._integer_form(rows, True)
            return super().magnitude(*rows)

        def evaluate(self, *batches, dtype=None):
            if not is_ref:
                return super().evaluate(*batches, dtype=dtype)
            arrays = [np.asarray(b, dtype=dtype or batches[0].dtype) for b in batches]

            def product(a, b):
                out = np.zeros_like(a)
                for i, row in enumerate(col):
                    out += a[:, i:i+1] * b[:, row]
                return out

            x = arrays[0]
            y = x if operation == "Squaring" else arrays[1]
            u = product(x, y)
            if operation == "Associator":
                z = arrays[2]
                return product(u, z) - product(x, product(y, z))
            return u - product(y, x) if operation == "Commutator" else u

    obj = LoopBody([], {})
    obj.routing = (table, operation, is_ref)
    return obj
