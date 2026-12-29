"""Independent evaluation of maps on packed residue coordinates.

These formulas use the map ID, instance parameters, and basis order from
the implementation manifest. They do not read the implementation body.
"""

from functools import lru_cache, reduce
from itertools import combinations, permutations
from math import prod
from operator import xor
import random


def _convolve(a, b, p):
    result = [0] * (len(a) + len(b) - 1)
    for i, x in enumerate(a):
        for j, y in enumerate(b):
            result[i + j] += x * y
    return [x % p for x in result]


def _relation(text, degree, p):
    """Read the lower coefficients of the monic relations in the descriptions."""
    known = {"x": (0,), "x^2+x+1": (1, 1), "x^3+x+1": (1, 1, 0),
             "x^4+x+1": (1, 1, 0, 0), "x^5+x^2+1": (1, 0, 1, 0, 0),
             "x^6+x+1": (1, 1, 0, 0, 0, 0), "x^4+2*x^2+3*x+1": (1, 3, 2, 0)}
    if text not in known or len(known[text]) != degree:
        raise ValueError("unknown power basis")
    return [x % p for x in known[text]]


def _multiply(a, b, relation, p):
    """Product in the power basis modulo the monic relation."""
    c = _convolve(a, b, p)
    while len(c) > len(relation):
        lead = c.pop()
        shift = len(c) - len(relation)
        for j, r in enumerate(relation):
            c[shift + j] -= lead * r
    return [x % p for x in c]


def _left_matrix(a, multiply):
    """The columns are a times the successive basis elements."""
    n = len(a)
    columns = [multiply(a, [int(i == j) for i in range(n)]) for j in range(n)]
    return [list(row) for row in zip(*columns)]


def _determinant(matrix, p):
    """Use the Leibniz formula so that no pivot needs to be a unit modulo 4."""
    total = 0
    for perm in permutations(range(len(matrix))):
        term = prod(matrix[i][j] for i, j in enumerate(perm))
        if term:
            inversions = sum(j > k for i, j in enumerate(perm) for k in perm[i + 1:])
            total += -term if inversions % 2 else term
    return total % p


def _inverse_binary(matrix):
    """Solve L_a y = e_0 over the two-element field, where e_0 represents 1."""
    rows = [row + [int(i == 0)] for i, row in enumerate(matrix)]
    for i in range(len(rows)):
        pivot = next((r for r in range(i, len(rows)) if rows[r][i]), None)
        if pivot is None:
            raise ZeroDivisionError("the left multiplication matrix is singular")
        rows[i], rows[pivot] = rows[pivot], rows[i]
        for r, row in enumerate(rows):
            if r != i and row[i]:
                rows[r] = [x ^ y for x, y in zip(row, rows[i])]
    return [row[-1] for row in rows]


def _derivative(a, p):
    return [(i * x) % p for i, x in enumerate(a) if i] + [0]


def _differentiation(key, args, p):
    """Univariate differentiation Novikov and Jacobson-Witt maps in F[t]/(t^p)."""
    def product(x, y):
        return _convolve(x, _derivative(y, p), p)[:p]

    a = args[0]
    if key == "M000953":
        # The sole coefficient polynomial of D^[p] is D^p(t).
        value = [0, 1] + [0] * (p - 2)
        for _ in range(p):
            value = product(a, value)
        return value
    if key == "M000748":
        return product(a, a)
    b = args[1]
    if key == "M000493":
        return product(a, b)
    if key == "M000750":
        # The associator is -a b c'' in the truncated polynomial ring.
        second = _derivative(_derivative(args[2], p), p)
        return [(-x) % p for x in _convolve(_convolve(a, b, p)[:p], second, p)[:p]]
    return [(x - y) % p for x, y in zip(product(a, b), product(b, a))]


