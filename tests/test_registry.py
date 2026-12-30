"""Exercise discovery and incremental rebuilds without editing the checkout."""

import json
import os
from pathlib import Path
import shutil
import subprocess
import sys
import tempfile
import unittest

import yaml

from unittest import mock

from tools import registry
from tools.registry import ROOT, check_fused, compiler, discover, generate, render
from test_benchmarks import check_native_report


class RegistryTests(unittest.TestCase):
    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.root = Path(tmp.name)
        # The tests use only the pentarnion multiplication kernels, which hold I000001-I000003; copying one map
        # keeps the integration build small however many implementations the repository has.
        shutil.copytree(ROOT / "schemas", self.root / "schemas")
        shutil.copytree(ROOT / "kernels/pentarnion-multiplication", self.root / "kernels/pentarnion-multiplication",
                        ignore=shutil.ignore_patterns("__pycache__"))
        self.base = self.root / "kernels/pentarnion-multiplication"
        self.source = self.base / "studio-44"
        self.extra = self.base / "scalar-copy"

    def make_copy(self):
        """A non-default copy of the Studio scalar kernel realizing the same algorithm."""
        self.extra.mkdir()
        shutil.copyfile(self.source / "scalar.c", self.extra / "scalar.c")
        doc = yaml.safe_load((self.source / "implementation.yml").read_text())
        doc.update(id="I999998", default=False, algorithm_slug="studio-44",
                   symbols={"float64": "ot_copy_f64"},
                   variants={"scalar": dict(doc["variants"]["scalar"], kernel="K999998")})
        return doc

    def test_malformed_manifests(self):
        doc = self.make_copy()
        path = self.extra / "implementation.yml"
        scalar = doc["variants"]["scalar"]
        sse2 = dict(scalar, architecture="x86_64", requires=["sse2"])
        for change, reason in (
            ({"id": "I000001"}, "duplicate implementation"),
            ({"id": "K999998"}, "does not match"),
            ({"variants": {"scalar": dict(scalar, kernel="K000006")}}, "duplicate kernel"),
            ({"variants": {"scalar": scalar, "sse2": sse2}}, "duplicate kernel"),
            ({"variants": {"scalar": dict(scalar, kernel="I999998")}}, "does not match"),
            ({"variants": {"scalar": {k: v for k, v in scalar.items() if k != "kernel"}}}, "'kernel'"),
            ({"symbols": {"float64": "ot_pentarnion_mul_f64"}}, "duplicate symbol"),
            ({"symbols": {"float64": "ot_implementation_select"}}, "reserved"),
            ({"default": True}, "multiple defaults"),
            ({"basis": ["1"]}, "basis length"),
            ({"parameters": {"gamma": 2}}, "incompatible map"),
            ({"input_domain": {"equations": ["a0^2 + a1^2 = 1"]}}, "incompatible map"),
            ({"input_domain": {"description": "Unit pentarnions."}}, "'equations'"),
            ({"nonvanishing": {"polynomials": []}}, "polynomials"),
            ({"variants": {"scalar": dict(scalar, requires=["neon"])}}, "inconsistent requirements"),
            ({"variants": {"scalar": dict(scalar, fused_multiply_add=True)}}, "no fused multiply-add"),
            ({"variants": {"scalar": {k: v for k, v in scalar.items() if k != "fused_multiply_add"}}},
             "'fused_multiply_add'"),
            ({"input_dimensions": []}, "input_dimensions"),
            ({"input_dimensions": [5] * 65}, "input_dimensions"),
            ({"input_dimensions": [5]}, "incompatible map"),
            ({"input_dimensions": [5, 5, 5]}, "incompatible map"),
            ({"abi_version": 2}, "abi_version"),
            ({"algorithm_slug": "Studio 44"}, "algorithm_slug"),
            ({"fallback": {"circuit": "C000001"}}, "'when'"),
            ({"thresholds": {"float64": {"norm": [0, 1]}}}, "thresholds need nonvanishing"),
            ({"nonvanishing": {"polynomials": ["a0^2"]}, "thresholds": {"float32": {"norm": [0, 1]}}},
             "float32, which has no symbol"),
            ({"nonvanishing": {"polynomials": ["a0^2", "a1^2"]}, "thresholds": {"float64": {"divisor": [0, 1]}}},
             "exactly one nonvanishing polynomial"),
            ({"nonvanishing": {"polynomials": ["a0^2"]}, "thresholds": {"float64": {"norm": [2, 1]}}},
             "empty norm range"),
            ({"nonvanishing": {"polynomials": ["a0^2"]}, "thresholds": {"float64": {"norm": [1]}}},
             r"\$\.thresholds\.float64\.norm"),
            ({"nonvanishing": {"polynomials": ["a0^2"]}, "thresholds": {"float64": {"scale": [0, 1]}}},
             r"\$\.thresholds\.float64"),
            ({"nonvanishing": {"polynomials": ["a0^2"]}, "thresholds": {"float64": {"norm": [None, 1]}}},
             r"\$\.thresholds\.float64\.norm"),
            ({"nonvanishing": {"polynomials": ["a0^2"]}, "thresholds": {"float64": {"dual": [None, 1]}}},
             "a dual threshold needs a single input"),
        ):
            with self.subTest(reason=reason):
                path.write_text(yaml.safe_dump({**doc, **change}))
                with self.assertRaisesRegex(ValueError, reason):
                    discover(self.root)
        path.write_text(yaml.safe_dump(doc) + "id: I999999\n")
        with self.assertRaisesRegex(ValueError, "duplicate YAML"):
            discover(self.root)
        path.write_text(yaml.safe_dump(doc))
        (self.extra / "scalar.c").unlink()
        with self.assertRaises(FileNotFoundError):
            discover(self.root)

    def test_index_skips_only_unchanged_manifests(self):
        """An index entry replaces parsing and schema validation only while the manifest's bytes, the schema and
        the validating code are those it was written with. The checks across manifests always run."""
        index = self.root / "index.json"
        records = discover(self.root, index=index)
        self.assertTrue(index.is_file())
        entries = json.loads(index.read_text())["manifests"]
        self.assertEqual(len(entries), len(records))
        with mock.patch.object(registry.yaml, "load", side_effect=AssertionError("parsed")):
            self.assertEqual(discover(self.root, index=index), records)
        # A changed manifest is parsed and validated again.
        path = self.source / "implementation.yml"
        path.write_text(path.read_text().replace("planar: true", "planar: maybe"))
        with self.assertRaisesRegex(ValueError, "planar"):
            discover(self.root, index=index)
        path.write_text(path.read_text().replace("planar: maybe", "planar: true"))
        # An entry for other bytes of the same path is never used, even if it claims to be valid.
        doc = json.loads(index.read_text())
        name = "kernels/pentarnion-multiplication/studio-44/implementation.yml"
        doc["manifests"][name]["record"]["output_dimension"] = 4
        doc["manifests"][name]["sha256"] = "0" * 64
        index.write_text(json.dumps(doc))
        self.assertEqual(discover(self.root, index=index), records)
        doc["manifests"][name]["sha256"] = registry.hashlib.sha256(path.read_bytes()).hexdigest()
        index.write_text(json.dumps(doc))
        with self.assertRaisesRegex(ValueError, "basis length"):
            discover(self.root, index=index)
        # Another validator ignores the whole index, and the checks across manifests run on indexed records.
        with mock.patch.object(registry, "validator_digest", return_value="other"):
            self.assertEqual(discover(self.root, index=index), records)
        doc = self.make_copy()
        doc["id"] = "I000001"
        (self.extra / "implementation.yml").write_text(yaml.safe_dump(doc))
        with self.assertRaisesRegex(ValueError, "duplicate implementation"):
            discover(self.root, index=index)
        shutil.rmtree(self.extra)
        # Each directory keeps the entries of the others.
        discover(self.root, index=index)
        fixtures = discover(ROOT, ROOT / "tests/fixtures/kernels", index=index)
        names = json.loads(index.read_text())["manifests"]
        self.assertIn(name, names)
        self.assertEqual(sum(k.startswith("tests/fixtures/") for k in names), len(fixtures))
        self.assertEqual(len(names), len(records) + len(fixtures))

    def test_render_matches_generate(self):
        records = discover(self.root)
        out = self.root / "generated"
        generate(records, out, ["scalar", "avx2"])
        for name, lines in render(records, ["scalar", "avx2"]).items():
            self.assertEqual((out / name).read_text(), "\n".join(lines) + "\n")

    def test_placeholder_fallback(self):
        """A fallback circuit counts among the catalogue references."""
        doc = self.make_copy()
        other = self.root / "kernels/other-map/copy"
        other.mkdir(parents=True)
        shutil.move(self.extra / "scalar.c", other / "scalar.c")
        self.extra.rmdir()
        doc.update(placeholder_references=False, map="M000001", algorithm="A000001", circuit="C000001",
                   fallback={"circuit": "C000000", "when": "Always."})
        (other / "implementation.yml").write_text(yaml.safe_dump(doc))
        with self.assertRaisesRegex(ValueError, "unmarked placeholder"):
            discover(self.root)
        doc["fallback"]["circuit"] = "C000002"
        (other / "implementation.yml").write_text(yaml.safe_dump(doc))
        self.assertIn("I999998", [r["id"] for r in discover(self.root)])

    def test_deterministic_output_and_target_filter(self):
        out = self.root / "generated"
        records = discover(self.root)
        generate(records, out, ["scalar", "neon"])
        sources = (out / "sources.cmake").read_bytes()
        self.assertIn(b"neon.c", sources)
        self.assertNotIn(b"avx2.c", sources)
        # Each kernel names its routines, passes tails to its implementation's
        # scalar kernel and receives the manifest's shape and tags.
        self.assertIn(b"guarded-44/neon.c neon kernels/pentarnion-multiplication OT_KERNEL_ID=K000010 "
                      b"OT_SCALAR_KERNEL_ID=K000006 OT_FUSED_MULTIPLY_ADD=1 OT_ARITY=2 OT_INPUT_DIMENSION_0=5 "
                      b"OT_INPUT_DIMENSION_1=5 OT_OUTPUT_DIMENSION=5 OT_F32=1 OT_F64=1 OT_PLANAR=1)", sources)
        self.assertIn(b"direct/neon.c neon kernels/pentarnion-multiplication OT_KERNEL_ID=K000015 "
                      b"OT_SCALAR_KERNEL_ID=K000011 OT_FUSED_MULTIPLY_ADD=0 ", sources)
        registry = (out / "registry.inc").read_text()
        self.assertIn("[OT_NEON] = {ot_impl_K000010_f32, ot_impl_K000010_f64}", registry)
        self.assertIn("[OT_NEON] = {ot_impl_K000010_planar_f32, ot_impl_K000010_planar_f64}", registry)
        self.assertIn('{[OT_SCALAR] = "K000006", [OT_NEON] = "K000010"}, {[OT_NEON] = 1}}', registry)
        self.assertIn('{[OT_SCALAR] = "K000011", [OT_NEON] = "K000015"}, {0}}', registry)
        self.assertIn("static const size_t dimensions_1[] = {5, 5};", registry)
        self.assertIn('"C000002", 2, dimensions_1, 5, 1, rows_1_f32, rows_1_f64, planar_1_f32, planar_1_f64,',
                      registry)
        self.assertNotIn("K000008", registry)
        header = (out / "opentanuki/registered.h").read_text()
        self.assertIn("int ot_pentarnion_mul_f64_planar(const double *x0, const double *x1, double *out, "
                      "size_t n, size_t stride, int backend);", header)
        generate(discover(self.root), out, ["scalar", "neon"])
        self.assertEqual(sources, (out / "sources.cmake").read_bytes())

    def test_fixtures_of_other_arities(self):
        """The test fixtures validate on their own and never enter the packaged registry."""
        fixtures = discover(ROOT, ROOT / "tests/fixtures/kernels")
        self.assertEqual([(r["id"], len(r["input_dimensions"])) for r in fixtures],
                         [("I900001", 1), ("I900002", 3), ("I900003", 2), ("I900004", 1), ("I900005", 2),
                          ("I900006", 3)])
        # tools/validate.py checks this against the whole catalogue on every run.
        self.assertFalse({r["id"] for r in fixtures} & {r["id"] for r in discover(self.root)})
        out = self.root / "fixtures"
        generate(fixtures, out, ["scalar", "avx2"], target="otkernels_fixtures")
        sources = (out / "sources.cmake").read_text()
        self.assertIn("ot_source(otkernels_fixtures tests/fixtures/kernels/weighted-sum/direct/avx2.c avx2 "
                      "tests/fixtures/kernels/weighted-sum OT_KERNEL_ID=K900008 OT_SCALAR_KERNEL_ID=K900006 "
                      "OT_FUSED_MULTIPLY_ADD=1 OT_ARITY=3 OT_INPUT_DIMENSION_0=3 OT_INPUT_DIMENSION_1=3 "
                      "OT_INPUT_DIMENSION_2=3 OT_OUTPUT_DIMENSION=3 ", sources)
        header = (out / "opentanuki/registered.h").read_text()
        self.assertIn("int ot_test_negation_f32(const float *x0, float *out, size_t n, int backend);", header)
        self.assertIn("int ot_test_weighted_sum_f64(const double *x0, const double *x1, const double *x2, "
                      "double *out, size_t n, int backend);", header)

    @unittest.skipUnless(compiler(), "the source check requires a C compiler")
    def test_fused_tags_against_sources(self):
        """A tag must be true exactly when the instruction set fuses and the kernel has weighted gates."""
        cc = compiler()
        for directory in ("src", "include"):
            shutil.copytree(ROOT / directory, self.root / directory)
        found = discover(self.root)
        for record in found:
            check_fused(record, cc, self.root)
        # Other maps also have implementations named direct, so pick those of the pentarnion product.
        records = {r["slug"]: r for r in found if Path(r["directory"]).parent.name == "pentarnion-multiplication"}
        for slug, backend, value in (("studio-44", "avx2", False), ("direct", "avx512", True),
                                     ("guarded-44", "neon", False)):
            record = records[slug]
            variants = dict(record["variants"], **{backend: dict(record["variants"][backend],
                                                                 fused_multiply_add=value)})
            with self.subTest(slug=slug, backend=backend):
                with self.assertRaisesRegex(ValueError, f"{backend} must have fused_multiply_add: "
                                                        f"{str(not value).lower()}"):
                    check_fused(dict(record, variants=variants), cc, self.root)

    @unittest.skipUnless(shutil.which("cmake"), "integration test requires CMake")
    def test_register_new_methods_and_maps(self):
        for directory in ("tools", "src", "include", "benchmarks", "stability", "python"):
            shutil.copytree(ROOT / directory, self.root / directory,
                            ignore=shutil.ignore_patterns("__pycache__"))
        shutil.copyfile(ROOT / "CMakeLists.txt", self.root / "CMakeLists.txt")
        env = dict(os.environ, PYTHONPATH=str(self.root / "python"))

        def run(*command):
            proc = subprocess.run(command, cwd=self.root, env=env, text=True,
                                  stdout=subprocess.PIPE, stderr=subprocess.STDOUT)
            self.assertEqual(proc.returncode, 0, proc.stdout)
            return proc.stdout

        run("cmake", "-S", ".", "-B", "build", "-DCMAKE_BUILD_TYPE=Release",
            "-DBUILD_TESTING=OFF", "-DOT_BENCHMARKS=ON", "-DSKBUILD=ON",
            f"-DPython_EXECUTABLE={sys.executable}")
        # Add the manifests *after* configure to exercise CMake's dependency tracking.
        doc = self.make_copy()
        (self.extra / "implementation.yml").write_text(yaml.safe_dump(doc))
        other = self.root / "kernels/scale/direct"
        other.mkdir(parents=True)
        doc.update(id="I999999", name="Test vector scaling", algorithm_slug="scaling",
                   input_dimensions=[1, 2], output_dimension=2, symbols={"float64": "ot_scale_f64"},
                   variants={"scalar": dict(doc["variants"]["scalar"], kernel="K999999")})
        del doc["basis"]
        del doc["planar"]
        (other / "implementation.yml").write_text(yaml.safe_dump(doc))
        (other / "scalar.c").write_text("""
#include "internal.h"
void OT_IMPL(f64)(const void *const *inputs, void *out, size_t n) {
    const double *a = inputs[0], *b = inputs[1];
    double *z = out;
    for (size_t i = 0; i < 2*n; ++i) z[i] = a[i/2] * b[i];
}
""")
        (self.root / "benchmarks/maps/scale.c").write_text("""
void ot_reference_scale(const long double *const *inputs, long double *out) {
    out[0] = inputs[0][0]*inputs[1][0];
    out[1] = inputs[0][0]*inputs[1][1];
}
""")
        # A unary map built from the shared template, with a scalar and an SSE2 kernel.
        unary = self.root / "kernels/halving/direct"
        unary.mkdir(parents=True)
        doc.update(id="I999997", name="Test halving", algorithm_slug="halving", input_dimensions=[3],
                   output_dimension=3, planar=True, symbols={"float32": "ot_halve_f32", "float64": "ot_halve_f64"},
                   variants={"scalar": dict(doc["variants"]["scalar"], kernel="K999996"),
                             "sse2": dict(doc["variants"]["scalar"], kernel="K999997", architecture="x86_64",
                                          requires=["sse2"], source="sse2.c")})
        (unary / "implementation.yml").write_text(yaml.safe_dump(doc))
        (unary / "halve.inc").write_text("    for (int j = 0; j < 3; ++j) y[j] = x[j] / 2;\n")
        for name, width in (("scalar", 0), ("sse2", 16)):
            (unary / f"{name}.c").write_text(f"""#define OT_BYTES {width}
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT y
#define OT_EVALUATE "direct/halve.inc"
#include "template.h"
""")
        (self.root / "benchmarks/maps/halving.c").write_text("""
void ot_reference_halving(const long double *const *inputs, long double *out) {
    for (int j = 0; j < 3; ++j) out[j] = inputs[0][j] / 2;
}
""")
        (self.root / "stability/maps/halving.py").write_text("""
import numpy as np
def corpus(dtype, samples, seed):
    yield "simple", np.array([[2., -1., 0.5], [3., 0., 1.]], dtype)
def exact(x):
    return tuple(t / 2 for t in x)
def direct(x):
    return x / 2
""")
        (self.root / "stability/maps/scale.py").write_text("""
import numpy as np
def corpus(dtype, samples, seed):
    yield "simple", np.array([[2.]], dtype), np.array([[1., -1.]], dtype)
def exact(a, b):
    return tuple(a[0]*x for x in b)
def direct(a, b):
    return a*b
""")
        build = ("cmake", "--build", "build", "--config", "Release", "--parallel", "2")
        run(*build)
        run("cmake", "--install", "build", "--config", "Release", "--prefix", "python")
        exe = "build/Release/ot_bench.exe" if sys.platform == "win32" else "build/ot_bench"
        self.assertIn("scale", run(exe, "--list-maps").splitlines())
        run(sys.executable, "-c", """
import numpy as np
import opentanuki_kernels as ot
a = np.arange(85.).reshape(17, 5)
kw = dict(map="pentarnion-multiplication", implementation="scalar-copy")
assert ot.available_backends(**kw) == ("scalar",)
assert ot.select_backend(17, **kw) == "scalar"
assert ot.select_kernel(17, **kw) == ot.select_kernel(17, implementation="I999998") == "K999998"
assert ot.select_kernel(17, implementation="I999999") == "K999999"
assert dict(ot.implementations("scale")[0].kernels) == {"scalar": "K999999"}
assert np.array_equal(ot.apply(kw["map"], a, a, implementation=kw["implementation"]),
                      ot.pentarnion_mul(a, a, implementation="studio-44"))
halving = ot.implementations("halving")[0]
assert (halving.arity, halving.input_dimensions, halving.output_dimension) == (1, (3,), 3)
x = np.arange(51.).reshape(17, 3)
for backend in ("auto", *halving.backends):
    assert np.array_equal(ot.apply("halving", x, backend=backend), x / 2)
    assert np.array_equal(ot.apply("halving", np.asfortranarray(x), backend=backend), x / 2)
assert np.array_equal(ot.apply("scale", [2.], [3., 4.]), [6., 8.])
assert np.array_equal(ot.apply("scale", [2.], [3., 4.], algorithm="scaling"), [6., 8.])
# Neither implementation of studio-44 is the default, and two maps leave select_kernel(1) open
for call in (lambda: ot.pentarnion_mul(a, a, algorithm="studio-44"), lambda: ot.select_kernel(1)):
    try:
        call()
    except ValueError:
        pass
    else:
        raise AssertionError("ambiguous choice accepted")
for call in (lambda: ot.pentarnion_mul(a.astype("f"), a.astype("f"), implementation="scalar-copy"),
             lambda: ot.select_kernel(1, "f", implementation="I999998")):
    try:
        call()
    except TypeError:
        pass
    else:
        raise AssertionError("unsupported precision accepted")
""")
        # Run report tests on fixtures alone. The production methods were
        # exercised above for correctness and have separate CI measurements.
        subset = self.root / "measure.txt"
        subset.write_text("I999997\nI999998\nI999999\n")
        run("cmake", "-S", ".", "-B", "build", f"-DOT_IMPLEMENTATION_SELECTION={subset.as_posix()}")
        run(*build)
        run("cmake", "--install", "build", "--config", "Release", "--prefix", "python")
        kernels = {"K999998": {"scalar": "K999998"}, "K999999": {"scalar": "K999999"},
                   "K999996": {"scalar": "K999996", "sse2": "K999997"}}
        for family, slug, kernel in (("pentarnion-multiplication", "scalar-copy", "K999998"),
                                     ("scale", "direct", "K999999"), ("halving", "direct", "K999996")):
            run(sys.executable, "benchmarks/run.py", "--exe", exe, "--map", family,
                "--batch", "1", "17", "--blocks", "3", "--ms", "0.1",
                "--json", "timing.json", "--markdown", "timing.md")
            check_native_report(self, self.root / "timing.json")
            run(sys.executable, "-m", "stability", "--map", family, "--samples", "2",
                "--output", "stability.json")
            timing, stability = (json.loads((self.root / f"{k}.json").read_text())
                                 for k in ("timing", "stability"))
            self.assertEqual(set(timing["implementations"]), {slug})
            self.assertEqual(set(stability["implementations"]), {slug})
            for key in ("id", "algorithm", "kernels"):
                self.assertEqual(timing["implementations"][slug][key], stability["implementations"][slug][key])
            if family == "halving":
                # Both precisions and layouts on every compiled backend, where an
                # SSE2 kernel exists only on x86-64.
                compiled = stability["implementations"][slug]["kernels"]
                self.assertEqual(compiled, {k: v for k, v in kernels[kernel].items() if k in compiled})
                self.assertIn("scalar", compiled)
                self.assertEqual({r["layout"] for r in timing["results"]}, {"rows", "planar"})
                self.assertEqual({r["dtype"] for r in timing["results"]}, {"float32", "float64"})
                self.assertEqual(len(stability["groups"]), 2)
                for group in stability["groups"]:
                    self.assertEqual(group["methods"][slug]["absolute"]["max"], 0)
                continue
            self.assertEqual(stability["implementations"][slug]["kernels"], kernels[kernel])
            layouts = ["rows", "planar"] if family == "pentarnion-multiplication" else ["rows"]
            self.assertEqual([(r["dtype"], r["backend"], r["layout"], r["kernel"]) for r in timing["results"]
                              if r["implementation"] == slug],
                             [("float64", backend, layout, kernel) for backend in ("auto", "scalar")
                              for layout in sorted(layouts)] * 2)
            for group in stability["groups"]:
                self.assertEqual(slug in group["methods"], group["dtype"] == "float64")
                if family == "scale":
                    self.assertEqual(group["methods"][slug]["absolute"]["max"], 0)
        run("cmake", "-S", ".", "-B", "build", "-DOT_IMPLEMENTATION_SELECTION=")
        shutil.rmtree(self.extra)
        run(*build)
        registered = json.loads(run(exe, "--metadata", "pentarnion-multiplication"))
        self.assertNotIn("scalar-copy", registered["implementations"])
        self.assertEqual(sorted(registered["implementations"]),
                         sorted(p.parent.name for p in (ROOT / "kernels/pentarnion-multiplication").glob(
                             "*/implementation.yml")))
