"""Reference definitions for inverse maps with triangular left multiplication."""


def triangular(description):
    data = description.get("structure")
    return isinstance(data, dict) and data.get("kind") == "triangular-inverse"


class TriangularInverse:
    """Solve x y = 1 in ascending order of the dependencies among the coordinates of y."""

    def __init__(self, description):
        data = description["structure"]
        if not triangular(description) or set(data) != {"kind", "rows"}:
            raise ValueError("invalid triangular inverse description")
        rows = data["rows"]
        n = len(rows)
        if (not n or description.get("kind") != "rational" or description.get("arity") != 1
                or description.get("dimensions") != {"inputs": [n], "output": n}
                or len(description["variables"]) != 1 or len(description["variables"][0]) != n
                or len(set(description["variables"][0])) != n or description.get("constants")
                or description.get("outputs") is not None):
            raise ValueError("the inverse must have a single square multiplication table")
        self.dimensions = (n,)
        self.output = n
        self.description = description["name"]
        self.basis = None
        self.note = "Left multiplication is triangular, with the scalar coordinate on its diagonal."
        self.rows = []
        self.order = []
        for k, terms in enumerate(rows):
            if not all(isinstance(t, list) and len(t) == 3 and all(type(v) is int for v in t)
                       and 0 <= t[0] < n and 0 <= t[1] < n and 0 < abs(t[2]) < 2**24 for t in terms):
                raise ValueError("invalid signed product entry")
            row = {(i, j): c for i, j, c in terms}
            if len(row) != len(terms):
                raise ValueError("the same term occurs twice in a row")
            if ({j: c for (i, j), c in row.items() if not i} != {k: 1}
                    or {i: c for (i, j), c in row.items() if not j} != {k: 1}):
                raise ValueError("the first basis element must be a two-sided unit")
            del row[0, k]
            self.rows.append(row)
        if self.rows[0]:
            raise ValueError("the first coordinate must be multiplicative")
        done = {0}
        while len(done) < n:
            ready = [k for k in range(n) if k not in done and all(j in done for i, j in self.rows[k])]
            if not ready:
                raise ValueError("the dependencies of left multiplication contain a cycle")
            self.order.extend(ready)
            done.update(ready)

    def polynomials(self):
        """Clear the scalar denominator separately in each coordinate."""
        from fractions import Fraction
        nums, dens = [], []
        for terms in expand(self):
            degree = max((len(m) for m, _ in terms), default=0)
            nums.append({((0, 0),) * (degree - len(m)) + tuple((0, i) for i in m): Fraction(c)
                         for m, c in terms})
            dens.append({((0, 0),) * (degree + 1): Fraction(1)})
        return nums, dens

    def evaluate(self):
        if __package__:
            from .references import Poly, Rational
        else:
            from references import Poly, Rational
        nums, dens = self.polynomials()
        return Rational([Poly(p) for p in nums], [("divisor", Poly.variable(0, 0))],
                        [{"divisor": len(next(iter(d)))} for d in dens])

    def render(self, arrays, output):
        if self.output == 72:
            return expanded_reference(expand(self), arrays, output)
        x, = arrays
        lines = ["/* Inverse by triangular substitution in the signed multiplication table.",
                 " * Each diagonal entry is the scalar coordinate of the input. */",
                 f"    const V y0 = 1 / {x}[0];"]
        for k in self.order:
            terms = []
            for (i, j), c in sorted(self.rows[k].items()):
                product = f"{x}[{i}]*y{j}"
                if abs(c) != 1:
                    product = f"{abs(c)}*({product})"
                sign = (" - " if c > 0 else " + ") if terms else ("-" if c > 0 else "")
                terms.append(sign + product)
            lines.append(f"    const V y{k} = ({''.join(terms)}) / {x}[0];")
        lines.extend(f"    {output}[{k}] = y{k};" for k in range(self.output))
        return "\n".join(lines) + "\n"


def expand(spec):
    """Expand y[k] as 1/x[0] times a polynomial in the ratios x[i]/x[0].

    Lower-degree coordinates determine the next coordinate. Cancel equal
    monomials before floating-point evaluation so that identities of the
    multiplication table cannot leave spurious high powers in the result.
    """
    from collections import Counter
    polys = {0: {(): 1}}
    operations = 0
    for k in spec.order:
        p = Counter()
        for (i, j), c in spec.rows[k].items():
            operations += len(polys[j])
            if operations > 2_000_000:
                raise ValueError("the triangular expansion is too large")
            for m, b in polys[j].items():
                p[tuple(sorted((*m, i)))] -= c * b
        polys[k] = {m: c for m, c in p.items() if c}
    return [sorted(polys[i].items()) for i in range(spec.output)]


