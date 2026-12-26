"""Check the structure descriptions in references/ and the reference definitions written from them.

The generic path must reproduce every hand-written formula that a stored
description also covers, both as polynomials and at random rational points,
and must refuse maps outside floating-point arithmetic. Rational maps,
instances and the import command are checked on small descriptions built here.
"""

import contextlib
from fractions import Fraction
import io
import json
from pathlib import Path
import random
import shutil
import tempfile
import unittest

from tools import structures
from tools.body import Body, header_names
from tools.references import FORMULAS, MAPS, Catalogue, lookup, render, structure_map
import tools.new_implementation as generator

ROOT = Path(__file__).resolve().parents[1]


def point(rng, dims):
    return [[Fraction(rng.randint(-40, 40), rng.randint(1, 13)) for _ in range(d)] for d in dims]


def values(spec, args):
    result = spec.evaluate()
    return [p.evaluate(args) / result.denominator(j).evaluate(args) for j, p in enumerate(result.numerators)]


def description(dims, output, outputs=None, structure=None, kind="polynomial", ring=None, instance=None,
                slug="test-map", map_id="M999999"):
    names = [[f"{chr(97 + k)}{j}" for j in range(d)] for k, d in enumerate(dims)]
    return {"map": map_id, "slug": slug, "name": "Test map", "instance": instance or {}, "kind": kind,
            "arity": len(dims), "dimensions": {"inputs": list(dims), "output": output},
            "base_ring": ring or {"parameter": "R", "type": "commutative-unital-ring", "lean": "R",
                                  "constraints": [], "assumptions": []},
            "lean": {"module": "Catalogue.Test", "declaration": "Catalogue.testMap"},
            "variables": names, "outputs": outputs, "structure": structure or {"type": "polynomials"}}


def quaternion_inverse_description():
    """conj(x)/N(x) as numerators over one denominator per coordinate."""
    norm = [["1", ["a0", "a0"]], ["1", ["a1", "a1"]], ["1", ["a2", "a2"]], ["1", ["a3", "a3"]]]
    numerators = [[["1", ["a0"]]], [["-1", ["a1"]]], [["-1", ["a2"]]], [["-1", ["a3"]]]]
    outputs = [{"numerator": n, "denominator": norm} for n in numerators]
    return description([4], 4, outputs, {"type": "rational"}, kind="rational", slug="quaternion-inverse-test")


class StoredDescriptionTests(unittest.TestCase):
    def test_descriptions_are_well_formed(self):
        """Each stored file has its canonical name and text, and each in-scope one gives its dimensions."""
        seen = {}
        for path, d in structures.descriptions(ROOT):
            with self.subTest(file=path.name):
                self.assertEqual(path.name, structures.file_name(d["map"], d.get("instance")))
                self.assertEqual(path.read_text(encoding="utf-8"), structures.dumps(d))
                self.assertEqual(json.loads(structures.dumps(d)), d)
                slug = structures.directory_slug(d)
                self.assertNotIn(slug, seen, f"{path.name} and {seen.get(slug)} share a directory")
                seen[slug] = path.name
                if structures.scope(d) is None:
                    numerators, denominators = structures.polynomials(d)
                    self.assertEqual(len(numerators), d["dimensions"]["output"])

    def test_generic_path_reproduces_the_formulas(self):
        """A description of a map with a hand-written formula gives the same polynomials and values."""
        rng = random.Random(7)
        compared = 0
        for path, d in structures.descriptions(ROOT):
            slug = structures.directory_slug(d)
            if slug not in FORMULAS or structures.scope(d) is not None:
                continue
            hand, generic = FORMULAS[slug], structure_map(d)
            with self.subTest(map=slug):
                self.assertEqual((tuple(hand.dimensions), hand.output), (tuple(generic.dimensions), generic.output))
                a, b = hand.evaluate(), generic.evaluate()
                self.assertEqual(a.numerators, b.numerators)
                for _ in range(5):
                    args = point(rng, hand.dimensions)
                    self.assertEqual(values(hand, args), values(generic, args))
            compared += 1
        if compared == 0:
            self.skipTest("no stored description covers a hand-written formula")

    def test_generic_definitions_match_written_ones(self):
        """For a map directory with a stored description, the generic definition has the same statements."""
        for directory in sorted((ROOT / "kernels").iterdir()):
            if not (directory / "definition.inc").is_file():
                continue
            entry = MAPS.index().get(directory.name)
            if entry is None or entry[1] is not None:
                continue
            inputs, output = header_names(directory / "instantiate.h")
            written = (directory / "definition.inc").read_text(encoding="utf-8")
            generic = render(directory.name, inputs, output, structure_map(entry[0]))
            with self.subTest(map=directory.name):
                if not written.startswith("/* Reference definition."):
                    continue
                strip = lambda text: [line for line in text.splitlines() if line.startswith("    ")]
                self.assertEqual(strip(written), strip(generic))

    def test_catalogue_excludes_out_of_scope_maps(self):
        for slug, (d, reason) in MAPS.index().items():
            with self.subTest(map=slug):
                self.assertEqual(slug in MAPS, reason is None or slug in FORMULAS)


