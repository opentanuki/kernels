"""Content fingerprints of the implementations, one per CI suite.

A fingerprint is a SHA-256 over what a suite reads for one implementation, and nothing else:

- for every suite, the implementation's own directory, the files of its map directory outside the other
  implementation directories, the files directly in kernels/, the map's reference definitions
  references/<map>*.json and CMakeLists.txt;
- the shared headers that its kernel sources and the dispatcher include. The C preprocessor lists them (cc -MM) for
  every environment that compiles a source: each backend on each architecture and compiler family, and the probe
  of weighted gates that tools/validate.py runs on the test hosts. A header that only other kernels include, such as
  the AVX-512 transposes for a scalar kernel, does not count;
- the build files that tools/registry.py generates for this implementation alone, for each set of backends that a
  target compiles, together with the registry code that the build and the source checks run outside that generator.
  A change to the registry that leaves this implementation's generated code alone does not count, and checks that
  only validate manifests are covered by the manifest index instead (registry.discover);
- for tests, also the native test harness (tests/test_kernel.c, tests/layouts.h) and the numerical tests that run
  on the built library (tests/test_implementations.py, tests/test_references.py), with the Python wrapper
  (python/), the reference readers (tools/body.py, tools/structures.py, tools/references.py) and the exact check
  of the generator (tools/new_implementation.py, tools/circuit_body.py). The circuits that the check evaluates
  come from the database, where a recorded circuit file never changes;
- for stability, also the stability package (stability/, with only this map's file of stability/maps/), the Python
  wrapper (python/), the reference readers (tools/body.py, tools/structures.py, tools/references.py) and the part of
  the CI runner that runs stability, with its sample count (tools/ci_benchmarks.py);
- for timing, also the timing harness (benchmarks/, with only this map's file of benchmarks/maps/) and the part of
  the CI runner that runs timing, with its protocol (tools/ci_benchmarks.py).

Shared C and Python sources, which are those outside kernels/ and references/, enter by a digest that ignores
comments and layout (tools/sourcehash.py). The arity fixtures of the native tests (tests/fixtures/,
tests/test_arity.*) have their own fingerprint under the name `fixtures`; it covers the whole registry, so that every
change to the generator is built once with several implementations of several maps. A context string, such as the
pinned runner image of a timing target, enters the hash as well. Two checkouts with the same content therefore have
the same fingerprints, whatever commits led to them. Documentation (*.md, *.rst) and Python caches are ignored.

Include closures are cached by the digests of every file they read and by the listings of the directories they
search, so a source is preprocessed again only when one of those changes. Without a GCC-style compiler every file
of include/ and src/ counts, which never misses a dependency.
"""

from concurrent.futures import ThreadPoolExecutor
import copy
import hashlib
import json
import os
from pathlib import Path
import re
import subprocess
import sys

if __package__:
    from .registry import ROOT, compiler, discover, render
    from .sourcehash import digest_bytes, python_names
else:
    from registry import ROOT, compiler, discover, render
    from sourcehash import digest_bytes, python_names

SUITES = ("tests", "stability", "timing")
# Bump when the meaning of a fingerprint changes, so that every stored result is measured again.
FORMAT = "3"
FIXTURES = "fixtures"

COMMON = ("CMakeLists.txt",)
HARNESS = {
    "tests": ("tests/test_kernel.c", "tests/layouts.h", "tests/test_implementations.py", "tests/test_references.py",
              "python", "tools/body.py", "tools/structures.py", "tools/references.py", "tools/new_implementation.py",
              "tools/circuit_body.py"),
    "stability": ("stability", "python", "tools/body.py", "tools/structures.py", "tools/references.py"),
    "timing": ("benchmarks",),
}
# Per-map files of a harness: only the implementation's own map file counts.
PER_MAP = {"stability": ("stability/maps", "{underscored}.py"), "timing": ("benchmarks/maps", "{family}.c")}
FIXTURE_FILES = ("tests/fixtures", "tests/test_arity.c", "tests/test_arity.py", "tests/test_kernel.c",
                 "tests/layouts.h", "python")
# The fixtures build every change to the generator with several maps at once.
REGISTRY_MODULES = ("tools/registry.py", "tools/residue_registry.py", "tools/complex_registry.py")

