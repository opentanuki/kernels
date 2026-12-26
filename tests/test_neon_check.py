"""Check tools/neon_check.py, which runs NEON kernels under user-mode emulation.

The tests need clang with the AArch64 target, ld.lld and qemu-aarch64 and are
skipped without them. A kernel that agrees with its scalar kernel passes, and
a NEON source that evaluates another body fails.
"""

from pathlib import Path
import shutil
import tempfile
import unittest

import yaml

from tools import neon_check

ROOT = Path(__file__).resolve().parents[1]
FIXTURES = ROOT / "tests" / "fixtures" / "kernels"


class HelperTests(unittest.TestCase):
    def test_definitions_follow_the_registry(self):
        try:
            from tools.registry import definitions
        except ImportError as error:
            self.skipTest(f"the registry needs jsonschema: {error}")
        for path in sorted(FIXTURES.glob("*/*/implementation.yml")):
            record = yaml.safe_load(path.read_text(encoding="utf-8"))
            for variant in record["variants"].values():
                self.assertEqual(neon_check.definitions(record, variant), definitions(record, variant))

    def test_targets(self):
        direct = ROOT / "kernels" / "quaternion-multiplication" / "direct"
        self.assertEqual(neon_check.resolve([str(direct)]), [direct.resolve()])
        record = yaml.safe_load((direct / "implementation.yml").read_text(encoding="utf-8"))
        self.assertEqual(neon_check.resolve([record["id"]]), [direct])
        self.assertIn(direct, neon_check.resolve(["quaternion-multiplication"]))
        with self.assertRaises(LookupError):
            neon_check.resolve(["no-such-map"])


class EmulatedTests(unittest.TestCase):
    def setUp(self):
        ok, reason = neon_check.available()
        if not ok:
            self.skipTest(reason)

    def test_kernels_pass(self):
        for directory in (FIXTURES / "weighted-sum" / "direct", FIXTURES / "fused-product" / "direct",
                          ROOT / "kernels" / "quaternion-inverse" / "direct"):
            result = neon_check.check(directory)
            with self.subTest(implementation=result.directory):
                self.assertTrue(result.ok, result.detail)
                self.assertIn("byte for byte", result.detail)

    def test_a_different_neon_body_fails(self):
        """A body that computes something else only in 16-byte vectors makes the NEON kernel fail."""
        with tempfile.TemporaryDirectory() as folder:
            copy = Path(folder) / "negation"
            shutil.copytree(FIXTURES / "negation", copy)
            path = copy / "direct" / "negation.inc"
            body = path.read_text(encoding="utf-8")
            self.assertIn("c[j] = -a[j];", body)
            other = body.replace("c[j] = -a[j];", "c[j] = a[j];")
            path.write_text(f"#if OT_BYTES == 16\n{other}#else\n{body}#endif\n", encoding="utf-8")
            result = neon_check.check(copy / "direct")
        self.assertFalse(result.ok)
        self.assertIn("NEON outputs differ from the scalar kernel", result.detail)

if __name__ == "__main__":
    unittest.main()
