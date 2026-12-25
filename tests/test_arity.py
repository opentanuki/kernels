"""Exercise the Python interface on the unary and ternary test fixtures.

The fixtures form a separate library that the test build places beside a
copy of the Python module. OT_FIXTURE_PACKAGE names that directory.
"""
import importlib.util
import os
from pathlib import Path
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


def weighted_sum(x, y, z):
    return x + 2*y - z/2


class ArityTests(unittest.TestCase):
    def test_descriptors(self):
        negation, total = ot.implementations()
        self.assertEqual(ot.ABI_VERSION, 3)
        self.assertEqual(ot.available_maps(), ("negation", "weighted-sum"))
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