def _jordan(left, right, p):
    """Each element has its even polynomial followed by its odd polynomial."""
    a, b = left[:p], left[p:]
    c, d = right[:p], right[p:]
    ac = _convolve(a, c, p)
    left_derivative = _convolve(_derivative(b, p), d, p)
    right_derivative = _convolve(b, _derivative(d, p), p)
    ad, bc = _convolve(a, d, p), _convolve(b, c, p)
    even = [(ac[i] + left_derivative[i] - right_derivative[i]) % p for i in range(p)]
    odd = [(ad[i] + bc[i]) % p for i in range(p)]
    return even + odd


def _kaplansky(left, right, m):
    """For a = 0 the two m-bit halves have dot product Q(u)."""
    def quadratic(u):
        return ((u >> m) & u).bit_count() % 2

    basis = [u for u in range(1 << (2*m)) if quadratic(u)]
    rank = {u: i for i, u in enumerate(basis)}
    result = [0] * len(basis)
    for u, x in zip(basis, left):
        for v, y in zip(basis, right):
            # B(u,v) = Q(u+v) on this basis because Q(u) = Q(v) = 1.
            if quadratic(u ^ v):
                result[rank[u ^ v]] ^= x & y
    return result


def _matrix_p_map(values, n, p, orthogonal):
    """Power the matrix and return its coordinates in the catalogue Lie basis."""
    positions = list(combinations(range(n), 2) if orthogonal else permutations(range(n), 2))
    matrix = [[0] * n for _ in range(n)]
    for (i, j), value in zip(positions, values):
        matrix[i][j] = value
        if orthogonal:
            matrix[j][i] = -value
    if not orthogonal:
        # H_i = E_ii - E_(i+1)(i+1), after all the off-diagonal matrix units.
        for i, value in enumerate(values[len(positions):]):
            matrix[i][i] += value
            matrix[i + 1][i + 1] -= value
    power = matrix
    for _ in range(p - 1):
        power = [[sum(x * y for x, y in zip(row, col)) % p for col in zip(*matrix)] for row in power]
    output = [power[i][j] for i, j in positions]
    if not orthogonal:
        output.extend(sum(power[j][j] for j in range(i + 1)) % p for i in range(n - 1))
    return output


def _linearized(a, b, relation, evaluate=False):
    """Evaluate or compose linearized polynomials, grouped by Frobenius power."""
    m = len(relation)
    result = [0] * (m if evaluate else m * m)
    for j in range(1 if evaluate else m):
        beta = b[m*j:m*(j + 1)]
        for i in range(m):
            term = _multiply(a[m*i:m*(i + 1)], beta, relation, 2)
            start = 0 if evaluate else m * ((i + j) % m)
            for k, x in enumerate(term):
                result[start + k] ^= x
            beta = _multiply(beta, beta, relation, 2)
    return result


def _bch(values, relation, encode):
    """Binary length-seven BCH code with first root y and designed distance three."""
    if encode:
        # y and y² are Frobenius conjugates, so their two minimal polynomials
        # and their monic least common multiple all equal the defining cubic.
        return _convolve(values, relation + [1], 2)
    alpha = [0, 1, 0]
    result = []
    for point in (alpha, _multiply(alpha, alpha, relation, 2)):
        value = [0] * 3
        for c in reversed(values):
            value = _multiply(value, point, relation, 2)
            value[0] ^= c
        result.extend(value)
    return result


_ADDITIONS = {
    "M003472": (2, {"a": 0, "m": 2}, 6),
    "M003473": (5, {"n": 1, "p": 5}, 5),
    "M003501": (5, {"p": 5}, 5),
}
_DIFFERENTIATION = {
    "M000465": 2, "M000493": 2, "M000748": 1,
    "M000749": 2, "M000750": 3, "M000953": 1,
}
_BINARY_FIELDS = {4: "x^4+x+1", 5: "x^5+x^2+1", 6: "x^6+x+1"}
_BCH = {"alpha": "x", "b": 1, "delta": 3, "e": 3, "h": "x^3+x+1", "k": 4, "n": 7}
_CHAIN = {"p": 2, "k": 2, "r": 4, "e": 1, "f": "x^4+2*x^2+3*x+1", "g": "x+2"}


