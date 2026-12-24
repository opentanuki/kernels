"""Input families and independent products for the integral Studio basis at gamma=1."""

from ..inputs import corpus

__all__ = ["corpus", "direct", "exact"]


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
