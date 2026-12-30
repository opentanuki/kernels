"""Run the timing and stability measurements of one shard of a CI plan, in isolated native builds.

    python tools/ci_benchmarks.py run plan.json --target linux-x86_64 --shard 0 --results results [--smoke] \
        [--index manifests.json]

The plan comes from tools/ci_plan.py, which selects only the implementations whose content has no recorded result.
After each map family, the shard appends one result line per measured implementation to the results folder, so a
job cut off part way still keeps what it measured. With --index, the builds take the manifests that the plan job
validated instead of parsing every manifest again.
"""

import argparse
from collections import defaultdict
import json
import os
from pathlib import Path
import shutil
import subprocess
import sys
from tempfile import TemporaryDirectory
import time

if __package__:
    from .ci_plan import append_results, git_head, shard_of
    from .registry import ROOT
else:
    from ci_plan import append_results, git_head, shard_of
    from registry import ROOT

SUITES = ("timing", "stability")
# The CI protocol (three batch sizes: per-call overhead, a SIMD tail, throughput in cache), and the short check of
# pull requests. The full protocol of the specification runs on a dedicated machine, not on shared runners.
TIMING_FLAGS = ["--batch", "1", "17", "4096", "--blocks", "12", "--ms", "10"]
SMOKE_TIMING_FLAGS = ["--batch", "1", "17", "256", "--blocks", "2", "--ms", "1"]
STABILITY_SAMPLES = "512"
SMOKE_STABILITY_SAMPLES = "8"


def call(*args, **kwargs):
    subprocess.run(args, cwd=ROOT, check=True, **kwargs)


def by_family(ids, families):
    out = defaultdict(list)
    for i in ids:
        out[families[i]].append(i)
    return {family: sorted(group) for family, group in sorted(out.items())}


def measure(plan, shard, smoke, results, run=None, index=None):
    if plan["head"] != git_head():
        raise ValueError("Measurement plan does not match the checked-out commit")
    doc = {suite: by_family(shard["suites"].get(suite, []), plan["families"]) for suite in SUITES}
    # Reuse the library when both suites select the same implementations
    groups = defaultdict(list)
    for suite in SUITES:
        ids = tuple(sorted(kid for group in doc[suite].values() for kid in group))
        if ids:
            groups[ids].append(suite)
    summary_budget = 800_000
    for ids, suites in groups.items():
        with TemporaryDirectory() as tmp:
            work = Path(tmp)
            selection = work / "ids.txt"
            selection.write_text("\n".join(ids) + "\n", encoding="utf-8")
            build = work / "build"
            call("cmake", "-S", ".", "-B", build, "-DCMAKE_BUILD_TYPE=Release",
                 "-DBUILD_TESTING=OFF", "-DSKBUILD=ON", f"-DPython_EXECUTABLE={sys.executable}",
                 f"-DOT_IMPLEMENTATION_SELECTION={selection.as_posix()}",
                 "-DOT_BENCHMARKS=" + ("ON" if "timing" in suites else "OFF"),
                 *([f"-DOT_MANIFEST_INDEX={Path(index).resolve().as_posix()}"] if index else []))
            call("cmake", "--build", build, "--config", "Release", "--parallel")
            exe = build / ("Release/ot_bench.exe" if sys.platform == "win32" else "ot_bench")
            stage = work / "site"
            if "stability" in suites:
                shutil.copytree(ROOT / "python/opentanuki_kernels", stage / "opentanuki_kernels")
                call("cmake", "--install", build, "--config", "Release", "--prefix", stage)
            for suite in suites:
                directory = ROOT / ("timings" if suite == "timing" else "accuracy")
                directory.mkdir(exist_ok=True)
                (directory / f"_selection-{shard['target']}-{shard['shard']}.json").write_text(
                    json.dumps({"head": plan["head"], "target": shard["target"], "shard": shard["shard"],
                                "smoke": smoke, suite: doc[suite]}, indent=2) + "\n", encoding="utf-8")
                for family, expected in doc[suite].items():
                    output = directory / f"{family}.json"
                    started = time.monotonic()
                    if suite == "timing":
                        flags = SMOKE_TIMING_FLAGS if smoke else TIMING_FLAGS
                        call(sys.executable, "benchmarks/run.py", "--exe", exe, "--map", family,
                             *flags, "--json", output, "--markdown", output.with_suffix(".md"))
                    else:
                        call(sys.executable, "-m", "stability", "--map", family, "--output", output,
                             "--samples", SMOKE_STABILITY_SAMPLES if smoke else STABILITY_SAMPLES,
                             env=dict(os.environ, PYTHONPATH=str(stage)))
                    report = json.loads(output.read_text(encoding="utf-8"))
                    measured = sorted(m["id"] for m in report["implementations"].values())
                    if report["map"] != family or measured != expected:
                        raise ValueError(f"Unexpected implementations in {output}")
                    if not smoke:
                        seconds = round((time.monotonic() - started) / len(expected), 3)
                        append_results(results, shard, suite, expected, seconds=seconds, run=run)
                    if "GITHUB_STEP_SUMMARY" in os.environ and summary_budget > 0:
                        summary = output.with_suffix(".md").read_text(encoding="utf-8")
                        summary_budget -= len(summary.encode("utf-8")) + 1
                        if summary_budget <= 0:
                            summary = "Download the artifacts for the remaining measurement tables."
                        with open(os.environ["GITHUB_STEP_SUMMARY"], "a", encoding="utf-8") as stream:
                            print(summary, file=stream)


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    commands = parser.add_subparsers(dest="action", required=True)
    runner = commands.add_parser("run")
    runner.add_argument("plan", type=Path)
    runner.add_argument("--target", required=True)
    runner.add_argument("--shard", type=int, required=True)
    runner.add_argument("--results", type=Path, required=True)
    runner.add_argument("--run")
    runner.add_argument("--smoke", action="store_true")
    runner.add_argument("--index", type=Path, help="manifest index from the plan job")
    args = parser.parse_args(argv)
    plan = json.loads(args.plan.read_text(encoding="utf-8"))
    if plan["kind"] != "measure":
        raise SystemExit("not a measurement plan")
    measure(plan, shard_of(plan, args.target, args.shard), args.smoke or plan["smoke"], args.results, args.run,
            args.index)
    return 0


if __name__ == "__main__":
    sys.exit(main())