def _small(map_id, p, params, shape, args):
    if map_id in _ADDITIONS:
        modulus, instance, width = _ADDITIONS[map_id]
        if p == modulus and params == instance and shape == (width, width, width):
            return [(x + y) % p for x, y in zip(*args)]
    elif map_id in _DIFFERENTIATION:
        arity = _DIFFERENTIATION[map_id]
        instance = {"p": p, "n": 1} if map_id in ("M000465", "M000953") else {"p": p}
        if p == 5 and params == instance and shape == (p,) * (arity + 1):
            return _differentiation(map_id, args, p)
    elif map_id == "M000491":
        if p == 3 and params == {"p": p} and shape == (2*p, 2*p, 2*p):
            return _jordan(*args, p)
    elif map_id == "M000464":
        if p == 2 and params == {"a": 0, "m": 2} and shape == (6, 6, 6):
            return _kaplansky(*args, params["m"])
    elif map_id == "M000605":
        if p == 2 and not params and shape == (8, 8):
            a, = args
            norm = (a[0] * a[7] + sum(a[i] * a[i + 3] for i in range(1, 4))) % 2
            if not norm:
                raise ZeroDivisionError("the Zorn octonion has zero norm")
            return [a[7], *a[1:7], a[0]]
    elif map_id in ("M000950", "M000951"):
        orthogonal = map_id == "M000951"
        n, width, primes = (4, 6, (3, 5)) if orthogonal else (3, 8, (2, 3))
        if p in primes and params == {"n": n, "p": p} and shape == (width, width):
            return _matrix_p_map(args[0], n, p, orthogonal)
    elif map_id in ("M000323", "M000683", "M003663"):
        n = 4
        expected = (n, n, n) if map_id == "M000323" else (n, n)
        if p == 2 and params == {"m": 1, "n": n, "g": "x"} and shape == expected:
            # With m = 1 the coefficient Frobenius is the identity.
            def truncated(a, b):
                return _convolve(a, b, p)[:n]
            if map_id == "M003663":
                return _inverse_binary(_left_matrix(args[0], truncated))
            return truncated(args[0], args[-1])
    elif map_id in ("M001363", "M003654"):
        n = params.get("n")
        if (p == 2 and n in _BINARY_FIELDS and params == {"n": n, "g": _BINARY_FIELDS[n]}
                and shape == (n, n if map_id == "M001363" else 1)):
            relation = _relation(params["g"], n, p)
            matrix = _left_matrix(args[0], lambda a, b: _multiply(a, b, relation, p))
            return _inverse_binary(matrix) if map_id == "M001363" else [_determinant(matrix, p)]
    elif map_id in ("M001388", "M001389", "M003686"):
        evaluate = map_id == "M001389"
        m, g = (4, "x^4+x+1") if evaluate else (2, "x^2+x+1")
        expected = {"M001388": (4, 4, 4), "M001389": (16, 4, 4), "M003686": (4, 4)}
        if p == 2 and params == {"m": m, "g": g} and shape == expected[map_id]:
            relation = _relation(params["g"], m, p)
            if map_id == "M003686":
                matrix = _left_matrix(args[0], lambda a, b: _linearized(a, b, relation))
                return _inverse_binary(matrix)
            return _linearized(*args, relation, evaluate)
    elif map_id in ("M001395", "M001396"):
        encode = map_id == "M001395"
        if p == 2 and params == _BCH and shape == ((4, 7) if encode else (7, 6)):
            return _bch(args[0], _relation(params["h"], params["e"], p), encode)
    elif map_id in ("M001397", "M001400"):
        name = "S" if map_id == "M001397" else "A"
        text = params.get(name)
        if (p == 2 and shape == (4, 1) and params == {"m": 1, "n": 4, name: text}
                and isinstance(text, str) and set(text) <= {"0", "1"}):
            if name == "S" and len(text) == 16:
                # A table uses the first coordinate as the most significant bit.
                return [int(text[sum(bit << (3 - i) for i, bit in enumerate(args[0]))])]
            if name == "A" and len(text) == 4:
                return [sum(int(c) * bit for c, bit in zip(text, args[0])) % 2]
    elif map_id in ("M003108", "M003109", "M003110", "M003111"):
        expected = {"M003108": (4, 4, 4), "M003109": (4, 4), "M003110": (4, 1), "M003111": (4, 1)}
        if p == 4 and params == _CHAIN and shape == expected[map_id]:
            # The outer linear relation x+2 leaves only the y power basis.
            relation = _relation(params["f"], params["r"], p)
            if map_id in ("M003108", "M003109"):
                return _multiply(args[0], args[-1], relation, p)
            matrix = _left_matrix(args[0], lambda a, b: _multiply(a, b, relation, p))
            if map_id == "M003110":
                return [_determinant(matrix, p)]
            return [sum(row[i] for i, row in enumerate(matrix)) % p]
    return None


