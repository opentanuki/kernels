"""Plan CI work from content fingerprints, so that no suite runs again on content it has already passed.

A ledger per suite and target records the fingerprints (tools/fingerprint.py) whose run succeeded. The workflows keep
the ledgers in the GitHub Actions cache: the plan job restores the newest copy, and the record job restores it again,
adds the results of the run and saves a new copy. A lost ledger costs a rerun, never a skipped check.

    python tools/ci_plan.py plan --kind tests --ledgers ledger --output plan.json [--index manifests.json] \
        [--closures closures.json] [--import pr-ledgers]
    python tools/ci_plan.py plan --kind measure --ledgers ledger --budget 3600 --output plan.json [--smoke]
    python tools/ci_plan.py select plan.json --target linux-x86_64 --shard 0 --output ids.txt
    python tools/ci_plan.py results plan.json --target linux-x86_64 --shard 0 --suite tests --output results \
        --elapsed 420
    python tools/ci_plan.py record --plan plan.json --results results --ledgers ledger --run 123
    python tools/ci_plan.py gate tool-tests --ledgers ledger [--record --run 123]

The plan job validates the manifests once (registry.discover with a manifest index) and hands the index to every
shard, which then reads no manifest twice. Include closures are cached the same way (--closures).

A ledger from elsewhere, such as the one that the pull request merged by a push recorded, joins the local ledgers
through --import, but only for fingerprints that this checkout has for the same implementation, suite and target.
A result for other content is never trusted.

A gate is a check of shared code, such as the unit tests of the tools, that runs only when the files it reads
change: its fingerprint covers those files, and the gate ledger records the fingerprints that passed.

The plan splits the missing work of each target into shards of at most --shard-seconds of estimated work, from the
median recorded duration of the suite on that target (or a default). A measurement plan takes at most --budget
seconds of estimated work per target, new implementations first; the rest stays for the next run, so no job runs
long enough to be cut off and nothing measured is lost.
"""

import argparse
from collections import Counter
from datetime import datetime, timezone
import hashlib
import json
import os
from pathlib import Path
import statistics
import subprocess
import sys

if __package__:
    from .fingerprint import FIXTURES, Fingerprints, ignored
    from .registry import ROOT
    from . import site_reports
else:
    from fingerprint import FIXTURES, Fingerprints, ignored
    from registry import ROOT
    import site_reports

FORMAT = 1
# The pinned runner image of each target. A timing result belongs to its image; tests and stability do not.
TARGETS = {
    "tests": {
        "linux-x86_64": {"runner": "ubuntu-24.04", "simd": True},
        "linux-x86_64-scalar": {"runner": "ubuntu-24.04", "simd": False},
        "linux-arm64": {"runner": "ubuntu-24.04-arm", "simd": True},
    },
    "measure": {
        "linux-x86_64": {"runner": "ubuntu-24.04"},
        "linux-arm64": {"runner": "ubuntu-24.04-arm"},
        "macos-x86_64": {"runner": "macos-15-intel"},
        "macos-arm64": {"runner": "macos-15"},
        "windows-x86_64": {"runner": "windows-2025"},
    },
}
SUITES = {"tests": ("tests",), "measure": ("timing", "stability")}
# Estimated seconds per implementation before a ledger has durations. The full protocol (ten batch sizes, 24 blocks
# of 20 ms) took about 150 s per implementation on an x86 machine with four instruction sets; the CI protocol (three
# sizes, 12 blocks of 10 ms) should take about a tenth of that, and recorded durations replace the guess.
DEFAULT_SECONDS = {"tests": 10.0, "timing": 20.0, "stability": 5.0}
SMOKE_SECONDS = {"timing": 3.0, "stability": 1.0}
# A matrix may hold at most 256 jobs.
MAX_SHARDS = 250
# The files each gate reads. The tool tests run the tools, copy the shared build and harness sources, and build
# only the pentarnion product, so per-map harness files count for that map alone.
TOOL_TESTS = ("tests/test_registry.py", "tests/test_benchmarks.py", "tests/test_ci_benchmarks.py",
              "tests/test_ci_plan.py", "tests/test_fingerprint.py", "tests/test_sourcehash.py", "tests/test_body.py",
              "tests/test_circuit_body.py", "tests/test_structures.py", "tests/test_thresholds.py",
              "tests/test_typed_benchmarks.py", "tests/test_neon_check.py")
