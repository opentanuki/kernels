"""Coordinate formulas of the maps, from which the reference definition of each map directory is written.

Each formula expands the map's definition into polynomials in the input
coordinates with exact rational coefficients, using the multiplication rule of
its algebra as the catalogue defines it. A map that divides gives polynomial
numerators over one denominator, which is a product of named polynomials. No
formula is derived from a circuit, so the definitions serve as independent
references for every implementation of a map.

FORMULAS holds the formulas written here by hand. MAPS adds every map with a
structure description in references/ that floating-point kernels can
evaluate, read through tools/structures.py, under its map directory's name.
A hand-written formula takes precedence over a description of the same map.
The directory unit-<map> names the map on the unit sphere of its single
input. Without a formula of its own, it takes the description of <map>, or
else the formula of <map>, which holds for every input and so on the sphere.
"""

from collections import defaultdict
from collections.abc import Mapping
from dataclasses import dataclass, field
from fractions import Fraction
from pathlib import Path
import textwrap

try:
    from . import structures
except ImportError:
    import structures


class Poly:
    """A polynomial in the input coordinates, mapping each monomial, a sorted tuple of pairs (input, coordinate),
    to a nonzero coefficient: a rational number, or an irrational structures.Algebraic."""

    __slots__ = ("terms",)

    def __init__(self, terms=None):
        self.terms = {m: c if isinstance(c, structures.Algebraic) else Fraction(c)
                      for m, c in (terms or {}).items() if c}

    @classmethod
    def variable(cls, k, j):
        return cls({((k, j),): 1})

    @classmethod
    def constant(cls, c):
        return cls({(): c})

    def __add__(self, other):
        out = defaultdict(Fraction, self.terms)
        for m, c in _poly(other).terms.items():
            out[m] += c
        return Poly(out)

    __radd__ = __add__

    def __neg__(self):
        return Poly({m: -c for m, c in self.terms.items()})

    def __sub__(self, other):
        return self + -_poly(other)

    def __rsub__(self, other):
        return _poly(other) - self

    def __mul__(self, other):
        other = _poly(other)
        out = defaultdict(Fraction)
        for m1, a in self.terms.items():
            for m2, b in other.terms.items():
                out[tuple(sorted(m1 + m2))] += a * b
        return Poly(out)

    __rmul__ = __mul__

    def __eq__(self, other):
        return self.terms == _poly(other).terms

    def __bool__(self):
        return bool(self.terms)

    def degree(self):
        return max((len(m) for m in self.terms), default=-1)

    def evaluate(self, point):
        """The value at a point given as one sequence of coordinates per input, with every algebraic constant
        within 2^-200 of its value."""
        total = Fraction(0)
        for m, c in self.terms.items():
            c = c.value if isinstance(c, structures.Algebraic) else c
            for k, j in m:
                c *= point[k][j]
            total += c
        return total


def _poly(x):
    return x if isinstance(x, Poly) else Poly.constant(x)


def inputs(*dimensions):
    return [[Poly.variable(k, j) for j in range(d)] for k, d in enumerate(dimensions)]


# Multiplication rules of the algebras, on coordinate lists in the catalogue's basis order.

def complex_mul(a, b):
    return [a[0] * b[0] - a[1] * b[1], a[0] * b[1] + a[1] * b[0]]


def complex_conj(a):
    return [a[0], -a[1]]


def quaternion_mul(a, b):
    """Hamilton's product in the basis 1, i, j, k, with ij = k, jk = i and ki = j."""
    return [a[0] * b[0] - a[1] * b[1] - a[2] * b[2] - a[3] * b[3],
            a[0] * b[1] + a[1] * b[0] + a[2] * b[3] - a[3] * b[2],
            a[0] * b[2] - a[1] * b[3] + a[2] * b[0] + a[3] * b[1],
            a[0] * b[3] + a[1] * b[2] - a[2] * b[1] + a[3] * b[0]]


def quaternion_conj(a):
    return [a[0], -a[1], -a[2], -a[3]]


