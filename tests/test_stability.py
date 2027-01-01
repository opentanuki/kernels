"""Check the independent reference, undefined ratios and reproducible reports."""

from fractions import Fraction
import gzip
import json
from pathlib import Path
import tempfile
import unittest
from unittest.mock import patch

import numpy as np
import opentanuki_kernels as ot

from stability.__main__ import run
from stability.inputs import corpus
from stability.report import markdown
from stability.maps.pentarnion_multiplication import direct, exact
from stability.metrics import evaluate, rational
from test_python import table


class StabilityTests(unittest.TestCase):
    def test_interpolation_float32_distinct_nodes(self):
        from stability.maps import polynomial_interpolation_n4 as profile
        # Seed 44, uniform row 78. In float32 the expanded determinant
        # cancels to zero even though all four nodes are distinct.
        x = np.array([[-0.166523382, -0.559877574, -0.559760749, -0.587771177]], dtype=np.float32)
        y = np.array([[0.366670638, -0.423852950, -0.507894158, 0.654174924]], dtype=np.float32)
        expected = np.array([profile.exact(rational(x[0]), rational(y[0]))], dtype=np.float32)
        with np.errstate(all="raise"):
            actual = profile.direct(x, y)
        self.assertEqual(actual.dtype, np.float32)
        np.testing.assert_array_equal(actual, expected)

    def test_cyclic_inverse_float32_exponent_range(self):
        from stability.maps import cyclic_convolution_inverse_n6 as profile
        name = "cyclic-convolution-inverse-n6"
        if name not in ot.available_maps():
            self.skipTest("inverse absent from this selection")
        # d = x[0]**6 overflows or underflows float32. The inverse fits.
        x = np.zeros((2, 6), dtype=np.float32)
        x[:, 0] = [2.0**24, 2.0**-24]
        expected = x[::-1]
        np.testing.assert_array_equal(profile.direct(x), expected)
        for backend in ("scalar", "auto"):
            actual = ot.apply(name, x, implementation="I001943", backend=backend)
            self.assertEqual(actual.dtype, np.float32)
            np.testing.assert_array_equal(actual, expected)

    def test_truncated_inverse_float32_baseline(self):
        from stability.maps import truncated_polynomial_inverse_n6 as profile
        # x[0]**6 underflows or overflows even for an invertible constant.
        x = np.zeros((2, 6), dtype=np.float32)
        x[:, 0] = [2.0**-26, 2.0**26]
        with np.errstate(all="raise"):
            actual = profile.direct(x)
        self.assertEqual(actual.dtype, np.float32)
        np.testing.assert_array_equal(actual, x[::-1])

    def test_inverse_float32_cancellation(self):
        from importlib import import_module
        # Large products cancel before the final division. Every exact
        # coefficient fits in float32, even when a product exceeds its range.
        polynomial = np.array([2.0**-25, 2.0**7, 2.0**18, 0], dtype=np.float32)
        exterior = np.zeros(16, dtype=np.float32)
        exterior[[0, 1, 2, 12]] = [2.0**-24, 2.0**21, 2.0**21, 2.0**18]
        for name, implementation, row in (
            ("truncated-polynomial-inverse-n4", "I005776", polynomial),
            ("exterior-algebra-inverse-n4", "I006161", exterior),
            ("degenerate-clifford-inverse-p0-q0-r4", "I006489", exterior),
        ):
            with self.subTest(map=name):
                if implementation not in {m.id for m in ot.implementations()}:
                    self.skipTest("inverse absent from this selection")
                profile = import_module("stability.maps." + name.replace("-", "_"))
                expected = np.array(profile.exact(rational(row)), dtype=np.float32)
                # Exercise full SIMD blocks and a partial final block.
                x = np.tile(row, (17, 1))
                for backend in ("auto", *ot.available_backends(implementation=implementation)):
                    actual = ot.apply(name, x, implementation=implementation, backend=backend)
                    self.assertEqual(actual.dtype, np.float32)
                    np.testing.assert_array_equal(actual, np.broadcast_to(expected, x.shape))

    def test_reference_and_direct_against_ordered_table(self):
        multiplication = table().astype(int)
        rng = np.random.default_rng(44)
        for dtype in (np.float32, np.float64):
            _, left, right = next(corpus(dtype, 1, 44))
            np.testing.assert_array_equal(direct(left, right).reshape(5, 5, 5), multiplication)
            for a, b in zip(left, right):
                self.assertEqual(exact(rational(a), rational(b)),
                                 tuple(multiplication[a.argmax(), b.argmax()]))
            a, b = rng.uniform(-1, 1, (2, 5)).astype(dtype)
            x, y = rational(a), rational(b)
            ref = tuple(sum(x[i]*y[j]*int(multiplication[i, j, k])
                            for i in range(5) for j in range(5)) for k in range(5))
            self.assertEqual(exact(x, y), ref)

    def test_one_ulp_and_exact_tie(self):
        for dtype in (np.float32, np.float64):
            one = np.eye(5, dtype=dtype)[0]
            rounded = one.copy()
            rounded[0] = np.nextafter(dtype(1), dtype(2))
            row = evaluate((one, one), {"test": rounded}, one, exact)
            self.assertEqual(row["methods"]["test"]["normalized"], 2.0)
            self.assertEqual(row["methods"]["test"]["relative"], np.finfo(dtype).eps)
            self.assertEqual(row["closer"]["test"], "larger")
            self.assertEqual(evaluate((one, one), {"test": rounded}, rounded, exact)["closer"]["test"], "equal")
            self.assertEqual(row, evaluate((one, one), {"test": rounded}, one, exact, digits=170))

    def test_roots_round_correctly(self):
        """A rational root halfway between two floats rounds to even, at either precision of the decimals."""
        from stability.metrics import root
        midpoint = 1 + Fraction(1, 2 ** 53)
        self.assertEqual(root(midpoint ** 2), 1.0)
        self.assertEqual(root((midpoint + Fraction(1, 2 ** 52)) ** 2), 1 + 2.0 ** -51)
        self.assertEqual(root(Fraction(2)), 2 ** 0.5)

    def test_undefined_ratios_and_spurious_coefficients(self):
        one, i, _, k, l = np.eye(5)
        zero = np.zeros(5)
        row = evaluate((k-l, one+i), {"test": i}, zero, exact)
        self.assertTrue(row["zero_product"])
        self.assertIsNone(row["chi"])
        self.assertIsNone(row["methods"]["test"]["relative"])
        self.assertIsNone(row["methods"]["test"]["max_coordinate_relative"])
        self.assertEqual(row["methods"]["test"]["spurious_nonzeros"], 1)
        self.assertEqual(row["direct"]["normalized"], 0)
        self.assertIsNone(evaluate((one, zero), {"test": zero}, zero, exact)["direct"]["normalized"])

    def test_stress_cases(self):
        for dtype in (np.float32, np.float64):
            for family, a, b in corpus(dtype, 8, 44):
                self.assertEqual(direct(a, b).dtype, dtype)
                for x, y in zip(a, b):
                    z = exact(rational(x), rational(y))
                    if family == "exact-cancellation":
                        self.assertEqual(z[0], 0)
                    if family in ("near-zero-divisor", "zero-divisor"):
                        self.assertEqual(any(z), family == "near-zero-divisor")

    def test_guards_in_mixed_vectors_and_tails(self):
        for dtype in (np.float32, np.float64):
            rng = np.random.default_rng(732)
            a, b = rng.uniform(0.25, 0.75, (2, 67, 5)).astype(dtype)
            lo = dtype(2**-12)
            # Alternate dense rows with tiny inputs, large inputs and small
            # outputs. All inputs of the last group pass the input guard.
            a[1::4, 0] = np.nextafter(lo, dtype(0))
            b[2::4, 1] = -np.nextafter(dtype(8), dtype(9))
            a[3::4, 0] = 1
            b[3::4, 0] = 2 * np.sum(a[3::4, 1:] * b[3::4, 1:], axis=1)
            baseline = direct(a, b)
            self.assertTrue(np.all(np.abs(baseline[3::4, 0]) < lo))
            expected = ot.pentarnion_mul(a, b, implementation="guarded-44", backend="scalar")
            for start in (1, 2, 3):
                np.testing.assert_array_equal(expected[start::4], baseline[start::4])
            # Dense rows must really exercise a distinct schedule.
            self.assertFalse(np.array_equal(expected[::4], baseline[::4]))
            self.assertFalse(np.array_equal(expected[::4], ot.pentarnion_mul(a, b, implementation="studio-44")[::4]))
            for backend in ("auto", *ot.available_backends()):
                result = ot.pentarnion_mul(a, b, implementation="guarded-44", backend=backend)
                self.assertEqual(result.tobytes(), expected.tobytes())

    def test_guarded_cancellation(self):
        for dtype in (np.float32, np.float64):
            for family, a, b in corpus(dtype, 33, 44):
                if family in ("zero-divisor", "near-zero-divisor", "exact-cancellation"):
                    guarded = ot.pentarnion_mul(a, b, implementation="guarded-44")
                    np.testing.assert_array_equal(guarded, direct(a, b))

    def test_compiled_direct_matches_baseline(self):
        """The direct implementation accumulates in the baseline's order and agrees with it on the corpus."""
        for dtype in (np.float32, np.float64):
            for family, a, b in corpus(dtype, 33, 44):
                baseline = direct(a, b)
                for backend in ("auto", *ot.available_backends()):
                    result = ot.pentarnion_mul(a, b, implementation="direct", backend=backend)
                    self.assertEqual(result.tobytes(), baseline.tobytes(), (dtype, family, backend))

    def test_planar_matches_rows(self):
        """Every implementation gives the same bytes for planar and row inputs on the corpus."""
        for dtype in (np.float32, np.float64):
            for family, a, b in corpus(dtype, 33, 44):
                fa, fb = np.asfortranarray(a), np.asfortranarray(b)
                for method in ot.available_implementations("pentarnion-multiplication"):
                    for backend in ("auto", *ot.available_backends()):
                        rows = ot.pentarnion_mul(a, b, implementation=method, backend=backend)
                        out = ot.pentarnion_mul(fa, fb, implementation=method, backend=backend)
                        self.assertEqual(np.ascontiguousarray(out).tobytes(), rows.tobytes(),
                                         (dtype, family, method, backend))

    def test_archive_and_summary(self):
        with tempfile.TemporaryDirectory() as tmp:
            output = Path(tmp) / "check.json"
            first = run(output, 3, 44, "pentarnion-multiplication")
            self.assertEqual(first["digest"], run(output, 3, 44, "pentarnion-multiplication")["digest"])
            self.assertEqual(output.with_suffix(".md").read_text(encoding="utf8"), markdown(first))
            self.assertEqual(json.loads(output.read_text())["cases"], first["cases"])
            self.assertEqual(sum(g["cases"] for g in first["groups"]), first["cases"])
            with gzip.open(output.parent / first["raw_file"], "rt", encoding="utf8") as stream:
                rows = [json.loads(line) for line in stream]
            self.assertEqual(len(rows), first["cases"])
            guarded = first["implementations"]["guarded-44"]
            self.assertEqual((guarded["id"], guarded["algorithm"]), ("I000002", "guarded-44"))
            self.assertEqual(guarded["kernels"]["scalar"], "K000006")
            self.assertEqual(guarded["backends"], ["auto", *ot.available_backends(implementation="I000002")])
            self.assertEqual(first["schema"], "opentanuki-stability-6")
            for g in first["groups"]:
                self.assertEqual(sum(g["closer"]["guarded-44"].values()), g["cases"])
                self.assertIn("guarded-44", g["methods"])
            for row in rows:
                self.assertIn("guarded-44", row["methods"])
                self.assertIn(row["closer"]["guarded-44"], ("smaller", "larger", "equal"))
                self.assertEqual(tuple(map(Fraction, row["reference"])),
                                 exact(*map(rational, row["inputs"])))

    def test_backend_mismatch_stops_report(self):
        with tempfile.TemporaryDirectory() as tmp:
            output = Path(tmp) / "failure.json"
            with patch("stability.__main__.ot.apply",
                       side_effect=[np.zeros((25, 5)), np.ones((25, 5))]):
                with self.assertRaisesRegex(ArithmeticError, "differs from scalar"):
                    run(output, 1, 44, "pentarnion-multiplication")
            self.assertFalse(output.exists())
