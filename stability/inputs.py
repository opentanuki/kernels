"""Deterministic real operand families for the five-dimensional product."""

from math import fsum, sqrt

import numpy as np


FAMILIES = (
    "gaussian", "uniform", "random-sign", "sparse", "scalar-only", "imaginary-only",
    "square", "near-opposite", "wide-exponents", "scalar-cancellation",
    "exact-cancellation", "zero-divisor", "near-zero-divisor",
)


def unit(rows):
    # Avoid depending on the reduction order of a particular BLAS.
    for row in rows:
        row /= sqrt(fsum(float(t)**2 for t in row))


def corpus(dtype, samples, seed):
    """Yield batches in coefficient order. Each family has an independent stream."""
    eye = np.eye(5, dtype=dtype)
    yield "basis", np.repeat(eye, 5, axis=0), np.tile(eye, (5, 1))
    yield "zero-input", np.stack([eye[0]*0, eye[1]]), np.stack([eye[2], eye[0]*0])
    bits = np.finfo(dtype).nmant + 1
    for index, name in enumerate(FAMILIES):
        rng = np.random.Generator(np.random.PCG64([seed, index]))
        a, b = rng.uniform(-1, 1, (2, samples, 5))
        if name in ("gaussian", "uniform"):
            if name == "gaussian":
                a, b = rng.standard_normal((2, samples, 5))
            unit(a)
            unit(b)
        elif name == "random-sign":
            a, b = np.sign(a), np.sign(b)
        elif name == "sparse":
            for matrix in (a, b):
                for row in matrix:
                    row[rng.choice(5, 3, replace=False)] = 0
        elif name == "scalar-only":
            a[:, 1:] = 0
        elif name == "imaginary-only":
            a[:, 0] = b[:, 0] = 0
        elif name == "square":
            b = a.copy()
        elif name == "near-opposite":
            b = -a + np.ldexp(b, 5 - bits)
        elif name == "wide-exponents":
            a *= np.exp2(rng.integers(-24, 25, size=a.shape))
            b *= np.exp2(rng.integers(-24, 25, size=b.shape))
        elif name == "scalar-cancellation":
            a[:, 0] = 1
            for x, y in zip(a, b):
                y[0] = 2 * fsum(x[i] * y[i] for i in range(1, 5))
        elif name == "exact-cancellation":
            # a0*b0 and 2*a1*b1 are identical. Other scalar terms vanish.
            a[:, 0] = 2*a[:, 1]
            b[:, 0] = b[:, 1]
            a[:, 2:] = 0
        elif name in ("zero-divisor", "near-zero-divisor"):
            # (K - L)(1 + I) = 0. Perturb the J coefficient of the right factor.
            a = a[:, :1] * (eye[3] - eye[4])
            b = b[:, :1] * (eye[0] + eye[1])
            if name == "near-zero-divisor":
                b[:, 2] = np.ldexp(b[:, 0], 2 - bits)
        else:
            raise ValueError(name)
        yield name, a.astype(dtype), b.astype(dtype)