def cayley_dickson_mul(a, b):
    """The doubling rule (a, b)(c, d) = (ac - conj(d) b, da + b conj(c)), with the first half of the
    coordinates in the first entry of the pair, starting from the trivial conjugation of the base ring."""
    n = len(a)
    if n == 1:
        return [a[0] * b[0]]
    h = n // 2
    p, q, r, s = a[:h], a[h:], b[:h], b[h:]
    first = [x - y for x, y in zip(cayley_dickson_mul(p, r), cayley_dickson_mul(cayley_dickson_conj(s), q))]
    second = [x + y for x, y in zip(cayley_dickson_mul(s, p), cayley_dickson_mul(q, cayley_dickson_conj(r)))]
    return first + second


def cayley_dickson_conj(a):
    if len(a) == 1:
        return list(a)
    h = len(a) // 2
    return cayley_dickson_conj(a[:h]) + [-x for x in a[h:]]


def pentarnion_mul(x, y):
    """(a, u)(b, v) = (ab - 2 u.v, av + bu + u x v) in the basis 1, I, J, K, L, where u x v has the coordinates
    w23 - w24 - w34, -w13 - w14 - w34, w12 - w14 - w24 and w12 - w13 + w23 with w_rs = u_r v_s - u_s v_r."""
    a, u, b, v = x[0], [None, *x[1:]], y[0], [None, *y[1:]]

    def w(r, s):
        return u[r] * v[s] - u[s] * v[r]

    cross = [w(2, 3) - w(2, 4) - w(3, 4), -w(1, 3) - w(1, 4) - w(3, 4),
             w(1, 2) - w(1, 4) - w(2, 4), w(1, 2) - w(1, 3) + w(2, 3)]
    dot = sum((u[r] * v[r] for r in range(1, 5)), Poly())
    return [a * b - 2 * dot] + [a * v[r] + b * u[r] + cross[r - 1] for r in range(1, 5)]


def pentarnion_conj(x):
    return [x[0]] + [-t for t in x[1:]]


def bicomplex_mul(x, y):
    """Z = z1 + z2 i2 with z1 = x0 + x1 i1 and z2 = x2 + x3 i1, and ZW = (z1 w1 - z2 w2) + (z1 w2 + z2 w1) i2."""
    z1, z2, w1, w2 = x[:2], x[2:], y[:2], y[2:]
    first = [p - q for p, q in zip(complex_mul(z1, w1), complex_mul(z2, w2))]
    second = [p + q for p, q in zip(complex_mul(z1, w2), complex_mul(z2, w1))]
    return first + second


def biquaternion_mul(p, q):
    """p = pr + h pi with the coordinates of pr on 1, i, j, k and of pi on h, hi, hj, hk, and
    pq = (pr qr - pi qi) + h (pr qi + pi qr)."""
    pr, pi, qr, qi = p[:4], p[4:], q[:4], q[4:]
    first = [a - b for a, b in zip(quaternion_mul(pr, qr), quaternion_mul(pi, qi))]
    second = [a + b for a, b in zip(quaternion_mul(pr, qi), quaternion_mul(pi, qr))]
    return first + second


def biquaternion_conj(q):
    return quaternion_conj(q[:4]) + quaternion_conj(q[4:])


def dual_quaternion_mul(s, t):
    """s = p + eps q with the coordinates of p on 1, i, j, k and of q on eps, eps i, eps j, eps k, and
    (p + eps q)(p' + eps q') = pp' + eps (pq' + qp')."""
    p, q, r, w = s[:4], s[4:], t[:4], t[4:]
    return quaternion_mul(p, r) + [a + b for a, b in zip(quaternion_mul(p, w), quaternion_mul(q, r))]


def dual_quaternion_conj(s):
    return quaternion_conj(s[:4]) + quaternion_conj(s[4:])


@dataclass
class Rational:
    """Numerator polynomials over denominators that are products of named polynomials. The factors list the
    names and polynomials, written first as intermediate values, and powers gives for each coordinate the power of
    every factor in its denominator, or one dictionary for all coordinates."""
    numerators: list
    factors: list = field(default_factory=list)   # (name, poly)
    powers: object = None

    def power(self, j):
        if self.powers is None:
            return {name: 1 for name, _ in self.factors}
        return self.powers if isinstance(self.powers, dict) else self.powers[j]

    def denominator(self, j=0):
        out = Poly.constant(1)
        polys = dict(self.factors)
        for name, power in self.power(j).items():
            for _ in range(power):
                out = out * polys[name]
        return out


