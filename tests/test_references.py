"""Check the coordinate formulas, the reference definitions written from them and every generated body.

Each reference definition must be the text that tools/references.py writes
for its map, and each generated body must evaluate exactly to the definition
of its map at random rational points, chosen on the unit sphere for a map
with that input domain. When a database checkout is available, the
definitions are also compared with the database's exact evaluation of every
circuit that a manifest names.

With OT_TEST_IMPLEMENTATIONS naming a file of implementation IDs, one per
line, the checks of bodies and of circuits cover only those implementations,
and the checks of written definitions only their maps. CI passes the
implementations of its shard, so a run checks only what changed.
"""

from fractions import Fraction
import os
from pathlib import Path
import random
import re
import unittest

import yaml

from tools import structures
from tools.body import EXACT_CONSTANTS, Body, header_names
from tools.new_implementation import TOLERANCE
from tools.references import (BICOMPLEX, BIQUATERNIONS, DUAL_QUATERNIONS, MAPS, OCTONIONS, PENTARNIONS, QUATERNIONS,
                              Poly, render)

ROOT = Path(__file__).resolve().parents[1]


def point(rng, dims, sphere=False):
    out = [[Fraction(rng.randint(-40, 40), rng.randint(1, 13)) for _ in range(d)] for d in dims]
    if sphere:
        t = out[0][:-1]
        s = sum(c * c for c in t)
        out[0] = [2 * c / (s + 1) for c in t] + [(s - 1) / (s + 1)]
    return out


def value(slug, args):
    result = MAPS[slug].evaluate()
    return [p.evaluate(args) / result.denominator(j).evaluate(args) for j, p in enumerate(result.numerators)]


def constants(values):
    return [Poly.constant(v) for v in values]


def _selection():
    path = os.environ.get("OT_TEST_IMPLEMENTATIONS")
    if not path:
        return None
    return {line.strip() for line in Path(path).read_text(encoding="utf-8").splitlines() if line.strip()}


SELECTED = _selection()


def selected(manifest):
    """Whether the implementation of this manifest path is among those that the run checks."""
    if SELECTED is None:
        return True
    found = re.search(r"^id: (\S+)$", Path(manifest).read_text(encoding="utf-8"), re.MULTILINE)
    return bool(found) and found.group(1) in SELECTED


def maps_with_directories():
    for directory in sorted((ROOT / "kernels").iterdir()):
        if not ((directory / "definition.inc").is_file() and (directory / "instantiate.h").is_file()):
            continue
        if SELECTED is None or any(selected(m) for m in directory.glob("*/implementation.yml")):
            yield directory


class FormulaTests(unittest.TestCase):
    def test_inverses(self):
        rng = random.Random(1)
        for algebra, slug in ((QUATERNIONS, "quaternion"), (PENTARNIONS, "pentarnion"), (OCTONIONS, "octonion"),
                              (BICOMPLEX, "bicomplex"), (BIQUATERNIONS, "biquaternion"),
                              (DUAL_QUATERNIONS, "dual-quaternion")):
            x = point(rng, [algebra.dimension])
            inverse = value(f"{slug}-inverse", x)
            one = [1] + [0] * (algebra.dimension - 1)
            for left, right in ((x[0], inverse), (inverse, x[0])):
                product = algebra.mul(constants(left), constants(right))
                self.assertEqual([p.evaluate([]) for p in product], one, slug)

    def test_basis_products(self):
        def e(i, d):
            return [[Fraction(int(k == i)) for k in range(d)]]

        self.assertEqual(value("quaternion-multiplication", e(1, 4) + e(2, 4)), [0, 0, 0, 1])
        self.assertEqual(value("octonion-multiplication", e(1, 8) + e(2, 8)), [0, 0, 0, 1, 0, 0, 0, 0])
        self.assertEqual(value("octonion-associator", e(1, 8) + e(2, 8) + e(4, 8)), [0] * 7 + [2])
        self.assertEqual(value("pentarnion-multiplication", e(1, 5) + e(2, 5)), [0, 0, 0, 1, 1])
        self.assertEqual(value("pentarnion-multiplication", e(4, 5) + e(1, 5)), [0, 0, 1, 1, 0])
        self.assertEqual(value("bicomplex-multiplication", e(1, 4) + e(2, 4)), [0, 0, 0, 1])
        self.assertEqual(value("bicomplex-multiplication", e(3, 4) + e(3, 4)), [1, 0, 0, 0])
        self.assertEqual(value("biquaternion-multiplication", e(4, 8) + e(4, 8)), [-1] + [0] * 7)
        self.assertEqual(value("dual-quaternion-multiplication", e(4, 8) + e(4, 8)), [0] * 8)

    def test_rotation_and_transformation(self):
        rng = random.Random(2)
        x = point(rng, [4])[0]
        matrix = value("quaternion-rotation-matrix", [x])
        for j in range(3):
            column = value("quaternion-sandwich-product", [x, [Fraction(int(i == j)) for i in range(3)]])
            self.assertEqual(column, [matrix[3 * i + j] for i in range(3)])
        # With q = t p / 2, the point transformation rotates v by p and adds t times the norm of p.
        p, t, v = x, point(rng, [3])[0], point(rng, [3])[0]
        q = [c.evaluate([]) / 2 for c in QUATERNIONS.mul(constants([0, *t]), constants(p))]
        moved = value("dual-quaternion-point-transformation", [p + q, v])
        rotated, norm = value("quaternion-sandwich-product", [p, v]), sum(c * c for c in p)
        self.assertEqual(moved, [r + c * norm for r, c in zip(rotated, t)])

    def test_definitions_are_written_from_the_formulas(self):
        """A written definition is the text of its formula, and an earlier hand-written one has its values."""
        for directory in maps_with_directories():
            if directory.name not in MAPS:
                continue
            inputs, output = header_names(directory / "instantiate.h")
            text = (directory / "definition.inc").read_text(encoding="utf-8")
            with self.subTest(map=directory.name):
                if text.startswith("/* Reference definition."):
                    self.assertEqual(text, render(directory.name, inputs, output))
                    continue
                spec = MAPS[directory.name]
                definition = Body.read(directory / "definition.inc", inputs, output, spec.output)
                rng = random.Random(directory.name)
                for _ in range(5):
                    args = point(rng, spec.dimensions)
                    self.assertEqual(list(definition.exact(*args)), value(directory.name, args))


