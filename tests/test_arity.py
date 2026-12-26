"""Exercise the Python interface on the test fixtures of other arities and shapes.

The fixtures form a separate library that the test build places beside a
copy of the Python module. OT_FIXTURE_PACKAGE names that directory.
"""
from fractions import Fraction
import importlib.util
import os
from pathlib import Path
import sys
import unittest

try:
    import numpy as np
except ImportError:  # pragma: no cover
    np = None


def load():
    directory = os.environ.get("OT_FIXTURE_PACKAGE")
    if np is None or not directory:
        raise unittest.SkipTest("set OT_FIXTURE_PACKAGE to the fixture build, as ctest does")
    spec = importlib.util.spec_from_file_location("opentanuki_fixtures", Path(directory) / "__init__.py")
    module = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(module)
    return module


def setUpModule():
    global ot
    ot = load()
    root = str(Path(__file__).resolve().parents[1])
    if root not in sys.path:
        sys.path.insert(0, root)


def weighted_sum(x, y, z):
    return x + 2*y - z/2


def fused(x, y, w):
    """x y + w rounded once, elementwise."""
    from tools.body import round_to
    dtype = x.dtype.type
    out = [round_to(Fraction(float(a)) * Fraction(float(b)) + Fraction(float(c)), dtype)
           for a, b, c in zip(x.ravel(), y.ravel(), w.ravel())]
    return np.array(out, dtype=dtype).reshape(x.shape)


def fused_product(x, y, fuse):
    """The complex product as the fixture's circuit evaluates it, with or without fused multiply-adds."""
    p, q = -(x[:, 1] * y[:, 1]), x[:, 1] * y[:, 0]
    if fuse:
        return np.stack([fused(x[:, 0], y[:, 0], p), fused(x[:, 0], y[:, 1], q)], axis=1)
    return np.stack([x[:, 0] * y[:, 0] + p, x[:, 0] * y[:, 1] + q], axis=1)


def scaled_reciprocal(x):
    dtype = x.dtype.type
    n = (x[:, 1] * x[:, 1] + x[:, 2] * x[:, 2]) + dtype(1)
    a = x[:, 0] + dtype(1) / dtype(3)
    r = dtype(1) / (dtype(0.5) + dtype(2) * (x[:, 0] * x[:, 0]))
    return np.stack([a / n, r - dtype(1.5) * x[:, 2], x[:, 1], np.ones_like(x[:, 0])], axis=1)


def outer_product(x, y):
    return (x[:, :, None] * y[:, None, :]).reshape(len(x), 9)


def triple_dot(x, y, z):
    return ((x[:, 0] * y[:, 0]) * z[:, 0] + (x[:, 1] * y[:, 1]) * z[:, 1])[:, None]