@dataclass
class Algebra:
    name: str
    dimension: int
    basis: list
    mul: object
    conj: object
    coordinates: str     # how the definitions name the coordinates


QUATERNIONS = Algebra("quaternions", 4, ["1", "i", "j", "k"], quaternion_mul, quaternion_conj,
                      "the basis 1, i, j, k with ij = k, jk = i and ki = j")
PENTARNIONS = Algebra("pentarnions", 5, ["1", "I", "J", "K", "L"], pentarnion_mul, pentarnion_conj,
                      "the basis 1, I, J, K, L, where each imaginary unit squares to -2")
OCTONIONS = Algebra("octonions", 8, [f"e{i}" for i in range(8)], cayley_dickson_mul, cayley_dickson_conj,
                    "the Cayley-Dickson basis e0, ..., e7, where (a, b)(c, d) = (ac - conj(d) b, da + b conj(c))")
BICOMPLEX = Algebra("bicomplex numbers", 4, ["1", "i1", "i2", "j"], bicomplex_mul, None,
                    "the basis 1, i1, i2, j with i1^2 = i2^2 = -1 and j = i1 i2")
BIQUATERNIONS = Algebra("biquaternions", 8, ["1", "i", "j", "k", "h", "hi", "hj", "hk"], biquaternion_mul,
                        biquaternion_conj, "the basis 1, i, j, k, h, hi, hj, hk with a central h, h^2 = -1")
DUAL_QUATERNIONS = Algebra("dual quaternions", 8, ["1", "i", "j", "k", "ε", "εi", "εj", "εk"], dual_quaternion_mul,
                           dual_quaternion_conj, "the basis 1, i, j, k, ε, εi, εj, εk with a central ε, ε^2 = 0")


NOTE = "Each output coordinate is the expanded polynomial of this formula in the input coordinates, independent " \
       "of every circuit."


@dataclass
class Map:
    """The coordinate formula of a map: input and output dimensions, a function of one coordinate list per
    input returning the output polynomials or a Rational, a description for the header, an optional basis and
    the closing sentence of the definition's comment."""
    dimensions: tuple
    output: int
    formula: object
    description: str
    basis: list = None
    note: str = NOTE

    def evaluate(self):
        result = self.formula(*inputs(*self.dimensions))
        if isinstance(result, Rational):
            return result
        return Rational([_poly(p) for p in result])


def _sum(polys):
    return sum(polys, Poly())


def _inverse(algebra):
    def formula(x):
        n = algebra.mul(x, algebra.conj(x))[0]
        return Rational(algebra.conj(x), [("n", n)])
    return formula


def _operations(algebra, slug):
    """The maps shared by the algebras: multiplication, squaring, commutator, associator, conjugation, addition,
    norm and inverse."""
    d, mul, conj, where = algebra.dimension, algebra.mul, algebra.conj, algebra.coordinates
    name = algebra.name
    out = {
        f"{slug}-multiplication": Map((d, d), d, mul, f"The product xy of two {name} in {where}.", algebra.basis),
        f"{slug}-squaring": Map((d,), d, lambda x: mul(x, x), f"The square xx of one of the {name} in {where}.",
                                algebra.basis),
        f"{slug}-addition": Map((d, d), d, lambda x, y: [a + b for a, b in zip(x, y)],
                                f"The sum x + y of two {name}, coordinate by coordinate.", algebra.basis),
    }
    if conj is not None:
        out[f"{slug}-conjugation"] = Map((d,), d, conj, f"The conjugate of one of the {name} in {where}.",
                                         algebra.basis)
    return out