class BodyTests(unittest.TestCase):
    def test_bodies_equal_their_definitions(self):
        """Each generated body computes its map's definition exactly at random rational points."""
        for directory in maps_with_directories():
            inputs, output = header_names(directory / "instantiate.h")
            for path in sorted(directory.glob("*/circuit.inc")):
                if not selected(path.parent / "implementation.yml"):
                    continue
                record = yaml.safe_load((path.parent / "implementation.yml").read_text(encoding="utf-8"))
                dims, out = record["input_dimensions"], record["output_dimension"]
                constants = "OT_CONSTANT" in (directory / "definition.inc").read_text(encoding="utf-8")
                if constants:
                    structures.register(record["map"], EXACT_CONSTANTS, ROOT)
                definition = Body.read(directory / "definition.inc", inputs, output, out)
                body = Body.read(path, inputs, output, out)
                rng = random.Random(path.parent.name)
                checked = 0
                while checked < 3:
                    args = point(rng, dims, bool(record.get("input_domain")))
                    try:
                        expected = definition.exact(*args)
                    except ZeroDivisionError:
                        continue
                    with self.subTest(implementation=str(path.parent.relative_to(ROOT))):
                        if constants:
                            # Constants rounded in different combinations agree only approximately.
                            bound = [TOLERANCE * m for m in definition.magnitude(*args)]
                            got = body.exact(*args)
                            self.assertTrue(all(abs(a - b) <= t for a, b, t in zip(got, expected, bound)))
                        else:
                            self.assertEqual(body.exact(*args), expected)
                    checked += 1


class DatabaseTests(unittest.TestCase):
    def test_definitions_against_the_database(self):
        """The database's exact evaluation of each circuit named by a manifest agrees with the definition."""
        import tools.new_implementation as generator
        try:
            db = generator.Database()
        except FileNotFoundError as error:
            self.skipTest(f"no database checkout: {error}")
        for path in sorted((ROOT / "kernels").glob("*/*/circuit.inc")):
            record = yaml.safe_load((path.parent / "implementation.yml").read_text(encoding="utf-8"))
            if SELECTED is not None and record["id"] not in SELECTED:
                continue
            if record["circuit"] not in db.records:
                continue
            circuit_dir, circuit = db.records[record["circuit"]]
            program = db.module.parse((circuit_dir / circuit["file"]).read_text(encoding="utf-8"))
            names, output = header_names(path.parents[1] / "instantiate.h")
            with self.subTest(circuit=record["circuit"]):
                generator.check(db, program, circuit, path.parents[1], path.parent.name, names, output,
                                bool(record.get("input_domain")))


if __name__ == "__main__":
    unittest.main()