def expanded_reference(rows, arrays, output):
    """The last column indices of a short monomial are zero, and x[0]/x[0] is one."""
    if len(rows) != 72 or len(arrays) != 1 or any(not row for row in rows):
        raise ValueError("invalid inverse expansion")
    x, = arrays
    terms = []
    for k, row in enumerate(rows):
        for m, c in row:
            if not 0 < abs(c) < 32768 or len(m) > 6 or any(not 0 < i < 72 for i in m):
                raise ValueError("invalid term of inverse expansion")
            values = (k, c, *m, *((0,) * (6 - len(m))))
            terms.append("        {" + ", ".join(map(str, values)) + "}")
    lines = ["/* Each row gives an output index, an integer coefficient, and",
             " * six input indices for the product of the coordinate ratios. */",
             f"    static const short inverse_terms[{len(terms)}][8] = {{",
             ",\n".join(terms), "    };",
             f"    const V divisor = {x}[0];", "    const V reciprocal = (1 / divisor) / 65536;",
             "    const V block = OT_SPLAT(4294967296.0);",
             "    V ratios[72];", "    unsigned shifts[72];",
             "    for (unsigned i = 0; i < 72; ++i) {",
             f"        ratios[i] = {x}[i] / divisor;",
             "        shifts[i] = 0;", f"        {output}[i] = OT_SPLAT(0);", "    }",
             f"    for (unsigned i = 0; i < {len(terms)}; ++i) {{",
             "        const short *row = inverse_terms[i];",
             "        V p = reciprocal;",
             "        unsigned shift = 0;",
             "        /* Keep products in blocks of 32 exponent bits and align",
             "         * each term with the partial sum before adding it. */",
             "        for (unsigned j = 2; j < 8; ++j) {",
             "            for (unsigned t = 0; t < 32 && (p >= block || p <= -block); ++t) {",
             "                p /= block;",
             "                ++shift;",
             "            }",
             "            p *= ratios[row[j]];",
             "        }",
             "        const unsigned k = row[0];",
             "        while (shifts[k] < shift) {",
             f"            {output}[k] /= block;",
             "            ++shifts[k];",
             "        }",
             "        p *= row[1];",
             "        for (; shift < shifts[k]; ++shift) p /= block;",
             f"        {output}[k] += p;", "    }",
             "    for (unsigned i = 0; i < 72; ++i) {",
             f"        {output}[i] *= 65536;",
             f"        for (unsigned j = 0; j < shifts[i]; ++j) {output}[i] *= block;",
             "    }"]
    return "\n".join(lines) + "\n"


def parse(text, inputs, output, dimension, body_class):
    """Check the complete indexed definition before interpreting the terms."""
    import re
    from fractions import Fraction
    import math

    if list(inputs) != ["x"] or output != "out" or dimension not in (None, 72):
        raise ValueError("unexpected inverse dimensions")
    rows = [[] for _ in range(72)]
    for line in re.findall(r"\{([0-9, -]+)\}", text):
        k, c, *indices = map(int, line.split(","))
        if not 0 <= k < 72:
            raise ValueError("unknown output index")
        rows[k].append((tuple(i for i in indices if i != 0), c))
    if any(row != sorted(row) or len(row) != len(dict(row)) for row in rows):
        raise ValueError("unsorted or duplicate inverse terms")
    canonical = expanded_reference(rows, inputs, output)
    plain = lambda s: re.sub(r"/\*.*?\*/|//[^\n]*", " ", s, flags=re.S).strip()
    if plain(text) != plain(canonical):
        raise ValueError("the expanded inverse does not match the declared product table")

    class Expanded(body_class):
        def divides(self):
            return True

        def fractions(self, x, absolute):
            # All monomials in the padded table have denominator x[0]^7
            # after clearing the common denominator of the input row.
            x = tuple(map(Fraction, x))
            if not x[0]:
                raise ZeroDivisionError("the scalar component is zero")
            scale = math.lcm(*(v.denominator for v in x))
            values = [v.numerator * (scale // v.denominator) for v in x]
            if absolute:
                values = list(map(abs, values))
            denom = values[0] ** 7
            powers = [values[0] ** (6 - n) for n in range(7)]
            answer = []
            for row in rows:
                total = 0
                for m, c in row:
                    term = abs(c) if absolute else c
                    for i in m:
                        term *= values[i]
                    total += term * powers[len(m)]
                answer.append(Fraction(total * scale, denom))
            return tuple(answer)

        def exact(self, x):
            return self.fractions(x, False)

        divisor_label = "divisor"

        def exact_and_divisors(self, x):
            divisor = Fraction(x[0])
            return (self.exact(x) if divisor else None), [(divisor, abs(divisor))]

        def magnitude(self, x):
            return self.fractions(x, True)

        def intermediates(self, x):
            return {"divisor": (Fraction(x[0]), abs(Fraction(x[0])))}

        def evaluate(self, x, dtype=None):
            import numpy as np
            x = np.asarray(x, dtype=dtype)
            result = np.empty_like(x)
            for k, row in enumerate(rows):
                indices = np.array([(*m, *((0,) * (6 - len(m)))) for m, _ in row])
                coeffs = np.array([c for _, c in row], dtype=x.dtype)
                for start in range(0, len(x), 32):
                    batch = x[start:start + 32]
                    ratios = batch / batch[:, :1]
                    values = np.repeat(np.ldexp(1 / batch[:, :1], -16), len(row), axis=1)
                    shifts = np.zeros(values.shape, dtype=np.int32)
                    for j in range(6):
                        blocks = np.clip((np.frexp(values)[1] - 1) // 32, 0, 32)
                        np.ldexp(values, -32 * blocks, out=values)
                        shifts += blocks
                        values *= ratios[:, indices[:, j]]
                    values *= coeffs
                    # Align each coordinate before summation. Scaling by powers
                    # of two preserves the significand in the normal range.
                    common = shifts.max(axis=1)
                    np.ldexp(values, 32 * (shifts - common[:, None]), out=values)
                    totals = np.add.accumulate(values, axis=1)[:, -1]
                    result[start:start + len(batch), k] = np.ldexp(totals, 16 + 32 * common)
            return result

    return Expanded([("divisor", ("in", 0, 0))], dict(enumerate(rows)))