GATES = {
    "tool-tests": {
        "paths": ("tools", *TOOL_TESTS, "tests/fixtures", "schemas", "CMakeLists.txt", "src", "include", "python",
                  "benchmarks", "stability", "kernels/pentarnion-multiplication", ".github/workflows/tests.yml",
                  "benchmarks/maps/pentarnion-multiplication.c", "stability/maps/pentarnion_multiplication.py"),
        "exclude": ("benchmarks/maps", "stability/maps"),
    },
}


def git_head(root=ROOT):
    return subprocess.check_output(["git", "rev-parse", "HEAD"], cwd=root, text=True).strip()


def now():
    return datetime.now(timezone.utc).isoformat(timespec="seconds")


# ledgers -----------------------------------------------------------------------------------------------------------

def ledger_path(folder, suite, target):
    return Path(folder) / f"{suite}-{target}.json"


def load_ledger(folder, suite, target):
    """The entries of one ledger, by fingerprint; an absent or unreadable ledger is empty."""
    path = ledger_path(folder, suite, target)
    try:
        doc = json.loads(path.read_text(encoding="utf-8"))
    except (FileNotFoundError, json.JSONDecodeError):
        return {}
    if doc.get("format") != FORMAT or doc.get("suite") != suite or doc.get("target") != target:
        return {}
    entries = doc.get("entries")
    return entries if isinstance(entries, dict) else {}


def save_ledger(folder, suite, target, entries):
    path = ledger_path(folder, suite, target)
    path.parent.mkdir(parents=True, exist_ok=True)
    doc = {"format": FORMAT, "suite": suite, "target": target, "entries": dict(sorted(entries.items()))}
    tmp = path.with_suffix(".tmp")
    tmp.write_text(json.dumps(doc, indent=1) + "\n", encoding="utf-8")
    os.replace(tmp, path)


def estimate(entries, suite, smoke=False):
    """Seconds per implementation: the median recorded duration, or the default."""
    if smoke:
        return SMOKE_SECONDS[suite]
    durations = [e["seconds"] for e in entries.values()
                 if isinstance(e.get("seconds"), (int, float)) and e["seconds"] > 0]
    return statistics.median(durations) if durations else DEFAULT_SECONDS[suite]


def prune(entries, current_ids, keep=3):
    """Drop the entries of removed implementations, and keep the newest `keep` fingerprints of each one, so that a
    revert still finds its results."""
    by_id = {}
    for fp, entry in entries.items():
        if entry.get("id") in current_ids:
            by_id.setdefault(entry["id"], []).append((entry.get("recorded", ""), fp))
    kept = {}
    for rows in by_id.values():
        for _, fp in sorted(rows, reverse=True)[:keep]:
            kept[fp] = entries[fp]
    return kept


# planning ----------------------------------------------------------------------------------------------------------

def shards_of(items, cost, limit):
    """Split items (in order) into consecutive groups of at most `limit` estimated seconds each (one item at least)."""
    groups, group, total = [], [], 0.0
    for item in items:
        c = cost(item)
        if group and total + c > limit:
            groups.append(group)
            group, total = [], 0.0
        group.append(item)
        total += c
    if group:
        groups.append(group)
    return groups


def import_ledgers(source, ledgers, kind, fingerprints, targets=None):
    """Add the entries of the ledgers below source to the local ledgers, for fingerprints that this checkout has for
    the same implementation, suite and target. Returns the number of entries added per ledger."""
    chosen = TARGETS[kind] if targets is None else {t: TARGETS[kind][t] for t in targets}
    added = {}
    for target, spec in chosen.items():
        for suite in SUITES[kind]:
            prints = fingerprints.suite(suite, spec["runner"] if suite == "timing" else "")
            owner = {fp: i for i, fp in prints.items()}
            entries = load_ledger(ledgers, suite, target)
            count = 0
            for path in sorted(Path(source).rglob(ledger_path(".", suite, target).name)):
                for fp, entry in load_ledger(path.parent, suite, target).items():
                    if fp not in entries and isinstance(entry, dict) and owner.get(fp) == entry.get("id"):
                        # Only this branch's own export can mark a result as published.
                        entries[fp] = dict(entry, published=0, imported=1)
                        count += 1
            if count:
                save_ledger(ledgers, suite, target, prune(entries, set(prints)))
            added[f"{suite}-{target}"] = count
    return added


