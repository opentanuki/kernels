"""Exercise every registered implementation of the installed library, whatever its map and shape.

Every backend, with automatic selection, both layouts and batch sizes that
leave partial vectors, must reproduce the scalar kernel of its implementation
byte for byte. Only the fused kernels of a body with multiply-adds may differ,
and they must then agree with one another. The scalar kernel of a body without
divisions must stay within its a priori rounding bound of the map's exact
value. On a map whose input domain is the unit sphere, the stored inputs lie
only near the sphere, so the comparison allows a few more units of roundoff
times the size of each coordinate. The scalar kernel of an inverse must stay
within a multiple of the unit roundoff times the condition number of the
input, both at well-conditioned inputs and at inputs spread over the ranges
that its manifest accepts.
"""

from fractions import Fraction
import unittest

import numpy as np
import opentanuki_kernels as ot

from stability import thresholds
from stability.definition import implementation_body, manifests, read_map

SIZES = (1, 2, 3, 5, 8, 17, 33)
# an inverse y' of x must satisfy |y' - y| <= INVERSE_TOLERANCE u max(1, |x| |y|) |y|
INVERSE_TOLERANCE = 64
# units of roundoff, times the size of a coordinate, by which a map on the unit sphere may miss its value
SPHERE_ALLOWANCE = 16


def operands(info, dims, n, dtype, rng):
    batches = [rng.uniform(-1, 1, (n, d)) for d in dims]
    if info.sphere:
        batches[0] /= np.linalg.norm(batches[0], axis=1, keepdims=True)
    if info.divides:
        # Unit vectors with a dominant first coordinate keep the norms of every algebra away from zero.
        for b in batches:
            b[:, 0] += 2 * np.sign(b[:, 0]) + (b[:, 0] == 0)
            b /= np.linalg.norm(b, axis=1, keepdims=True)
    return [b.astype(dtype) for b in batches]


class ImplementationTests(unittest.TestCase):
    def test_every_implementation(self):
        rng = np.random.default_rng(17)
        for map_slug in ot.available_maps():
            try:
                info = read_map(map_slug)
            except (FileNotFoundError, ValueError):
                info = None
            for impl in ot.implementations(map_slug):
                body, text = implementation_body(map_slug, impl.slug)
                general = text is not None and "OT_MULADD" in text
                for dtype in (np.float32, np.float64):
                    if dtype.__name__ not in impl.precisions or info is None:
                        continue
                    for n in SIZES:
                        inputs = operands(info, impl.input_dimensions, n, dtype, rng)
                        scalar = ot.apply(map_slug, *inputs, implementation=impl.id, backend="scalar")
                        shared = None
                        for backend in ("auto", *impl.backends):
                            selected = ot.select_backend(n, dtype, implementation=impl.id) \
                                if backend == "auto" else backend
                            out = ot.apply(map_slug, *inputs, implementation=impl.id, backend=backend)
                            expected = scalar
                            if general and impl.fused_multiply_add.get(selected):
                                shared = out if shared is None else shared
                                expected = shared
                            with self.subTest(implementation=impl.id, dtype=dtype.__name__, n=n, backend=backend):
                                self.assertEqual(out.tobytes(), expected.tobytes())
                                if n > 1 and "planar" in impl.layouts:
                                    planar = ot.apply(map_slug, *map(np.asfortranarray, inputs),
                                                      implementation=impl.id, backend=backend)
                                    self.assertEqual(np.ascontiguousarray(planar).tobytes(), out.tobytes())
                    self.accuracy(map_slug, info, impl, body, dtype, rng)

    def accuracy(self, map_slug, info, impl, body, dtype, rng):
        inputs = operands(info, impl.input_dimensions, 24, dtype, rng)
        out = ot.apply(map_slug, *inputs, implementation=impl.id, backend="scalar")
        with self.subTest(implementation=impl.id, dtype=dtype.__name__, check="accuracy"):
            self.assertTrue(np.isfinite(out).all())
            if info.divides and len(inputs) == 1:
                record = dict(manifests(map_slug))[impl.slug]
                accepted = thresholds.samples(map_slug, record, impl.input_dimensions[0], dtype, 24, rng)
                for rows in (inputs[0], accepted):
                    self.inverse_accuracy(map_slug, info, impl, rows, dtype)
                return
            if body is None or body.divides():
                return
            bound = body.bound(*inputs)
            unit = Fraction(float(np.finfo(dtype).eps)) / 2
            for index in range(len(out)):
                rows = [[Fraction(float(t)) for t in b[index]] for b in inputs]
                exact = info.definition.exact(*rows)
                # near the sphere, a restricted circuit misses the map's value by a small multiple of each size
                sizes = info.definition.magnitude(*rows) if info.sphere else [0] * len(exact)
                for value, target, limit, size in zip(out[index], exact, bound[index], sizes):
                    allowance = SPHERE_ALLOWANCE * unit * size
                    self.assertLessEqual(abs(Fraction(float(value)) - target), Fraction(float(limit)) + allowance)

    def inverse_accuracy(self, map_slug, info, impl, rows, dtype):
        """Compare an inverse with the exact inverse y of each stored input x, where the condition number
        max(1, |x| |y|) scales the tolerance, in exact arithmetic on squared norms."""
        out = ot.apply(map_slug, rows, implementation=impl.id, backend="scalar")
        unit = Fraction(float(np.finfo(dtype).eps)) / 2
        for row, computed in zip(rows, out):
            self.assertTrue(np.isfinite(computed).all())
            x = [Fraction(float(t)) for t in row]
            y = info.definition.exact(x)
            size = sum(t * t for t in y)
            condition = max(1, sum(t * t for t in x) * size)
            error = sum((Fraction(float(a)) - b) ** 2 for a, b in zip(computed, y))
            self.assertLessEqual(error, (INVERSE_TOLERANCE * unit) ** 2 * condition * size)


if __name__ == "__main__":
    unittest.main()