def number(bits):
    return sum(int(b) << i for i,b in enumerate(bits))


def binary_product(a, b, polynomial):
    """Multiply the two coefficient vectors and take the polynomial remainder."""
    c = 0
    for i in range(b.bit_length()):
        if b & (1 << i):
            c ^= a << i
    while c.bit_length() >= polynomial.bit_length():
        c ^= polynomial << (c.bit_length() - polynomial.bit_length())
    return c


def bits(v, n):
    return [(v >> i) & 1 for i in range(n)]


def aes_columns(m, rows):
    """Coordinates have index 8b + a for the coefficient of y^a x^b."""
    def column(v):
        return [number(v[j:j+8]) for j in range(0,32,8)]
    u = column(rows[0])
    if m == 1355:
        v = column(rows[1])
    elif m == 1356:
        v = [2,1,1,3]
    else:
        v = [14,9,13,11]
    out = []
    for k in range(4):
        w = reduce(xor, (binary_product(u[i], v[(k-i)%4], 0x11b) for i in range(4)))
        out.extend(bits(w,8))
    return out


@lru_cache(maxsize=2)
def roots(q):
    n, root = (128,17) if q == 3329 else (256,1753)
    width = n.bit_length()-1
    return tuple(pow(root,2 * int(f"{i:0{width}b}"[::-1],2) + 1,q) for i in range(n))


def ntt(m, q, rows):
    """Evaluate the two matrix formulas on coefficient vectors of length 256."""
    a = rows[0]
    if m in (1379,1383):
        b = rows[1]
        return [(sum(a[i]*b[k-i] for i in range(k+1))
                 - sum(a[i]*b[256+k-i] for i in range(k+1,256))) % q for k in range(256)]
    r = roots(q)
    if m == 1382:
        b = rows[1]
        out = []
        for i,x in enumerate(r):
            u,v = a[2*i:2*i+2]
            w,t = b[2*i:2*i+2]
            out.extend(((u*w+x*v*t) % q, (u*t+v*w) % q))
        return out
    n = len(r)
    stride = 256 // n
    if m in (1380,1384):
        def value(x, group):
            z = 0
            for c in reversed(a[group::stride]):
                z = (z*x+c) % q
            return z
        return [value(x,group) for x in r for group in range(stride)]
    denom = pow(n,-1,q)
    return [denom * sum(pow(x,-j,q)*a[stride*i+group] for i,x in enumerate(r)) % q
            for j in range(n) for group in range(stride)]


def theta(a):
    def at(i,j,k):
        return a[64*(5*j+i)+k]
    parity = [[sum(at(i,j,k) for j in range(5)) % 2 for k in range(64)] for i in range(5)]
    return [at(i,j,k) ^ parity[(i-1)%5][k] ^ parity[(i+1)%5][(k-1)%64]
            for j in range(5) for i in range(5) for k in range(64)]


