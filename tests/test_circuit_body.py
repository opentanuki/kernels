"""Check the evaluation bodies written from circuit files and their gate-for-gate comparison."""

from pathlib import Path
import tempfile
import unittest

from tools.circuit_body import CircuitError, compare, parse, read_gates, render

COMPLEX = """\
# (a0 + a1 i)(b0 + b1 i) with three products
input a0 a1
input b0 b1
output c0 c1
p = a0 * b0
q = a1 * b1
sa = a0 + a1
sb = b0 + b1
r = sa * sb
c0 = p - q
c1 = r - p - q
"""


def body(text, *args, **kwargs):
    return render(parse(text), *args, **kwargs)


class CircuitBodyTests(unittest.TestCase):
    def test_complex_product(self):
        text = body(COMPLEX, source="complex.txt")
        self.assertEqual(text.splitlines()[2:], [
            "    const V p = a[0] * b[0];",
            "    const V q = a[1] * b[1];",
            "",
            "    const V sa = a[0] + a[1];",
            "    const V sb = b[0] + b[1];",
            "",
            "    const V r = sa * sb;",
            "",
            "    c[0] = p - q;",
            "    c[1] = r - p - q;",
        ])
        self.assertIn("3 products and 5 linear gates, 0 of them weighted", text)

    def test_weights_copies_and_signs(self):
        text = body("""\
input x0 x1 x2
output y0 y1 y2 y3
t = x0 - 2*x1 + x2/2
u = 2*x0 + x1
v = -x1 + x2
w = 3*x2 - x0/4
s = t
y0 = -2*t * u
y1 = s
y2 = v
y3 = w
dead = x0 + x1
""")
        lines = text.splitlines()[2:]
        self.assertIn("    const V t = OT_FMA(OT_FMA(x[0], x[1], -2), x[2], 0.5f);", lines)
        self.assertIn("    const V u = OT_FMA(x[1], x[0], 2);", lines)
        self.assertIn("    const V v = x[2] - x[1];", lines)
        self.assertIn("    const V w = OT_FMA(3*x[2], x[0], -0.25f);", lines)
        self.assertEqual(lines[-2:], ["    y[2] = v;", "    y[3] = w;"])
        self.assertIn("    y[0] = -2*(t * u);", lines)
        self.assertIn("    y[1] = t;", lines)
        self.assertNotIn("dead", text)
        separate = body("input x0 x1\noutput y0\ny0 = x0 - 2*x1\n", separate=True)
        self.assertIn("    y[0] = x[0] - 2*x[1];", separate)

    def test_names_and_arrays(self):
        # A local may not shadow the template's names, and arrays fall back to x0, x1, ... and out.
        text = body("input p q\ninput r s\noutput n V t\nn = p * r\nV = q + s\nt = n + V\n")
        self.assertIn("    const V v_n = x0[0] * x1[0];", text)
        self.assertIn("    const V v_V = x0[1] + x1[1];", text)
        self.assertIn("    out[2] = v_n + v_V;", text)
        self.assertTrue(text.endswith("    out[0] = v_n;\n    out[1] = v_V;\n"))
        text = body(COMPLEX, ["left", "right"], "product")
        self.assertIn("    product[1] = r - p - q;", text)
        with self.assertRaises(ValueError):
            body(COMPLEX, ["a"], "c")
        with self.assertRaises(ValueError):
            body(COMPLEX, ["a", "b"], "a")

    def test_rejections(self):
        for text, reason in (
            ("input a0\noutput c0\nc0 = a0/3\n", "no exact binary value"),
            ("input a0\noutput c0\nc0 = b0 + a0\n", "used before"),
            ("input a0\noutput c0\nc0 = a0 * a0 * a0\n", "exactly two names"),
            ("input a0\noutput c0\nc0 = a0\nc0 = a0 + a0\n", "already defined"),
            ("output c0\nc0 = 1\n", "input lines"),
        ):
            with self.subTest(reason=reason):
                with self.assertRaisesRegex(ValueError, reason):
                    body(text)
        self.assertTrue(issubclass(CircuitError, ValueError))

    def test_comparison(self):
        """Nested expressions, commuted additions and shared includes compare by their gates."""
        generated = body(COMPLEX)
        with tempfile.TemporaryDirectory() as tmp:
            shared = Path(tmp) / "products.inc"
            shared.write_text("const V p = b[0] * a[0], q = a[1] * b[1];\n")
            hand = Path(tmp) / "body.inc"
            hand.write_text('/* hand written */\n#include "products.inc"\n'
                            "c[0] = p - q;\nc[1] = (b[1] + b[0]) * (a[0] + a[1]) - p - q;\n")
            self.assertIn("agrees gate for gate", compare(generated, hand, "c"))
            hand.write_text('#include "products.inc"\nc[0] = p - q;\nc[1] = (b[1] + b[0]) * (a[0] + a[1]) - q - p;\n')
            with self.assertRaisesRegex(ValueError, r"c\[1\] differs"):
                compare(generated, hand, "c")
        # A fused weighted gate and a separate scaling are different gates.
        fused = read_gates("c[0] = OT_FMA(a[0], a[1], -2);", "c")
        separate = read_gates("c[0] = a[0] - 2*a[1];", "c")
        self.assertNotEqual(fused.outputs, separate.outputs)
        self.assertEqual((fused.operations, separate.operations), (1, 2))


if __name__ == "__main__":
    unittest.main()
