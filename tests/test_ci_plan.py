"""Plans select exactly the fingerprints without a recorded result, within budgets and shard limits."""

import json
from pathlib import Path
import shutil
import subprocess
import tempfile
import unittest
from unittest import mock

from tools import ci_plan
from tools.ci_plan import (append_results, gate, import_ledgers, load_ledger, make_plan, prune, record, save_ledger,
                           selection_ids)
from tools.fingerprint import FIXTURES, Fingerprints
from tools.registry import ROOT


def manifest(k, family):
    """A record with what the registry needs to generate its build files: one scalar kernel."""
    return dict(id=f"I00000{k}", family=family, slug=f"m{k}", directory=f"kernels/{family}/m{k}",
                map="M000001" if family == "first-map" else "M000002", algorithm_slug=f"m{k}", circuit="C000000",
                input_dimensions=[1], output_dimension=1, symbols={"float64": f"ot_m{k}_f64"},
                variants={"scalar": {"kernel": f"K00000{k}", "architecture": "generic", "requires": [],
                                     "source": "scalar.c", "fused_multiply_add": False}})


RECORDS = [manifest(k, "first-map" if k < 3 else "second") for k in range(1, 6)]
# The fingerprints read these tools of the checkout.
TOOLS = ("tools/registry.py", "tools/ci_benchmarks.py", "tools/benchmark_inputs.py")


