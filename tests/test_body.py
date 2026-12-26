"""Check the reading and evaluation of bodies: exact values, rounded values, magnitudes and error bounds."""

from fractions import Fraction
from pathlib import Path
import tempfile
import unittest

import numpy as np

from tools.body import Body, header_names, read_source, round_to

ROOT = Path(__file__).resolve().parents[1]
BODY = """
    const V p = x[0] * y[0], q = x[1] * y[1];
    const V r = OT_FMA(p, q, -2);
    const V s = OT_MULADD(x[0], y[1], OT_SPLAT(0.5f));
    out[0] = r - OT_RATIO(1, 3)*s;
    out[1] = -s / (q + 1);
"""


class BodyTests(unittest.TestCase):
    def test_exact_values(self):
        body = Body.parse(BODY, ["x", "y"], "out", 2)
        x, y = (Fraction(3, 2), Fraction(-1, 4)), (Fraction(2), Fraction(5))
        p, q = x[0] * y[0], x[1] * y[1]
        s = x[0] * y[1] + Fraction(1, 2)
        self.assertEqual(body.exact(x, y), (p - 2 * q - s / 3, -s / (q + 1)))
        self.assertTrue(body.divides())
        self.assertEqual(body.gates(), 2)
        _, magnitude = body.exact(x, y), body.magnitude(x, y)
        self.assertEqual(magnitude[0], abs(p) + 2 * abs(q) + (abs(x[0] * y[1]) + Fraction(1, 2)) / 3)

    def test_rounded_values_follow_the_statements(self):
        """Every operation rounds in the input precision, in the order of the statements, without fusing."""
        rng = np.random.default_rng(1)
        body = Body.parse(BODY, ["x", "y"], "out", 2)
        for dtype in (np.float32, np.float64):
            x, y = rng.uniform(-1, 1, (2, 50, 2)).astype(dtype)
            p, q = x[:, 0] * y[:, 0], x[:, 1] * y[:, 1]
            r = p + dtype(-2) * q
            s = x[:, 0] * y[:, 1] + dtype(0.5)
            expected = np.stack([r - (dtype(1) / dtype(3)) * s, -s / (q + dtype(1))], axis=1)
            self.assertEqual(body.evaluate(x, y).tobytes(), expected.tobytes())

    def test_round_to(self):
        for dtype in (np.float32, np.float64):
            self.assertEqual(round_to(Fraction(1, 3), dtype), dtype(1) / dtype(3))
            self.assertEqual(round_to(Fraction(-2, 7), dtype), dtype(-2) / dtype(7))
            bits = np.finfo(dtype).nmant + 1
            ulp = Fraction(2) ** (1 - bits)
            # Ties go to the even neighbour.
            self.assertEqual(round_to(1 + ulp / 2, dtype), dtype(1))
            self.assertEqual(round_to(1 + 3 * ulp / 2, dtype), dtype(float(1 + 2 * ulp)))
            tiny = Fraction(float(np.finfo(dtype).smallest_subnormal))
            self.assertEqual(round_to(tiny * 3 / 2, dtype), dtype(float(2 * tiny)))

    def test_bounds_cover_rounding(self):
        """The a priori bound covers the rounding error of a division-free body, and it is not vacuous."""
        text = """
    const V a = x[0] * x[1] - x[2] * x[3];
    const V b = OT_FMA(a, x[2], 0.5f);
    const V c = OT_RATIO(1, 3)*b + x[0];
    out[0] = c * a - 3*x[1];
    out[1] = OT_MULADD(a, b, x[3]);
"""
        body = Body.parse(text, ["x"], "out", 2)
        rng = np.random.default_rng(2)
        for dtype in (np.float32, np.float64):
            x = (rng.uniform(-1, 1, (400, 4)) * np.exp2(rng.integers(-8, 9, (400, 4)))).astype(dtype)
            rounded, bound = body.evaluate(x), body.bound(x)
            worst = 0
            for row, out, limit in zip(x, rounded, bound):
                exact = body.exact([Fraction(float(t)) for t in row])
                for value, target, b in zip(out, exact, limit):
                    error = abs(Fraction(float(value)) - target)
                    self.assertLessEqual(error, Fraction(b))
                    worst = max(worst, float(error) / b if b else 0)
            self.assertGreater(worst, 0.01)
        with self.assertRaisesRegex(ValueError, "division"):
            Body.parse(BODY, ["x", "y"], "out", 2).bound(np.ones((1, 2)), np.ones((1, 2)))

    def test_headers_and_includes(self):
        self.assertEqual(header_names(ROOT / "kernels/pentarnion-multiplication/instantiate.h"), (["a", "b"], "c"))
        with tempfile.TemporaryDirectory() as tmp:
            shared, main = Path(tmp) / "shared.inc", Path(tmp) / "main.inc"
            shared.write_text("const V p = x[0] * x[0]; /* a square */\n")
            main.write_text('#include "shared.inc"\nout[0] = p + x[0];\n')
            self.assertEqual(Body.read(main, ["x"], "out", 1).exact([Fraction(3)]), (Fraction(12),))
            main.write_text("#if 1\nout[0] = x[0];\n#endif\n")
            with self.assertRaisesRegex(ValueError, "preprocessor"):
                read_source(main)
        for text, reason in (("out[0] = y[0];", "not an input"), ("out[0] = t;", "not defined"),
                             ("out[1] = x[0];", "expected"), ("x[0] = 1;", "cannot evaluate"),
                             ("out[0] = x[0]; out[0] = x[0];", "twice")):
            with self.subTest(reason=reason), self.assertRaisesRegex(ValueError, reason):
                Body.parse(text, ["x"], "out", 1)


if __name__ == "__main__":
    unittest.main()