class ArityTests(unittest.TestCase):
    def test_descriptors(self):
        negation, total, *others = ot.implementations()
        self.assertEqual(ot.ABI_VERSION, 3)
        self.assertEqual(ot.available_maps(), ("negation", "weighted-sum", "fused-product", "scaled-reciprocal",
                                               "outer-product", "triple-dot"))
        shapes = {k.map: (k.id, k.arity, k.input_dimensions, k.output_dimension) for k in others}
        self.assertEqual(shapes, {"fused-product": ("I900003", 2, (2, 2), 2),
                                  "scaled-reciprocal": ("I900004", 1, (3,), 4),
                                  "outer-product": ("I900005", 2, (3, 3), 9),
                                  "triple-dot": ("I900006", 3, (2, 2, 2), 1)})
        # The fused product and the weighted gate of the divisions fuse where the instruction set allows.
        for implementation in others:
            for backend, tag in implementation.fused_multiply_add.items():
                expected = backend in ("avx2", "avx512", "neon") and implementation.map in ("fused-product",
                                                                                           "scaled-reciprocal")
                self.assertEqual(tag, expected, (implementation.map, backend))
        self.assertEqual((negation.id, negation.arity, negation.input_dimensions, negation.output_dimension),
                         ("I900001", 1, (4,), 4))
        self.assertEqual((total.id, total.arity, total.input_dimensions, total.output_dimension),
                         ("I900002", 3, (3, 3, 3), 3))
        self.assertEqual(set(negation.fused_multiply_add), set(negation.kernels))
        self.assertFalse(any(negation.fused_multiply_add.values()))
        for backend, fused in total.fused_multiply_add.items():
            self.assertEqual(fused, backend in ("avx2", "avx512", "neon"), backend)
        with self.assertRaises(TypeError):
            total.fused_multiply_add["scalar"] = True

    def test_rows_planar_and_tails(self):
        rng = np.random.default_rng(3)
        for dtype in (np.float32, np.float64):
            for n in (*range(0, 20), 31, 32, 33, 257):
                # Multiples of 1/4 keep every result exact.
                x, y, z = (rng.integers(-32, 33, (n, 3)) / 4 for _ in range(3))
                v = rng.integers(-32, 33, (n, 4)) / 4
                x, y, z, v = (t.astype(dtype) for t in (x, y, z, v))
                for backend in ("auto", *ot.available_backends()):
                    out = ot.apply("negation", v, backend=backend)
                    self.assertEqual(out.dtype, dtype)
                    np.testing.assert_array_equal(out, -v)
                    out = ot.apply("weighted-sum", x, y, z, backend=backend)
                    np.testing.assert_array_equal(out, weighted_sum(x, y, z))
                    if n > 1:
                        planar = ot.apply("weighted-sum", *map(np.asfortranarray, (x, y, z)), backend=backend)
                        self.assertTrue(planar.flags.f_contiguous)
                        self.assertEqual(np.ascontiguousarray(planar).tobytes(), out.tobytes())
                        planar = ot.apply("negation", np.asfortranarray(v), backend=backend)
                        self.assertTrue(planar.flags.f_contiguous)
                        np.testing.assert_array_equal(planar, -v)

    def test_shapes_divisions_and_constants(self):
        """Arity 1 to 3, outputs of 1 to 9 coefficients, divisions, reciprocals and constants agree with NumPy
        evaluating the same operations in the same order, on every backend, layout and batch size."""
        rng = np.random.default_rng(5)
        for dtype in (np.float32, np.float64):
            for n in (*range(0, 20), 31, 32, 33, 257):
                x3, y3 = (rng.uniform(-2, 2, (n, 3)).astype(dtype) for _ in range(2))
                x2, y2, z2 = (rng.uniform(-2, 2, (n, 2)).astype(dtype) for _ in range(3))
                cases = (("scaled-reciprocal", (x3,), scaled_reciprocal(x3)),
                         ("outer-product", (x3, y3), outer_product(x3, y3)),
                         ("triple-dot", (x2, y2, z2), triple_dot(x2, y2, z2)))
                for map_slug, inputs, expected in cases:
                    for backend in ("auto", *ot.available_backends()):
                        out = ot.apply(map_slug, *inputs, backend=backend)
                        self.assertEqual(out.tobytes(), expected.tobytes(), (map_slug, dtype, n, backend))
                        if n > 1:
                            planar = ot.apply(map_slug, *map(np.asfortranarray, inputs), backend=backend)
                            self.assertEqual(np.ascontiguousarray(planar).tobytes(), expected.tobytes())

    def test_fused_product(self):
        """A fused kernel rounds each multiply-add once, in complete vectors and in the padded last vector
        alike, and an unfused kernel rounds the product first."""
        implementation = ot.implementations("fused-product")[0]
        rng = np.random.default_rng(7)
        for dtype in (np.float32, np.float64):
            differs = False
            for n in (*range(0, 20), 33, 257):
                x, y = (rng.uniform(-1, 1, (n, 2)).astype(dtype) for _ in range(2))
                for backend in ("auto", *implementation.backends):
                    selected = ot.select_backend(n, dtype, map="fused-product") if backend == "auto" else backend
                    fuse = implementation.fused_multiply_add[selected]
                    expected = fused_product(x, y, fuse)
                    differs |= fuse and not np.array_equal(expected, fused_product(x, y, False))
                    for inputs in ((x, y), (np.asfortranarray(x), np.asfortranarray(y))):
                        if n < 2 and inputs[0].flags.f_contiguous and not inputs[0].flags.c_contiguous:
                            continue
                        out = ot.apply("fused-product", *inputs, backend=backend)
                        self.assertEqual(np.ascontiguousarray(out).tobytes(), expected.tobytes(),
                                         (dtype, n, backend))
            if any(implementation.fused_multiply_add.values()):
                self.assertTrue(differs, "the inputs never distinguish fused from unfused rounding")

    def test_batch_shapes(self):
        x = np.arange(2 * 7 * 3, dtype=np.float64).reshape(2, 7, 3) / 4
        out = ot.apply("weighted-sum", x, x[::-1], x[:, ::-1])
        np.testing.assert_array_equal(out, weighted_sum(x, x[::-1], x[:, ::-1]))
        np.testing.assert_array_equal(ot.apply("negation", [1., -2., 0., 4.]), [-1., 2., -0., -4.])

    def test_fused_multiply_add(self):
        """Only a fused kernel avoids the overflow of 2y when x = -M, y = M and z = 0."""
        total = ot.implementations("weighted-sum")[0]
        for dtype in (np.float32, np.float64):
            large = np.finfo(dtype).max
            x, y, z = (np.full((64, 3), value, dtype=dtype) for value in (-large, large, 0))
            for backend in ("auto", *total.backends):
                selected = ot.select_backend(64, dtype, map="weighted-sum") if backend == "auto" else backend
                expected = large if total.fused_multiply_add[selected] else np.inf
                np.testing.assert_array_equal(ot.apply("weighted-sum", x, y, z, backend=backend), expected)

    def test_errors(self):
        x, v = np.zeros((2, 3)), np.zeros((2, 4))
        with self.assertRaisesRegex(TypeError, "takes 3 inputs, got 2"):
            ot.apply("weighted-sum", x, x)
        with self.assertRaisesRegex(TypeError, "takes 1 input, got 2"):
            ot.apply("negation", v, v)
        with self.assertRaises(TypeError):
            ot.apply("negation")
        for args in ((x, x, v), (x, x, x[:1]), (x, x, x[0]), (x, x, 1.)):
            with self.assertRaises(ValueError):
                ot.apply("weighted-sum", *args)
        with self.assertRaises(ValueError):
            ot.apply("negation", x)
        with self.assertRaises(TypeError):
            ot.apply("weighted-sum", x, x, x.astype(np.float32))
        with self.assertRaises(ValueError):
            ot.apply("negation", v, backend="unknown")
        for backend in {"sse2", "avx2", "avx512", "neon"} - set(ot.available_backends()):
            with self.assertRaises(RuntimeError):
                ot.apply("negation", v, backend=backend)

    def test_select_kernel(self):
        for implementation in ot.implementations():
            for dtype in (np.float32, np.float64):
                for n in (0, 1, 2, 3, 4, 7, 8, 15, 16, 17, 1000):
                    backend = ot.select_backend(n, dtype, implementation=implementation.id)
                    self.assertEqual(ot.select_kernel(n, dtype, implementation=implementation.id),
                                     implementation.kernels[backend])


if __name__ == "__main__":
    unittest.main()
