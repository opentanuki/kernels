"""Fingerprints change exactly when something that a suite reads for an implementation changes."""

from pathlib import Path
import shutil
import tempfile
import unittest
from unittest import mock

from tools import fingerprint
from tools.fingerprint import FIXTURES, SUITES, Fingerprints
from tools.registry import ROOT, compiler, discover

PENTARNION = ("studio-44", "guarded-44", "direct")
FIRST = ["I000001", "I000002", "I000003"]
SECOND = "addition-in-sl2"
COPIED = ("CMakeLists.txt", "pyproject.toml", "include", "src", "schemas", "python/opentanuki_kernels/__init__.py",
          "tools/registry.py", "tools/residue_registry.py", "tools/complex_registry.py", "tools/ci_benchmarks.py",
          "tools/benchmark_inputs.py", "tools/body.py", "tools/structures.py", "tools/references.py",
          "tests/test_kernel.c", "tests/layouts.h", "tests/test_arity.c", "tests/test_arity.py", "tests/fixtures",
          "tests/test_implementations.py", "tests/test_references.py", "tools/new_implementation.py",
          "tools/circuit_body.py",
          "benchmarks/run.py", "benchmarks/bench.c", "benchmarks/maps/pentarnion-multiplication.c",
          f"benchmarks/maps/{SECOND}.c", "stability/__main__.py", "stability/maps/pentarnion_multiplication.py",
          f"stability/maps/{SECOND.replace('-', '_')}.py", "README.md")


