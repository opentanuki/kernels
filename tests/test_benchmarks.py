"""Regression checks for the paired benchmark protocol and reports."""
import json
import math
import os
from pathlib import Path
import subprocess
import sys
import tempfile
import unittest

from benchmarks import run


class BenchmarkTests(unittest.TestCase):
    def test_paired_ratios(self):
        def samples(values):
            return [{"ns_per_product": value} for value in values]

        row = {"samples": samples([1, 4, 12])}
        run.summarize(row, samples([2, 8, 24]))
        self.assertEqual(row["paired_speedup"], 2)
        self.assertEqual(row["speedup_ci95"], [2, 2])
        self.assertEqual(row["faster_blocks"], 3)
        row = {"samples": samples([4, 1])}
        run.summarize(row, samples([1, 4]))
        self.assertEqual(row["paired_speedup"], 1)
        self.assertLess(row["speedup_ci95"][0], 1)
        self.assertGreater(row["speedup_ci95"][1], 1)
        self.assertEqual(run.interval([2]), [None, None])

    def test_native_reports(self):
        root = Path(__file__).resolve().parents[1]
        driver = root / "build" / ("Release/ot_bench.exe" if sys.platform == "win32" else "ot_bench")
        if not driver.is_file():
            if "OT_RUNNER" in os.environ:
                self.fail(f"Missing benchmark driver {driver}")
            self.skipTest("Build with -DOT_BENCHMARKS=ON for the native report test")
        with tempfile.TemporaryDirectory() as tmp:
            output = Path(tmp) / "results.json"
            report = output.with_suffix(".md")
            subprocess.run([sys.executable, str(root / "benchmarks/run.py"),
                            "--exe", str(driver), "--map", "pentarnion-multiplication",
                            "--batch", "1", "17", "--ms", "0.2",
                            "--blocks", "3", "--json", str(output), "--markdown", str(report)],
                           stdout=subprocess.DEVNULL, check=True)
            doc = json.loads(output.read_text(encoding="utf-8"))
            self.assertEqual(report.read_text(encoding="utf-8"), run.markdown(doc))
            self.assertEqual(doc["output_sha256"], run.digest(doc["results"]))
            self.assertIn("scalar", doc["backends"])
            self.assertEqual(doc["kernels"]["studio-44"], "K000001")
            self.assertEqual(doc["kernels"]["guarded-44"], "K000002")
            expected = sum(len(m["precisions"]) * len(m["backends"]) for m in doc["methods"])
            self.assertEqual(len(doc["results"]), len(doc["batches"]) * expected)
            for row in doc["results"]:
                tasks = [(b, m["algorithm"]) for b in doc["backends"] for m in doc["methods"]
                         if b in m["backends"] and row["dtype"] in m["precisions"]]
                self.assertEqual(row["kernel"], doc["kernels"][row["algorithm"]])
                self.assertIn(row["algorithm"], report.read_text(encoding="utf-8"))
                self.assertEqual(len(row["samples"]), 3)
                if row["batch"] == 1:
                    self.assertEqual(row["scalar_rows_per_call"], 1)
                if row["backend"] == "scalar":
                    self.assertEqual(row["paired_speedup"], 1)
                self.assertEqual(len({s["passes"] for s in row["samples"]}), 1)
                for block, sample in enumerate(row["samples"]):
                    self.assertEqual(sample["stack_offset"], 16 * (256 * block // 3))
                    index = tasks.index((row["backend"], row["algorithm"]))
                    self.assertEqual(sample["position"], (index-block) % len(tasks))
                    rows = row["batch"] * math.ceil(256/row["batch"])
                    self.assertEqual(sample["products"], sample["passes"] * rows)
                    self.assertEqual(sample["ns_per_product"], sample["elapsed_ns"] / sample["products"])