def _quaternion_maps():
    q = QUATERNIONS
    maps = _operations(q, "quaternion")
    rotation = lambda x: _rotation(x)
    maps.update({
        "quaternion-norm": Map((4,), 1, lambda x: [_sum(t * t for t in x)],
                               "The norm x conj(x) = x0^2 + x1^2 + x2^2 + x3^2 of a quaternion."),
        "quaternion-dot-product": Map((4, 4), 1, lambda x, y: [_sum(a * b for a, b in zip(x, y))],
                                      "The dot product Re(conj(x) y) = x0 y0 + x1 y1 + x2 y2 + x3 y3."),
        "quaternion-inverse": Map((4,), 4, _inverse(q),
                                  "The inverse conj(x)/N(x) of a quaternion, with N(x) = x0^2 + x1^2 + x2^2 + x3^2.",
                                  q.basis),
        "quaternion-commutator": Map((4, 4), 3, lambda x, y: [a - b for a, b in zip(quaternion_mul(x, y)[1:],
                                                                                    quaternion_mul(y, x)[1:])],
                                     "The imaginary coordinates on i, j, k of the commutator xy - yx of two "
                                     "quaternions, whose real part vanishes."),
        "pure-quaternion-dot-product": Map((3, 3), 1, lambda u, v: [_sum(a * b for a, b in zip(u, v))],
                                           "The dot product u1 v1 + u2 v2 + u3 v3 of two pure quaternions, given by "
                                           "their coordinates on i, j, k."),
        "pure-quaternion-cross-product": Map((3, 3), 3, lambda u, v: quaternion_mul([0, *u], [0, *v])[1:],
                                             "The cross product Im(uv) of two pure quaternions, with coordinates on "
                                             "i, j, k."),
        "pure-quaternion-multiplication": Map((3, 3), 4, lambda u, v: quaternion_mul([0, *u], [0, *v]),
                                              "The product uv = -u.v + u x v of two pure quaternions, given by their "
                                              "coordinates on i, j, k, as a quaternion in the basis 1, i, j, k."),
        "quaternion-rotation-matrix": Map((4,), 9, rotation,
                                          "The matrix of v -> x v conj(x) on pure quaternions, row by row, which "
                                          "for a unit quaternion x is the rotation that x represents."),
        "unit-quaternion-rotation-matrix": Map((4,), 9, rotation,
                                               "The matrix of v -> x v conj(x) on pure quaternions, row by row, for "
                                               "a unit quaternion x, given by the formula that holds for every x."),
        "quaternion-sandwich-product": Map((4, 3), 3, lambda x, v: quaternion_mul(quaternion_mul(x, [0, *v]),
                                                                                  quaternion_conj(x))[1:],
                                           "The coordinates on i, j, k of x v conj(x) for a quaternion x and a pure "
                                           "quaternion v given by its coordinates on i, j, k."),
    })
    return maps


def _rotation(x):
    a, b, c, d = x
    return [a * a + b * b - c * c - d * d, 2 * (b * c - a * d), 2 * (b * d + a * c),
            2 * (b * c + a * d), a * a - b * b + c * c - d * d, 2 * (c * d - a * b),
            2 * (b * d - a * c), 2 * (c * d + a * b), a * a - b * b - c * c + d * d]


def _nonassociative_maps(algebra, slug):
    maps = _operations(algebra, slug)
    d, mul, conj, name = algebra.dimension, algebra.mul, algebra.conj, algebra.name
    maps.update({
        f"{slug}-commutator": Map((d, d), d, lambda x, y: [a - b for a, b in zip(mul(x, y), mul(y, x))],
                                  f"The commutator xy - yx of two {name}.", algebra.basis),
        f"{slug}-associator": Map((d, d, d), d, lambda x, y, z: [a - b for a, b in zip(mul(mul(x, y), z),
                                                                                        mul(x, mul(y, z)))],
                                  f"The associator (xy)z - x(yz) of three {name}.", algebra.basis),
        f"{slug}-norm": Map((d,), 1, lambda x: [mul(x, conj(x))[0]], f"The norm x conj(x) of one of the {name}."),
        f"{slug}-inverse": Map((d,), d, _inverse(algebra), f"The inverse conj(x)/N(x) of one of the {name}, with "
                                                           f"N(x) = x conj(x).", algebra.basis),
    })
    return maps