def gate_fingerprint(name, root=ROOT):
    """The fingerprint of a gate: a SHA-256 over the paths and contents of the files it reads."""
    spec = GATES[name]
    root = Path(root)
    paths = set()
    for entry in spec["paths"]:
        base = root / entry
        candidates = [base] if base.is_file() else sorted(base.rglob("*")) if base.is_dir() else []
        for path in candidates:
            relative = path.relative_to(root)
            posix = relative.as_posix()
            if not path.is_file() or ignored(relative):
                continue
            if posix != entry and any(posix.startswith(d + "/") for d in spec["exclude"]):
                continue
            paths.add(posix)
    h = hashlib.sha256(f"{FORMAT}\0gate:{name}\0".encode())
    for posix in sorted(paths):
        digest = hashlib.sha256((root / posix).read_bytes()).hexdigest()
        h.update(posix.encode("utf-8") + b"\0" + digest.encode("ascii") + b"\n")
    return h.hexdigest()


def gate(name, ledgers, record_run=None, root=ROOT):
    """Whether a gate has to run, and its fingerprint. With record_run, record that it passed."""
    fp = gate_fingerprint(name, root)
    entries = load_ledger(ledgers, "gate", name)
    if record_run is not None:
        entries[fp] = {"id": name, "run": record_run, "recorded": now()}
        save_ledger(ledgers, "gate", name, prune(entries, {name}))
    return fp not in entries or record_run is not None, fp


def unfinished(folder):
    """Recover the previous plan minus every completed suite/target/implementation.

    Artifacts only restrict the retry. They never supply build inputs, runners,
    or ledger entries. A corrected kernel may have a new fingerprint.
    """
    previous = json.loads((folder / "measurement-plan/plan.json").read_text(encoding="utf-8"))
    if previous["kind"] != "measure" or previous["smoke"] or previous["format"] != FORMAT:
        raise ValueError("Expected a full benchmark plan")
    pending = {}
    for shard in previous["shards"]:
        target = shard["target"]
        for suite, prints in shard["fingerprints"].items():
            pending.setdefault((target, suite), {}).update(prints)
    for path in folder.glob("measure-results-*/*.jsonl"):
        for line in path.read_text(encoding="utf-8").splitlines():
            try:
                row = json.loads(line)
            except json.JSONDecodeError:
                continue  # Same partial-line policy as record().
            ids = pending.get((row["target"], row["suite"]), {})
            if row["id"] in ids and ids[row["id"]] == row["fingerprint"]:
                del ids[row["id"]]
    return {key: set(ids) for key, ids in pending.items() if ids}