class GenericFormulaTests(unittest.TestCase):
    def test_multilinear_arity_three(self):
        """A trilinear tensor and its coordinates agree, and a disagreement is an error."""
        entries = [[0, 1, 1, 0, "2"], [1, 0, 0, 0, "-1/2"], [1, 1, 1, 1, "3"]]
        outputs = [[["2", ["a0", "b1", "c1"]], ["-1/2", ["a1", "b0", "c0"]]], [["3", ["a1", "b1", "c1"]]]]
        d = description([2, 2, 2], 2, outputs, {"type": "tensor", "shape": [2, 2, 2, 2], "entries": entries},
                        kind="multilinear")
        spec = structure_map(d)
        args = [[Fraction(2), Fraction(3)], [Fraction(5), Fraction(7)], [Fraction(1, 3), Fraction(-1)]]
        self.assertEqual(values(spec, args), [2 * 2 * 7 * -1 - Fraction(1, 2) * 3 * 5 * Fraction(1, 3),
                                              3 * 3 * 7 * -1])
        d["outputs"][1][0][0] = "4"
        with self.assertRaises(ValueError):
            structures.polynomials(d)

    def test_polynomial_with_powers_and_constants(self):
        outputs = [[["1", ["a0^3"]], ["-2", [["a1", 2], "a0"]], ["5/3", []]]]
        spec = structure_map(description([2], 1, outputs))
        x = [[Fraction(3, 2), Fraction(-2)]]
        self.assertEqual(values(spec, x), [Fraction(27, 8) - 2 * 4 * Fraction(3, 2) + Fraction(5, 3)])
        text = render("test-map", ["x"], "out", spec)
        body = Body.parse(text, ["x"], "out", 1)
        self.assertEqual(list(body.exact(*x)), values(spec, x))

    def test_rational_map_reproduces_the_inverse(self):
        """Numerators over denominators give the quaternion inverse, and the written definition divides."""
        spec = structure_map(quaternion_inverse_description())
        rng = random.Random(3)
        text = render("quaternion-inverse-test", ["x"], "out", spec)
        body = Body.parse(text, ["x"], "out", 4)
        self.assertTrue(body.divides())
        self.assertEqual(text.count("const V d ="), 1)
        for _ in range(5):
            x = point(rng, [4])
            self.assertEqual(values(spec, x), values(FORMULAS["quaternion-inverse"], x))
            self.assertEqual(list(body.exact(*x)), values(spec, x))
        with self.assertRaises(ZeroDivisionError):
            body.exact([0, 0, 0, 0])

    def test_rational_forms(self):
        """A common denominator in the structure, distinct denominators and a constant denominator."""
        norm = [["1", ["a0", "a0"]], ["1", ["a1", "a1"]]]
        common = description([2], 2, [[["1", ["a0"]]], [["-1", ["a1"]]]],
                             {"type": "rational", "denominator": norm}, kind="rational")
        x = [[Fraction(3), Fraction(4)]]
        self.assertEqual(values(structure_map(common), x), [Fraction(3, 25), Fraction(-4, 25)])
        mixed = description([2], 3, [{"numerator": [["1", ["a0"]]], "denominator": norm},
                                     {"numerator": [["1", ["a1"]]], "denominator": [["1", ["a0"]]]},
                                     {"numerator": [["3", ["a1"]]], "denominator": [["2", []]]}],
                            {"type": "rational"}, kind="rational")
        spec = structure_map(mixed)
        self.assertEqual(values(spec, x), [Fraction(3, 25), Fraction(4, 3), Fraction(6)])
        text = render("test-map", ["x"], "out", spec)
        self.assertIn("const V d0 =", text)
        self.assertIn("const V d1 =", text)
        self.assertEqual(list(Body.parse(text, ["x"], "out", 3).exact(*x)), values(spec, x))
        zero = description([2], 1, [{"numerator": [["1", ["a0"]]], "denominator": []}], {"type": "rational"},
                           kind="rational")
        with self.assertRaises(ValueError):
            structures.polynomials(zero)

    def test_large_and_fractional_coefficients(self):
        """Coefficients that single precision cannot hold are written as exact ratios or integers."""
        outputs = [[["16777217/2", ["a0"]], ["1/3", ["a1"]], ["3/4", ["a0", "a1"]], ["12345678901", []]]]
        spec = structure_map(description([2], 1, outputs))
        text = render("test-map", ["x"], "out", spec)
        self.assertIn("OT_RATIO(16777217, 2)", text)
        self.assertIn("OT_RATIO(1, 3)", text)
        self.assertIn("0.75f", text)
        x = [[Fraction(5), Fraction(-7)]]
        self.assertEqual(list(Body.parse(text, ["x"], "out", 1).exact(*x)), values(spec, x))
        huge = description([1], 1, [[[str(2 ** 64), ["a0"]]]])
        self.assertIn("63 bits", structures.scope(huge))