def _bicomplex_maps():
    b = BICOMPLEX
    maps = _operations(b, "bicomplex")

    def norm(x):
        z1, z2 = x[:2], x[2:]
        return [p + q for p, q in zip(complex_mul(z1, z1), complex_mul(z2, z2))]

    def inverse(x):
        u, v = norm(x)
        z1, z2 = x[:2], x[2:]
        conj = [z1[0], z1[1], -z2[0], -z2[1]]
        first, second = complex_mul([u, -v], conj[:2]), complex_mul([u, -v], conj[2:])
        return Rational(first + second, [("d", u * u + v * v)])

    maps.update({
        "bicomplex-conjugation-type-1": Map((4,), 4, lambda x: [x[0], -x[1], x[2], -x[3]],
                                            "The conjugation of type 1, which negates i1 and j.", b.basis),
        "bicomplex-conjugation-type-2": Map((4,), 4, lambda x: [x[0], x[1], -x[2], -x[3]],
                                            "The conjugation of type 2, which negates i2 and j.", b.basis),
        "bicomplex-conjugation-type-3": Map((4,), 4, lambda x: [x[0], -x[1], -x[2], x[3]],
                                            "The conjugation of type 3, which negates i1 and i2.", b.basis),
        "bicomplex-norm": Map((4,), 2, norm, "The complex norm z1^2 + z2^2 of Z = z1 + z2 i2, with z1 = x0 + x1 i1 "
                                             "and z2 = x2 + x3 i1, as its coordinates on 1 and i1."),
        "bicomplex-inverse": Map((4,), 4, inverse, "The inverse (u - v i1)(z1 - z2 i2)/(u^2 + v^2) of Z = z1 + z2 i2, "
                                                   "where z1^2 + z2^2 = u + v i1.", b.basis),
    })
    return maps


def _biquaternion_maps():
    b = BIQUATERNIONS
    maps = _operations(b, "biquaternion")

    def norm(q):
        n = biquaternion_mul(q, biquaternion_conj(q))
        return [n[0], n[4]]

    def inverse(q):
        u, v = norm(q)
        conj = biquaternion_conj(q)
        out = biquaternion_mul([u, 0, 0, 0, -v, 0, 0, 0], conj)
        return Rational(out, [("d", u * u + v * v)])

    maps.update({
        "biquaternion-complex-conjugation": Map((8,), 8, lambda q: q[:4] + [-t for t in q[4:]],
                                                "The complex conjugate qr - h qi, which negates h, hi, hj, hk.",
                                                b.basis),
        "biquaternion-total-conjugation": Map((8,), 8, lambda q: quaternion_conj(q[:4]) +
                                              [-t for t in quaternion_conj(q[4:])],
                                              "The total conjugate conj(qr) - h conj(qi), which negates i, j, k, h.",
                                              b.basis),
        "biquaternion-norm": Map((8,), 2, norm, "The complex norm q conj(q) = u + v h, as its coordinates u and v."),
        "biquaternion-inverse": Map((8,), 8, inverse, "The inverse (u - v h) conj(q)/(u^2 + v^2), where "
                                                      "q conj(q) = u + v h.", b.basis),
    })
    maps["biquaternion-conjugation"].description = ("The quaternion conjugate conj(qr) + h conj(qi), which negates "
                                                    "i, j, k, hi, hj, hk.")
    return maps


