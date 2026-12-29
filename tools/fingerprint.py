"""Content fingerprints of the implementations, one per CI suite.

A fingerprint is a SHA-256 over the paths and contents of every file a suite reads for one implementation:

- for every suite, the implementation's own directory, the files of its map directory outside the other
  implementation directories, the files directly in kernels/, the build and dispatch sources (CMakeLists.txt,
  pyproject.toml, include/, src/, and the registry tools) and the map's reference definitions references/<map>*.json;
- for tests, also the native test harness (tests/test_kernel.c, tests/layouts.h);
- for stability, also the stability package (stability/, with only this map's file of stability/maps/), the Python
  wrapper (python/), the reference readers (tools/body.py, tools/structures.py, tools/references.py) and the CI
  runner, which sets the sample counts (tools/ci_benchmarks.py);
- for timing, also the timing harness (benchmarks/, with only this map's file of benchmarks/maps/) and the CI runner,
  which sets the timing protocol (tools/ci_benchmarks.py).

The arity fixtures of the native tests (tests/fixtures/, tests/test_arity.*) have their own fingerprint under the
name `fixtures`. A context string, such as the pinned runner image of a timing target, enters the hash as well.
Two checkouts with the same content therefore have the same fingerprints, whatever commits led to them, and a file
that a suite does not read never changes that suite's fingerprints. Documentation (*.md, *.rst) and Python caches
are ignored.
"""

import hashlib
from pathlib import Path

if __package__:
    from .registry import ROOT, discover
else:
    from registry import ROOT, discover

SUITES = ("tests", "stability", "timing")
# Bump when the meaning of a fingerprint changes, so that every stored result is measured again.
FORMAT = "1"
FIXTURES = "fixtures"

COMMON = ("CMakeLists.txt", "pyproject.toml", "tools/registry.py", "tools/residue_registry.py",
          "tools/complex_registry.py", "include", "src")
HARNESS = {
    "tests": ("tests/test_kernel.c", "tests/layouts.h"),
    "stability": ("stability", "python", "tools/body.py", "tools/structures.py", "tools/references.py",
                  "tools/ci_benchmarks.py"),
    "timing": ("benchmarks", "tools/ci_benchmarks.py"),
}
# Per-map files of a harness: only the implementation's own map file counts.
PER_MAP = {"stability": ("stability/maps", "{underscored}.py"), "timing": ("benchmarks/maps", "{family}.c")}
FIXTURE_FILES = ("tests/fixtures", "tests/test_arity.c", "tests/test_arity.py", "tests/test_kernel.c",
                 "tests/layouts.h")


def ignored(path):
    return (path.suffix.lower() in (".md", ".rst", ".pyc") or "__pycache__" in path.parts
            or path.name == ".DS_Store")


class Fingerprints:
    """Fingerprints of the implementations of a checkout, computed from its files once."""

    def __init__(self, root=ROOT, records=None):
        self.root = Path(root)
        self.records = records if records is not None else discover(self.root)
        self._digests = {}
        self._listings = {}
        self._map_files = {}
        self._implementation_dirs = {r["directory"] for r in self.records}

    def digest(self, relative):
        """The SHA-256 of one file, by its path relative to the root."""
        if relative not in self._digests:
            self._digests[relative] = hashlib.sha256((self.root / relative).read_bytes()).hexdigest()
        return self._digests[relative]

    def files(self, entry, exclude_dirs=()):
        """The files under one path (a file or a directory), relative to the root, sorted. Listings are cached."""
        key = (entry, tuple(exclude_dirs))
        if key not in self._listings:
            self._listings[key] = self._list(entry, exclude_dirs)
        return self._listings[key]

    def _list(self, entry, exclude_dirs):
        base = self.root / entry
        if base.is_file():
            return [] if ignored(base) else [entry]
        if not base.is_dir():
            return []
        found = []
        for path in base.rglob("*"):
            relative = path.relative_to(self.root)
            if not path.is_file() or ignored(relative):
                continue
            posix = relative.as_posix()
            if any(posix.startswith(d + "/") for d in exclude_dirs):
                continue
            found.append(posix)
        return sorted(found)

    def map_files(self, record):
        """The files of the implementation's map directory, outside every implementation directory, and the files
        directly in kernels/."""
        family = Path(record["directory"]).parent.as_posix()
        if family not in self._map_files:
            others = tuple(sorted(d for d in self._implementation_dirs if d.startswith(family + "/")))
            kernels = self.root / "kernels"
            top = sorted(p.relative_to(self.root).as_posix() for p in kernels.iterdir()
                         if p.is_file() and not ignored(p.relative_to(self.root)))
            self._map_files[family] = top + self.files(family, exclude_dirs=others)
        return self._map_files[family]

    def references(self, record):
        folder = self.root / "references"
        if not folder.is_dir():
            return []
        return sorted(p.relative_to(self.root).as_posix() for p in folder.glob(f"{record['map']}*.json")
                      if p.is_file())

    def harness(self, suite, record):
        paths = []
        per_map = PER_MAP.get(suite)
        for entry in HARNESS[suite]:
            exclude = (per_map[0],) if per_map and per_map[0].startswith(entry + "/") else ()
            paths += self.files(entry, exclude_dirs=exclude)
        if per_map:
            name = per_map[1].format(family=record["family"], underscored=record["family"].replace("-", "_"))
            paths += self.files(f"{per_map[0]}/{name}")
        symbols = record.get("symbols", {})
        kind = ("residue" if record.get("residue") else
                "complex" if any(t.startswith("complex") for t in symbols) else None)
        if kind:
            paths += self.files(f"tools/{kind}_reference.py")
            if suite == "tests":
                for entry in ("tests/typed_selection.py", f"tests/test_{kind}.py", "python"):
                    paths += self.files(entry)
            elif suite == "timing":
                paths += self.files("tools/benchmark_inputs.py")
        return paths

    def inputs(self, record, suite):
        """Every file the suite reads for the implementation, relative to the root, sorted and distinct."""
        if suite not in SUITES:
            raise ValueError(f"unknown suite {suite!r}")
        paths = self.files(record["directory"]) + self.map_files(record) + self.references(record)
        for entry in COMMON:
            paths += self.files(entry)
        paths += self.harness(suite, record)
        return sorted(set(paths))

    def hash(self, label, paths, context):
        h = hashlib.sha256()
        for part in (FORMAT, label, context):
            h.update(part.encode("utf-8") + b"\0")
        for relative in paths:
            h.update(relative.encode("utf-8") + b"\0" + self.digest(relative).encode("ascii") + b"\n")
        return h.hexdigest()

    def implementation(self, record, suite, context=""):
        return self.hash(f"{suite}:{record['id']}", self.inputs(record, suite), context)

    def fixtures(self, context=""):
        paths = []
        for entry in COMMON + FIXTURE_FILES:
            paths += self.files(entry)
        return self.hash(f"tests:{FIXTURES}", sorted(set(paths)), context)

    def suite(self, suite, context=""):
        """The fingerprints of every implementation for one suite, by implementation ID, with the fixtures entry
        for the native tests."""
        out = {r["id"]: self.implementation(r, suite, context) for r in self.records}
        if suite == "tests":
            out[FIXTURES] = self.fixtures(context)
        return out