HALF_ROOT = [{"name": "r", "polynomial": "2*r^2 - 1", "root": "0.70710678118654752440", "value": "1/√2"}]
HAAR = [[["r", ["a0"]], ["r", ["a1"]]], [["r", ["a0"]], ["-r", ["a1"]]]]


def haar_description(outputs=HAAR, constants=HALF_ROOT, **kwargs):
    d = description([2], 2, outputs, {"type": "tensor", "shape": [2, 2],
                                      "entries": [[0, 0, "r"], [1, 0, "r"], [0, 1, "r"], [1, 1, "-r"]]},
                    kind="multilinear", **kwargs)
    d["constants"] = constants
    return d


class AlgebraicTests(unittest.TestCase):
    def test_constants_give_exact_coefficients(self):
        """Coefficients in real algebraic constants stay exact, and the definition writes OT_CONSTANT(f, d)."""
        d = haar_description()
        self.assertIsNone(structures.scope(d))
        numerators, _ = structures.polynomials(d)
        r = numerators[0][((0, 0),)]
        self.assertIsInstance(r, structures.Algebraic)
        self.assertEqual(numerators[1][((0, 1),)], -r)
        self.assertEqual(r * r * 2, structures.Algebraic.make({(0, 0): 2}, r.values))
        self.assertLess(abs(r.value ** 2 * 2 - 1), Fraction(1, 2 ** 190))
        self.assertEqual(r - r, 0)
        spec = structure_map(d)
        text = render("haar-test", ["x"], "out", spec)
        self.assertIn("out[0] = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476)*x[0] + "
                      "OT_CONSTANT(0.7071067690849304f, 0.7071067811865476)*x[1];", text)
        self.assertIn("- OT_CONSTANT(0.7071067690849304f, 0.7071067811865476)*x[1];", text)
        from tools import body as bodies
        bodies.EXACT_CONSTANTS.update(structures.exact_values(d))
        x = [[Fraction(3), Fraction(-5)]]
        got = Body.parse(text, ["x"], "out", 2).exact(*x)
        for a, b in zip(got, values(spec, x)):
            self.assertLess(abs(a - b), Fraction(1, 2 ** 190))

    def test_composite_coefficients(self):
        """A coefficient that combines constants is one literal of its value."""
        outputs = [[["1/2 + r", ["a0"]], ["2*r^2", ["a1"]]], [["r", ["a0", "a1"]]]]
        d = description([2], 2, outputs)
        d["constants"] = HALF_ROOT
        spec = structure_map(d)
        text = render("test-map", ["x"], "out", spec)
        self.assertIn("OT_CONSTANT(1.2071068286895752f, 1.2071067811865475)*x[0]", text)
        table = structures.exact_values(d)
        self.assertIn(Fraction(repr(1.2071067811865475)), table)
        self.assertIn(Fraction(repr(-1.2071067811865475)), table)

    def test_constants_out_of_scope(self):
        complex_root = [{"name": "w", "polynomial": "w^2 + 1", "root": "0.5"}]
        reason = structures.scope(haar_description(constants=complex_root, outputs=[[["w", ["a0"]]], [["1", ["a1"]]]]))
        self.assertIn("no real algebraic numbers", reason)
        unknown = haar_description(outputs=[[["s", ["a0"]]], [["1", ["a1"]]]])
        del unknown["structure"]["entries"]
        unknown["structure"] = {"type": "polynomials"}
        self.assertIn("no polynomial in the constants r", structures.scope(unknown))
        self.assertIn("not a rational number", structures.scope(description([2], 1, [[["r", ["a0"]]]])))

    def test_import_keeps_constants(self):
        with tempfile.TemporaryDirectory() as folder:
            source, root = Path(folder) / "exports", Path(folder) / "repo"
            source.mkdir()
            export = haar_description(map_id="M999995", slug="haar-test")
            (source / "M999995.json").write_text(json.dumps(export), encoding="utf-8")
            self.assertEqual(structures.add(source / "M999995.json", root=root)[0], "written")
            stored = structures.read(root / "references" / "M999995.json")
            self.assertEqual(stored["constants"], HALF_ROOT)
            table = structures.register("M999995", {}, root)
            self.assertEqual(len(table), 2)