def make_plan(kind, ledgers, fingerprints=None, root=ROOT, budget=None, shard_seconds=2400.0, smoke=False,
              targets=None, publish=False, retry=None):
    """The plan of one run: per target, the shards of implementations whose fingerprint has no recorded result."""
    if kind not in SUITES:
        raise ValueError(f"unknown plan kind {kind!r}")
    fps = fingerprints or Fingerprints(root)
    chosen = TARGETS[kind] if targets is None else {t: TARGETS[kind][t] for t in targets}
    if retry is not None:
        if kind != "measure" or smoke:
            raise ValueError("Only full benchmark runs can be resumed")
        chosen = {t: spec for t, spec in chosen.items() if any((t, s) in retry for s in SUITES[kind])}
    ids = sorted(r["id"] for r in fps.records)
    plan = {"format": FORMAT, "kind": kind, "head": git_head(root), "smoke": smoke, "created": now(),
            "all_ids": ids, "families": {r["id"]: r["family"] for r in fps.records}, "targets": chosen,
            "shards": [], "backlog": {}}
    counts = Counter(plan["families"].values())
    computed = {}
    previous = None
    records = {r["id"]: r for r in fps.records}
    for target, spec in chosen.items():
        context = spec["runner"]
        site = publish and kind == "measure" and not smoke and target == site_reports.TARGET
        per_suite = {}
        for suite in SUITES[kind]:
            # timing depends on the runner image; tests and stability depend only on the content
            key = (suite, context if suite == "timing" else "")
            if key not in computed:
                computed[key] = fps.suite(*key)
            prints = computed[key]
            entries = load_ledger(ledgers, suite, target)
            if site:
                # Only a successfully exported pair can satisfy the website. Reverts need a new publication.
                entries = {fp: e for fp, e in entries.items() if e.get("published") == 1}
            seen_ids = {e.get("id") for e in entries.values()}
            missing = {i: fp for i, fp in prints.items() if fp not in entries}
            if retry is not None:
                allowed = retry.get((target, suite), set())
                missing = {i: fp for i, fp in missing.items() if i in allowed}
            # A verifier-only update must not requeue the entire catalogue.
            # Compare only IDs with prior results. Never relabel old results.
            for i in seen_ids.intersection(missing, records):
                if previous is None:
                    previous = fps.previous_verifier()
                if previous.implementation(records[i], *key) in entries:
                    del missing[i]
            per_suite[suite] = (prints, missing, seen_ids, estimate(entries, suite, smoke))
        wanted = sorted({i for _, missing, _, _ in per_suite.values() for i in missing})
        if not wanted:
            continue
        if site:
            for suite, (prints, missing, _, _) in per_suite.items():
                if retry is not None and not set(wanted) <= retry.get((target, suite), set()):
                    raise ValueError("Cannot republish a partial reference pair")
                missing.update((i, prints[i]) for i in wanted)
        # new implementations first, then changed ones; fixtures go with the first shard
        seen_any = set().union(*(s for _, _, s, _ in per_suite.values()))
        wanted.sort(key=lambda i: (i != FIXTURES, i in seen_any, i))

        def cost(i):
            return sum(est for _, missing, _, est in per_suite.values() if i in missing)

        scheduled = wanted
        if budget is not None:
            scheduled, total = [], 0.0
            for i in wanted:
                if scheduled and total + cost(i) > budget:
                    break
                scheduled.append(i)
                total += cost(i)
        groups = shards_of(scheduled, cost, shard_seconds)
        for k, group in enumerate(groups):
            shard = {"target": target, "shard": k, "runner": spec["runner"], "ids": group,
                     "suites": {s: [i for i in group if i in per_suite[s][1]] for s in SUITES[kind]},
                     "fingerprints": {s: {i: per_suite[s][1][i] for i in group if i in per_suite[s][1]}
                                      for s in SUITES[kind]},
                     "estimate": round(sum(cost(i) for i in group))}
            if site:
                families = {i: plan["families"][i] for i in group}
                shard.update(site=families, head=plan["head"],
                             counts={f: counts[f] for f in set(families.values())})
            if "simd" in spec:
                shard["simd"] = spec["simd"]
            plan["shards"].append(shard)
        scheduled_ids = set(scheduled)
        left = [i for i in wanted if i not in scheduled_ids]
        if left:
            plan["backlog"][target] = len(left)
    if len(plan["shards"]) > MAX_SHARDS:
        if shard_seconds >= 6 * 3600:
            raise ValueError(f"{len(plan['shards'])} shards exceed the matrix limit even at six hours each")
        return make_plan(kind, ledgers, fps, root, budget, shard_seconds * 1.5, smoke, targets, publish, retry)
    return plan


def shard_of(plan, target, shard):
    for s in plan["shards"]:
        if s["target"] == target and s["shard"] == int(shard):
            return s
    raise ValueError(f"the plan has no shard {shard} for {target}")


def selection_ids(plan, shard):
    """The implementation IDs to build for a shard. A shard that holds only the fixtures entry builds the first
    implementation, because a selection may not be empty."""
    ids = [i for i in shard["ids"] if i != FIXTURES]
    return ids or plan["all_ids"][:1]


def append_results(folder, shard, suite, ids, seconds=None, run=None):
    """Append one JSON line per implementation that passed `suite` in this shard."""
    folder = Path(folder)
    folder.mkdir(parents=True, exist_ok=True)
    path = folder / f"{suite}-{shard['target']}-{shard['shard']}.jsonl"
    if "site" in shard:
        # The runner writes timing first. Do not acknowledge either half before both pass.
        if suite == "timing":
            for i in ids:
                shard.setdefault("_timing", {})[i] = seconds
            return
        site_reports.export(ROOT, folder, shard, ids)
        # All IDs for one family share the same timing duration estimate.
        plain = shard.copy()
        del plain["site"]
        append_results(folder, plain, "timing", ids, shard["_timing"][ids[0]], run)
    prints = shard["fingerprints"][suite]
    with open(path, "a", encoding="utf-8") as stream:
        for i in ids:
            if i in prints:
                row = {"suite": suite, "target": shard["target"], "id": i, "fingerprint": prints[i],
                       "seconds": seconds, "run": run, "recorded": now()}
                stream.write(json.dumps(row) + "\n")


