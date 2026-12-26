"""Fingerprints change exactly when a file that a suite reads for an implementation changes."""

from pathlib import Path
import tempfile
import unittest

from tools.fingerprint import FIXTURES, SUITES, Fingerprints

RECORDS = [
    dict(id="I000001", family="first-map", slug="one", directory="kernels/first-map/one", map="M000001"),
    dict(id="I000002", family="first-map", slug="two", directory="kernels/first-map/two", map="M000001"),
    dict(id="I000003", family="second", slug="one", directory="kernels/second/one", map="M000002"),
]
FILES = {
    "CMakeLists.txt": "project()",
    "pyproject.toml": "[project]",
    "include/opentanuki/kernel.h": "h",
    "src/dispatch.c": "d",
    "tools/registry.py": "r",
    "tools/body.py": "b",
    "tools/structures.py": "s",
    "tools/references.py": "refs",
    "tools/unrelated.py": "u",
    "tools/ci_benchmarks.py": "flags",
    "kernels/first-map/one/implementation.yml": "id: I000001",
    "kernels/first-map/one/scalar.c": "1",
    "kernels/first-map/two/implementation.yml": "id: I000002",
    "kernels/first-map/two/scalar.c": "2",
    "kernels/first-map/definition.inc": "shared",
    "kernels/first-map/common/helper.h": "helper",
    "kernels/first-map/README.md": "docs",
    "kernels/second/one/implementation.yml": "id: I000003",
    "kernels/second/one/scalar.c": "3",
    "references/M000001.json": "{}",
    "references/M000002.json": "{}",
    "tests/test_kernel.c": "t",
    "tests/layouts.h": "l",
    "tests/test_registry.py": "unit tests of tools",
    "tests/fixtures/kernels/weighted-sum/direct/scalar.c": "f",
    "tests/test_arity.c": "a",
    "benchmarks/run.py": "run",
    "benchmarks/maps/first-map.c": "bf",
    "benchmarks/maps/second.c": "bs",
    "stability/__main__.py": "st",
    "stability/maps/first_map.py": "sf",
    "stability/maps/second.py": "ss",
    "python/opentanuki_kernels/__init__.py": "py",
}


class FingerprintTests(unittest.TestCase):
    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.root = Path(tmp.name)
        for name, text in FILES.items():
            path = self.root / name
            path.parent.mkdir(parents=True, exist_ok=True)
            path.write_text(text)

    def prints(self):
        f = Fingerprints(self.root, RECORDS)
        return {suite: f.suite(suite) for suite in SUITES}

    def changed(self, name, text="changed"):
        """The (suite, id) pairs whose fingerprint changes when the file changes."""
        before = self.prints()
        path = self.root / name
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_text(text)
        after = self.prints()
        return {(s, i) for s in SUITES for i in after[s] if before[s].get(i) != after[s][i]}

    def every(self, ids, suites=SUITES):
        return {(s, i) for s in suites for i in ids}

    def test_stable_and_distinct(self):
        self.assertEqual(self.prints(), self.prints())
        for suite, prints in self.prints().items():
            self.assertEqual(len(set(prints.values())), len(prints), suite)

    def test_own_directory_is_private(self):
        self.assertEqual(self.changed("kernels/first-map/two/scalar.c"), self.every(["I000002"]))
        self.assertEqual(self.changed("kernels/first-map/two/sub/extra.inc"), self.every(["I000002"]))

    def test_map_files_and_references(self):
        first = ["I000001", "I000002"]
        self.assertEqual(self.changed("kernels/first-map/definition.inc"), self.every(first))
        self.assertEqual(self.changed("kernels/first-map/common/helper.h"), self.every(first))
        self.assertEqual(self.changed("references/M000001.json"), self.every(first))
        self.assertEqual(self.changed("references/M000001__n2.json"), self.every(first))
        self.assertEqual(self.changed("references/M000002.json"), self.every(["I000003"]))

    def test_shared_build_sources(self):
        ids = [r["id"] for r in RECORDS]
        for name in ("src/dispatch.c", "include/opentanuki/kernel.h", "CMakeLists.txt", "tools/registry.py",
                     "kernels/top-level.h"):
            with self.subTest(name=name):
                expected = self.every(ids) | ({("tests", FIXTURES)} if not name.startswith("kernels/") else set())
                self.assertEqual(self.changed(name), expected)

    def test_suite_harnesses(self):
        ids = [r["id"] for r in RECORDS]
        self.assertEqual(self.changed("benchmarks/run.py"), self.every(ids, ["timing"]))
        self.assertEqual(self.changed("benchmarks/maps/first-map.c"), self.every(["I000001", "I000002"], ["timing"]))
        self.assertEqual(self.changed("stability/__main__.py"), self.every(ids, ["stability"]))
        self.assertEqual(self.changed("python/opentanuki_kernels/__init__.py"), self.every(ids, ["stability"]))
        self.assertEqual(self.changed("tools/body.py"), self.every(ids, ["stability"]))
        self.assertEqual(self.changed("stability/maps/second.py"), self.every(["I000003"], ["stability"]))
        self.assertEqual(self.changed("tests/test_kernel.c"), self.every(ids, ["tests"]) | {("tests", FIXTURES)})
        # the CI runner sets the timing protocol and the stability sample counts
        self.assertEqual(self.changed("tools/ci_benchmarks.py"), self.every(ids, ["timing", "stability"]))

    def test_fixtures_and_unread_files(self):
        self.assertEqual(self.changed("tests/fixtures/kernels/weighted-sum/direct/scalar.c"), {("tests", FIXTURES)})
        self.assertEqual(self.changed("tests/test_arity.c"), {("tests", FIXTURES)})
        for name in ("kernels/first-map/README.md", "README.md", "tools/unrelated.py", "tests/test_registry.py",
                     "kernels/first-map/one/__pycache__/x.pyc", "docs/notes.rst"):
            with self.subTest(name=name):
                self.assertEqual(self.changed(name), set())

    def test_context(self):
        f = Fingerprints(self.root, RECORDS)
        self.assertNotEqual(f.implementation(RECORDS[0], "timing", "ubuntu-24.04"),
                            f.implementation(RECORDS[0], "timing", "macos-15"))
        self.assertEqual(f.implementation(RECORDS[0], "timing", "ubuntu-24.04"),
                         Fingerprints(self.root, RECORDS).implementation(RECORDS[0], "timing", "ubuntu-24.04"))
        with self.assertRaises(ValueError):
            f.implementation(RECORDS[0], "unknown")


if __name__ == "__main__":
    unittest.main()
