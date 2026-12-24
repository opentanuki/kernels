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
        self.extra.mkdir()
        shutil.copyfile(self.source / "scalar.c", self.extra / "scalar.c")
        doc = yaml.safe_load((self.source / "kernel.yml").read_text())
        doc.update(id="K999998", default=False, symbols={"float64": "ot_copy_f64"},
                   variants={"scalar": doc["variants"]["scalar"]})
        return doc

    def test_malformed_manifests(self):
        doc = self.make_copy()
        path = self.extra / "kernel.yml"
        for change, reason in (
            ({"id": "K000001"}, "duplicate kernel"),
            ({"symbols": {"float64": "ot_pentarnion_mul_f64"}}, "duplicate symbol"),
            ({"symbols": {"float64": "ot_kernel_select"}}, "reserved"),
            ({"default": True}, "multiple defaults"),
            ({"basis": ["1"]}, "basis length"),
            ({"parameters": {"gamma": 2}}, "incompatible map"),
            ({"variants": {"scalar": dict(doc["variants"]["scalar"], requires=["neon"])}},
             "inconsistent requirements"),
            ({"input_dimensions": [5]}, "input_dimensions"),
        ):
            with self.subTest(reason=reason):
                path.write_text(yaml.safe_dump({**doc, **change}))
                with self.assertRaisesRegex(ValueError, reason):
                    discover(self.root)
        path.write_text(yaml.safe_dump(doc) + "id: K999999\n")
        with self.assertRaisesRegex(ValueError, "duplicate YAML"):
            discover(self.root)
        path.write_text(yaml.safe_dump(doc))
        (self.extra / "scalar.c").unlink()
        with self.assertRaises(FileNotFoundError):
            discover(self.root)

    def test_deterministic_output_and_target_filter(self):
        out = self.root / "generated"
        records = discover(self.root)
        generate(records, out, ["scalar", "neon"])
        sources = (out / "sources.cmake").read_bytes()
        self.assertIn(b"neon.c", sources)
        self.assertNotIn(b"avx2.c", sources)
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
        (self.extra / "kernel.yml").write_text(yaml.safe_dump(doc))
        other = self.root / "kernels/scale/direct"
        other.mkdir(parents=True)
        doc.update(id="K999999", name="Test vector scaling", input_dimensions=[1, 2],
                   output_dimension=2, symbols={"float64": "ot_scale_f64"})
        del doc["basis"]
        del doc["planar"]
        (other / "kernel.yml").write_text(yaml.safe_dump(doc))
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
kw = dict(map="pentarnion-multiplication", algorithm="scalar-copy")
assert ot.available_backends(**kw) == ("scalar",)
assert ot.select_backend(17, **kw) == "scalar"
assert np.array_equal(ot.apply(a=a, b=a, **kw), ot.pentarnion_mul(a, a))
assert np.array_equal(ot.apply("scale", [2.], [3., 4.]), [6., 8.])
try:
    ot.pentarnion_mul(a.astype("f"), a.astype("f"), algorithm="scalar-copy")
except TypeError:
    pass
else:
    raise AssertionError("unsupported precision accepted")
""")
        # Run report tests on fixtures alone. The production methods were
        # exercised above for correctness and have separate CI measurements.
        subset = self.root / "measure.txt"
        subset.write_text("K999998\nK999999\n")
        run("cmake", "-S", ".", "-B", "build", f"-DOT_KERNEL_SELECTION={subset.as_posix()}")
        run(*build)
        run("cmake", "--install", "build", "--config", "Release", "--prefix", "python")
        for family, slug in (("pentarnion-multiplication", "scalar-copy"), ("scale", "direct")):
            run(sys.executable, "benchmarks/run.py", "--exe", exe, "--map", family,
                "--batch", "1", "17", "--blocks", "3", "--ms", "0.1",
                "--json", "timing.json", "--markdown", "timing.md")
            check_native_report(self, self.root / "timing.json")
            run(sys.executable, "-m", "stability", "--map", family, "--samples", "2",
                "--output", "stability.json")
            timing, stability = (json.loads((self.root / f"{k}.json").read_text())
                                 for k in ("timing", "stability"))
            self.assertEqual(set(timing["kernels"]), {slug})
            self.assertEqual(timing["kernels"], stability["kernels"])
            layouts = ["rows", "planar"] if family == "pentarnion-multiplication" else ["rows"]
            self.assertEqual([(r["dtype"], r["backend"], r["layout"]) for r in timing["results"]
                              if r["algorithm"] == slug],
                             [("float64", backend, layout) for backend in ("auto", "scalar")
                              for layout in sorted(layouts)] * 2)
            for group in stability["groups"]:
                self.assertEqual(slug in group["methods"], group["dtype"] == "float64")
                if family == "scale":
                    self.assertEqual(group["methods"][slug]["absolute"]["max"], 0)
        run("cmake", "-S", ".", "-B", "build", "-DOT_KERNEL_SELECTION=")
        shutil.rmtree(self.extra)
        run(*build)
        registered = json.loads(run(exe, "--metadata", "pentarnion-multiplication"))
        self.assertNotIn("scalar-copy", [m["algorithm"] for m in registered["methods"]])