def _dual_quaternion_maps():
    b = DUAL_QUATERNIONS
    maps = _operations(b, "dual-quaternion")

    def norm(s):
        p, q = s[:4], s[4:]
        return [_sum(t * t for t in p), 2 * _sum(a * c for a, c in zip(p, q))]

    def inverse(s):
        n0, n1 = norm(s)
        conj = dual_quaternion_conj(s)
        return Rational(conj[:4] + [t * n0 - c * n1 for t, c in zip(conj[4:], conj[:4])], [("n", n0)],
                        [{"n": 1}] * 4 + [{"n": 2}] * 4)

    def transformation(s, v):
        p, q = s[:4], s[4:]
        rotated = quaternion_mul(quaternion_mul(p, [0, *v]), quaternion_conj(p))
        shift = [a - c for a, c in zip(quaternion_mul(q, quaternion_conj(p)), quaternion_mul(p, quaternion_conj(q)))]
        return [a + c for a, c in zip(rotated[1:], shift[1:])]

    maps.update({
        "dual-quaternion-dual-conjugation": Map((8,), 8, lambda s: s[:4] + [-t for t in s[4:]],
                                                "The dual-number conjugate p - ε q, which negates ε, εi, εj, εk.",
                                                b.basis),
        "dual-quaternion-combined-conjugation": Map((8,), 8, lambda s: quaternion_conj(s[:4]) +
                                                    [-t for t in quaternion_conj(s[4:])],
                                                    "The combined conjugate conj(p) - ε conj(q), which negates i, j, "
                                                    "k, ε.", b.basis),
        "dual-quaternion-norm": Map((8,), 2, norm, "The dual norm s conj(s) = p conj(p) + ε 2 (p0 q0 + p1 q1 + "
                                                   "p2 q2 + p3 q3), as its coordinates on 1 and ε."),
        "dual-quaternion-inverse": Map((8,), 8, inverse, "The inverse conj(s)/N(s) of s = p + ε q, which equals "
                                                         "conj(p)/n + ε (conj(q) n - conj(p) m)/n^2 with n = p conj(p) "
                                                         "and m = 2 (p0 q0 + p1 q1 + p2 q2 + p3 q3).", b.basis),
        "dual-quaternion-point-transformation": Map((8, 3), 3, transformation,
                                                    "The point p v conj(p) + q conj(p) - p conj(q) for s = p + ε q and "
                                                    "a pure quaternion v, as coordinates on i, j, k."),
    })
    maps["dual-quaternion-conjugation"].description = ("The quaternion conjugate conj(p) + ε conj(q), which negates "
                                                       "i, j, k, εi, εj, εk.")
    return maps


FORMULAS = {
    **_quaternion_maps(),
    **_nonassociative_maps(PENTARNIONS, "pentarnion"),
    **_nonassociative_maps(OCTONIONS, "octonion"),
    **_bicomplex_maps(),
    **_biquaternion_maps(),
    **_dual_quaternion_maps(),
}

STRUCTURE_NOTE = ("Each output coordinate is the polynomial that this exact description gives in the input "
                  "coordinates, independent of every circuit.")


def structure_map(description, sphere=False):
    """The Map of a structure description from tools/structures.py. Raises structures.OutOfScope when
    floating-point kernels cannot evaluate it."""
    reason = structures.scope(description)
    if reason:
        raise structures.OutOfScope(f"{structures.directory_slug(description)}: {reason}")
    if __package__:
        from .loop_tables import Routed, routed
    else:
        from loop_tables import Routed, routed
    if __package__:
        from .triangular import TriangularInverse, triangular
    else:
        from triangular import TriangularInverse, triangular
    if triangular(description):
        if sphere:
            raise ValueError("the triangular inverse is defined on the nonzero scalar locus")
        return TriangularInverse(description)
    if routed(description):
        if sphere:
            raise ValueError("the loop description applies on the full coordinate space")
        return Routed(description)
    numerators, denominators = structures.polynomials(description)
    numerators = [Poly(p) for p in numerators]
    factors, powers = [], []
    for d in denominators:
        poly = Poly(d)
        if poly == 1:
            powers.append({})
            continue
        name = next((n for n, f in factors if f == poly), None)
        if name is None:
            name = f"d{len(factors)}"
            factors.append((name, poly))
        powers.append({name: 1})
    if len(factors) == 1:
        factors = [("d", factors[0][1])]
        powers = [{"d": 1} if p else {} for p in powers]
    result = Rational(numerators, factors, powers) if factors else None
    text = structures.describe(description)
    if sphere:
        text = text[:-1] + ", evaluated on the unit sphere of its input by the formula that holds for every input."
    return Map(tuple(description["dimensions"]["inputs"]), description["dimensions"]["output"],
               (lambda *_: result) if result else (lambda *_: list(numerators)), text, note=STRUCTURE_NOTE)


def on_sphere(spec):
    """The Map of a hand-written formula on the unit sphere of its input, evaluated by the formula that holds for
    every input."""
    text = spec.description[:-1] + (", evaluated on the unit sphere of its input by the formula that holds for "
                                     "every input.")
    return Map(spec.dimensions, spec.output, spec.formula, text, spec.basis, spec.note)