def _fixed(m, p, params, shape, rows):
    if m not in {*range(1355, 1360), *range(1379, 1386), 1398, 1399, 1402}:
        return None
    n = (32 if 1355 <= m <= 1357 else 128 if m in (1358, 1359) else
         {1398: 4, 1399: 5, 1402: 1600}.get(m, 256))
    arity = 2 if m in (1355, 1358, 1379, 1382, 1383) else 1
    q = 3329 if 1379 <= m <= 1382 else 8380417 if 1383 <= m <= 1385 else 2
    if params or p != q or shape != (n,) * (arity + 1):
        return None
    values = rows[0]
    if 1355 <= m <= 1357:
        return aes_columns(m,rows)
    if m in (1358,1359):
        return bits(binary_product(number(rows[0]),number(rows[-1]),(1<<128) | 0x87),128)
    if 1379 <= m <= 1385:
        return ntt(m,q,rows)
    if m==1398:
        table = [12,5,6,11,9,0,10,13,3,14,15,8,4,7,1,2]
        return bits(table[number(values)],4)
    if m==1399:
        return [v ^ ((1 ^ values[(i+1)%5]) & values[(i+2)%5]) for i,v in enumerate(values)]
    return theta(values)


def _systematic(message):
    """Divide the shifted message by the monic generator over the cubic binary field."""
    generator = [1]
    point = 1
    for _ in range(4):
        point = binary_product(point, 2, 11)
        a = [binary_product(x, point, 11) for x in generator]
        generator = [x ^ y for x, y in zip([*a, 0], [0, *generator])]
    result = [0] * 4 + list(message)
    for j in reversed(range(3)):
        lead = result[j + 4]
        for i, c in enumerate(generator):
            result[i + j] ^= binary_product(lead, c, 11)
    return result[:4] + list(message)


def _symplectic(a, b):
    """Bracket on the eight nonzero vectors of the two-dimensional space over F3."""
    result = [0] * 9
    for i, x in enumerate(a, 1):
        u, v = divmod(i, 3)
        for j, y in enumerate(b, 1):
            s, t = divmod(j, 3)
            result[3 * ((u + s) % 3) + (v + t) % 3] += x * y * (u * t - v * s)
    return [z % 3 for z in result[1:]]


def _power_basis(m, p, params, shape, args):
    n = params.get("n")
    if p != 2 or n not in _BINARY_FIELDS or params != {"n": n, "g": _BINARY_FIELDS[n]}:
        return None
    relation = _relation(params["g"], n, p)
    if m in (318, 1361) and shape == (n, n, n):
        return _multiply(*args, relation, p)
    if m in (672, 1362) and shape == (n, n):
        return _multiply(args[0], args[0], relation, p)
    if m in (3446, 3596) and shape == (n, n, n):
        return [x ^ y for x, y in zip(*args)]
    if m in (674, 675, 676, 1364) and shape == (n, n if m == 676 else 1):
        matrix = _left_matrix(args[0], lambda a, b: _multiply(a, b, relation, p))
        if m == 676:
            return _inverse_binary(matrix)
        if m == 675:
            return [_determinant(matrix, p)]
        return [sum(row[i] for i, row in enumerate(matrix)) % 2]
    return None