class ScopeTests(unittest.TestCase):
    def test_rings_outside_floating_point(self):
        outputs = [[["1", ["a0"]], ["1", ["b0"]]]]
        cases = [
            ({"type": "finite-field", "lean": "ZMod 2"}, "finite"),
            ({"type": "field", "lean": "GaloisField 2 8"}, "finite"),
            ({"type": "field", "lean": "K", "constraints": ["CharP K 2"]}, "characteristic 2"),
            ({"type": "field", "lean": "ℂ"}, "complex"),
        ]
        for ring, words in cases:
            d = description([1, 1], 1, outputs, ring=ring)
            with self.subTest(ring=ring):
                self.assertIn(words, structures.scope(d))
                with self.assertRaises(structures.OutOfScope):
                    structure_map(d)
        for ring in ({"type": "field", "lean": "R"}, {"type": "field", "lean": "K", "assumptions": ["CharZero K"]},
                     {"type": "integral-domain", "lean": "ℤ"}):
            self.assertIsNone(structures.scope(description([1, 1], 1, outputs, ring=ring)), ring)

    def test_irrational_coefficients_and_unknown_kinds(self):
        d = description([2], 1, [[["sqrt(2)/2", ["a0"]]]])
        self.assertIn("not a rational number", structures.scope(d))
        self.assertIn("no coordinate map", structures.scope(description([2], 1, [[]], kind="function")))

    def test_lookup_reports_the_reason(self):
        with tempfile.TemporaryDirectory() as folder:
            root = Path(folder)
            (root / "references").mkdir()
            ring = {"type": "finite-field", "lean": "ZMod 2"}
            d = description([1, 1], 1, [[["1", ["a0"]], ["1", ["b0"]]]], ring=ring, slug="field-addition")
            (root / "references" / "M999999.json").write_text(structures.dumps(d), encoding="utf-8")
            with self.assertRaises(structures.OutOfScope):
                lookup("field-addition", "M999999", {}, root)
            with self.assertRaises(LookupError):
                lookup("other-map", "M999998", {}, root)
            catalogue = Catalogue({}, root)
            self.assertNotIn("field-addition", catalogue)
            self.assertIn("finite", catalogue.reason("field-addition"))
            directory, reason = generator.kernel_support({"id": "M999999", "slug": "field-addition"}, root=root)
            self.assertEqual(directory, "field-addition")
            self.assertIn("finite", reason)

    def test_unit_sphere_takes_the_formula_of_its_map(self):
        """A map on the unit sphere that nothing describes takes the hand-written formula of its map."""
        with tempfile.TemporaryDirectory() as folder:
            root = Path(folder)
            spec = lookup("unit-pentarnion-norm", "M999999", {}, root, True)
            self.assertIs(spec.formula, FORMULAS["pentarnion-norm"].formula)
            self.assertIn("evaluated on the unit sphere", spec.description)
            self.assertIn("unit-pentarnion-norm", Catalogue(FORMULAS, root))
            self.assertNotIn("unit-other-map", Catalogue(FORMULAS, root))
            directory, reason = generator.kernel_support({"id": "M999999", "slug": "pentarnion-norm"}, sphere=True,
                                                        root=root)
            self.assertEqual((directory, reason), ("unit-pentarnion-norm", None))
            with self.assertRaises(LookupError):
                lookup("unit-other-map", "M999998", {}, root, True)


