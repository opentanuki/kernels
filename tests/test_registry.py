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

from tools.registry import ROOT, discover, generate
from test_benchmarks import check_native_report


class RegistryTests(unittest.TestCase):
    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.root = Path(tmp.name)
        for directory in ("schemas", "kernels"):
            shutil.copytree(ROOT / directory, self.root / directory)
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
            ({"variants": {"scalar": dict(scalar, requires=["neon"])}}, "inconsistent requirements"),
            ({"input_dimensions": [5]}, "input_dimensions"),
            ({"abi_version": 1}, "abi_version"),
            ({"algorithm_slug": "Studio 44"}, "algorithm_slug"),
            ({"fallback": {"circuit": "C000001"}}, "'when'"),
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
        # Each kernel names its routines and passes tails to its implementation's scalar kernel
        self.assertIn(b"guarded-44/neon.c K000010 K000006 neon)", sources)
        registry = (out / "registry.inc").read_text()
        self.assertIn("[OT_NEON] = {ot_impl_K000010_f32, ot_impl_K000010_f64}", registry)
        self.assertIn("[OT_NEON] = {ot_impl_K000010_planar_f32, ot_impl_K000010_planar_f64}", registry)
        self.assertIn('{[OT_SCALAR] = "K000006", [OT_NEON] = "K000010"}', registry)
        self.assertNotIn("K000008", registry)
        generate(discover(self.root), out, ["scalar", "neon"])
        self.assertEqual(sources, (out / "sources.cmake").read_bytes())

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
void OT_IMPL(f64)(const void *left, const void *right, void *out, size_t n) {
    const double *a = left, *b = right;
    double *z = out;
    for (size_t i = 0; i < 2*n; ++i) z[i] = a[i/2] * b[i];
}
""")
        (self.root / "benchmarks/maps/scale.c").write_text("""
void ot_reference_scale(const long double *a, const long double *b, long double *out) {
    out[0] = a[0]*b[0];
    out[1] = a[0]*b[1];
}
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
assert np.array_equal(ot.apply(a=a, b=a, **kw), ot.pentarnion_mul(a, a, implementation="studio-44"))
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
        subset.write_text("I999998\nI999999\n")
        run("cmake", "-S", ".", "-B", "build", f"-DOT_IMPLEMENTATION_SELECTION={subset.as_posix()}")
        run(*build)
        run("cmake", "--install", "build", "--config", "Release", "--prefix", "python")
        for family, slug, kernel in (("pentarnion-multiplication", "scalar-copy", "K999998"),
                                     ("scale", "direct", "K999999")):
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
            self.assertEqual(stability["implementations"][slug]["kernels"], {"scalar": kernel})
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
        self.assertEqual(sorted(registered["implementations"]), ["direct", "guarded-44", "studio-44"])
