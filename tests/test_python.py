"""Exercise the installed wheel, including the scalar tail of each variant."""
from dataclasses import FrozenInstanceError, replace
from importlib.resources import files
import platform
import unittest

import numpy as np
import opentanuki_kernels as ot

MAP = "pentarnion-multiplication"
METHODS = ("studio-44", "guarded-44", "direct")
IDS = {"studio-44": "I000001", "guarded-44": "I000002", "direct": "I000003"}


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
        for implementation in ot.implementations():
            manifest = files(ot).joinpath("kernels", implementation.map, implementation.slug,
                                          "implementation.yml")
            self.assertTrue(manifest.is_file())
            text = manifest.read_text(encoding="utf-8")
            self.assertIn(f"id: {implementation.id}", text)
            for kernel in implementation.kernels.values():
                self.assertIn(f"kernel: {kernel}", text)
        self.assertIn(MAP, ot.available_maps())
        self.assertTrue(set(METHODS) <= set(ot.available_implementations(MAP)))
        self.assertTrue(set(METHODS) <= set(ot.available_algorithms(MAP)))
        self.assertIn("scalar", ot.available_backends())
        if platform.machine().lower() in ("arm64", "aarch64") and platform.system() != "Windows":
            self.assertIn("neon", ot.available_backends())

    def test_basis(self):
        for dtype in (np.float32, np.float64):
            eye = np.eye(5, dtype=dtype)
            a, b = np.repeat(eye, 5, axis=0), np.tile(eye, (5, 1))
            for backend in ("auto", *ot.available_backends()):
                for method in METHODS:
                    out = ot.pentarnion_mul(a, b, implementation=method, backend=backend)
                    np.testing.assert_array_equal(out.reshape(5, 5, 5), table())
                    self.assertEqual(out.dtype, dtype)

    def test_batches(self):
        rng = np.random.default_rng(44)
        for dtype in (np.float32, np.float64):
            for n in (*range(19), 31, 32, 33, 257, 1024):
                a, b = rng.uniform(-1, 1, (2, n, 5)).astype(dtype)
                ref = np.einsum("ni,nj,ijk->nk", a, b, table(), dtype=np.longdouble)
                default = ot.pentarnion_mul(a, b)
                self.assertEqual(default.tobytes(), ot.pentarnion_mul(a, b, implementation="guarded-44").tobytes())
                for method in METHODS:
                    scalar = ot.pentarnion_mul(a, b, implementation=method, backend="scalar")
                    np.testing.assert_allclose(scalar, ref, rtol=0, atol=64*np.finfo(dtype).eps)
                    for variant in ("auto", *ot.available_backends()):
                        out = ot.pentarnion_mul(a, b, implementation=method, backend=variant)
                        self.assertEqual(out.tobytes(), scalar.tobytes(), (n, dtype, variant, method))
                self.assertIn(ot.select_backend(n, dtype), ot.available_backends())

    def test_guarded_extreme_identity(self):
        for dtype in (np.float32, np.float64):
            a = np.full((17, 5), np.finfo(dtype).max, dtype=dtype)
            b = np.zeros_like(a)
            b[:, 0] = 1
            for backend in ("auto", *ot.available_backends()):
                out = ot.pentarnion_mul(a, b, implementation="guarded-44", backend=backend)
                np.testing.assert_array_equal(out, a)

    def test_planar(self):
        """Fortran-ordered inputs run the planar kernels and match the row kernels byte for byte."""
        rng = np.random.default_rng(45)
        implementations = {k.slug: k for k in ot.implementations(MAP)}
        for dtype in (np.float32, np.float64):
            for shape in ((1, 5), (7, 5), (33, 5), (257, 5), (3, 11, 5)):
                a, b = (np.asfortranarray(rng.uniform(-1, 1, shape).astype(dtype)) for _ in range(2))
                for method in METHODS:
                    self.assertEqual(implementations[method].layouts, ("rows", "planar"))
                    rows = ot.pentarnion_mul(np.ascontiguousarray(a), np.ascontiguousarray(b),
                                             implementation=method, backend="scalar")
                    for backend in ("auto", *ot.available_backends()):
                        out = ot.pentarnion_mul(a, b, implementation=method, backend=backend)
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
        with self.assertRaisesRegex(TypeError, "takes 2 inputs, got 1"):
            ot.apply(MAP, x)
        with self.assertRaisesRegex(TypeError, "takes 2 inputs, got 3"):
            ot.apply(MAP, x, x, x)
        with self.assertRaisesRegex(ValueError, "unknown implementation"):
            ot.pentarnion_mul(x, x, implementation="unknown")
        with self.assertRaisesRegex(ValueError, "unknown implementation"):
            ot.apply(MAP, x, x, implementation="I999999")
        with self.assertRaisesRegex(ValueError, "unknown algorithm"):
            ot.pentarnion_mul(x, x, algorithm="unknown")
        with self.assertRaisesRegex(ValueError, "realizes 'direct'"):
            ot.pentarnion_mul(x, x, implementation="direct", algorithm="studio-44")
        with self.assertRaisesRegex(ValueError, "unknown map"):
            ot.implementations("unknown")
        with self.assertRaises(TypeError):
            ot.select_kernel(1, np.float16, map=MAP)
        with self.assertRaises(ValueError):
            ot.select_kernel(-1, map=MAP)
        for backend in {"sse2", "avx2", "avx512", "neon"} - set(ot.available_backends()):
            with self.assertRaises(RuntimeError):
                ot.pentarnion_mul(x, x, backend=backend)

    def test_implementations(self):
        """Each implementation lists one kernel per compiled backend and a unique ID."""
        found = {k.slug: k for k in ot.implementations(MAP)}
        self.assertEqual(ot.available_implementations(MAP), tuple(found))
        self.assertEqual(tuple(found.values()), tuple(sorted(found.values(), key=lambda k: k.id)))
        self.assertEqual({slug: found[slug].id for slug in METHODS}, IDS)
        self.assertEqual([k.slug for k in found.values() if k.default], ["guarded-44"])
        scalar = {"studio-44": "K000001", "guarded-44": "K000006", "direct": "K000011"}
        kernels = [kid for k in ot.implementations() for kid in k.kernels.values()]
        self.assertEqual(len(kernels), len(set(kernels)))
        for slug in METHODS:
            implementation = found[slug]
            self.assertEqual((implementation.map, implementation.algorithm), (MAP, slug))
            self.assertRegex(implementation.circuit, r"^C[0-9]{6}$")
            self.assertEqual(implementation.kernels["scalar"], scalar[slug])
            self.assertTrue(set(implementation.backends) <= set(implementation.kernels))
            for kernel in implementation.kernels.values():
                self.assertRegex(kernel, r"^K[0-9]{6}$")
            self.assertEqual(implementation.input_dimensions, (5, 5))
            self.assertEqual((implementation.arity, implementation.output_dimension), (2, 5))
            # The Studio circuit has weighted gates and the direct formula has none.
            self.assertEqual(set(implementation.fused_multiply_add), set(implementation.kernels))
            for backend, fused in implementation.fused_multiply_add.items():
                self.assertEqual(fused, slug != "direct" and backend in ("avx2", "avx512", "neon"))
            self.assertEqual(implementation.precisions, ("float32", "float64"))
            self.assertEqual(hash(implementation), hash(replace(implementation)))
            with self.assertRaises(FrozenInstanceError):
                implementation.slug = "other"
            with self.assertRaises(TypeError):
                implementation.kernels["scalar"] = "K999999"

    def test_select_kernel(self):
        """Automatic dispatch runs the kernel of the selected backend. An algorithm selects its implementation
        when it has only one; when several circuits realize it, the choice is ambiguous and must be refused."""
        realizations = {}
        for implementation in ot.implementations(MAP):
            realizations.setdefault(implementation.algorithm, []).append(implementation.slug)
        for implementation in ot.implementations(MAP):
            for dtype in (np.float32, np.float64):
                for n in (0, 1, 2, 3, 4, 7, 8, 15, 16, 17, 1000):
                    for key in (dict(implementation=implementation.slug, map=MAP),
                                dict(implementation=implementation.id)):
                        backend = ot.select_backend(n, dtype, **key)
                        self.assertEqual(ot.select_kernel(n, dtype, **key), implementation.kernels[backend])
                    if len(realizations[implementation.algorithm]) == 1:
                        self.assertEqual(ot.select_kernel(n, dtype, map=MAP, algorithm=implementation.algorithm),
                                         implementation.kernels[backend])
                    else:
                        with self.assertRaisesRegex(ValueError, "ambiguous choice"):
                            ot.select_kernel(n, dtype, map=MAP, algorithm=implementation.algorithm)
        self.assertEqual(ot.select_kernel(1, map=MAP), "K000006")
        self.assertEqual(ot.select_backend(1, map=MAP), "scalar")
        self.assertEqual(ot.available_backends(implementation="I000003"),
                         ot.available_backends(map=MAP, implementation="direct"))

    def test_selection_by_id_and_algorithm(self):
        """IDs and algorithm slugs select the same implementations as slugs."""
        rng = np.random.default_rng(46)
        a, b = rng.uniform(-1, 1, (2, 37, 5))
        for slug in METHODS:
            expected = ot.pentarnion_mul(a, b, implementation=slug).tobytes()
            self.assertEqual(ot.pentarnion_mul(a, b, implementation=IDS[slug]).tobytes(), expected)
            self.assertEqual(ot.pentarnion_mul(a, b, algorithm=slug).tobytes(), expected)
            self.assertEqual(ot.pentarnion_mul(a, b, implementation=slug, algorithm=slug).tobytes(), expected)

    def test_algorithm_filter(self):
        """An algorithm slug selects its only implementation or the map's default among several."""
        base = ot.implementations(MAP)[0]

        def make(slug, algorithm, default=False):
            return replace(base, id=f"I9{len(slug):05d}", slug=slug, algorithm=algorithm, default=default)

        options = (make("a", "shared"), make("bb", "shared", True), make("ccc", "solo"))
        choose = ot._choose
        self.assertEqual(choose(options, MAP).slug, "bb")
        self.assertEqual(choose(options, MAP, algorithm="shared").slug, "bb")
        self.assertEqual(choose(options, MAP, algorithm="solo").slug, "ccc")
        self.assertEqual(choose(options, MAP, implementation="a").slug, "a")
        self.assertEqual(choose(options, MAP, implementation="I900003").slug, "ccc")
        options = (make("a", "shared"), make("bb", "shared"), make("ccc", "solo", True))
        with self.assertRaisesRegex(ValueError, "ambiguous"):
            choose(options, MAP, algorithm="shared")
        self.assertEqual(choose(options, MAP).slug, "ccc")
        with self.assertRaisesRegex(ValueError, "ambiguous"):
            choose(options[:2], MAP)
        with self.assertRaisesRegex(ValueError, "unknown algorithm"):
            choose(options, MAP, algorithm="missing")


if __name__ == "__main__":
    unittest.main()
