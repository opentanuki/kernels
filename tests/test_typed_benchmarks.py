"""Test typed measurement selection, reference inputs, and CI dependencies."""

from pathlib import Path
import shutil
from tempfile import TemporaryDirectory
import unittest

from benchmarks.run import LANE_BITS
from tools.benchmark_inputs import generate, write_cases
from tools.fingerprint import Fingerprints
from tools.registry import ROOT, write


def example(iid, family, key, shape, symbols):
    scalar = {"kernel": "K" + iid[1:], "architecture": "generic", "requires": [], "source": "scalar.c",
              "fused_multiply_add": False}
    return dict(id=iid, family=family, slug="direct", directory=f"kernels/{family}/direct", map=key,
                algorithm_slug="direct", circuit="C000000", input_dimensions=shape[:-1],
                output_dimension=shape[-1], symbols=symbols, variants={"scalar": scalar})


class TypedBenchmarkTests(unittest.TestCase):
    def setUp(self):
        self.packed = example("I000001", "addition", "M003474", [4, 4, 4], {"uint64": "ot_add"})
        self.packed.update(parameters={"p": 2, "r": 2}, residue={"modulus": 2, "polynomial": [1, 1, 1]})
        self.transform = example("I000002", "dft", "M001255", [4, 4], {"complex64": "ot_dft"})
        self.real = example("I000003", "real", "M000001", [4, 4, 4], {"float64": "ot_mul"})

    def test_timing_selection(self):
        with TemporaryDirectory() as folder:
            output = Path(folder)
            generate([self.real, self.packed, self.transform, self.packed], output, write)
            self.assertEqual((output/"typed_maps.inc").read_text().splitlines(), [
                'OT_RESIDUE_MAP("addition", ot_cases_I000001)', 'OT_COMPLEX_MAP("dft", FOURIER)'])
            self.assertEqual((output/"typed_sources.cmake").read_text().splitlines(),
                             ["ot_residue_cases(kernels/addition/direct I000001)"])
            self.assertEqual(LANE_BITS["uint64"], 64)
            self.assertEqual(LANE_BITS["complex64"], 32)
            self.assertEqual(LANE_BITS["complex128"], 64)

    def test_packed_rows(self):
        with TemporaryDirectory() as folder:
            path = Path(folder) / "cases.c"
            write_cases(self.packed, path)
            rows = [line for line in path.read_text().splitlines() if line.startswith("    ")]
            self.assertEqual(len(rows), 256)
            for line in rows:
                row = [int(v.strip()[:-1]) for v in line.strip().rstrip(",").split(",")]
                self.assertEqual(len(row), 12)
                self.assertEqual(row[8:], [x ^ y for x, y in zip(row[:4], row[4:8])])

    def test_typed_dependencies(self):
        with TemporaryDirectory() as folder:
            root = Path(folder)
            (root / "kernels").mkdir()
            for rel in ("tools/complex_reference.py", "tools/residue_reference.py", "tools/benchmark_inputs.py",
                        "tests/test_residue.py", "tests/test_complex.py", "tests/typed_selection.py",
                        "python/opentanuki_kernels/__init__.py", "stability/typed.py"):
                (root / rel).parent.mkdir(exist_ok=True, parents=True)
                (root / rel).touch()
            # The fingerprints read these tools and sources of the checkout.
            for rel in ("tools/registry.py", "tools/ci_benchmarks.py", "tools/benchmark_inputs.py", "src/dispatch.c"):
                (root / rel).parent.mkdir(exist_ok=True, parents=True)
                shutil.copyfile(ROOT / rel, root / rel)
            for record in (self.packed, self.transform, self.real):
                (root / record["directory"]).mkdir(parents=True, exist_ok=True)
                (root / record["directory"] / "scalar.c").touch()
            f = Fingerprints(root, [self.packed, self.transform, self.real])
            for entry, kind in ((self.packed, "residue"), (self.transform, "complex")):
                for suite in ("tests", "stability", "timing"):
                    self.assertIn(f"tools/{kind}_reference.py", f.inputs(entry, suite))
                tests = f.inputs(entry, "tests")
                self.assertIn("tests/typed_selection.py", tests)
                self.assertIn(f"tests/test_{kind}.py", tests)
                self.assertIn("python/opentanuki_kernels/__init__.py", tests)
                self.assertIn("tools/benchmark_inputs.py", f.inputs(entry, "timing"))
                self.assertIn("stability/typed.py", f.inputs(entry, "stability"))
            self.assertNotIn("tests/typed_selection.py", f.inputs(self.real, "tests"))
            self.assertNotIn("tools/residue_reference.py", f.inputs(self.real, "timing"))


if __name__ == "__main__":
    unittest.main()