# The backend lists that CMake compiles: other architectures or MSVC, x86-64, AArch64.
BACKEND_SETS = (("scalar",), ("scalar", "sse2", "avx2", "avx512"), ("scalar", "neon"))
ALL_BACKENDS = ("scalar", "sse2", "avx2", "avx512", "neon")
# Registry code that a build or a source check runs outside the generated files: the main program, the selection
# of a measurement build, the writer and the fused_multiply_add check of tools/validate.py. Manifest validation is
# covered by the manifest index, and the generator by its output.
REGISTRY_ROOTS = ("__main__", "selected", "write", "check_fused", "compiler")
REGISTRY_EXCLUDED = ("discover", "generate", "render", "check_thresholds", "UniqueLoader", "SafeLoader",
                     "validator_digest", "load_index", "save_index", "INDEX_FORMAT", "RESERVED", "SLUG")
# The CI runner drives both measurement suites. Each depends on its own settings, never on the other suite's or on
# the short protocol of pull requests, which is never recorded.
RUNNER = "tools/ci_benchmarks.py"
RUNNER_ROOTS = ("__main__", "main", "measure")
RUNNER_EXCLUDED = {
    "timing": ("STABILITY_SAMPLES", "SMOKE_STABILITY_SAMPLES", "SMOKE_TIMING_FLAGS"),
    "stability": ("TIMING_FLAGS", "SMOKE_TIMING_FLAGS", "SMOKE_STABILITY_SAMPLES"),
}
BENCHMARK_INPUTS = "tools/benchmark_inputs.py"

# Predefined macros of the environments that compile kernel sources, as far as sources test them. A source counts
# every file it reads in any of them. CMake adds OT_BUILD and the architecture macro to every library source.
X86 = ("__x86_64__", "__SSE__", "__SSE2__")
ARM = ("__aarch64__", "__ARM_NEON", "__ARM_FEATURE_FMA")
MSVC = ("_WIN32", "_WIN64", "_M_X64", "_MSC_VER=1940")
ENVIRONMENTS = {
    "scalar": (X86 + ("OT_X86",), X86, ARM + ("OT_ARM64",), MSVC),
    "sse2": (X86 + ("OT_X86",),),
    "avx2": (X86 + ("OT_X86", "__AVX__", "__AVX2__", "__FMA__"),),
    # GCC's -mavx512f leaves out __FMA__ and Clang's defines it.
    "avx512": (X86 + ("OT_X86", "__AVX__", "__AVX2__", "__AVX512F__"),
               X86 + ("OT_X86", "__AVX__", "__AVX2__", "__AVX512F__", "__FMA__")),
    "neon": (ARM + ("OT_ARM64",),),
}
# tools/validate.py preprocesses every kernel on the x86-64 and AArch64 test hosts with the gate probe.
PROBES = (X86 + ("OT_FMA_PROBE=ot_fma_probe",), ARM + ("OT_FMA_PROBE=ot_fma_probe",))
# Reserved names that the model may meet in a conditional. Fingerprints refuse to guess the value of any other.
MODELLED = ({m.split("=")[0] for envs in (*ENVIRONMENTS.values(), PROBES) for env in envs for m in env}
            | {"__cplusplus", "__STDC__", "__STDC_VERSION__", "__STDC_HOSTED__"})
CLOSURE_FORMAT = "2"
_CONDITIONAL = re.compile(r"^[ \t]*#[ \t]*(?:if|ifdef|ifndef|elif|elifdef|elifndef)\b(.*)$", re.M)
_DEFINE = re.compile(r"^[ \t]*#[ \t]*define[ \t]+([A-Za-z_][A-Za-z0-9_]*)(.*)$", re.M)
_WORD = re.compile(r"[A-Za-z_][A-Za-z0-9_]*")
_RESERVED = re.compile(r"^(?:__|_[A-Z])")
# Closures computed in this process, by cache key. A key covers the source; the entry is checked against the
# digests of the headers it lists before every use.
_MEMO = {}


def ignored(path):
    return (path.suffix.lower() in (".md", ".rst", ".pyc") or "__pycache__" in path.parts
            or path.name == ".DS_Store")


def shared(relative):
    """Whether a file is a shared source, whose digest ignores comments and layout."""
    return not relative.startswith(("kernels/", "references/"))