def sphere_formula(slug, formulas=None):
    """The formula of <map> on the unit sphere for the directory unit-<map>, or None when <map> has no
    hand-written formula."""
    formulas = FORMULAS if formulas is None else formulas
    base = slug.removeprefix("unit-")
    return on_sphere(formulas[base]) if base != slug and base in formulas else None


class Catalogue(Mapping):
    """The hand-written formulas and the in-scope structure descriptions of a repository, by map directory. A
    directory unit-<map> names the map on the unit sphere of its single input, with the description of <map> or
    else its formula."""

    def __init__(self, formulas, root):
        self.formulas, self.root = formulas, Path(root)
        self._index, self._maps, self._stamp = None, {}, None

    def index(self):
        """Every stored description by directory name, as (description, reason out of scope or None). The index
        is read again when a description is added, so a long-running process sees new files."""
        folder = self.root / structures.FOLDER
        stamp = folder.stat().st_mtime_ns if folder.is_dir() else None
        if self._index is None or stamp != self._stamp:
            self._index, self._maps, self._stamp = {}, {}, stamp
            for path in sorted(folder.glob("*.json")):
                try:
                    description = structures.read(path)
                    slug = structures.directory_slug(description)
                except (OSError, ValueError, KeyError, TypeError):
                    continue
                try:
                    reason = structures.scope(description)
                except (ValueError, KeyError, TypeError) as error:
                    reason = f"the description is malformed: {error}"
                self._index[slug] = (description, reason)
        return self._index

    def _structure(self, slug):
        base, sphere = (slug[5:], True) if slug.startswith("unit-") and slug not in self.index() else (slug, False)
        entry = self.index().get(base)
        if entry is None or entry[1] is not None:
            return None
        if slug not in self._maps:
            self._maps[slug] = structure_map(entry[0], sphere)
        return self._maps[slug]

    def __getitem__(self, slug):
        if slug in self.formulas:
            return self.formulas[slug]
        spec = self._structure(slug) or sphere_formula(slug, self.formulas)
        if spec is None:
            raise KeyError(slug)
        return spec

    def __contains__(self, slug):
        return (slug in self.formulas or self._structure(slug) is not None
                or sphere_formula(slug, self.formulas) is not None)

    def __iter__(self):
        yield from self.formulas
        yield from (s for s, (_, reason) in self.index().items() if reason is None and s not in self.formulas)

    def __len__(self):
        return sum(1 for _ in self)

    def reason(self, slug):
        """Why the map has no formula, or None when it has one."""
        if slug in self:
            return None
        base = slug[5:] if slug.startswith("unit-") and slug not in self.index() else slug
        entry = self.index().get(base)
        if entry is not None:
            return entry[1]
        return f"tools/references.py has no coordinate formula and references/ no structure description for {slug}"

    def refresh(self):
        self._index, self._maps = None, {}


MAPS = Catalogue(FORMULAS, structures.ROOT)


def lookup(slug, map_id=None, instance=None, root=None, sphere=False):
    """The formula of a map directory: the hand-written formula, or else the structure description of the map
    instance, found by map ID and instance when given and by directory name otherwise. The directory unit-<map>
    with neither falls back to the formula of <map>. Raises structures.OutOfScope for a map outside floating-point
    kernels and LookupError when nothing describes it."""
    if slug in FORMULAS:
        return FORMULAS[slug]
    catalogue = MAPS if root is None or Path(root).resolve() == MAPS.root.resolve() else Catalogue(FORMULAS, root)
    description = structures.find(map_id, instance, catalogue.root) if map_id else None
    if description is None:
        base = slug[5:] if slug.startswith("unit-") and slug not in catalogue.index() else slug
        description = catalogue.index().get(base, (None, None))[0]
        sphere = sphere or base != slug
    if description is None and sphere_formula(slug) is not None:
        return sphere_formula(slug)
    if description is None:
        name = structures.file_name(map_id, instance) if map_id else f"<map>.json for {slug}"
        raise LookupError(f"tools/references.py has no coordinate formula for {slug}, and references/{name} "
                          f"does not exist")
    return structure_map(description, sphere)


def _monomial(m, arrays):
    return "*".join(f"{arrays[k]}[{j}]" for k, j in m)