class ImportTests(unittest.TestCase):
    def test_import_copies_public_fields(self):
        export = description([2, 2], 2, [[["1", ["a0", "b0"]], ["-1", ["a1", "b1"]]],
                                         [["1", ["a0", "b1"]], ["1", ["a1", "b0"]]]],
                             {"type": "tensor", "shape": [2, 2, 2],
                              "entries": [[0, 0, 0, "1"], [1, 1, 0, "-1"], [0, 1, 1, "1"], [1, 0, 1, "1"]]},
                             kind="multilinear", instance={"n": 1}, slug="complex-test")
        export["direct"] = "M999999__n1.direct.txt"
        export["check"] = {"lean": "proved"}
        with tempfile.TemporaryDirectory() as folder:
            source, root = Path(folder) / "exports", Path(folder) / "repo"
            source.mkdir()
            (source / "M999999__n1.json").write_text(json.dumps(export), encoding="utf-8")
            bad = dict(export, map="M999998", lean={"declaration": "/home/someone/file.lean"})
            (source / "M999998__n1.json").write_text(json.dumps(bad), encoding="utf-8")
            (source / "M999997.json").write_text(json.dumps(dict(export, map="M999997")), encoding="utf-8")
            finite = dict(export, map="M999996", base_ring={"type": "finite-field", "lean": "ZMod 2"})
            (source / "M999996__n1.json").write_text(json.dumps(finite), encoding="utf-8")
            report = {name: status for name, status, _ in structures.import_exports(source, root=root)}
            self.assertEqual(report, {"M999999__n1.json": "written", "M999998__n1.json": "rejected",
                                      "M999997.json": "rejected", "M999996__n1.json": "out of scope"})
            self.assertFalse((root / "references" / "M999996__n1.json").exists())
            stored = structures.read(root / "references" / "M999999__n1.json")
            self.assertNotIn("direct", stored)
            self.assertNotIn("check", stored)
            self.assertEqual(structures.directory_slug(stored), "complex-test-n1")
            again = structures.import_exports(source, ["M999999"], root=root)
            self.assertEqual([s for _, s, _ in again], ["unchanged"])
            export["outputs"][0][0][0] = "2"
            export["structure"]["entries"][0][3] = "2"
            (source / "M999999__n1.json").write_text(json.dumps(export), encoding="utf-8")
            self.assertEqual([s for _, s, _ in structures.import_exports(source, ["M999999"], root=root)], ["kept"])
            self.assertEqual([s for _, s, _ in structures.import_exports(source, ["M999999"], root=root,
                                                                         replace=True)], ["written"])


    def test_add_creates_one_file(self):
        """add stores one export, keeps an equal file, skips an out-of-scope map and never overwrites."""
        export = description([1, 1], 1, [[["1", ["a0"]], ["1", ["b0"]]]], slug="sum-test")
        finite = description([1, 1], 1, [[["1", ["a0"]], ["1", ["b0"]]]], slug="field-sum",
                             ring={"type": "finite-field", "lean": "ZMod 2"}, map_id="M999998")
        with tempfile.TemporaryDirectory() as folder:
            source, root = Path(folder) / "exports", Path(folder) / "repo"
            source.mkdir()
            (source / "M999999.json").write_text(json.dumps(export), encoding="utf-8")
            (source / "M999998.json").write_text(json.dumps(finite), encoding="utf-8")
            catalogue = Catalogue({}, root)
            self.assertNotIn("sum-test", catalogue)
            def run(*args):
                with contextlib.redirect_stdout(io.StringIO()):
                    return structures.main(["add", *map(str, args), "--root", str(root)])
            self.assertEqual(run(source / "M999999.json", "--map", "M999999", "--slug", "sum-test"), 0)
            self.assertIn("sum-test", catalogue)
            self.assertEqual(run(source / "M999999.json"), 0)
            self.assertEqual(structures.add(source / "M999999.json", root=root)[0], "unchanged")
            self.assertEqual(run(source / "M999998.json"), structures.OUT_OF_SCOPE)
            self.assertFalse((root / "references" / "M999998.json").exists())
            self.assertEqual(run(source / "M999999.json", "--map", "M000001"), 1)
            export["outputs"][0][0][0] = "2"
            (source / "M999999.json").write_text(json.dumps(export), encoding="utf-8")
            before = (root / "references" / "M999999.json").read_text(encoding="utf-8")
            self.assertEqual(run(source / "M999999.json"), 1)
            self.assertEqual((root / "references" / "M999999.json").read_text(encoding="utf-8"), before)
            self.assertEqual(sorted(p.name for p in (root / "references").iterdir()), ["M999999.json"])


