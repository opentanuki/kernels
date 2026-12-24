"""Exercise the installed wheel, including the scalar tail of each variant."""
from importlib.resources import files
import platform
import unittest

import numpy as np
import opentanuki_kernels as ot

METHODS = ("studio-44", "guarded-44", "direct")


def table():
    # Rows are left factors. Encode only the six independent off-diagonal
    # products. Reversing two distinct imaginary factors changes the sign.
    one, i, j, k, l = np.eye(5)
    t = np.zeros((5, 5, 5))
    t[0] = t[:, 0] = np.eye(5)
    for u in range(1, 5):
        t[u, u] = -2 * one
    t[1, 2], t[1, 3], t[1, 4] = k + l, -j - l, -j - k
    t[2, 3], t[2, 4], t[3, 4] = i + l, -i - k, -i - j
    for u in range(1, 5):
        for v in range(u + 1, 5):
            t[v, u] = -t[u, v]
    return t


class TestStudio(unittest.TestCase):
    def test_wheel(self):
        for kernel in ot.kernels():
            manifest = files(ot).joinpath("kernels", kernel.map, kernel.algorithm, "kernel.yml")
            self.assertTrue(manifest.is_file())
            self.assertIn(kernel.id, manifest.read_text(encoding="utf-8"))
        self.assertIn("pentarnion-multiplication", ot.available_maps())
        self.assertTrue({"studio-44", "guarded-44", "direct"} <= set(ot.available_algorithms("pentarnion-multiplication")))
        self.assertIn("scalar", ot.available_backends())
        if platform.machine().lower() in ("arm64", "aarch64") and platform.system() != "Windows":
            self.assertIn("neon", ot.available_backends())

    def test_basis(self):
        for dtype in (np.float32, np.float64):
            eye = np.eye(5, dtype=dtype)
            a, b = np.repeat(eye, 5, axis=0), np.tile(eye, (5, 1))
            for backend in ("auto", *ot.available_backends()):
                for method in METHODS:
                    out = ot.pentarnion_mul(a, b, algorithm=method, backend=backend)
                    np.testing.assert_array_equal(out.reshape(5, 5, 5), table())
                    self.assertEqual(out.dtype, dtype)

    def test_batches(self):
        rng = np.random.default_rng(44)
        for dtype in (np.float32, np.float64):
            for n in (*range(19), 31, 32, 33, 257, 1024):
                a, b = rng.uniform(-1, 1, (2, n, 5)).astype(dtype)
                ref = np.einsum("ni,nj,ijk->nk", a, b, table(), dtype=np.longdouble)
                default = ot.pentarnion_mul(a, b)
                self.assertEqual(default.tobytes(), ot.pentarnion_mul(a, b, algorithm="guarded-44").tobytes())
                for method in METHODS:
                    scalar = ot.pentarnion_mul(a, b, algorithm=method, backend="scalar")
                    np.testing.assert_allclose(scalar, ref, rtol=0, atol=64*np.finfo(dtype).eps)
                    for variant in ("auto", *ot.available_backends()):
                        out = ot.pentarnion_mul(a, b, algorithm=method, backend=variant)
                        self.assertEqual(out.tobytes(), scalar.tobytes(), (n, dtype, variant, method))
                self.assertIn(ot.select_backend(n, dtype), ot.available_backends())

    def test_guarded_extreme_identity(self):
        for dtype in (np.float32, np.float64):
            a = np.full((17, 5), np.finfo(dtype).max, dtype=dtype)
            b = np.zeros_like(a)
            b[:, 0] = 1
            for backend in ("auto", *ot.available_backends()):
                out = ot.pentarnion_mul(a, b, algorithm="guarded-44", backend=backend)
                np.testing.assert_array_equal(out, a)

    def test_planar(self):
        """Fortran-ordered inputs run the planar kernels and match the row kernels byte for byte."""
        rng = np.random.default_rng(45)
        kernels = {k.algorithm: k for k in ot.kernels("pentarnion-multiplication")}
        for dtype in (np.float32, np.float64):
            for shape in ((1, 5), (7, 5), (33, 5), (257, 5), (3, 11, 5)):
                a, b = (np.asfortranarray(rng.uniform(-1, 1, shape).astype(dtype)) for _ in range(2))
                for method in METHODS:
                    self.assertEqual(kernels[method].layouts, ("rows", "planar"))
                    rows = ot.pentarnion_mul(np.ascontiguousarray(a), np.ascontiguousarray(b),
                                             algorithm=method, backend="scalar")
                    for backend in ("auto", *ot.available_backends()):
                        out = ot.pentarnion_mul(a, b, algorithm=method, backend=backend)
                        self.assertTrue(out.flags.f_contiguous)
                        self.assertEqual(np.ascontiguousarray(out).tobytes(), rows.tobytes(),
                                         (shape, dtype, method, backend))
            # A planar (5, n) array passes as its transpose, and so does the result.
            x, y = rng.uniform(-1, 1, (2, 5, 19)).astype(dtype)
            out = ot.pentarnion_mul(x.T, y.T)
            self.assertTrue(out.T.flags.c_contiguous)
            np.testing.assert_array_equal(out, ot.pentarnion_mul(x.T.copy(), y.T.copy()))
            # Mixed layouts use the row kernel.
            self.assertTrue(ot.pentarnion_mul(x.T, y.T.copy()).flags.c_contiguous)

    def test_layout(self):
        a = np.arange(60.).reshape(2, 6, 5)[:, ::-1, :]
        one = np.zeros_like(a)
        one[..., 0] = 1
        a.flags.writeable = False
        np.testing.assert_array_equal(ot.pentarnion_mul(a, one), a)
        np.testing.assert_array_equal(ot.pentarnion_mul(a[0, 0], one[0, 0]), a[0, 0])
        self.assertEqual(ot.select_backend(1), "scalar")

    def test_errors(self):
        x = np.ones(5)
        for a, b in ((x, x[:4]), (x, x[None]), (1., 1.), (x[:4], x[:4])):
            with self.assertRaises(ValueError):
                ot.pentarnion_mul(a, b)
        for other in (x.astype(int), x.astype(np.float32), x.astype(complex)):
            with self.assertRaises(TypeError):
                ot.pentarnion_mul(x, other)
        with self.assertRaises(ValueError):
            ot.pentarnion_mul(x, x, backend="unknown")
        with self.assertRaisesRegex(ValueError, "unknown algorithm"):
            ot.pentarnion_mul(x, x, algorithm="unknown")
        for backend in {"sse2", "avx2", "avx512", "neon"} - set(ot.available_backends()):
            with self.assertRaises(RuntimeError):
                ot.pentarnion_mul(x, x, backend=backend)


if __name__ == "__main__":
    unittest.main()