def _expression(poly, arrays):
    """A sum of terms c*(monomial), ordered by degree and then by coordinates, read from left to right."""
    terms = sorted(poly.terms.items(), key=lambda t: (-len(t[0]), t[0]))
    if not terms:
        raise ValueError("a zero coordinate has no expression")
    out = []
    for m, c in terms:
        factor = _monomial(m, arrays) if m else None
        magnitude = abs(c)
        if factor is None:
            text = _number(magnitude)
        elif magnitude == 1:
            text = factor
        else:
            text = f"{_number(magnitude)}*({factor})" if len(m) > 1 else f"{_number(magnitude)}*{factor}"
        if not out:
            out.append(f"-{text}" if c < 0 else text)
        else:
            out.append(f"{'-' if c < 0 else '+'} {text}")
    return " ".join(out)


def _number(c):
    """A C literal of a positive coefficient: an integer, a float literal when the number is exact in single
    precision, OT_RATIO(p, q) for another rational and OT_CONSTANT(f, d) for an irrational number."""
    if isinstance(c, structures.Algebraic):
        return c.literal()
    if c.numerator >= structures.LIMIT or c.denominator >= structures.LIMIT:
        raise ValueError(f"the coefficient {c} needs integers of more than 63 bits")
    if c.denominator == 1:
        return str(c.numerator)
    if c.denominator & (c.denominator - 1) == 0 and c.numerator < 2 ** 24 and c.denominator <= 2 ** 126:
        return f"{float(c)!r}f"
    return f"OT_RATIO({c.numerator}, {c.denominator})"


def render(slug, arrays, output, spec=None):
    """The text of the reference definition of a map, with the given input arrays and output array, from its
    entry in MAPS or from the given Map."""
    spec = spec or MAPS[slug]
    if __package__:
        from .loop_tables import Routed, reference
    else:
        from loop_tables import Routed, reference
    if __package__:
        from .triangular import TriangularInverse
    else:
        from triangular import TriangularInverse
    if isinstance(spec, TriangularInverse):
        return spec.render(arrays, output)
    if isinstance(spec, Routed):
        if list(arrays) != list("xyz"[:len(spec.dimensions)]) or output != "out":
            raise ValueError("the indexed reference requires the standard header")
        return reference(spec.table, spec.op)
    result = spec.evaluate()
    if slug in ("group-algebra-inverse-for-the-quaternion-group", "group-algebra-inverse-for-the-dihedral-groups-n4"):
        if __package__:
            from .inverse_arithmetic import central_reference
        else:
            from inverse_arithmetic import central_reference
        return central_reference(result, arrays, output, inputs, "quaternion" in slug)
    if slug == "elementary-abelian-2-group-algebra-inverse-n3":
        if __package__:
            from .inverse_arithmetic import walsh_reference
        else:
            from inverse_arithmetic import walsh_reference
        return walsh_reference(result, arrays, output, inputs)
    if len(result.numerators) != spec.output:
        raise ValueError(f"{slug}: the formula has {len(result.numerators)} coordinates, expected {spec.output}")
    text = f"Reference definition. {spec.description} {spec.note}"
    wrapped = textwrap.wrap(text, 74)
    lines = ["/* " + wrapped[0], *(" * " + w for w in wrapped[1:])]
    lines[-1] += " */"
    for name, poly in result.factors:
        lines.append(f"    const V {name} = {_expression(poly, arrays)};")
    denominators = {}
    for j, poly in enumerate(result.numerators):
        parts = [name for name, power in result.power(j).items() for _ in range(power)]
        key = " * ".join(parts)
        if len(parts) > 1 and key not in denominators:
            name = "d" if not denominators.values() else f"d{len(denominators)}"
            denominators[key] = name
            lines.append(f"    const V {name} = {key};")
        denominator = denominators.get(key, key)
        if not poly:
            lines.append(f"    {output}[{j}] = OT_SPLAT(0);")
            continue
        body = _expression(poly, arrays)
        if denominator:
            single = len(poly.terms) == 1 and abs(next(iter(poly.terms.values()))) == 1
            body = f"{body} / {denominator}" if single else f"({body}) / {denominator}"
        lines.append(f"    {output}[{j}] = {body};")
    return "\n".join(lines) + "\n"