class GeneratorTests(unittest.TestCase):
    def test_names_of_instances(self):
        record = {"id": "M000610", "slug": "cayley-dickson-norm"}
        self.assertEqual(generator.instance_of({"parameters": {"n": 2, "K": "D000001"}}), {"n": 2})
        self.assertEqual(generator.map_directory(record, {"n": 2}), "cayley-dickson-norm-n2")
        self.assertEqual(generator.map_directory(record, {"q": 2, "p": 0}, True), "unit-cayley-dickson-norm-p0-q2")
        self.assertEqual(generator.implementation_slug("cayley-dickson-norm-direct-n2", "cayley-dickson-norm-n2",
                                                       {"n": 2}), "direct")
        self.assertEqual(generator.implementation_slug("cayley-dickson-norm-n2-karatsuba", "cayley-dickson-norm-n2",
                                                       {"n": 2}), "karatsuba")
        self.assertEqual(generator.implementation_slug("quaternion-multiplication-8-products",
                                                       "quaternion-multiplication"), "8-products")
        self.assertEqual(structures.file_name("M001604", {"q": 2, "p": 0}), "M001604__p0_q2.json")

    def test_generate_from_a_description(self):
        """A circuit of a map known only by its description gets its map directory, definition and kernels."""
        try:
            db = object.__new__(generator.Database)
            db.path = generator.circuit_body.database_path(None)
            db.module = generator.circuit_body.database_module(db.path)
        except FileNotFoundError as error:
            self.skipTest(f"the circuit parser of the database is unavailable: {error}")
        outputs = [[["1", ["a0", "a0"]], ["-1", ["a1", "a1"]], ["1", ["a2", "a2"]]],
                   [["2", ["a0", "a1"]], ["1/2", ["a2"]]]]
        d = description([3], 2, outputs, instance={"n": 3}, slug="test-quadratic", map_id="M999999")
        circuit = ("input a0 a1 a2\noutput o0 o1\np = a0 * a0\nq = a1 * a1\nr = a2 * a2\ns = a0 * a1\n"
                   "t = p - q\no0 = t + r\no1 = 2*s + a2/2\n")
        with tempfile.TemporaryDirectory() as folder:
            root = Path(folder)
            (root / "references").mkdir()
            (root / "references" / "M999999__n3.json").write_text(structures.dumps(d), encoding="utf-8")
            (root / "circuit").mkdir()
            (root / "circuit" / "test.txt").write_text(circuit, encoding="utf-8")
            map_record = {"id": "M999999", "slug": "test-quadratic", "name": "Test quadratic"}
            record = {"id": "C999999", "slug": "test-quadratic-direct-n3", "name": "Direct test quadratic",
                      "algorithm": "A999999", "file": "test.txt", "parameters": {"n": 3}}
            db.records = {"C999999": (root / "circuit", record),
                          "A999999": (root / "circuit", {"id": "A999999", "map": "M999999", "slug": "direct"}),
                          "M999999": (root / "circuit", map_record)}
            self.assertEqual(generator.kernel_support(map_record, {"n": 3}, root=root), ("test-quadratic-n3", None))
            self.assertEqual(generator.target(db, "C999999"), ("test-quadratic-n3", "direct"))
            line = generator.generate(db, "C999999", root=root, numbering=(999999, 999990))
            self.assertIn("checked at 6 points against the database's exact evaluation", line)
            directory = root / "kernels" / "test-quadratic-n3"
            self.assertTrue((directory / "direct" / "circuit.inc").is_file())
            self.assertTrue((root / "benchmarks" / "maps" / "test-quadratic-n3.c").is_file())
            self.assertTrue((root / "stability" / "maps" / "test_quadratic_n3.py").is_file())
            manifest = (directory / "direct" / "implementation.yml").read_text(encoding="utf-8")
            self.assertIn("parameters: {n: 3}", manifest)
            text = (directory / "definition.inc").read_text(encoding="utf-8")
            self.assertIn("Test map for n = 3", text)
            wrong = circuit.replace("o1 = 2*s + a2/2", "o1 = 2*s + a2")
            (root / "circuit" / "test.txt").write_text(wrong, encoding="utf-8")
            shutil.rmtree(directory / "direct")
            with self.assertRaises(ArithmeticError):
                generator.generate(db, "C999999", root=root, numbering=(999999, 999990))

    def test_generate_with_constants(self):
        """A circuit with an algebraic constant agrees with a definition written from constants, and a wrong sign
        fails the check."""
        try:
            db = object.__new__(generator.Database)
            db.path = generator.circuit_body.database_path(None)
            db.module = generator.circuit_body.database_module(db.path)
        except FileNotFoundError as error:
            self.skipTest(f"the circuit parser of the database is unavailable: {error}")
        circuit = ("input a0 a1\nconstant r = root(2*r^2 - 1, 0.70710678118654752440)\noutput o0 o1\n"
                   "s = a0 + a1\nt = a0 - a1\no0 = r * s\no1 = r * t\n")
        with tempfile.TemporaryDirectory() as folder:
            root = Path(folder)
            (root / "references").mkdir()
            d = haar_description(map_id="M999995", slug="haar-test")
            (root / "references" / "M999995.json").write_text(structures.dumps(d), encoding="utf-8")
            (root / "circuit").mkdir()
            (root / "circuit" / "haar.txt").write_text(circuit, encoding="utf-8")
            map_record = {"id": "M999995", "slug": "haar-test", "name": "Haar test"}
            record = {"id": "C999995", "slug": "haar-test-direct", "name": "Direct Haar test",
                      "algorithm": "A999995", "file": "haar.txt"}
            db.records = {"C999995": (root / "circuit", record),
                          "A999995": (root / "circuit", {"id": "A999995", "map": "M999995", "slug": "direct"}),
                          "M999995": (root / "circuit", map_record)}
            line = generator.generate(db, "C999995", root=root, numbering=(999995, 999970))
            self.assertIn("checked at 6 points", line)
            self.assertIn("OT_CONSTANT", (root / "kernels" / "haar-test" / "direct" / "circuit.inc").read_text())
            (root / "circuit" / "haar.txt").write_text(circuit.replace("t = a0 - a1", "t = a1 - a0"),
                                                       encoding="utf-8")
            shutil.rmtree(root / "kernels" / "haar-test" / "direct")
            with self.assertRaises(ArithmeticError):
                generator.generate(db, "C999995", root=root, numbering=(999995, 999970))


if __name__ == "__main__":
    unittest.main()
