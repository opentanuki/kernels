"""Compare compiled kernels with exact rational values and a floating-point baseline."""

from decimal import Decimal, localcontext
from fractions import Fraction
from math import prod

import numpy as np


def rational(row):
    """Recover the exact binary values stored in a float32 or float64 row."""
    return tuple(Fraction.from_float(float(t)) for t in row)


def norm2(vector):
    """Squared Euclidean norm, evaluated exactly."""
    return sum(t*t for t in vector)


def root(value):
    return float((Decimal(value.numerator) / Decimal(value.denominator)).sqrt())


def evaluate(inputs, outputs, baseline, exact, digits=85):
    """Compare squared errors before rounding any statistics.

    The scale of a case is the product of the input norms, which bounds the
    output of a multilinear map up to a constant.
    """
    operands = [rational(x) for x in inputs]
    z = exact(*operands)
    z2, scale2 = norm2(z), prod(norm2(x) for x in operands)
    unit_bits = np.finfo(baseline.dtype).nmant + 1
    with localcontext() as ctx:
        ctx.prec = digits
        result = {
            "reference": [str(t) for t in z],
            "zero_product": z2 == 0,
            "reference_norm": root(z2),
            "chi": root(scale2 / z2) if z2 else None,
        }
        def measure(row):
            delta = [abs(t - ref) for t, ref in zip(rational(row), z, strict=True)]
            e2 = norm2(delta)
            relative = [d/abs(t) for d, t in zip(delta, z) if t]
            return e2, {
                "output": row.tolist(),
                "absolute": root(e2),
                "relative": root(e2/z2) if z2 else None,
                "normalized": root(e2 * (1 << (2*unit_bits)) / scale2) if scale2 else None,
                "scalar": float(delta[0]),
                "maximum_coordinate": float(max(delta)),
                "max_coordinate_relative": float(max(relative)) if relative else None,
                "spurious_nonzeros": sum(d != 0 for d, t in zip(delta, z) if not t),
            }

        reference_error, result["direct"] = measure(baseline)
        result["methods"], result["closer"] = {}, {}
        for method, row in outputs.items():
            error, result["methods"][method] = measure(row)
            result["closer"][method] = ("equal" if error == reference_error else
                                        "smaller" if error < reference_error else "larger")
    return result
