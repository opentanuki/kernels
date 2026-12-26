"""Exercise every registered implementation of the installed library, whatever its map and shape.

Every backend, with automatic selection, both layouts and batch sizes that
leave partial vectors, must reproduce the scalar kernel of its implementation
byte for byte. Only the fused kernels of a body with multiply-adds may differ,
and they must then agree with one another. The scalar kernel of a body without
divisions must stay within its a priori rounding bound of the map's exact
value, and a dividing kernel must return finite values on well-conditioned
inputs.
"""

from fractions import Fraction
import unittest

import numpy as np
import opentanuki_kernels as ot

from stability.definition import implementation_body, read_map

SIZES = (1, 2, 3, 5, 8, 17, 33)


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
            if body is None or body.divides():
                return
            bound = body.bound(*inputs)
            for index in range(len(out)):
                rows = [[Fraction(float(t)) for t in b[index]] for b in inputs]
                # Off the input domain, a restricted circuit agrees with its own exact value only.
                exact = body.exact(*rows) if info.sphere else info.definition.exact(*rows)
                for value, target, limit in zip(out[index], exact, bound[index]):
                    self.assertLessEqual(abs(Fraction(float(value)) - target), Fraction(float(limit)))


if __name__ == "__main__":
    unittest.main()