def _other(m, p, params, shape, args):
    if m == 467 and p == 3 and params == {"m": 1, "p": 3} and shape == (8, 8, 8):
        return _symplectic(*args)
    if m == 684 and p == 2 and params == {"g": "x", "m": 1, "n": 4} and shape == (4, 4, 4):
        # At extension degree one the coefficient automorphism is the identity.
        return [0] * 4
    if m in (1251, 1252):
        n, w = params.get("n"), params.get("omega")
        if (p, n, w) in ((5, 4, 2), (7, 6, 3)) and shape == (n, n) and set(params) == {"n", "omega"}:
            factor = 1
            if m == 1252:
                w, factor = pow(w, -1, p), pow(n, -1, p)
            return [factor * sum(x * pow(w, j * k, p) for j, x in enumerate(args[0])) % p for k in range(n)]
    if m == 1391 and p == 5 and params == {"alpha": "0123", "k": 1, "n": 4} and shape == (1, 4):
        return [args[0][0]] * 4
    if m == 3107 and p == 4 and params == {"p": 2, "k": 2, "r": 4, "f": _CHAIN["f"]} and shape == (4, 4):
        # The substitution fixes the coefficients and sends the power-basis generator to its square.
        rel = _relation(params["f"], 4, p)
        out = [0] * 4
        for x in reversed(args[0]):
            out = _multiply(out, [0, 0, 1, 0], rel, p)
            out[0] = (out[0] + x) % p
        return out
    additions = {
        3451: (2, {"g": "x", "m": 1, "n": 4}, 4),
        3479: (2, {"p": 2, "N": 4, "label": "S_{2^4} #2"}, 4),
        3595: (2, {}, 128), 3600: (3329, {}, 256), 3601: (8380417, {}, 256),
    }
    if m in additions:
        q, instance, n = additions[m]
        if p == q and params == instance and shape == (n, n, n):
            return [(a + b) % p for a, b in zip(*args)]
    return None


def evaluate(record, values):
    """Compute a map on flat input coordinates, rejecting singular inputs."""
    key = record["map"]
    p = record["residue"]["modulus"]
    polynomial = record["residue"].get("polynomial")
    params = record.get("parameters") or {}
    shape = (*record["input_dimensions"], record["output_dimension"])
    order = p ** (len(polynomial) - 1) if polynomial else p
    if len(values) != sum(shape[:-1]) or any(type(x) is not int or not 0 <= x < order for x in values):
        raise ValueError(f"{key}: input outside its declared coordinate domain")
    args, start = [], 0
    for width in shape[:-1]:
        args.append(list(values[start:start + width]))
        start += width
    if polynomial:
        if (key == "M003474" and p == 2 and list(polynomial) == [1, 1, 1]
                and params == {"p": 2, "r": 2} and shape == (4, 4, 4)):
            # In the basis (1, t) with t² + t + 1 = 0, add both binary coefficients.
            return [x ^ y for x, y in zip(*args)]
        if (key == "M001393" and p == 2 and list(polynomial) == [1, 1, 0, 1] and shape == (3, 7)
                and params == {"alpha": "x", "b": 1, "k": 3, "n": 7}):
            return _systematic(args[0])
        raise ValueError(f"{key}: unknown packed field basis")
    out = _small(key, p, params, shape, args)
    for function in (_fixed, _power_basis, _other):
        if out is None:
            out = function(int(key[1:]), p, params, shape, args)
    if out is None or len(out) != shape[-1] or any(not 0 <= x < order for x in out):
        raise ValueError(f"{key}: unknown instance or invalid output")
    return out


def examples(record, count, seed=44):
    """Reproducible independent inputs and outputs in the domain of the map."""
    rng = random.Random(seed)
    domain = record["residue"]
    degree = len(domain["polynomial"]) - 1 if domain.get("polynomial") else 1
    order = domain["modulus"] ** degree
    fixtures = []
    width = sum(record["input_dimensions"])
    for j in range(24 * count):
        values = ([((0, 1, order - 1)[j])] * width if j < 3 else
                  [rng.randrange(order) for _ in range(width)])
        try:
            answer = evaluate(record, values)
        except ZeroDivisionError:
            if not record.get("nonvanishing"):
                raise ValueError("a singularity has no recorded nonvanishing condition") from None
            continue
        fixtures.append((values, answer))
        if len(fixtures) == count:
            return fixtures
    raise ValueError("too few regular examples for the residue reference")



def harness(record, vector, sizes):
    """Generate the freestanding equality check in the recorded coefficient domain."""
    dims = record["input_dimensions"]
    scalar = record["variants"]["scalar"]["kernel"]
    fixtures = examples(record, max(sizes))
    inputs, expected = zip(*fixtures)

    def matrix(rows):
        return ",\n".join("    {" + ", ".join(map(str, row)) + "}" for row in rows)

    return _HARNESS.format(arity=len(dims), total=sum(dims), dim=max(dims),
                           dims=", ".join(map(str, dims)), output=record["output_dimension"],
                           sizes=", ".join(map(str, sizes)), rows=max(sizes),
                           scalar=scalar, vector=vector or scalar, inputs=matrix(inputs),
                           expected=matrix(expected), divides=int(bool(record.get("nonvanishing"))))


