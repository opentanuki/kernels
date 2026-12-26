"""Inputs accepted by a dividing implementation, read from the thresholds of its manifest.

A manifest may bound four quantities of an input x in each coefficient type,
each by the base-2 logarithms of its least and greatest accepted values: the
value of its single nonvanishing polynomial (divisor), its Euclidean norm
(norm), its condition number |x|^2 / sqrt(P) (condition), where P is the
product of its nonvanishing polynomials, and the ratio |q| / |p| of the norms
of its second half q and its first half p (dual), which are the dual and the
real part of a dual number. A null least value of the ratio accepts every
ratio down to zero. accepts decides exactly, in rational arithmetic, whether an
input satisfies every bound, and samples draws inputs of a coefficient type
that do, including inputs close to a zero norm when the condition number is
bounded and inputs with large dual parts when the ratio is bounded.
"""

from fractions import Fraction
import re

import numpy as np

TOKEN = re.compile(r"\s*(?:(\d+)|([A-Za-z_]+)(\d+)|(.))")


def polynomial(text):
    """The function that evaluates a polynomial in the coordinate names of one input, written with
    integers, names such as x0, the operators +, -, * and ^ and parentheses, at a row of rationals."""
    tokens = []
    for number, _, index, symbol in TOKEN.findall(text):
        if symbol and symbol not in "+-*^()":
            raise ValueError(f"unexpected {symbol!r} in {text!r}")
        tokens.append(("number", int(number)) if number else ("name", int(index)) if index else (symbol, None))

    def parse(row):
        position = 0

        def peek():
            return tokens[position][0] if position < len(tokens) else None

        def take():
            nonlocal position
            position += 1
            return tokens[position - 1]

        def total():
            value = term()
            while peek() in ("+", "-"):
                value = value + term() if take()[0] == "+" else value - term()
            return value

        def term():
            value = power()
            while peek() == "*":
                take()
                value *= power()
            return value

        def power():
            value = unary()
            if peek() == "^":
                take()
                kind, exponent = take()
                if kind != "number":
                    raise ValueError(f"expected an integer exponent in {text!r}")
                value **= exponent
            return value

        def unary():
            if peek() == "-":
                take()
                return -unary()
            kind, value = take()
            if kind == "number":
                return Fraction(value)
            if kind == "name":
                return Fraction(row[value])
            if kind == "(":
                inner = total()
                if take()[0] != ")":
                    raise ValueError(f"unbalanced parentheses in {text!r}")
                return inner
            raise ValueError(f"unexpected {kind!r} in {text!r}")

        value = total()
        if position != len(tokens):
            raise ValueError(f"trailing input in {text!r}")
        return value

    return parse


def bounds(record, dtype):
    """The bounds of a manifest for a coefficient type, such as {"norm": [-28, 30]}, or None."""
    return (record.get("thresholds") or {}).get(np.dtype(dtype).name)


def accepts(record, dtype, row):
    """Whether an input row, exactly as stored, satisfies every bound of the manifest for dtype."""
    limits = bounds(record, dtype)
    if not limits:
        return True
    x = [Fraction(float(t)) for t in row]
    squared = sum(t * t for t in x)
    factors = [polynomial(p)(x) for p in record["nonvanishing"]["polynomials"]]
    for quantity, (low, high) in limits.items():
        if quantity == "norm":
            # 2^low <= |x| <= 2^high, compared through squares
            inside = Fraction(4) ** low <= squared <= Fraction(4) ** high
        elif quantity == "divisor":
            inside = Fraction(2) ** low <= abs(factors[0]) <= Fraction(2) ** high
        elif quantity == "dual":
            # 2^low |p| <= |q| <= 2^high |p| for the halves p and q of x, compared through squares
            real = sum(t * t for t in x[: len(x) // 2])
            dual = squared - real
            inside = (real > 0 and dual <= Fraction(4) ** high * real
                      and (low is None or Fraction(4) ** low * real <= dual))
        else:
            # 2^low <= |x|^2 / sqrt(P) <= 2^high, compared through squares
            product = abs(np.prod(factors))
            inside = product > 0 and Fraction(4) ** low * product <= squared ** 2 <= Fraction(4) ** high * product
        if not inside:
            return False
    return True


def zero_norm(map_slug, rng, n):
    """Random unit inputs at which the norm of the map's algebra vanishes, or None when it vanishes only
    at zero."""
    if map_slug == "bicomplex-inverse":
        # z1 = ±i1 z2 gives z1^2 + z2^2 = 0
        c, d = rng.standard_normal((2, n))
        sign = rng.choice([-1, 1], n)
        rows = np.stack([-sign * d, sign * c, c, d], axis=1)
    elif map_slug == "biquaternion-inverse":
        # q = a + h b with |a| = |b| and a orthogonal to b
        a, b = rng.standard_normal((2, n, 4))
        a /= np.linalg.norm(a, axis=1, keepdims=True)
        b -= np.sum(a * b, axis=1, keepdims=True) * a
        b /= np.linalg.norm(b, axis=1, keepdims=True)
        rows = np.concatenate([a, b], axis=1)
    elif map_slug == "dual-quaternion-inverse":
        # a zero real part p gives the norm p conj(p) = 0
        rows = np.concatenate([np.zeros((n, 4)), rng.standard_normal((n, 4))], axis=1)
    else:
        return None
    return rows / np.linalg.norm(rows, axis=1, keepdims=True)


def samples(map_slug, record, dimension, dtype, n, rng):
    """Up to n inputs of type dtype that satisfy the bounds of the manifest, with Euclidean norms spread
    over the accepted range. When the condition number is bounded, condition numbers spread up to its
    bound, and when the dual ratio is bounded, dual ratios do. The result is empty when the manifest
    has no bounds for dtype."""
    limits = bounds(record, dtype)
    if not limits:
        return np.zeros((0, dimension), dtype=dtype)
    rows = rng.standard_normal((n, dimension))
    rows /= np.linalg.norm(rows, axis=1, keepdims=True)
    if "condition" in limits:
        singular = zero_norm(map_slug, rng, n // 2)
        if singular is not None:
            # a unit input at distance 2^-k from a zero of the norm has a condition number near 2^k
            k = rng.uniform(0, limits["condition"][1], (len(singular), 1))
            offset = rng.standard_normal(singular.shape)
            offset /= np.linalg.norm(offset, axis=1, keepdims=True)
            moved = singular + np.exp2(-k) * offset
            rows[: len(moved)] = moved / np.linalg.norm(moved, axis=1, keepdims=True)
    if "dual" in limits:
        # half the inputs get a unit real part and a dual part of norm 2^k, with k spread up to the bound
        low, high = limits["dual"]
        half, m = dimension // 2, n // 2
        k = rng.uniform(min(high, 0) - 8 if low is None else low, high, (m, 1))
        rows[:m, :half] /= np.linalg.norm(rows[:m, :half], axis=1, keepdims=True)
        rows[:m, half:] *= np.exp2(k) / np.linalg.norm(rows[:m, half:], axis=1, keepdims=True)
    if "norm" in limits:
        low, high = limits["norm"]
    else:
        # the divisor bounds a quadratic form, so half its exponent bounds the norm of a typical input
        low, high = (e / 2 for e in limits["divisor"])
    scale = np.exp2(rng.uniform(low + 1, high - 1, (n, 1)))
    rows = (rows * scale).astype(dtype)
    keep = [i for i in range(n) if np.isfinite(rows[i]).all() and accepts(record, dtype, rows[i])]
    return rows[keep]
