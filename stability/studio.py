"""Independent reference and floating-point baseline for Studio at gamma=1."""

from decimal import Decimal, localcontext
from fractions import Fraction

import numpy as np


def rational(row):
    """Recover the exact binary values stored in a float32 or float64 row."""
    return tuple(Fraction.from_float(float(t)) for t in row)


def exact(a, b):
    """Expand the ordered product in (1, I, J, K, L) using rational inputs."""
    s, i, j, k, l = a
    t, p, q, r, v = b
    return (
        s*t - 2*(i*p + j*q + k*r + l*v),
        s*p + i*t + j*r - k*q - j*v + l*q - k*v + l*r,
        s*q + j*t - i*r + k*p - i*v + l*p - k*v + l*r,
        s*r + k*t + i*q - j*p - i*v + l*p - j*v + l*q,
        s*v + l*t + i*q - j*p - i*r + k*p + j*r - k*q,
    )


def direct(a, b):
    """Use the direct benchmark formula, rounding each operation in the input dtype."""
    out = a[:, :1] * b
    out[:, 1:] += a[:, 1:] * b[:, :1]
    for i in range(1, 5):
        out[:, 0] -= (2 * a[:, i]) * b[:, i]
    # Each difference contributes to two imaginary coordinates.
    for i, j, p, q, sign in (
        (1, 2, 3, 4, 1), (1, 3, 2, 4, -1), (1, 4, 2, 3, -1),
        (2, 3, 1, 4, 1), (2, 4, 1, 3, -1), (3, 4, 1, 2, -1),
    ):
        term = a[:, i] * b[:, j] - a[:, j] * b[:, i]
        out[:, p] += sign * term
        out[:, q] += sign * term
    return out


def norm2(vector):
    """Squared Euclidean norm, evaluated exactly."""
    return sum(t*t for t in vector)


def root(value):
    return float((Decimal(value.numerator) / Decimal(value.denominator)).sqrt())


def evaluate(a, b, studio, baseline, digits=85, *, guarded=None):
    """Compare the two squared errors before rounding any statistics."""
    x, y = rational(a), rational(b)
    z = exact(x, y)
    z2, scale2 = norm2(z), norm2(x)*norm2(y)
    unit_bits = np.finfo(a.dtype).nmant + 1
    errors = {}
    with localcontext() as ctx:
        ctx.prec = digits
        result = {
            "reference": [str(t) for t in z],
            "zero_product": z2 == 0,
            "reference_norm": root(z2),
            "chi": root(scale2 / z2) if z2 else None,
        }
        methods = {"studio44": studio, "direct": baseline}
        if guarded is not None:
            methods["guarded-44"] = guarded
        for name, row in methods.items():
            delta = [abs(t - ref) for t, ref in zip(rational(row), z, strict=True)]
            e2 = errors[name] = norm2(delta)
            relative = [d/abs(t) for d, t in zip(delta, z) if t]
            result[name] = {
                "output": row.tolist(),
                "absolute": root(e2),
                "relative": root(e2/z2) if z2 else None,
                "normalized": root(e2 * (1 << (2*unit_bits)) / scale2) if scale2 else None,
                "scalar": float(delta[0]),
                "maximum_coordinate": float(max(delta)),
                "max_coordinate_relative": float(max(relative)) if relative else None,
                "spurious_nonzeros": sum(d != 0 for d, t in zip(delta, z) if not t),
            }
    for method in methods:
        if method == "direct":
            continue
        key = "closer" if method == "studio44" else "guarded_closer"
        result[key] = ("tie" if errors[method] == errors["direct"]
                       else min((method, "direct"), key=errors.get))
    return result