# Read-through compatibility for the benchmark verifier update after c47537d.
# Only these exact source revisions have equivalent *previously passing*
# measurements. The old benchmark required byte equality for every variant.
# The widened inverse has new map sources, so its old keys cannot match.
# Always issue fresh results under the actual current fingerprint.
_PREVIOUS = {
    "benchmarks/timing.inc": (
        "f21bfe53e36f50e61619bb7d54c0c4a19cad3fddcda66ff2baf89cb68957dc1b",
        "64fbe28357e7a6dabc59e5606a25c696afc9ebc41ff40752f4b4651307344c45"),
    "benchmarks/run.py": (
        "6930a7806e88fc3b6e1211574d4a8e8eb0614f9da4f440da43bebbfbff620f1f",
        "3cf68729cc7fa1fc3c4a7f8fb2573b5f6dd95ffd806c5c275642c55c93e67144"),
    "stability/definition.py": (
        "555ed4cdaca100f6e016c4bd6dc1f1d5c5f51f9ab3a301ce51dccf7ca16d7d29",
        "4894a270cfd4b20ea2fd04935ec57f8cd6923749fbded10b50f7f58bf2cb5763"),
    "tools/benchmark_inputs.py": (
        "f8635de919369d67c559e31e1630c54c672de6cb61b2b33f321a4c9204e9f307",
        "2b345d30df2b53e932d1130d0430e0c4f69a874d1c563f59bd3493a6ae32f74d"),
    "generate": (
        "52dc15cee9ba735886b95c0dd0fb5f294a861e8aa997351dc1ae2ac03cd526fc",
        "619e09f155fd1ef7a5603bf398e2c25fb84ee63917ec4022093e74d99067bf51"),
}


