"""Regression checks for the paired benchmark protocol and reports."""
import json
import math
import unittest

from benchmarks import run


class BenchmarkTests(unittest.TestCase):
    def test_fused_reference_uses_the_circuit(self):
        from tools.benchmark_inputs import fused_references
        record = dict(id="I001573", directory="kernels/octavian-norm/two-accumulators",
                      variants={"neon": {"fused_multiply_add": True}})
        lines = fused_references([record])
        self.assertIn('I001573', lines[0])
        self.assertTrue(any('two-accumulators/circuit.inc' in line for line in lines))
        record["variants"]["neon"]["fused_multiply_add"] = False
        self.assertEqual(fused_references([record]), [])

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


def check_native_report(test, output):
    """Check the report from the temporary kernels in the registry integration test."""
    report = output.with_suffix(".md")
    doc = json.loads(output.read_text(encoding="utf-8"))
    test.assertEqual(report.read_text(encoding="utf-8"), run.markdown(doc))
    test.assertEqual(doc["output_sha256"], run.digest(doc["results"]))
    test.assertEqual(doc["schema"], "opentanuki-timing-6")
    test.assertIn("scalar", doc["backends"])
    methods = doc["implementations"]
    expected = sum(len(m["precisions"]) * len(m["backends"]) * len(m["layouts"]) for m in methods.values())
    test.assertEqual(len(doc["results"]), len(doc["batches"]) * expected)
    for row in doc["results"]:
        tasks = [(b, slug, layout) for b in doc["backends"] for slug, m in methods.items()
                 if b in m["backends"] and row["dtype"] in m["precisions"] for layout in m["layouts"]]
        method = methods[row["implementation"]]
        test.assertEqual(set(method["fused_multiply_add"]), set(method["kernels"]))
        test.assertEqual(row["implementation_id"], method["id"])
        test.assertEqual(row["kernel"], method["kernels"][row["selected"]])
        if row["backend"] != "auto":
            test.assertEqual(row["selected"], row["backend"])
        test.assertIn(f"| {row['implementation']} | {row['layout']} | {row['backend']} | {row['selected']} "
                      f"| {row['kernel']} |", report.read_text(encoding="utf-8"))
        test.assertEqual(len(row["samples"]), doc["blocks"])
        if row["batch"] == 1:
            test.assertEqual(row["scalar_rows_per_call"], 1)
        if row["backend"] == "scalar":
            test.assertEqual(row["paired_speedup"], 1)
        test.assertEqual(len({s["passes"] for s in row["samples"]}), 1)
        for block, sample in enumerate(row["samples"]):
            test.assertEqual(sample["stack_offset"], 16 * (256 * block // doc["blocks"]))
            index = tasks.index((row["backend"], row["implementation"], row["layout"]))
            test.assertEqual(sample["position"], (index-block) % len(tasks))
            rows = row["batch"] * math.ceil(256/row["batch"])
            test.assertEqual(sample["products"], sample["passes"] * rows)
            test.assertEqual(sample["ns_per_product"], sample["elapsed_ns"] / sample["products"])
