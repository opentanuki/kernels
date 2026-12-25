"""Exercise push ranges, map boundaries and the empty and full plans."""

from pathlib import Path
import subprocess
import tempfile
import unittest

from tools.ci_benchmarks import changes, plan
from tools.registry import selected


RECORDS = [
    dict(id="I000001", family="first-map", slug="original"),
    dict(id="I000002", family="first-map", slug="added"),
    dict(id="I000003", family="second", slug="original"),
]
FIRST = {"first-map": ["I000001", "I000002"]}
ALL = {**FIRST, "second": ["I000003"]}


class SelectionTests(unittest.TestCase):
    def test_new_and_modified_implementations(self):
        paths = {"kernels/first-map/added/implementation.yml", "kernels/first-map/added/avx2.c",
                 "kernels/first-map/added/sub/helper.inc", "kernels/second/original/README.md"}
        only = {"first-map": ["I000002"]}
        self.assertEqual(plan(RECORDS, paths), dict(timing=only, stability=only))
        paths.add("kernels/second/original/scalar.c")
        self.assertEqual(plan(RECORDS, paths)["timing"], {**only, "second": ["I000003"]})

    def test_removed_implementations_and_unrelated_changes(self):
        paths = {"kernels/first-map/retired/implementation.yml", "kernels/first-map/retired/old.c",
                 "kernels/first-map/README.md", "tests/test_kernel.c", "README.md"}
        for changed in (set(), paths):
            self.assertEqual(plan(RECORDS, changed), dict(timing={}, stability={}))

    def test_shared_code_and_fallback(self):
        for name in ("kernels/first-map/batch.inc", "kernels/first-map/common/helper.h"):
            self.assertEqual(plan(RECORDS, {name}), dict(timing=FIRST, stability=FIRST))
        for paths in (None, {"src/dispatch.c"}, {"CMakeLists.txt"}, {"tools/registry.py"}):
            self.assertEqual(plan(RECORDS, paths), dict(timing=ALL, stability=ALL))

    def test_suite_boundaries(self):
        self.assertEqual(plan(RECORDS, {"benchmarks/maps/first-map.c"}),
                         dict(timing=FIRST, stability={}))
        self.assertEqual(plan(RECORDS, {"stability/maps/first_map.py"}),
                         dict(timing={}, stability=FIRST))
        self.assertEqual(plan(RECORDS, {"benchmarks/timing.inc"}),
                         dict(timing=ALL, stability={}))
        self.assertEqual(plan(RECORDS, {"stability/metrics.py", "python/wrapper.py",
                                        "kernels/first-map/added/avx512.c"}),
                         dict(timing={"first-map": ["I000002"]}, stability=ALL))

    def test_selection_file(self):
        with tempfile.TemporaryDirectory() as tmp:
            p = Path(tmp) / "ids.txt"
            for invalid in ("", "I000001\nI000001", "I000009", "K000001"):
                p.write_text(invalid)
                with self.assertRaises(ValueError):
                    selected(RECORDS, p)
            p.write_text("I000003\nI000001\n")
            self.assertEqual(selected(RECORDS, p), [RECORDS[0], RECORDS[2]])
            self.assertEqual(selected(RECORDS, None), RECORDS)

    def test_multi_commit_push_and_move(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)

            def git(*args):
                return subprocess.check_output(["git", "-c", "user.name=Test",
                                                "-c", "user.email=test@example.invalid",
                                                *args], cwd=root, text=True).strip()

            git("init", "-q")
            git("commit", "-qm", "base", "--allow-empty")
            base = git("rev-parse", "HEAD")
            self.assertEqual(changes(base, root), set())
            self.assertIsNone(changes("0" * 40, root))
            self.assertIsNone(changes("1" * 40, root))
            with self.assertRaises(ValueError):
                changes("--help", root)
            a = "kernels/first-map/added/implementation.yml"
            b = "kernels/second/original/with spaces.inc"
            for path in (a, b):
                (root / path).parent.mkdir(parents=True)
                (root / path).write_text(path)
                git("add", path)
                git("commit", "-qm", path)
            self.assertEqual(changes(base, root), {a, b})
            previous = git("rev-parse", "HEAD")
            moved = "kernels/first-map/added/another.inc"
            git("mv", b, moved)
            git("commit", "-qm", "move")
            self.assertEqual(changes(previous, root), {b, moved})