class Fingerprints:
    """Fingerprints of the implementations of a checkout, computed from its files once.

    index is a manifest index (registry.discover) and closure_cache a JSON file of include closures. Both are read
    and rewritten when given; call save() to write the closure cache. jobs bounds the parallel preprocessor runs.
    """

    def __init__(self, root=ROOT, records=None, index=None, closure_cache=None, jobs=None, fixtures=None):
        self.root = Path(root)
        self.index = index
        self.records = records if records is not None else discover(self.root, index=index)
        self._fixtures = fixtures
        self.closure_cache = Path(closure_cache) if closure_cache else None
        self.jobs = jobs or int(os.environ.get("OT_FINGERPRINT_JOBS", "0")) or min(8, os.cpu_count() or 1)
        self.cc = compiler()
        self._digests = {}
        self._listings = {}
        self._map_files = {}
        self._implementation_dirs = {r["directory"] for r in self.records}
        self._by_map = {}
        for d in self._implementation_dirs:
            self._by_map.setdefault(d.rsplit("/", 1)[0], []).append(d)
        self._keys = {}
        self._searched = {}
        self._runs = {}       # include closure of one preprocessor run, by cache key
        self._closures = {}   # include closure of one implementation
        self._cache = self._load_cache()
        self._cache_used = {}
        self._models = {}
        self._scans = {}
        self._units = {}
        self._generated = {}
        self._names = {}
        self._suites = {}
        self._references = None

    # files -----------------------------------------------------------------------------------------------------

    def digest(self, relative):
        """The digest of one file, by its path relative to the root. Shared C and Python sources ignore comments
        and layout."""
        if relative not in self._digests:
            data = (self.root / relative).read_bytes()
            self._digests[relative] = (digest_bytes(data, relative) if shared(relative)
                                       else hashlib.sha256(data).hexdigest())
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

    def outside_implementations(self, directory):
        """The files below a map directory that lie outside every implementation directory."""
        others = tuple(sorted(d for d in self._by_map.get(directory, ())))
        return self.files(directory, exclude_dirs=others)

    def map_files(self, record):
        """The files of the implementation's map directory, outside every implementation directory, and the files
        directly in kernels/."""
        family = Path(record["directory"]).parent.as_posix()
        if family not in self._map_files:
            if None not in self._map_files:
                kernels = self.root / "kernels"
                self._map_files[None] = sorted(
                    p.relative_to(self.root).as_posix() for p in (kernels.iterdir() if kernels.is_dir() else ())
                    if p.is_file() and not ignored(p.relative_to(self.root)))
            self._map_files[family] = self._map_files[None] + self.outside_implementations(family)
        return self._map_files[family]

    def references(self, record):
        """The files references/<map>*.json, from one listing of the folder."""
        if self._references is None:
            folder = self.root / "references"
            self._references = {}
            for name in sorted(e.name for e in os.scandir(folder) if e.is_file()) if folder.is_dir() else ():
                self._references.setdefault(name[:7], []).append(name)
        prefix = record["map"]
        candidates = (self._references.get(prefix[:7], []) if len(prefix) >= 7
                      else [n for group in self._references.values() for n in group])
        return [f"references/{n}" for n in candidates if n.startswith(prefix) and n.endswith(".json")]

    # include closures ------------------------------------------------------------------------------------------

    def units(self, record):
        """The kernel sources of an implementation as CMake compiles them, from the generated source list:
        (source, backend, map directory, definitions)."""
        key = (record["id"], record["directory"])
        if key not in self._units:
            out = []
            for line in render([record], list(ALL_BACKENDS))["sources.cmake"]:
                if line.startswith("ot_source(") and line.endswith(")"):
                    _, source, backend, map_directory, *defs = line[len("ot_source("):-1].split()
                    out.append((source, backend, map_directory, tuple(defs)))
            self._units[key] = out
        return self._units[key]

    def runs(self, record, probe):
        """The preprocessor runs of an implementation's sources: (source, macros, include directories) for every
        environment that compiles them, and for the gate probe when probe is true."""
        out = []
        for source, backend, map_directory, defs in self.units(record):
            for env in ENVIRONMENTS[backend]:
                out.append((source, env + ("OT_BUILD",) + defs, (map_directory, "include", "src")))
            if probe:
                # tools/registry.py searches the map directory last when it probes the gates.
                out += [(source, env + defs, ("include", "src", map_directory)) for env in PROBES]
        return out

    def dispatch_runs(self):
        return [("src/dispatch.c", env + ("OT_BUILD",), ("include", "src")) for env in ENVIRONMENTS["scalar"]]

    def _key(self, run):
        """The cache key of a run: the source and its digest, the flags, and the files of every directory it
        searches outside other implementations, since a new file there may shadow a header."""
        if run not in self._keys:
            source, macros, dirs = run
            where = (Path(source).parent.as_posix(), dirs)
            if where not in self._searched:
                listing = list(self.files(where[0]))
                for d in dirs:
                    listing += self.outside_implementations(d) if d.startswith("kernels/") else self.files(d)
                self._searched[where] = hashlib.sha256("\0".join(listing).encode("utf-8")).hexdigest()
            h = hashlib.sha256()
            for part in (CLOSURE_FORMAT, source, self.digest(source), "\0".join(macros), "\0".join(dirs),
                         self._searched[where]):
                h.update(part.encode("utf-8") + b"\0")
            # Short keys keep the cache small; 128 bits leave no practical chance of a collision.
            self._keys[run] = h.hexdigest()[:32]
        return self._keys[run]

    def _load_cache(self):
        """Closures by key, each a list of (path, digest). The file stores each path and its digest once."""
        if not self.closure_cache:
            return {}
        try:
            doc = json.loads(self.closure_cache.read_text(encoding="utf-8"))
            if doc.get("format") != CLOSURE_FORMAT:
                return {}
            files = doc["files"]
            return {key: [files[i] for i in ids] for key, ids in doc["entries"].items()}
        except (OSError, ValueError, KeyError, IndexError, TypeError, AttributeError):
            return {}

    def save(self):
        """Rewrite the closure cache with the entries this checkout used, atomically."""
        if not self.closure_cache:
            return
        files = sorted({(p, d) for deps in self._cache_used.values() for p, d in deps})
        number = {f: i for i, f in enumerate(files)}
        entries = {key: [number[(p, d)] for p, d in deps] for key, deps in sorted(self._cache_used.items())}
        text = json.dumps({"format": CLOSURE_FORMAT, "files": [list(f) for f in files], "entries": entries},
                          separators=(",", ":")) + "\n"
        self.closure_cache.parent.mkdir(parents=True, exist_ok=True)
        tmp = self.closure_cache.with_name(f".{self.closure_cache.name}.{os.getpid()}.tmp")
        tmp.write_text(text, encoding="utf-8")
        os.replace(tmp, self.closure_cache)

    def _valid(self, deps):
        try:
            return isinstance(deps, list) and all(self.digest(path) == digest for path, digest in deps)
        except (OSError, ValueError, TypeError):
            return False

    def _preprocess(self, run):
        """The repository files one run reads, or None when the preprocessor fails."""
        source, macros, dirs = run
        root = self.root.resolve()
        command = [*self.cc, "-MM", "-MG", "-MT", "x", "-nostdinc", "-undef", "-std=c17",
                   *(f"-D{m}" for m in macros), *(f"-I{root / d}" for d in dirs), str(root / source)]
        result = subprocess.run(command, capture_output=True, text=True)
        if result.returncode:
            return None
        text = result.stdout.replace("\\\n", " ")
        text = text.split(":", 1)[1] if ":" in text else ""
        found = set()
        for word in re.split(r"(?<!\\)\s+", text.strip()):
            word = word.replace("\\ ", " ")
            if not word or not os.path.isabs(word):
                continue  # generated at build time or part of the compiler
            try:
                found.add(Path(os.path.normpath(word)).relative_to(root).as_posix())
            except ValueError:
                continue
        return sorted(found)

    def _conservative(self):
        return sorted(set(self.files("include") + self.files("src")))

    def prepare(self, records=None):
        """Find the include closures of many implementations at once, in parallel. By default those of every
        implementation and fixture."""
        if records is None:
            records = list(self.records) + list(self.fixture_records())
        pending = {}
        for run in [r for record in records for r in self.runs(record, probe=True)] + self.dispatch_runs():
            key = self._key(run)
            if key in self._runs or key in pending:
                continue
            for deps in (_MEMO.get(key), self._cache.get(key)):
                if self._valid(deps):
                    self._runs[key] = [p for p, _ in deps]
                    self._cache_used[key] = deps
                    break
            else:
                pending[key] = run
        if not pending:
            return
        if self.cc:
            with ThreadPoolExecutor(max_workers=self.jobs) as pool:
                results = dict(zip(pending, pool.map(self._preprocess, pending.values())))
        else:
            results = dict.fromkeys(pending)
        for key, found in results.items():
            if found is None:
                if self.cc:
                    print(f"fingerprint: preprocessing {pending[key][0]} failed; it counts every shared header",
                          file=sys.stderr)
                self._runs[key] = self._conservative()
                continue
            deps = [[p, self.digest(p)] for p in found]
            self._runs[key] = found
            self._cache_used[key] = _MEMO[key] = deps

    def _union(self, runs):
        keys = [self._key(run) for run in runs]
        if any(key not in self._runs for key in keys):
            self.prepare([])
            for run, key in zip(runs, keys):
                if key not in self._runs:
                    found = self._preprocess(run) if self.cc else None
                    self._runs[key] = self._conservative() if found is None else found
                    if found is not None:
                        self._cache_used[key] = _MEMO[key] = [[p, self.digest(p)] for p in found]
        files = frozenset(p for key in keys for p in self._runs[key])
        self._check_model(files)
        return files

    def closure(self, record, probe):
        """The files that the kernel sources of an implementation and the dispatcher read."""
        key = (record["id"], record["directory"], probe)
        if key not in self._closures:
            self._closures[key] = sorted(self._union(self.runs(record, probe) + self.dispatch_runs()))
        return self._closures[key]

    def _scan(self, relative):
        if relative not in self._scans:
            try:
                text = (self.root / relative).read_text(encoding="utf-8", errors="replace")
            except OSError:
                text = ""
            conditions = {w for m in _CONDITIONAL.finditer(text) for w in _WORD.findall(m.group(1))}
            defines = {}
            for m in _DEFINE.finditer(text):
                defines.setdefault(m.group(1), set()).update(_WORD.findall(m.group(2)))
            self._scans[relative] = (conditions, defines)
        return self._scans[relative]

    def _merged(self, files):
        conditions, defines = set(), {}
        for relative in files:
            c, d = self._scan(relative)
            conditions |= c
            for name, words in d.items():
                defines.setdefault(name, set()).update(words)
        return conditions, defines

    def _check_model(self, files):
        """Refuse a closure whose conditionals depend on a reserved macro that the environments do not model.
        A macro counts when a conditional names it, or names a macro whose definition names it, transitively."""
        common = frozenset(f for f in files if not f.startswith("kernels/"))
        if common not in self._models:
            self._models[common] = self._merged(common)
        conditions, defines = self._models[common]
        own_conditions, own_defines = self._merged(files - common)
        seen, pending = set(), list(conditions | own_conditions)
        while pending:
            word = pending.pop()
            if word not in seen:
                seen.add(word)
                pending.extend(defines.get(word, ()))
                pending.extend(own_defines.get(word, ()))
        unknown = sorted(w for w in seen if _RESERVED.match(w) and w not in MODELLED)
        if unknown:
            raise ValueError(f"shared headers test {unknown}, which tools/fingerprint.py does not model; "
                             "add them to its ENVIRONMENTS")

    # generated code and shared Python --------------------------------------------------------------------------

    def names(self, relative, roots, exclude=()):
        """The digest of named definitions of a module of the checkout and of what they use."""
        key = (relative, roots, exclude)
        if key not in self._names:
            canonical = python_names((self.root / relative).read_text(encoding="utf-8"), roots, exclude)
            self._names[key] = hashlib.sha256(canonical.encode("utf-8")).hexdigest()
        return self._names[key]

    def generated(self, record):
        """The digest of what the registry generates for one implementation alone, for each backend set, and of the
        registry code that runs outside the generator."""
        key = (record["id"], record["directory"])
        if key not in self._generated:
            h = hashlib.sha256()
            for backends in BACKEND_SETS:
                for name, lines in sorted(render([record], list(backends)).items()):
                    h.update(f"{','.join(backends)}\0{name}\0".encode() + "\n".join(lines).encode() + b"\0")
            h.update(self.names("tools/registry.py", REGISTRY_ROOTS, REGISTRY_EXCLUDED).encode())
            h.update(self.names(BENCHMARK_INPUTS, ("generate",)).encode())
            self._generated[key] = h.hexdigest()
        return self._generated[key]

    # suites ----------------------------------------------------------------------------------------------------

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
                paths += self.files(BENCHMARK_INPUTS)
        return paths

    def inputs(self, record, suite):
        """Every file the suite reads for the implementation, relative to the root, sorted and distinct."""
        if suite not in SUITES:
            raise ValueError(f"unknown suite {suite!r}")
        paths = self.files(record["directory"]) + self.map_files(record) + self.references(record)
        for entry in COMMON:
            paths += self.files(entry)
        paths += self.closure(record, probe=suite == "tests")
        paths += self.harness(suite, record)
        return sorted(set(paths))

    def parts(self, record, suite):
        """The digests besides whole files that a suite's fingerprint covers, by label."""
        out = [("generated", self.generated(record))]
        if suite in RUNNER_EXCLUDED:
            out.append((RUNNER, self.names(RUNNER, RUNNER_ROOTS, RUNNER_EXCLUDED[suite])))
        return out

    def hash(self, label, paths, context, parts=()):
        h = hashlib.sha256()
        for part in (FORMAT, label, context):
            h.update(part.encode("utf-8") + b"\0")
        for relative in paths:
            h.update(relative.encode("utf-8") + b"\0" + self.digest(relative).encode("ascii") + b"\n")
        for name, digest in parts:
            h.update(b"\1" + name.encode("utf-8") + b"\0" + digest.encode("ascii") + b"\n")
        return h.hexdigest()

    def implementation(self, record, suite, context=""):
        return self.hash(f"{suite}:{record['id']}", self.inputs(record, suite), context, self.parts(record, suite))

    def previous_verifier(self):
        """Reuse the current include graph and substitute only the reviewed verifier digests."""
        old = copy.copy(self)
        old._digests = self._digests.copy()
        old._names = self._names.copy()
        old._generated = {}
        old._suites = {}
        for path, (current, previous) in _PREVIOUS.items():
            if path == "generate":
                key = (BENCHMARK_INPUTS, ("generate",), ())
                if self.names(*key) == current:
                    old._names[key] = previous
            elif (self.root / path).is_file() and self.digest(path) == current:
                old._digests[path] = previous
        return old

    def fixture_records(self):
        if self._fixtures is None:
            directory = self.root / "tests/fixtures/kernels"
            self._fixtures = discover(self.root, directory, index=self.index) if directory.is_dir() else []
        return self._fixtures

    def fixtures(self, context=""):
        paths = []
        for entry in COMMON + FIXTURE_FILES:
            paths += self.files(entry)
        records = self.fixture_records()
        paths += self._union([run for r in records for run in self.runs(r, probe=True)] + self.dispatch_runs())
        parts = [(m, self.digest(m)) for m in REGISTRY_MODULES if (self.root / m).is_file()]
        parts.append(("generated", hashlib.sha256("".join(self.generated(r) for r in records).encode()).hexdigest()))
        return self.hash(f"tests:{FIXTURES}", sorted(set(paths)), context, parts)

    def suite(self, suite, context=""):
        """The fingerprints of every implementation for one suite, by implementation ID, with the fixtures entry
        for the native tests."""
        if (suite, context) not in self._suites:
            self.prepare()
            out = {r["id"]: self.implementation(r, suite, context) for r in self.records}
            if suite == "tests":
                out[FIXTURES] = self.fixtures(context)
            self._suites[(suite, context)] = out
        return dict(self._suites[(suite, context)])
