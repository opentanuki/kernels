"""Plan measurements from a Git diff and run them in isolated native builds."""

import argparse
from collections import defaultdict
import json
import os
from pathlib import Path, PurePosixPath
import shutil
import subprocess
import sys
from tempfile import TemporaryDirectory

if __package__:
    from .registry import ROOT, discover
else:
    from registry import ROOT, discover

SUITES = ("timing", "stability")


def changes(base, root=ROOT):
    """Compare complete trees, including every commit in a push and both sides of moves."""
    if not base or base == "0" * 40:
        return None
    if len(base) != 40 or any(c not in "0123456789abcdef" for c in base):
        raise ValueError("Expected the full base commit SHA")
    if subprocess.run(["git", "cat-file", "-e", base + "^{commit}"], cwd=root,
                      stderr=subprocess.DEVNULL).returncode:
        print(f"Base {base} is unavailable. Measuring all current implementations.", file=sys.stderr)
        return None
    diff = subprocess.check_output(
        ["git", "diff", "--name-only", "--no-renames", "-z", base, "HEAD", "--"], cwd=root
    )
    return {os.fsdecode(path) for path in diff.split(b"\0") if path}


def plan(records, paths):
    """Select live implementation IDs. A change to a reference affects only its map and suite."""
    by_slug = {}
    families = defaultdict(set)
    for row in records:
        by_slug[row["family"], row["slug"]] = row["id"]
        families[row["family"]].add(row["id"])
    all_ids = set(by_slug.values())
    wanted = {suite: set() for suite in SUITES}
    common = set()
    if paths is None:
        common = all_ids
    for name in paths or ():
        path = PurePosixPath(name)
        parts = path.parts
        if path.suffix.lower() in (".md", ".rst") or name.startswith(("docs/", "tests/")):
            continue
        if name in ("CMakeLists.txt", "pyproject.toml", "tools/registry.py") or name.startswith(
                ("include/", "src/")):
            common = all_ids
            break
        if parts[0] == "kernels":
            if len(parts) == 2:
                common = all_ids
                break
            family = parts[1]
            if len(parts) == 3:
                # Shared per-map templates, coefficients and headers.
                common.update(families.get(family, ()))
            elif (family, parts[2]) in by_slug:
                # Files in an implementation directory belong to it alone
                common.add(by_slug[family, parts[2]])
            elif name.endswith((".inc", ".h")) and parts[2] in ("common", "shared"):
                common.update(families.get(family, ()))
            # Removed implementations have nothing left to measure
        elif name.startswith("benchmarks/maps/") and path.suffix == ".c":
            wanted["timing"].update(families.get(path.stem, ()))
        elif name.startswith("stability/maps/") and path.suffix == ".py":
            wanted["stability"].update(families.get(path.stem.replace("_", "-"), ()))
        elif name.startswith("benchmarks/"):
            wanted["timing"].update(all_ids)
        elif name.startswith(("stability/", "python/")):
            wanted["stability"].update(all_ids)
    for ids in wanted.values():
        ids.update(common)
    return {suite: {family: sorted(selected) for family, ids in sorted(families.items())
                    if (selected := ids & wanted[suite])}
            for suite in SUITES}


def git_head():
    return subprocess.check_output(["git", "rev-parse", "HEAD"], cwd=ROOT, text=True).strip()


def prepare(base, output):
    paths = changes(base)
    selection = plan(discover(), paths)
    doc = dict(head=git_head(), base=base, full=paths is None, **selection)
    output.write_text(json.dumps(doc, indent=2) + "\n", encoding="utf-8")
    print(json.dumps(doc, indent=2))
    if "GITHUB_OUTPUT" in os.environ:
        with open(os.environ["GITHUB_OUTPUT"], "a", encoding="utf-8") as stream:
            for suite in SUITES:
                print(f"{suite}={str(bool(selection[suite])).lower()}", file=stream)
    if "GITHUB_STEP_SUMMARY" in os.environ:
        with open(os.environ["GITHUB_STEP_SUMMARY"], "a", encoding="utf-8") as stream:
            print("## Implementation measurements\n", file=stream)
            for suite in SUITES:
                ids = [kid for group in selection[suite].values() for kid in group]
                print(f"- {suite.capitalize()} · {len(ids)} selected", file=stream)
                if ids:
                    print("  " + ", ".join(ids[:50]) + (" …" if len(ids) > 50 else ""), file=stream)


def call(*args, **kwargs):
    subprocess.run(args, cwd=ROOT, check=True, **kwargs)


def measure(doc, smoke):
    if doc["head"] != git_head():
        raise ValueError("Measurement plan does not match the checked-out commit")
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
                 "-DOT_BENCHMARKS=" + ("ON" if "timing" in suites else "OFF"))
            call("cmake", "--build", build, "--config", "Release", "--parallel")
            exe = build / ("Release/ot_bench.exe" if sys.platform == "win32" else "ot_bench")
            stage = work / "site"
            if "stability" in suites:
                shutil.copytree(ROOT / "python/opentanuki_kernels", stage / "opentanuki_kernels")
                call("cmake", "--install", build, "--config", "Release", "--prefix", stage)
            for suite in suites:
                directory = ROOT / ("timings" if suite == "timing" else "accuracy")
                directory.mkdir(exist_ok=True)
                (directory / "_selection.json").write_text(
                    json.dumps({**doc, "smoke": smoke}, indent=2) + "\n", encoding="utf-8")
                for family, expected in doc[suite].items():
                    output = directory / f"{family}.json"
                    if suite == "timing":
                        flags = (["--batch", "1", "17", "256", "--blocks", "2", "--ms", "1"]
                                 if smoke else ["--full", "--blocks", "24", "--ms", "20"])
                        call(sys.executable, "benchmarks/run.py", "--exe", exe, "--map", family,
                             *flags, "--json", output, "--markdown", output.with_suffix(".md"))
                    else:
                        call(sys.executable, "-m", "stability", "--map", family, "--output", output,
                             "--samples", "8" if smoke else "512",
                             env=dict(os.environ, PYTHONPATH=str(stage)))
                    report = json.loads(output.read_text(encoding="utf-8"))
                    measured = sorted(m["id"] for m in report["implementations"].values())
                    if report["map"] != family or measured != expected:
                        raise ValueError(f"Unexpected implementations in {output}")
                    if "GITHUB_STEP_SUMMARY" in os.environ and summary_budget > 0:
                        summary = output.with_suffix(".md").read_text(encoding="utf-8")
                        summary_budget -= len(summary.encode("utf-8")) + 1
                        if summary_budget <= 0:
                            summary = "Download the artifacts for the remaining measurement tables."
                        with open(os.environ["GITHUB_STEP_SUMMARY"], "a", encoding="utf-8") as stream:
                            print(summary, file=stream)


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    commands = parser.add_subparsers(dest="action", required=True)
    planner = commands.add_parser("plan")
    mode = planner.add_mutually_exclusive_group(required=True)
    mode.add_argument("--base")
    mode.add_argument("--full", action="store_true")
    planner.add_argument("--output", type=Path, default=Path("plan.json"))
    runner = commands.add_parser("run")
    runner.add_argument("plan", type=Path)
    runner.add_argument("--smoke", action="store_true")
    args = parser.parse_args()
    if args.action == "plan":
        prepare(args.base, args.output)
    else:
        measure(json.loads(args.plan.read_text(encoding="utf-8")), args.smoke)