@unittest.skipUnless(compiler(), "include closures require a C compiler")
class FingerprintTests(unittest.TestCase):
    """A copy of two maps of the catalogue with the shared sources they read."""

    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.root = Path(tmp.name)
        ignore = shutil.ignore_patterns("__pycache__")
        for name in COPIED:
            source, target = ROOT / name, self.root / name
            target.parent.mkdir(parents=True, exist_ok=True)
            (shutil.copytree(source, target, ignore=ignore) if source.is_dir() else shutil.copyfile(source, target))
        family = ROOT / "kernels/pentarnion-multiplication"
        (self.root / "kernels/pentarnion-multiplication").mkdir(parents=True)
        for path in family.iterdir():
            if path.is_file():
                shutil.copyfile(path, self.root / "kernels/pentarnion-multiplication" / path.name)
        for slug in PENTARNION:
            shutil.copytree(family / slug, self.root / "kernels/pentarnion-multiplication" / slug, ignore=ignore)
        shutil.copytree(ROOT / "kernels" / SECOND, self.root / "kernels" / SECOND, ignore=ignore)
        self.records = discover(self.root)
        self.second = [r["id"] for r in self.records if r["family"] == SECOND]
        (self.root / "references").mkdir()
        for r in self.records[:1] + [r for r in self.records if r["family"] == SECOND]:
            (self.root / f"references/{r['map']}.json").write_text("{}")
        self.ids = [r["id"] for r in self.records]
        self.assertEqual(sorted(self.ids), sorted(FIRST + self.second))

    def prints(self):
        f = Fingerprints(self.root, self.records)
        return {suite: f.suite(suite) for suite in SUITES}

    def changed(self, name, text=None, old=None, new=None):
        """The (suite, id) pairs whose fingerprint changes when a file is written or edited."""
        before = self.prints()
        path = self.root / name
        path.parent.mkdir(parents=True, exist_ok=True)
        if old is not None:
            content = path.read_text()
            self.assertIn(old, content)
            text = content.replace(old, new, 1)
        path.write_text("changed" if text is None else text)
        after = self.prints()
        return {(s, i) for s in SUITES for i in after[s] if before[s].get(i) != after[s][i]}

    def every(self, ids, suites=SUITES):
        return {(s, i) for s in suites for i in ids}

    def all_tests(self):
        return self.every(self.ids) | {("tests", FIXTURES)}

    def test_stable_and_distinct(self):
        self.assertEqual(self.prints(), self.prints())
        for suite, prints in self.prints().items():
            self.assertEqual(len(set(prints.values())), len(prints), suite)

    def test_own_directory_is_private(self):
        direct = "kernels/pentarnion-multiplication/direct"
        self.assertEqual(self.changed(f"{direct}/scalar.c", old="#define", new="#define  "), self.every(["I000003"]))
        self.assertEqual(self.changed(f"{direct}/sub/extra.inc"), self.every(["I000003"]))

    def test_map_files_and_references(self):
        self.assertEqual(self.changed("kernels/pentarnion-multiplication/definition.inc", old="c[0] =",
                                      new="c[0] = 0 +"), self.every(FIRST))
        self.assertEqual(self.changed("kernels/pentarnion-multiplication/common/helper.h"), self.every(FIRST))
        reference = f"references/{self.records[0]['map']}__n2.json"
        self.assertEqual(self.changed(reference), self.every(FIRST))

    def test_shared_headers_count_where_included(self):
        self.assertEqual(self.changed("src/template.h", old="#define OT_CAT_(a, b) a##b",
                                      new="#define OT_CAT_(a, b) a ## b"), self.all_tests())
        self.assertEqual(self.changed("src/dispatch.c", old="return OT_ABI_VERSION;", new="return (OT_ABI_VERSION);"),
                         self.all_tests())
        # Headers that none of these kernels include, and files that nothing reads.
        self.assertEqual(self.changed("src/expansion.h", old="#", new="# "), set())
        self.assertEqual(self.changed("src/complex_template.h", old="#", new="# "), set())
        self.assertEqual(self.changed("src/unused.h", text="#define UNUSED 1\n"), set())
        self.assertEqual(self.changed("pyproject.toml", text="[project]\nname = 'x'\n"), set())

    def test_comments_and_layout_of_shared_sources(self):
        self.assertEqual(self.changed("src/template.h", old="Shared kernel template.", new="The kernel template."),
                         set())
        self.assertEqual(self.changed("include/opentanuki/kernel.h", old="Select a backend", new="Pick a backend"),
                         set())
        self.assertEqual(self.changed("tools/registry.py", old="# C17 forbids", new="# The C17 standard forbids"),
                         set())

    def test_registry_counts_by_its_output(self):
        # A check of manifests only: the manifest index covers it, and the fixtures build the whole registry.
        self.assertEqual(self.changed("tools/registry.py", old='raise ValueError(f"{path}: empty {quantity}',
                                      new='raise ValueError(f"{path}: an empty {quantity}'), {("tests", FIXTURES)})
        # Fingerprints come from the checkout's own generator, as in CI, so the test changes its output directly.
        before = self.prints()
        render = fingerprint.render
        with mock.patch.object(fingerprint, "render",
                               lambda records, backends, target="otkernels": {
                                   name: lines + (["/* new */"] if name == "registry.inc" and
                                                  records[0]["id"] == "I000002" else [])
                                   for name, lines in render(records, backends, target).items()}):
            after = self.prints()
        self.assertEqual({(s, i) for s in SUITES for i in after[s] if before[s][i] != after[s][i]},
                         self.every(["I000002"]))
        # The probe check that tools/validate.py runs.
        self.assertEqual(self.changed("tools/registry.py", old='f"-DOT_FMA_PROBE={PROBE}"',
                                      new='f"-DOT_FMA_PROBE={PROBE}", "-DOT_PROBING"'), self.all_tests())

    def test_runner_settings_by_suite(self):
        runner = "tools/ci_benchmarks.py"
        self.assertEqual(self.changed(runner, old='"--blocks", "12"', new='"--blocks", "16"'),
                         self.every(self.ids, ["timing"]))
        self.assertEqual(self.changed(runner, old='STABILITY_SAMPLES = "512"', new='STABILITY_SAMPLES = "1024"'),
                         self.every(self.ids, ["stability"]))
        self.assertEqual(self.changed(runner, old='SMOKE_STABILITY_SAMPLES = "8"', new='SMOKE_STABILITY_SAMPLES = "4"'),
                         set())
        self.assertEqual(self.changed(runner, old="# The CI protocol", new="# The protocol of CI"), set())

    def test_suite_harnesses(self):
        ids = self.ids
        self.assertEqual(self.changed("benchmarks/run.py", old="import", new="import  sys\nimport"),
                         self.every(ids, ["timing"]))
        self.assertEqual(self.changed("benchmarks/maps/pentarnion-multiplication.c", old="#", new="# "),
                         self.every(FIRST, ["timing"]))
        self.assertEqual(self.changed("stability/__main__.py", old="import", new="import sys\nimport"),
                         self.every(ids, ["stability"]))
        # the numerical tests run on the built library through the wrapper and read the reference definitions
        self.assertEqual(self.changed("python/opentanuki_kernels/__init__.py", old="import", new="import sys\nimport"),
                         self.every(ids, ["stability", "tests"]) | {("tests", FIXTURES)})
        self.assertEqual(self.changed("tools/body.py", old="import", new="import sys\nimport"),
                         self.every(ids, ["stability", "tests"]))
        self.assertEqual(self.changed("tests/test_implementations.py", old="import", new="import sys\nimport"),
                         self.every(ids, ["tests"]))
        self.assertEqual(self.changed(f"stability/maps/{SECOND.replace('-', '_')}.py", old="import",
                                      new="import sys\nimport"), self.every(self.second, ["stability"]))
        self.assertEqual(self.changed("tests/test_kernel.c", old="#include", new="#include  "),
                         self.every(ids, ["tests"]) | {("tests", FIXTURES)})

    def test_fixtures_and_unread_files(self):
        fixture = sorted((self.root / "tests/fixtures/kernels").rglob("scalar.c"))[0].relative_to(self.root)
        self.assertEqual(self.changed(fixture.as_posix(), old="#define", new="#define  "), {("tests", FIXTURES)})
        self.assertEqual(self.changed("tests/test_arity.c", old="#include", new="#include  "), {("tests", FIXTURES)})
        for name in ("kernels/pentarnion-multiplication/README.md", "README.md", "tools/unrelated.py",
                     "tests/test_registry.py", "kernels/pentarnion-multiplication/direct/__pycache__/x.pyc",
                     "docs/notes.rst"):
            with self.subTest(name=name):
                self.assertEqual(self.changed(name), set())

    def test_context(self):
        f = Fingerprints(self.root, self.records)
        record = self.records[0]
        self.assertNotEqual(f.implementation(record, "timing", "ubuntu-24.04"),
                            f.implementation(record, "timing", "macos-15"))
        self.assertEqual(f.implementation(record, "timing", "ubuntu-24.04"),
                         Fingerprints(self.root, self.records).implementation(record, "timing", "ubuntu-24.04"))
        with self.assertRaises(ValueError):
            f.implementation(record, "unknown")

    def test_closures_follow_the_preprocessor(self):
        f = Fingerprints(self.root, self.records)
        closure = f.closure(self.records[0], probe=True)
        for name in ("src/template.h", "src/internal.h", "src/batch.inc", "src/transpose.h",
                     "include/opentanuki/kernel.h", "src/dispatch.c"):
            self.assertIn(name, closure)
        for name in ("src/expansion.h", "src/complex_template.h", "src/native_template.h", "src/wide_inverse.inc"):
            self.assertNotIn(name, closure)

    def test_unmodelled_macros_are_refused(self):
        path = self.root / "src/template.h"
        path.write_text(path.read_text().replace('#include "internal.h"',
                                                 '#include "internal.h"\n#ifdef __clang__\n#include "expansion.h"\n'
                                                 '#endif', 1))
        with self.assertRaisesRegex(ValueError, "__clang__"):
            Fingerprints(self.root, self.records).suite("tests")

    def test_closure_cache(self):
        cache = self.root / "closures.json"
        fingerprint._MEMO.clear()
        first = Fingerprints(self.root, self.records, closure_cache=cache)
        expected = first.suite("tests")
        first.save()
        fingerprint._MEMO.clear()
        with mock.patch.object(Fingerprints, "_preprocess", side_effect=AssertionError("preprocessed")):
            self.assertEqual(Fingerprints(self.root, self.records, closure_cache=cache).suite("tests"), expected)
        # A header that a closure lists changes, so its runs are made again.
        path = self.root / "src/batch.inc"
        path.write_text(path.read_text() + "\n#define OT_EXTRA 1\n")
        fingerprint._MEMO.clear()
        with mock.patch.object(Fingerprints, "_preprocess", autospec=True,
                               side_effect=Fingerprints._preprocess) as run:
            Fingerprints(self.root, self.records, closure_cache=cache).suite("tests")
        self.assertTrue(run.called)


if __name__ == "__main__":
    unittest.main()
