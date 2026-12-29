"""Check both registry layouts against exact formulas over the recorded scalar domains."""

from importlib.resources import files
import unittest

import numpy as np
import opentanuki_kernels as ot
import yaml

from tools.residue_reference import evaluate, examples


def implementations():
    for impl in ot.implementations():
        if impl.residue_modulus is not None:
            path = files(ot).joinpath("kernels", impl.map, impl.slug, "implementation.yml")
            yield impl, yaml.safe_load(path.read_text(encoding="utf-8"))


def operands(impl, data, layout):
    groups = np.split(data, np.cumsum(impl.input_dimensions)[:-1], axis=1)
    return [v.copy(order=layout) for v in groups]


class ResidueTests(unittest.TestCase):
    def test_declared_domains(self):
        for impl, record in implementations():
            domain = record["residue"]
            with self.subTest(implementation=impl.id):
                self.assertEqual(impl.precisions, ("uint64",))
                self.assertEqual(impl.residue_modulus, domain["modulus"])
                self.assertEqual(impl.residue_polynomial, tuple(domain.get("polynomial", [])))
                self.assertEqual(tuple(record["input_dimensions"]), impl.input_dimensions)
                self.assertEqual(record["output_dimension"], impl.output_dimension)
                self.assertEqual(impl.circuit, record["circuit"])
                self.assertFalse(any(impl.fused_multiply_add.values()))

    def test_maps(self):
        for impl, record in implementations():
            xs, ys = zip(*examples(record, 33, seed=718))
            inputs, expected = np.array(xs, dtype=np.uint64), np.array(ys, dtype=np.uint64)
            for count in (*range(10), 15, 16, 17, 31, 32, 33):
                for layout in ("C", "F"):
                    groups = operands(impl, inputs[:count], layout)
                    for backend in ("auto", *impl.backends):
                        with self.subTest(implementation=impl.id, rows=count, order=layout, backend=backend):
                            actual = ot.apply(impl.map, *groups, implementation=impl.id, backend=backend)
                            self.assertEqual(actual.dtype, np.uint64)
                            np.testing.assert_array_equal(actual, expected[:count])

    def test_single_column_layout(self):
        """The degree-zero Reed-Solomon code repeats each input coefficient."""
        for impl, record in implementations():
            if record["map"] != "M001391" or impl.input_dimensions != (1,):
                continue
            for shape in ((7, 1), (1, 7, 1), (3, 5, 1)):
                data = (np.arange(np.prod(shape), dtype=np.uint64) % impl.residue_modulus).reshape(shape)
                expected = np.repeat(data, impl.output_dimension, axis=-1)
                for layout in ("C", "F"):
                    batch = data.copy(order=layout)
                    for backend in ("auto", *impl.backends):
                        with self.subTest(shape=shape, order=layout, backend=backend):
                            out = ot.apply(impl.map, batch, implementation=impl.id, backend=backend)
                            np.testing.assert_array_equal(out, expected)
                            self.assertTrue(out.flags.f_contiguous if layout == "F" else out.flags.c_contiguous)

    def test_zassenhaus_addition(self):
        """Check all ordered pairs of vectors with four entries in the four-element field."""
        for impl, record in implementations():
            if record["map"] != "M003474" or record["parameters"] != {"p": 2, "r": 2}:
                continue
            self.assertEqual(impl.residue_modulus, 2)
            self.assertEqual(impl.residue_polynomial, (1, 1, 1))
            with self.assertRaises(ValueError):
                evaluate(dict(record, residue={"modulus": 2}), [0] * 8)
            rows = np.arange(4 ** 8, dtype=np.uint64)[:, None]
            data = (rows >> (2 * np.arange(8, dtype=np.uint64))) & 3
            x, y = np.split(data, 2, axis=1)
            expected = (x % 2 + y % 2) % 2 + 2 * ((x // 2 + y // 2) % 2)
            for layout in ("C", "F"):
                groups = operands(impl, data, layout)
                for backend in ("auto", *impl.backends):
                    with self.subTest(implementation=impl.id, order=layout, backend=backend):
                        actual = ot.apply(impl.map, *groups, implementation=impl.id, backend=backend)
                        np.testing.assert_array_equal(actual, expected)

    def test_residue_domain(self):
        from stability.singular import residue_cases, residue_domain

        for impl, record in implementations():
            with self.subTest(implementation=impl.id):
                if not record.get("nonvanishing"):
                    with self.assertRaises(ValueError):
                        residue_domain(impl, 64, 44)
                    continue
                report = residue_domain(impl, 64, 44)
                self.assertEqual(report["implementation"], impl.slug)
                self.assertEqual(report["width"], sum(impl.input_dimensions))
                size = report["order"] ** report["width"]
                self.assertEqual(report["exhaustive"], size <= 4096)
                self.assertEqual(report["regular"] + report["singular"], size if size <= 4096 else 64)
                if report["exhaustive"] and record["map"] in {"M000676", "M001363"}:
                    self.assertEqual(report["singular"], 1)
                if record["map"] == "M000605" and report["order"] == 2:
                    self.assertEqual((report["regular"], report["singular"]), (120, 136))
        rows = list(residue_cases(5, 8, 32, 44))
        self.assertEqual(rows, list(residue_cases(5, 8, 32, 44)))
        self.assertEqual(rows[0], (0,) * 8)
        self.assertEqual(len(rows), 32)
        self.assertTrue(all(len(row) == 8 and all(0 <= x < 5 for x in row) for row in rows))
        with self.assertRaises(ValueError):
            list(residue_cases(2, 2, 0, 44))

    def test_invalid_and_singular_rows(self):
        for impl, record in implementations():
            order = impl.residue_modulus ** max(1, len(impl.residue_polynomial) - 1)
            data = np.zeros((3, sum(impl.input_dimensions)), dtype=np.uint64)
            for layout in ("C", "F"):
                for backend in ("auto", *impl.backends):
                    with self.subTest(implementation=impl.id, order=layout, backend=backend):
                        if record.get("nonvanishing"):
                            with self.assertRaises(ZeroDivisionError):
                                ot.apply(impl.map, *operands(impl, data, layout),
                                         implementation=impl.id, backend=backend)
                        for j in (0, data.shape[1] - 1):
                            invalid = data.copy()
                            invalid[-1, j] = order
                            with self.assertRaises(ValueError):
                                ot.apply(impl.map, *operands(impl, invalid, layout),
                                         implementation=impl.id, backend=backend)
                        with self.assertRaises(TypeError):
                            ot.apply(impl.map, *operands(impl, data.astype(np.int64), layout),
                                     implementation=impl.id, backend=backend)