def record(plan, results, ledgers, run=None):
    """Add the results of a run to the ledgers. A result counts only if its fingerprint is the one the plan
    expected for that implementation, suite and target. Returns the number of entries added per ledger."""
    expected = {}
    for shard in plan["shards"]:
        for suite, prints in shard["fingerprints"].items():
            for i, fp in prints.items():
                expected[(suite, shard["target"], i)] = fp
    published = {i for shard in plan["shards"] for i in shard.get("site", {})}
    rows = []
    for path in sorted(Path(results).rglob("*.jsonl")):
        for line in path.read_text(encoding="utf-8").splitlines():
            try:
                row = json.loads(line)
            except json.JSONDecodeError:
                continue  # a line cut off by a cancelled job
            if expected.get((row.get("suite"), row.get("target"), row.get("id"))) == row.get("fingerprint"):
                rows.append(row)
    current = set(plan["all_ids"]) | {FIXTURES}
    added = {}
    for suite in SUITES[plan["kind"]]:
        for target in plan["targets"]:
            mine = [r for r in rows if r["suite"] == suite and r["target"] == target]
            entries = load_ledger(ledgers, suite, target)
            replaced = {r["id"] for r in mine if target == site_reports.TARGET and r["id"] in published}
            if replaced:
                entries = {fp: e for fp, e in entries.items() if e["id"] not in replaced}
            for r in mine:
                if r["id"] in replaced:
                    # Only the most recently exported version is current.
                    r["published"] = 1
                entries[r["fingerprint"]] = {"published": r.get("published", 0), "id": r["id"], "seconds": r.get("seconds"),
                                             "run": r.get("run") or run, "recorded": r.get("recorded") or now()}
            save_ledger(ledgers, suite, target, prune(entries, current))
            added[f"{suite}-{target}"] = len(mine)
    return added


# command line ------------------------------------------------------------------------------------------------------

def github_outputs(plan):
    include = []
    for s in plan["shards"]:
        row = {"target": s["target"], "shard": s["shard"], "runner": s["runner"]}
        if "simd" in s:
            row["simd"] = "ON" if s["simd"] else "OFF"
        include.append(row)
    lines = [f"any={'true' if include else 'false'}", "matrix=" + json.dumps({"include": include})]
    if "GITHUB_OUTPUT" in os.environ:
        with open(os.environ["GITHUB_OUTPUT"], "a", encoding="utf-8") as stream:
            stream.write("\n".join(lines) + "\n")
    if "GITHUB_STEP_SUMMARY" in os.environ:
        with open(os.environ["GITHUB_STEP_SUMMARY"], "a", encoding="utf-8") as stream:
            stream.write(summary(plan))


