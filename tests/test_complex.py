"""Check the complex registry, the numerical maps, and the typed C entry points."""

import ctypes as ct
from importlib.resources import files
import unittest

import numpy as np
import opentanuki_kernels as ot
import yaml

from tools.complex_reference import FOURIER_LENGTHS, transform
from tools.complex_registry import COMPLEX_TYPES, check_complex


def implementations():
    for impl in ot.implementations():
        if not COMPLEX_TYPES.keys().isdisjoint(impl.precisions):
            path = files(ot).joinpath("kernels", impl.map, impl.slug, "implementation.yml")
            yield impl, yaml.safe_load(path.read_text(encoding="utf-8"))


def operands(impl, n, dtype, rng):
    def values(d):
        a, b = rng.uniform(-1, 1, (2, n, d))
        return (a + 1j * b).astype(dtype)
    return [values(d) for d in impl.input_dimensions]


class ComplexTests(unittest.TestCase):
    def test_inventory(self):
        entries = list(implementations())
        self.assertEqual(ot._lib.ot_complex_implementation_count(), len(entries))
        self.assertFalse(ot._lib.ot_complex_implementation_at(len(entries)))
        self.assertEqual(ot._lib.ot_complex_implementation_select(len(entries), 4, 8), -1)
        self.assertIsNone(ot._lib.ot_complex_implementation_kernel(len(entries), 4, 16))
        for index, (impl, record) in enumerate(entries):
            with self.subTest(implementation=impl.id):
                self.assertEqual(impl.id, record["id"])
                self.assertEqual(impl.id, ot._lib.ot_complex_implementation_at(index).contents.id.decode())
                self.assertEqual(set(impl.precisions), set(record["symbols"]))
                self.assertEqual(bool(record.get("planar")), "planar" in impl.layouts)
                self.assertFalse(any(impl.fused_multiply_add.values()))
                self.assertIsNone(impl.residue_modulus)
                self.assertEqual(ot._lib.ot_complex_implementation_select(index, 4, 4), -1)
                self.assertFalse(ot._lib.ot_complex_implementation_available(index, -1))
                with self.assertRaises(TypeError):
                    ot.select_backend(10, np.float64, implementation=impl.id)
                with self.assertRaises(TypeError):
                    ot.select_kernel(10, np.uint64, implementation=impl.id)
                for invalid in (dict(symbols={**record["symbols"], "float32": "ot_real"}),
                                dict(residue={"modulus": 3}), dict(nonvanishing={"polynomials": ["x"]}),
                                dict(variants={"avx2": {"fused_multiply_add": True}})):
                    with self.assertRaises(ValueError):
                        check_complex(impl.id, dict(record, **invalid))

    def test_numerical_maps_and_layouts(self):
        rng = np.random.default_rng(320)
        for impl, record in implementations():
            matrix = transform(record)
            for dtype in map(np.dtype, impl.precisions):
                for n in (*range(19), 31, 32, 33):
                    inputs = operands(impl, n, dtype, rng)
                    scalar = ot.apply(impl.map, *inputs, implementation=impl.id, backend="scalar")
                    with self.subTest(implementation=impl.id, dtype=dtype.name, count=n):
                        self.assertEqual(scalar.shape, (n, impl.output_dimension))
                        self.assertEqual(scalar.dtype, dtype)
                        self.assertTrue(np.isfinite(scalar).all())
                        if matrix is None:
                            np.testing.assert_array_equal(scalar, np.zeros_like(scalar))
                        else:
                            a = inputs[0].astype(np.complex128)
                            expected = (np.fft.fft(a, axis=1) if record["map"] in FOURIER_LENGTHS
                                        else a @ np.asarray(matrix).T)
                            size = np.abs(a) @ np.abs(matrix).T
                            bound = (8 + a.shape[1]) * np.finfo(dtype).eps * size
                            self.assertTrue(np.all(np.abs(expected - scalar) <= bound))
                        widths = (("avx512", 64), ("avx2", 32), ("sse2", 16), ("neon", 16))
                        selected = next((b for b, w in widths if b in impl.backends
                                         and n >= w // (dtype.itemsize // 2)), "scalar")
                        self.assertEqual(ot.select_backend(n, dtype, implementation=impl.id), selected)
                        self.assertEqual(ot.select_kernel(n, dtype, implementation=impl.id), impl.kernels[selected])
                        for backend in ("auto", *impl.backends):
                            out = ot.apply(impl.map, *inputs, implementation=impl.slug, backend=backend)
                            self.assertEqual(out.tobytes(), scalar.tobytes())
                            if "planar" in impl.layouts:
                                plane = ot.apply(impl.map, *map(np.asfortranarray, inputs),
                                                 implementation=impl.id, backend=backend)
                                self.assertEqual(plane.tobytes(), scalar.tobytes())

    def test_c_symbols_and_stride(self):
        rng = np.random.default_rng(321)
        n, stride = 19, 22
        pointer = ct.c_void_p
        for impl, record in implementations():
            for name, symbol in record["symbols"].items():
                with self.subTest(implementation=impl.id, dtype=name):
                    rows = getattr(ot._lib, symbol)
                    params = [pointer] * (impl.arity + 1) + [ct.c_size_t]
                    rows.argtypes = [*params, ct.c_int]
                    inputs = operands(impl, n, name, rng)
                    scalar = ot.apply(impl.map, *inputs, implementation=impl.id, backend="scalar")
                    pointers = [a.ctypes.data for a in inputs]
                    out = np.empty_like(scalar)
                    self.assertEqual(rows(*([None] * (impl.arity + 1)), 0, 0), 0)
                    self.assertEqual(rows(None, *pointers[1:], out.ctypes.data, n, 0), 1)
                    self.assertEqual(rows(*pointers, None, n, 0), 1)
                    self.assertEqual(rows(*pointers, out.ctypes.data, ct.c_size_t(-1).value, 0), 1)
                    self.assertEqual(rows(*pointers, out.ctypes.data, n, 99), 1)
                    self.assertEqual(rows(*pointers, out.ctypes.data, n, 0), 0)
                    self.assertEqual(out.tobytes(), scalar.tobytes())
                    if "planar" not in impl.layouts:
                        continue
                    planar = getattr(ot._lib, symbol + "_planar")
                    planar.argtypes = [*params, ct.c_size_t, ct.c_int]
                    buffers = [np.pad(a.T.copy(), ((0, 0), (0, stride - n))) for a in inputs]
                    padded = [a.ctypes.data for a in buffers]
                    output = np.full((impl.output_dimension, stride), 5 + 7j, dtype=name)
                    self.assertEqual(planar(*padded, output.ctypes.data, n, n - 1, 0), 1)
                    self.assertEqual(planar(*padded, output.ctypes.data, n, ct.c_size_t(-1).value, 0), 1)
                    for backend, code in enumerate(ot._names):
                        status = planar(*padded, output.ctypes.data, n, stride, backend)
                        if backend and code not in impl.backends:
                            self.assertEqual(status, 2)
                        else:
                            self.assertEqual(status, 0)
                            self.assertEqual(output[:, :n].T.tobytes(), scalar.tobytes())
                            self.assertTrue(np.all(output[:, n:] == 5 + 7j))


if __name__ == "__main__":
    unittest.main()
