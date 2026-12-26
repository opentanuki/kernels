"""The accepted inputs of dividing implementations, decided exactly from their manifests."""

from fractions import Fraction
import unittest

import numpy as np

from stability import thresholds
from stability.definition import manifests
from tools.registry import ROOT

QUATERNION = {"nonvanishing": {"polynomials": ["x0^2 + x1^2 + x2^2 + x3^2"]},
              "thresholds": {"float32": {"divisor": [-120, 120]}}}
BICOMPLEX = {"nonvanishing": {"polynomials": ["(x0^2 - x1^2 + x2^2 - x3^2)^2 + 4*(x0*x1 + x2*x3)^2"]},
             "thresholds": {"float64": {"norm": [-2, 3], "condition": [0, 4]}}}
DUAL = {"nonvanishing": {"polynomials": ["x0^2 + x1^2"]},
        "thresholds": {"float64": {"divisor": [-4, 4], "dual": [None, 3]},
                       "float32": {"divisor": [-4, 4], "dual": [-1, 3]}}}


class ThresholdTests(unittest.TestCase):
    def test_polynomial(self):
        value = thresholds.polynomial("(x0 + 2*x1)^2 - -x2*3")
        self.assertEqual(value([Fraction(1), Fraction(1, 2), Fraction(2)]), 10)
        for text in ("x0 +", "(x0", "x0 ^ x1", "x0 / 2"):
            with self.subTest(text=text), self.assertRaises((ValueError, IndexError)):
                thresholds.polynomial(text)([Fraction(1)] * 2)

    def test_bounds_are_inclusive_and_exact(self):
        edge = np.array([2.0 ** -60, 0, 0, 0], dtype=np.float32)
        self.assertTrue(thresholds.accepts(QUATERNION, np.float32, edge))
        self.assertFalse(thresholds.accepts(QUATERNION, np.float32, edge / 2))
        # a coefficient type without thresholds accepts every input
        self.assertTrue(thresholds.accepts(QUATERNION, np.float64, edge / 2))
        # a zero of the complex norm has an infinite condition number
        self.assertFalse(thresholds.accepts(BICOMPLEX, np.float64, np.array([0.0, 1, 1, 0])))
        self.assertTrue(thresholds.accepts(BICOMPLEX, np.float64, np.array([1.0, 0, 0, 0])))
        self.assertFalse(thresholds.accepts(BICOMPLEX, np.float64, np.array([16.0, 0, 0, 0])))
        # |q| <= 8 |p|, where a null lower end accepts a zero dual part
        self.assertTrue(thresholds.accepts(DUAL, np.float64, np.array([1.0, 0, 0, 0])))
        self.assertTrue(thresholds.accepts(DUAL, np.float64, np.array([0.0, 0.5, 4, 0])))
        self.assertFalse(thresholds.accepts(DUAL, np.float64, np.array([0.0, 0.5, 4, 0.001])))
        self.assertFalse(thresholds.accepts(DUAL, np.float32, np.array([1.0, 0, 0, 0.25])))
        self.assertTrue(thresholds.accepts(DUAL, np.float32, np.array([1.0, 0, 0.5, 0])))

    def test_samples_lie_inside(self):
        rng = np.random.default_rng(3)
        for map_slug in ("quaternion-inverse", "bicomplex-inverse", "biquaternion-inverse",
                         "dual-quaternion-inverse"):
            for slug, record in manifests(map_slug, ROOT):
                for dtype in (np.float32, np.float64):
                    rows = thresholds.samples(map_slug, record, record["input_dimensions"][0], dtype, 32, rng)
                    with self.subTest(map=map_slug, implementation=slug, dtype=dtype.__name__):
                        if thresholds.bounds(record, dtype):
                            self.assertGreater(len(rows), 16)
                        self.assertTrue(all(thresholds.accepts(record, dtype, row) for row in rows))


if __name__ == "__main__":
    unittest.main()