_HARNESS = r"""
#define ARITY {arity}
#define OUTPUT {output}
#define STRIDE ({rows} + 3)
static const size_t dims[] = {{{dims}}};
static const size_t sizes[] = {{{sizes}}};
static const uint64_t in[{rows}][{total}] = {{
{inputs}
}};
static const uint64_t expected[{rows}][OUTPUT] = {{
{expected}
}};
static uint64_t x[ARITY][STRIDE * {dim}], u[STRIDE * OUTPUT], v[STRIDE * OUTPUT];
int ot_impl_{scalar}_u64(const void *const *, void *, size_t, size_t);
int ot_impl_{vector}_u64(const void *const *, void *, size_t, size_t);

static int run(void) {{
    uint64_t hs = 1, hv = 1;
    size_t mismatches = 0, errors = 0, values = 0;
    const void *args[ARITY];
    for (size_t a = 0; a < ARITY; ++a) args[a] = x[a];
#if {divides}
    /* The zero input is singular for each inverse in the catalogue. */
    if (ot_impl_{scalar}_u64(args, u, 1, 0) != 3 ||
        ot_impl_{vector}_u64(args, v, 1, 0) != 3) ++errors;
#endif
    for (size_t s = 0; s < sizeof sizes / sizeof *sizes; ++s) {{
        const size_t count = sizes[s];
        for (size_t planar = 0; planar < 2; ++planar) {{
            const size_t stride = planar ? count + 3 : 0;
            size_t pos = 0;
            for (size_t a = 0; a < ARITY; ++a) {{
                for (size_t i = 0; i < count; ++i)
                    for (size_t j = 0; j < dims[a]; ++j)
                        x[a][stride ? j * stride + i : i * dims[a] + j] = in[i][pos+j];
                pos += dims[a];
            }}
            for (size_t i = 0; i < STRIDE * OUTPUT; ++i)
                u[i] = v[i] = UINT64_MAX;
            if (ot_impl_{scalar}_u64(args, u, count, stride) ||
                ot_impl_{vector}_u64(args, v, count, stride)) ++errors;
            for (size_t i = 0; i < count; ++i)
                for (size_t j = 0; j < OUTPUT; ++j) {{
                    const size_t k = stride ? j * stride + i : i * OUTPUT + j;
                    mismatches += (u[k] != v[k]);
                    errors += (u[k] != expected[i][j]);
                    ++values;
                }}
            for (size_t j = 0; j < OUTPUT; ++j)
                for (size_t i = count; i < count + 3; ++i) {{
                    const size_t k = stride ? j * stride + i : i * OUTPUT + j;
                    errors += (u[k] != UINT64_MAX || v[k] != UINT64_MAX);
                }}
            hs = ot_fold(hs, (const unsigned char *)u, sizeof u);
            hv = ot_fold(hv, (const unsigned char *)v, sizeof v);
        }}
    }}
    ot_put("scalar "); ot_hex(hs); ot_put("\n");
    ot_put("vector "); ot_hex(hv); ot_put("\n");
    ot_put("values "); ot_dec(values); ot_put("\n");
    ot_put("mismatches "); ot_dec(mismatches); ot_put("\n");
    ot_put("reference "); ot_dec(errors); ot_put("\n");
    ot_flush();
    return errors || mismatches ? 1 : 0;
}}

#if defined(__x86_64__)
__attribute__((force_align_arg_pointer))
#endif
void _start(void) {{
    int status = run();
    ot_syscall3(OT_SYS_EXIT, status, 0, 0);
    for (;;) {{}}
}}
"""