class PlanTests(unittest.TestCase):
    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.root = Path(tmp.name)
        self.ledgers = self.root / "ledger"
        self.results = self.root / "results"
        for r in RECORDS:
            (self.root / r["directory"]).mkdir(parents=True)
            (self.root / r["directory"] / "scalar.c").write_text(r["id"])
        for name in ("CMakeLists.txt", "src/dispatch.c", "tests/test_kernel.c", "benchmarks/run.py",
                     "stability/__main__.py", "tests/fixtures/f.c"):
            (self.root / name).parent.mkdir(parents=True, exist_ok=True)
            (self.root / name).write_text(name)
        for name in TOOLS:
            (self.root / name).parent.mkdir(parents=True, exist_ok=True)
            shutil.copyfile(ROOT / name, self.root / name)
        git = ["git", "-c", "user.name=Test", "-c", "user.email=test@example.invalid"]
        subprocess.run(["git", "init", "-q"], cwd=self.root, check=True)
        subprocess.run(git + ["commit", "-q", "--allow-empty", "-m", "base"], cwd=self.root, check=True)

    def plan(self, kind="tests", **kwargs):
        return make_plan(kind, self.ledgers, Fingerprints(self.root, RECORDS), self.root, **kwargs)

    def run_all(self, plan):
        """Pretend every shard succeeded, and record the results."""
        for shard in plan["shards"]:
            for suite, ids in shard["suites"].items():
                append_results(self.results, shard, suite, ids, seconds=2.0, run="1")
        return record(plan, self.results, self.ledgers)

    def planned(self, plan, target=None):
        return sorted({i for s in plan["shards"] if target in (None, s["target"]) for i in s["ids"]})

    def test_resume_excludes_passed_suites_even_after_changes(self):
        target = "windows-x86_64"
        old = self.plan("measure", targets=[target], budget=50)
        folder = self.root / "previous"
        (folder / "measurement-plan").mkdir(parents=True)
        (folder / "measurement-plan/plan.json").write_text(json.dumps(old))
        shard, = old["shards"]
        first, second = shard["ids"]
        partial = folder / "measure-results-windows-x86_64-0"
        append_results(partial, shard, "timing", [first, second])
        append_results(partial, shard, "stability", [first])
        retry = ci_plan.unfinished(folder)
        self.assertEqual(retry, {(target, "stability"): {second}})
        (self.root / "benchmarks/run.py").write_text("changed")
        (self.root / "stability/__main__.py").write_text("changed")
        plan = self.plan("measure", retry=retry)
        only, = plan["shards"]
        self.assertEqual(only["target"], target)
        self.assertEqual(only["suites"], {"timing": [], "stability": [second]})
        self.assertNotEqual(only["fingerprints"]["stability"], shard["fingerprints"]["stability"])
        self.run_all(plan)
        self.assertEqual(self.plan("measure", retry=retry)["shards"], [])

    def test_empty_ledger_then_nothing_left(self):
        plan = self.plan()
        ids = [r["id"] for r in RECORDS]
        for target in ci_plan.TARGETS["tests"]:
            self.assertEqual(self.planned(plan, target), sorted(ids + [FIXTURES]))
        first = [s for s in plan["shards"] if s["shard"] == 0][0]
        self.assertEqual(first["ids"][0], FIXTURES)
        self.run_all(plan)
        again = self.plan()
        self.assertEqual(again["shards"], [])
        self.assertEqual(again["backlog"], {})

    def test_change_reruns_only_what_changed(self):
        self.run_all(self.plan())
        (self.root / "kernels/second/m4/scalar.c").write_text("edited")
        plan = self.plan()
        self.assertEqual(self.planned(plan), ["I000004"])
        (self.root / "tests/fixtures/f.c").write_text("edited")
        plan = self.plan()
        self.assertEqual(self.planned(plan), ["I000004", FIXTURES])
        # a fixtures-only shard still builds one implementation
        self.run_all(plan)
        (self.root / "tests/fixtures/f.c").write_text("edited again")
        plan = self.plan()
        self.assertEqual(selection_ids(plan, plan["shards"][0]), ["I000001"])

    def test_revert_finds_old_results(self):
        self.run_all(self.plan())
        path = self.root / "kernels/second/m4/scalar.c"
        original = path.read_text()
        path.write_text("edited")
        self.run_all(self.plan())
        path.write_text(original)
        self.assertEqual(self.plan()["shards"], [])

    def test_measurement_suites_are_independent(self):
        self.run_all(self.plan("measure"))
        (self.root / "benchmarks/run.py").write_text("new timing harness")
        plan = self.plan("measure")
        for shard in plan["shards"]:
            self.assertEqual(shard["suites"]["stability"], [])
            self.assertEqual(len(shard["suites"]["timing"]), len(shard["ids"]))
        self.assertNotIn(FIXTURES, self.planned(plan))

    def test_timing_belongs_to_its_runner_image(self):
        self.run_all(self.plan("measure"))
        targets = json.loads(json.dumps(ci_plan.TARGETS))
        targets["measure"]["macos-arm64"]["runner"] = "macos-16"
        with mock.patch.object(ci_plan, "TARGETS", targets):
            plan = self.plan("measure")
        self.assertEqual({s["target"] for s in plan["shards"]}, {"macos-arm64"})
        self.assertTrue(all(s["suites"]["stability"] == [] for s in plan["shards"]))

    def test_budget_new_first_and_backlog(self):
        self.run_all(self.plan("measure", targets=["linux-x86_64"]))
        (self.root / "kernels/first-map/m1/scalar.c").write_text("changed")
        new = manifest(9, "second")
        (self.root / new["directory"]).mkdir()
        (self.root / new["directory"] / "scalar.c").write_text("new")
        fps = Fingerprints(self.root, RECORDS + [new])
        # recorded durations are 2 s per suite, so each implementation costs 4 s
        plan = make_plan("measure", self.ledgers, fps, self.root, budget=5, targets=["linux-x86_64"])
        self.assertEqual(self.planned(plan), ["I000009"])
        self.assertEqual(plan["backlog"], {"linux-x86_64": 1})

    def test_shards_respect_estimates_and_matrix_limit(self):
        # no ledger yet, so each implementation costs the default timing and stability estimates: two per shard
        per = ci_plan.DEFAULT_SECONDS["timing"] + ci_plan.DEFAULT_SECONDS["stability"]
        plan = self.plan("measure", targets=["linux-x86_64"], shard_seconds=2 * per)
        self.assertEqual([len(s["ids"]) for s in plan["shards"]], [2, 2, 1])
        with mock.patch.object(ci_plan, "MAX_SHARDS", 2):
            plan = self.plan("measure", targets=["linux-x86_64"], shard_seconds=2 * per)
        self.assertLessEqual(len(plan["shards"]), 2)

    def test_record_trusts_only_the_planned_fingerprints(self):
        plan = self.plan(targets=["linux-x86_64"])
        shard = plan["shards"][0]
        self.results.mkdir()
        with open(self.results / "forged.jsonl", "w") as stream:
            stream.write(json.dumps({"suite": "tests", "target": "linux-x86_64", "id": "I000001",
                                     "fingerprint": "0" * 64}) + "\n")
            stream.write('{"suite": "tests", "target": "linux-x86_64", "id": "I0000')  # cut off
        append_results(self.results, shard, "tests", ["I000002"], run="7")
        added = record(plan, self.results, self.ledgers)
        self.assertEqual(added["tests-linux-x86_64"], 1)
        entries = load_ledger(self.ledgers, "tests", "linux-x86_64")
        self.assertEqual([e["id"] for e in entries.values()], ["I000002"])

    def test_reference_export_is_paired_and_incremental(self):
        def plan(**kw):
            return self.plan("measure", targets=["linux-x86_64"], publish=True, **kw)

        self.assertNotIn("site", plan(smoke=True)["shards"][0])
        with mock.patch.object(ci_plan.site_reports, "export") as export:
            first = plan()
            shard, = first["shards"]
            self.assertEqual(shard["counts"], {"first-map": 2, "second": 3})
            self.run_all(first)
            export.assert_called_once()
            self.assertEqual(plan()["shards"], [])
            changed = self.root / RECORDS[0]["directory"] / "scalar.c"
            original = changed.read_text()
            changed.write_text("new")
            self.assertEqual(self.planned(plan()), ["I000001"])
            self.run_all(plan())
            changed.write_text(original)
            self.assertEqual(self.planned(plan()), ["I000001"])
            self.run_all(plan())
            self.assertEqual(plan()["shards"], [])
            (self.root / "benchmarks/run.py").write_text("edited")
            shard, = plan()["shards"]
            self.assertEqual(shard["suites"]["timing"], shard["suites"]["stability"])

    def test_failed_export_cannot_mark_the_pair_complete(self):
        plan = self.plan("measure", targets=["linux-x86_64"], publish=True)
        shard, = plan["shards"]
        append_results(self.results, shard, "timing", shard["ids"], seconds=2)
        with mock.patch.object(ci_plan.site_reports, "export", side_effect=ValueError("invalid")):
            with self.assertRaises(ValueError):
                append_results(self.results, shard, "stability", shard["ids"], seconds=2)
        self.assertFalse(any(record(plan, self.results, self.ledgers).values()))

    def test_import_trusts_only_matching_fingerprints(self):
        """Results recorded elsewhere count only for the fingerprints that this checkout has for the same
        implementation, suite and target, and never as published."""
        elsewhere = self.root / "elsewhere"
        plan = make_plan("tests", elsewhere, Fingerprints(self.root, RECORDS), self.root)
        for shard in plan["shards"]:
            for suite, ids in shard["suites"].items():
                append_results(self.results, shard, suite, ids, seconds=2.0, run="1")
        record(plan, self.results, elsewhere)
        entries = load_ledger(elsewhere, "tests", "linux-arm64")
        forged = next(fp for fp, e in entries.items() if e["id"] == "I000002")
        entries[forged] = dict(entries[forged], id="I000003", published=1)
        save_ledger(elsewhere, "tests", "linux-arm64", entries)
        (self.root / "kernels/second/m4/scalar.c").write_text("edited after the other run")
        added = import_ledgers(elsewhere, self.ledgers, "tests", Fingerprints(self.root, RECORDS))
        self.assertEqual(added["tests-linux-x86_64"], len(RECORDS))  # all but I000004, with the fixtures
        self.assertEqual(added["tests-linux-arm64"], len(RECORDS) - 1)
        self.assertTrue(all(e["published"] == 0 for e in load_ledger(self.ledgers, "tests", "linux-x86_64").values()))
        plan = self.plan()
        self.assertEqual(self.planned(plan, "linux-x86_64"), ["I000004"])
        self.assertEqual(self.planned(plan, "linux-arm64"), ["I000002", "I000004"])
        self.assertEqual(import_ledgers(self.root / "missing", self.ledgers, "tests",
                                        Fingerprints(self.root, RECORDS))["tests-linux-x86_64"], 0)

    def test_gate_runs_only_when_its_files_change(self):
        ledgers = self.root / "gates"
        for name in ("tools/extra.py", "tests/test_registry.py", "benchmarks/maps/other-map.c",
                     "benchmarks/maps/pentarnion-multiplication.c", "kernels/other-map/m1/scalar.c"):
            (self.root / name).parent.mkdir(parents=True, exist_ok=True)
            (self.root / name).write_text(name)
        run, fp = gate("tool-tests", ledgers, root=self.root)
        self.assertTrue(run)
        gate("tool-tests", ledgers, record_run="1", root=self.root)
        self.assertEqual(gate("tool-tests", ledgers, root=self.root), (False, fp))
        for name in ("benchmarks/maps/other-map.c", "kernels/other-map/m1/scalar.c", "tools/README.md"):
            (self.root / name).write_text("changed")
            self.assertFalse(gate("tool-tests", ledgers, root=self.root)[0], name)
        for name in ("tools/extra.py", "benchmarks/maps/pentarnion-multiplication.c", "src/dispatch.c"):
            (self.root / name).write_text("changed " + name)
            self.assertTrue(gate("tool-tests", ledgers, root=self.root)[0], name)
            gate("tool-tests", ledgers, record_run="2", root=self.root)

    def test_ledger_format_and_pruning(self):
        save_ledger(self.ledgers, "tests", "linux-x86_64", {"x": {"id": "I000001"}})
        self.assertEqual(load_ledger(self.ledgers, "tests", "linux-arm64"), {})
        (self.ledgers / "tests-linux-arm64.json").write_text("{not json")
        self.assertEqual(load_ledger(self.ledgers, "tests", "linux-arm64"), {})
        (self.ledgers / "tests-linux-arm64.json").write_text(json.dumps({"format": 99, "entries": {"a": {}}}))
        self.assertEqual(load_ledger(self.ledgers, "tests", "linux-arm64"), {})
        entries = {f"f{k}": {"id": "I000001", "recorded": f"2026-12-2{k}"} for k in range(5)}
        entries["gone"] = {"id": "I999999", "recorded": "2026-12-29"}
        self.assertEqual(sorted(prune(entries, {"I000001"})), ["f2", "f3", "f4"])


if __name__ == "__main__":
    unittest.main()