def summary(plan):
    out = [f"## {plan['kind'].capitalize()} plan\n"]
    if not plan["shards"]:
        out.append("Every fingerprint already has a result; nothing to run.\n")
    by_target = {}
    for s in plan["shards"]:
        by_target.setdefault(s["target"], []).append(s)
    for target, shards in by_target.items():
        counts = {suite: sum(len(s["suites"][suite]) for s in shards) for suite in shards[0]["suites"]}
        est = sum(s["estimate"] for s in shards) / 60
        text = ", ".join(f"{suite} {n}" for suite, n in counts.items())
        out.append(f"- {target}: {len(shards)} shards, {text}, about {est:.0f} min of work")
    for target, n in plan["backlog"].items():
        out.append(f"- {target}: {n} implementations left for later runs (budget reached)")
    return "\n".join(out) + "\n"


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    commands = parser.add_subparsers(dest="action", required=True)
    p = commands.add_parser("plan")
    p.add_argument("--kind", choices=sorted(SUITES), required=True)
    p.add_argument("--ledgers", type=Path, required=True)
    p.add_argument("--output", type=Path, default=Path("plan.json"))
    p.add_argument("--budget", type=float, help="estimated seconds of work per target in this run")
    p.add_argument("--shard-seconds", type=float, default=2400.0)
    p.add_argument("--targets", help="comma-separated targets (default: all of the kind)")
    p.add_argument("--smoke", action="store_true")
    p.add_argument("--resume", type=Path, help="prior measurement plan and partial result artifact directories")
    s = commands.add_parser("select")
    s.add_argument("plan", type=Path)
    s.add_argument("--target", required=True)
    s.add_argument("--shard", type=int, required=True)
    s.add_argument("--output", type=Path, required=True)
    r = commands.add_parser("results")
    r.add_argument("plan", type=Path)
    r.add_argument("--target", required=True)
    r.add_argument("--shard", type=int, required=True)
    r.add_argument("--suite", required=True)
    r.add_argument("--output", type=Path, required=True)
    r.add_argument("--run")
    r.add_argument("--elapsed", type=float, help="seconds the shard's checks took, shared among its entries")
    c = commands.add_parser("record")
    c.add_argument("--plan", type=Path, required=True)
    c.add_argument("--results", type=Path, required=True)
    c.add_argument("--ledgers", type=Path, required=True)
    c.add_argument("--run")
    g = commands.add_parser("gate")
    g.add_argument("name", choices=sorted(GATES))
    g.add_argument("--ledgers", type=Path, required=True)
    g.add_argument("--record", action="store_true", help="record that the gate passed")
    g.add_argument("--run")
    p.add_argument("--index", type=Path, help="manifest index, read and updated (registry.discover)")
    p.add_argument("--closures", type=Path, help="include closure cache, read and rewritten")
    p.add_argument("--import", dest="import_from", type=Path,
                   help="folder of other ledgers whose entries count where their fingerprints match")
    args = parser.parse_args(argv)

    if args.action == "gate":
        run, fp = gate(args.name, args.ledgers, (args.run or now()) if args.record else None)
        if not args.record:
            lines = [f"run={'true' if run else 'false'}", f"fingerprint={fp}"]
            if "GITHUB_OUTPUT" in os.environ:
                with open(os.environ["GITHUB_OUTPUT"], "a", encoding="utf-8") as stream:
                    stream.write("\n".join(lines) + "\n")
            print(f"{args.name}: {'runs' if run else 'already passed'} ({fp})")
        return 0
    if args.action == "plan":
        targets = args.targets.split(",") if args.targets else None
        fps = Fingerprints(ROOT, index=args.index, closure_cache=args.closures)
        if args.import_from is not None:
            imported = {}
            if args.import_from.is_dir():
                imported = import_ledgers(args.import_from, args.ledgers, args.kind, fps, targets)
            print(json.dumps({"imported": imported}, indent=1))
            if "GITHUB_OUTPUT" in os.environ:
                with open(os.environ["GITHUB_OUTPUT"], "a", encoding="utf-8") as stream:
                    stream.write(f"imported={sum(imported.values())}\n")
        plan = make_plan(args.kind, args.ledgers, fps, budget=args.budget, shard_seconds=args.shard_seconds,
                         smoke=args.smoke, targets=targets, publish=True,
                         retry=unfinished(args.resume) if args.resume else None)
        fps.save()
        args.output.write_text(json.dumps(plan, indent=1) + "\n", encoding="utf-8")
        github_outputs(plan)
        print(summary(plan))
        return 0
    if args.action == "record":
        plan = json.loads(args.plan.read_text(encoding="utf-8"))
        print(json.dumps(record(plan, args.results, args.ledgers, args.run), indent=1))
        return 0
    plan = json.loads(args.plan.read_text(encoding="utf-8"))
    if plan["head"] != git_head():
        raise SystemExit("the plan does not match the checked-out commit")
    shard = shard_of(plan, args.target, args.shard)
    if args.action == "select":
        args.output.write_text("\n".join(selection_ids(plan, shard)) + "\n", encoding="utf-8")
        return 0
    ids = shard["suites"][args.suite]
    seconds = round(args.elapsed / len(ids), 3) if args.elapsed and ids else None
    append_results(args.output, shard, args.suite, ids, seconds=seconds, run=args.run)
    return 0


if __name__ == "__main__":
    sys.exit(main())
