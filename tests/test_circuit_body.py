"""Check the evaluation bodies written from circuit files and their gate-for-gate comparison."""

from fractions import Fraction
from pathlib import Path
import random
import re
import tempfile
import unittest

from tools.body import Body
from tools.circuit_body import CircuitError, compare, database_module, literal, parse, read_gates, render


def setUpModule():
    try:
        database_module()
    except FileNotFoundError as error:
        raise unittest.SkipTest(f"the circuit parser of the database is unavailable: {error}")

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


FIXTURE = """\
input x0 x1 x2
constant third = 1/3
output y0 y1 y2
q = x0 * x0
s = x1 * x2
t = q - 2*s
y0 = t / x1
r = 1 / x2
y1 = fma(r, x0, third)
y2 = x0/3 + 3/2*x1
"""


def body(text, *args, **kwargs):
    return render(parse(text), *args, **kwargs)


def _product(monomial, flat):
    out = Fraction(1)
    for i in monomial:
        out *= flat[i]
    return out


class CircuitBodyTests(unittest.TestCase):
    def test_complex_product(self):
        text = body(COMPLEX, source="complex.txt")
        self.assertEqual([line for line in text.splitlines() if not line.startswith(("/*", " *"))], [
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
        self.assertIn("3 products and 5 linear gates, of which 0 are weighted", re.sub(r"\s*\n\s*\*\s*", " ", text))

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
            ("input a0\noutput c0\nc0 = b0 + a0\n", "used before"),
            ("input a0\noutput c0\nc0 = a0 * a0 * a0\n", "exactly two names"),
            ("input a0\noutput c0\nc0 = a0\nc0 = a0 + a0\n", "already defined"),
            ("output c0\nc0 = 1\n", "input lines"),
        ):
            with self.subTest(reason=reason):
                with self.assertRaisesRegex(ValueError, reason):
                    body(text)
        self.assertTrue(issubclass(CircuitError, ValueError))

    def test_constants_divisions_and_multiply_adds(self):
        """Constants enter as literals, and a constant without an exact binary value as OT_RATIO(p, q).
        Quotients and reciprocals divide, and fused multiply-adds become OT_MULADD(x, y, w)."""
        text = body("""\
input x0 x1
constant third = 1/3
constant half = 1/2
output y0 y1 y2 y3 x1 half
q = x0 * x0
a = x1 + third
y0 = a / q
r = 1 / q
m = half + 2*r
y1 = fma(x0, x1, m)
y2 = x0/3 - x1
s = fma(x0, x0, half)
y3 = s - half
""", ["x"], "y")
        lines = text.splitlines()
        self.assertIn("    const V a = x[1] + OT_RATIO(1, 3);", lines)
        self.assertIn("    y[0] = a / q;", lines)
        self.assertIn("    const V r = 1 / q;", lines)
        self.assertIn("    const V m = OT_FMA(OT_SPLAT(0.5f), r, 2);", lines)
        self.assertIn("    y[1] = OT_MULADD(x[0], x[1], m);", lines)
        self.assertIn("    y[2] = OT_RATIO(1, 3)*x[0] - x[1];", lines)
        self.assertIn("    const V s = OT_MULADD(x[0], x[0], OT_SPLAT(0.5f));", lines)
        self.assertIn("    y[3] = s - 0.5f;", lines)
        # Outputs may name an input or a constant.
        self.assertEqual(lines[-2:], ["    y[4] = x[1];", "    y[5] = OT_SPLAT(0.5f);"])
        self.assertIn("2 divisions and 2 fused multiply-adds", re.sub(r"\s*\n\s*\*\s*", " ", text))

    def test_literals(self):
        self.assertEqual([literal(Fraction(w)) for w in (2, -1, Fraction(1, 4), 3, Fraction(3, 2))],
                         ["2", "-1", "0.25f", "3", "1.5f"])
        self.assertEqual(literal(Fraction(1, 3)), "OT_RATIO(1, 3)")
        self.assertEqual(literal(Fraction(2 ** 30)), "1073741824")
        for w in (Fraction(2 ** 24 + 1), Fraction(1, 2 ** 24 + 1)):
            with self.assertRaisesRegex(ValueError, "too large"):
                literal(w)

    def test_algebraic_constants(self):
        """An algebraic constant becomes OT_CONSTANT(f, d) with its two roundings, a scaling folds its sign into
        the literal, and the exact evaluation reads the constant's value once it is registered."""
        circuit = """\
input x0 x1
constant r = root(2*r^2 - 1, 0.70710678118654752440)
constant s = root(s - 2*r, 1.41421356237309504880)
output y0 y1 y2
u = r * x0
v = -r * x1
y0 = u + v
w = x0 - s
y1 = s * w
y2 = x1 + 2*r
"""
        text = body(circuit, ["x"], "y")
        lines = text.splitlines()
        self.assertIn("    const V u = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * x[0];", lines)
        self.assertIn("    const V v = OT_CONSTANT(-0.7071067690849304f, -0.7071067811865476) * x[1];", lines)
        self.assertIn("    const V w = x[0] - OT_SPLAT(OT_CONSTANT(1.4142135381698608f, 1.4142135623730951));", lines)
        self.assertIn("    y[2] = OT_FMA(x[1], OT_SPLAT(OT_CONSTANT(0.7071067690849304f, 0.7071067811865476)), 2);",
                      lines)
        from stability import constants
        from tools import body as bodies
        record = [{"name": "r", "polynomial": "2*r^2 - 1", "root": "0.70710678118654752440"},
                  {"name": "s", "polynomial": "s - 2*r", "root": "1.41421356237309504880"}]
        values = constants.values(record)
        self.assertLess(abs(values["r"] ** 2 * 2 - 1), Fraction(1, 2 ** 190))
        self.assertEqual(constants.literal(values["s"]), "OT_CONSTANT(1.4142135381698608f, 1.4142135623730951)")
        constants.register(record, bodies.EXACT_CONSTANTS)
        try:
            parsed = Body.parse(text, ["x"], "y", 3)
            y0, y1, y2 = parsed.exact([Fraction(1), Fraction(1)])
            self.assertEqual(y0, 0)
            self.assertLess(abs(y1 - (1 - values["s"]) * values["s"]), Fraction(1, 2 ** 180))
            import numpy as np
            single = parsed.evaluate(np.array([[1.0, 2.0]], dtype=np.float32))
            self.assertEqual(single.dtype, np.float32)
        finally:
            bodies.EXACT_CONSTANTS.clear()

    def test_finite_fields_are_out_of_scope(self):
        """A circuit over a finite field has no floating-point body, and the command line reports a skip."""
        from tools.circuit_body import OUT_OF_SCOPE_EXIT, OutOfScope
        circuit = "input x0 x1\nfield GF(2)[x]/(x^2 + x + 1)\nconstant a = gf(x)\noutput y0\nu = a * x1\ny0 = x0 + u\n"
        with self.assertRaisesRegex(OutOfScope, "computes over GF\\(2\\)\\[x\\]/\\(x\\^2 \\+ x \\+ 1\\)"):
            render(parse(circuit))
        with tempfile.TemporaryDirectory() as directory:
            path = Path(directory) / "field.txt"
            path.write_text(circuit, encoding="utf-8")
            import subprocess
            import sys
            done = subprocess.run([sys.executable, str(Path(__file__).resolve().parents[1] / "tools" / "circuit_body.py"),
                                   str(path)], capture_output=True, text=True)
            self.assertEqual(done.returncode, OUT_OF_SCOPE_EXIT)
            self.assertIn("skipped:", done.stdout)

    def test_bodies_evaluate_as_circuits(self):
        """Each generated body evaluates exactly to the circuit's outputs, which the database's evaluator
        computes, at random rational points."""
        module = database_module()
        for text in (COMPLEX, FIXTURE):
            program = parse(text)
            arrays = (["a", "b"], "c") if text == COMPLEX else (["x"], "y")
            generated = Body.parse(render(program, *arrays), *arrays)
            values = module.evaluate_rational(program)
            rng = random.Random(3)
            for _ in range(5):
                point = [[Fraction(rng.randint(-9, 9), rng.randint(1, 5)) for _ in g] for g in program.inputs]
                flat = [c for g in point for c in g]
                expected = []
                for num, den in values:
                    n, d = (sum(c * _product(m, flat) for m, c in poly.items()) for poly in (num, den))
                    expected.append(n / d)
                self.assertEqual(generated.exact(*point), tuple(expected))

    def test_fixtures_regenerate(self):
        """The bodies of the test fixtures are the writer's output for their circuit files."""
        root = Path(__file__).resolve().parent / "fixtures/kernels"
        for circuit in sorted(root.glob("*/direct/circuit.txt")):
            from tools.body import header_names
            inputs, output = header_names(circuit.parents[1] / "instantiate.h")
            expected = render(parse(circuit.read_text()), inputs, output, source="circuit.txt")
            self.assertEqual((circuit.parent / "circuit.inc").read_text(), expected, circuit)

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
