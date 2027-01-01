# Building and using Open TANUKI kernels

This repository holds native C routines for the maps of Open TANUKI, with one
implementation for each circuit it realizes and one kernel for each instruction
set, together with a Python module, a benchmark, a study of floating-point
error, and the continuous integration that measures them. This page explains how
to install and use the module, add an implementation, build and measure the C
library, read what continuous integration runs and reports, and release wheels.
The rules that implementations follow, the C and Python interfaces, and the
definitions behind the measurements belong to the
[specification](SPECIFICATION.md), and the measures of error to the [stability
study](stability/README.md).

The page has six parts:

1. **Installing and using the module.** One command compiles every kernel into
   the module, which runs any implementation on NumPy arrays.
2. **Adding an implementation.** Most implementations are generated from a
   circuit of the Open TANUKI database, and a new map first needs its structure
   description.
3. **Building the C library.** CMake builds the library, its tests, and the
   benchmark driver, and a selection file builds only the implementations you
   are working on.
4. **Measuring speed and error.** Two commands time the kernels of a map and
   compare their outputs with exact products.
5. **Continuous integration.** Each check reruns only when a file that it reads
   changes, and the measurements of the Linux x86-64 target feed the website.
6. **Checks and releases.** The validator checks every manifest, an emulator
   checks the NEON kernels on x86-64, and a version tag builds the wheels.

## Installing and using the module

The module `opentanuki_kernels` is a NumPy wrapper around one shared library
that holds every compiled kernel, so installing it from a checkout compiles all
of them. This needs Python 3.10 or later, CMake 3.18 or later, and a C17
compiler. From the repository root, in a virtual environment, these commands
install the module together with the packages that the tests read and then run
the tests:

```sh
python -m pip install . PyYAML "jsonschema>=4.18"
python -m unittest discover -s tests -v
```

Studio pentarnion multiplication at gamma = 1 has a function of its own, and
every map runs through `apply`, as this example shows:

```python
import numpy as np
import opentanuki_kernels as ot

print(ot.available_implementations("pentarnion-multiplication"))  # ('studio-44', 'guarded-44', 'direct', ...)

j = np.array([0, 0, 1, 0, 0], dtype=np.float64)
l = np.array([0, 0, 0, 0, 1], dtype=np.float64)
print(ot.pentarnion_mul(j, l))  # [ 0. -1.  0. -1.  0.], that is, -I - K
print(ot.pentarnion_mul(l, j))  # [ 0.  1.  0.  1.  0.], that is, I + K

m = "pentarnion-multiplication"
rng = np.random.default_rng(44)
a, b = rng.normal(size=(2, 4096, 5))
print(ot.select_backend(len(a), a.dtype, map=m), ot.select_kernel(len(a), a.dtype, map=m))
products = ot.pentarnion_mul(a, b)
direct = ot.apply(m, a, b, implementation="direct")
reference = ot.pentarnion_mul(a, b, backend="scalar")
assert products.tobytes() == reference.tobytes()
planar = ot.pentarnion_mul(np.asfortranarray(a), np.asfortranarray(b))
assert np.array_equal(planar, products)

q = rng.normal(size=(4096, 4))
inverse = ot.apply("quaternion-inverse", q, implementation="direct")
```

The last axis of a pentarnion holds its coefficients in the basis (1, I, J, K,
L), and both inputs need the same shape `(..., 5)` and the same precision,
float32 or float64. Without `implementation`, a call runs the map's default
implementation, here `guarded-44`, and automatic dispatch runs the widest vector
kernel that the processor supports and the batch fills, which `select_kernel`
names. Each vector kernel gives the same bytes as the scalar kernel of its
implementation, apart from the fused kernels of a body with multiply-adds, and
the first assertion checks this (see [Arithmetic and correctness
tests](SPECIFICATION.md#arithmetic-and-correctness-tests)).

Fortran-ordered inputs, such as the transpose of a `(5, n)` array, keep each
coefficient contiguous, so they run the planar kernels without copying and
return a Fortran-ordered result. This avoids repacking rows into vectors, which
is the largest cost of a call in the row layout. With thousands of maps
compiled, `available_backends`, `select_backend`, and `select_kernel` need the
`map` keyword, and `implementations(map)` describes each implementation of one
map (see [The Python interface](SPECIFICATION.md#the-python-interface)).

## Adding an implementation

Most implementations come from a circuit of the Open TANUKI database. With a
checkout of the database beside this repository, or its path given by
`--database`, the generator takes circuits by identifier, slug, or directory:

```sh
python tools/new_implementation.py C000004 --database ../database
```

It writes the implementation directory with its manifest, its evaluation body,
and the five variant sources, and for a new map also the map header, the
reference definition, and the references of the benchmark and the stability
study. It then evaluates the circuit exactly at random rational points with the
database's evaluator and requires both the reference definition and the
generated body to agree with it there. `--slug` names the implementation of a
single circuit, and `--force` rewrites existing implementations while keeping
their identifiers ([Writing an
implementation](SPECIFICATION.md#writing-an-implementation) gives the names and
identifiers that a circuit receives).

A new map needs its structure description before its first implementation,
unless it is one of the 55 maps of six algebras whose coordinate formulas are
written by hand in `tools/references.py`. The description is a JSON file that
Open TANUKI exports from the map's Lean definition, and this command stores it
as `references/<map>.json`:

```sh
python tools/structures.py add path/to/M001113.json
```

The command only creates files and never overwrites a stored description. It
exits with status 3 and writes nothing for a map that floating-point kernels
cannot evaluate, such as one over a finite field or over the complex numbers.
`python tools/structures.py import <folder>` copies a whole folder of exports,
and `python tools/structures.py scope` lists the stored descriptions out of
scope (see [Structure descriptions](SPECIFICATION.md#structure-descriptions)).

An implementation written by hand follows the four steps of [Hand-written
implementations](SPECIFICATION.md#hand-written-implementations): a manifest with
new identifiers, one source for each backend, the conventions that every source
follows, and a run of the validator. A new map written by hand also needs a
timing reference and a stability module, which the same section describes.

CMake generates the registry of implementations from the manifests under
`kernels/` when it configures the build, so a new implementation reaches Python
and the benchmark only after the library is rebuilt or the module reinstalled.
The installed module needs only NumPy at run time.

## Building the C library

The C library builds with CMake 3.18 or later and a C17 compiler, and the
generator of its registry needs Python 3.10 or later with PyYAML and jsonschema.
These commands configure a release build with the benchmark driver, build it,
run the native tests, and list the maps that the driver can time:

```sh
python -m pip install PyYAML "jsonschema>=4.18"
cmake -S . -B build -DCMAKE_BUILD_TYPE=Release -DOT_BENCHMARKS=ON
cmake --build build --config Release --parallel
ctest --test-dir build -C Release --output-on-failure
build/ot_bench --list-maps
```

Three CMake options shape the build:

| Option | Effect |
| --- | --- |
| `OT_SIMD` | On by default, it builds the SSE2, AVX2, and AVX-512 kernels on x86-64 with GCC or Clang and the NEON kernels on ARM64, and off, it builds the scalar kernels alone. MSVC builds scalar kernels only. |
| `OT_BENCHMARKS` | Off by default, and on, it adds the timing driver `ot_bench`. |
| `OT_IMPLEMENTATION_SELECTION` | A file with one implementation identifier per line, which restricts the build to those implementations. |

Compiling every implementation takes long, so a selection is the quick way to
work on a few. These commands list the identifiers of the pentarnion
implementations and configure a build of them alone, which the same build, test,
and benchmark commands then use:

```sh
grep -h '^id:' kernels/pentarnion-multiplication/*/implementation.yml | cut -d' ' -f2 > selection.txt
cmake -S . -B build -DCMAKE_BUILD_TYPE=Release -DOT_BENCHMARKS=ON -DOT_IMPLEMENTATION_SELECTION="$PWD/selection.txt"
```

With Visual Studio, the driver is `build/Release/ot_bench.exe`, which the
benchmark commands below take through `--exe`.

## Measuring speed and error

The benchmark driver times every kernel of a map's implementations on the same
operands, and `benchmarks/run.py` runs it and writes a report. This command
times the pentarnion kernels at four batch sizes, with the default 24 timed
blocks of at least 20 ms each:

```sh
python benchmarks/run.py --map pentarnion-multiplication --batch 1 16 257 4096 --json build/results.json
```

Each row of the report names the implementation, the precision, the batch, the
backend, the layout, and the kernel that ran, with the time per evaluation and
the speedup over the scalar kernel of the same implementation. Since each
speedup compares kernels of one implementation, a comparison between
implementations reads their times at the same batch, precision, and backend.
`--map` may be omitted when only one map is compiled. `--full` runs every
standard batch size of the full protocol, which decides the default kernels and
belongs on a dedicated machine ([Benchmark
protocol](SPECIFICATION.md#benchmark-protocol)), and `--markdown` adds a
readable report:

```sh
python benchmarks/run.py --map pentarnion-multiplication --full --json build/pentarnion.json --markdown build/pentarnion.md
```

The stability study compares every implementation of a map, together with a
direct evaluation in NumPy, with exact rational products, after checking each
available kernel against the scalar kernel of its implementation. With the
module installed, this command runs it from the repository root:

```sh
python -m stability --map pentarnion-multiplication
```

It uses 512 cases for each generated family of inputs and the seed 44, unless
`--samples` and `--seed` say otherwise, and it writes `build/stability.json`, or
the file that `--output` names, with a Markdown summary and a compressed file of
every input and output beside it. For an inverse, `python -m stability.singular
--map quaternion-inverse` measures the error as the inputs approach a zero norm.
The [stability study](stability/README.md) defines the measures and the bound
that every implementation without divisions must meet, and the manifest of an
inverse states the [inputs it accepts](stability/README.md#accepted-inputs),
outside which its outputs may be inaccurate.

## Continuous integration

Continuous integration runs each check only on content that has not already
passed it. For each suite, the tests, timing, and stability, every
implementation has a *fingerprint*, a digest of every file that the suite reads
for it. A ledger in the GitHub Actions cache lists the fingerprints that passed,
so a commit, a rebase, or a revert that leaves an implementation's files
unchanged costs nothing for it ([Incremental
CI](SPECIFICATION.md#incremental-ci) defines the fingerprints and shows how to
run a short check locally). In practice, a change reruns the following checks:

| Change | Rerun |
| --- | --- |
| Add or edit an implementation's manifest or C sources | That implementation, in every suite |
| Edit a shared file of a map or the map's reference | Every implementation of that map |
| Edit a shared header or the dispatcher | The implementations whose kernels read it |
| Edit the build configuration or the code of the registry | Every implementation, or those whose generated code changes |
| Edit the timing harness, or one map's timing file | Timing only, for every map or for that map |
| Edit the stability harness or one map's stability file | Stability only, for every map or for that map |
| Edit the Python wrapper or the reference readers | The tests and stability, for every map |
| Edit the native test harness, the numerical tests, or the generator | The tests only |
| Edit documentation, change only comments or layout of shared sources, or delete an implementation | Nothing |

The workflow [Kernel tests](.github/workflows/tests.yml) runs after every push
to `main`, on pull requests, daily, and on request. It validates only the
manifests that changed since the last validated state and runs the tests of the
tools only when a file they read changed. It then builds and tests the changed
implementations on Linux x86-64, with and without SIMD, and on Linux ARM64, in
shards of about 40 minutes of estimated work. Each shard runs the native tests
and then the numerical tests on the library it built, which check every backend
against the scalar kernel, the scalar kernel against the exact map, each body
against its map's definition, and each definition against the database's exact
evaluation of its circuit. A push to `main` reuses the results that the merged
pull request recorded for the same fingerprints.

The workflow [Kernel benchmarks](.github/workflows/benchmarks.yml) times the
changed implementations and measures their error on five platforms, each on a
pinned runner image to which its timing results belong:

| Platform | Runner | Kernels measured when available |
| --- | --- | --- |
| Linux, x86-64 | `ubuntu-24.04` | Scalar, SSE2, AVX2, AVX-512, and automatic selection |
| Linux, ARM64 | `ubuntu-24.04-arm` | Scalar, NEON, and automatic selection |
| macOS, x86-64 | `macos-15-intel` | Scalar, SSE2, AVX2, AVX-512, and automatic selection |
| macOS, ARM64 | `macos-15` | Scalar, NEON, and automatic selection |
| Windows, x86-64 | `windows-2025` | Scalar and automatic selection, with MSVC |

Each run takes a budget of estimated work per platform, new implementations
first, and leaves the rest for the next run: one hour after a push to `main`,
six hours in the daily run, and on request the number of hours given, six by
default. A pull request gets a short check of its changes on Linux x86-64, which
is never recorded. The summary of each run lists what it selected and what it
left for later, followed by Markdown tables of the timings.

Each shard uploads its timing reports as the artifact
`kernels-<target>-<shard>`, its stability reports as
`kernels-<target>-<shard>-stability`, and its results for the ledger as
`measure-results-<target>-<shard>`, even after a failure, so every map measured
before it is kept. A timing report holds a Markdown table and JSON observations
for each map, and comparing the digests of the outputs checks that two machines
agree. Hosted runners can share hardware, so a small difference in speed needs a
dedicated machine to confirm it.

### Website measurements

The website takes its measurements from the Linux x86-64 target alone. On that
target, a full run measures timing and stability together for every changed
implementation, and the ledger remembers the last pair that it exported, so
reverting a change also updates the website, while the other targets select each
suite on its own. When both studies of a map have passed at the run's commit,
with every kernel agreeing with its scalar kernel, the shard writes a compact
report `website-<shard>-<map>.json` into its artifact
`measure-results-linux-x86_64-<shard>`. The report holds only the manifests of
the measured implementations, the float64 AVX2 timings in the row layout, the
float64 relative error statistics, and the conditions of the comparison, and
short checks of pull requests never write one.

The [website's
importer](https://github.com/opentanuki/opentanuki.com/blob/main/BUILDING.md#automatic-imports)
reads these reports with read-only access to Actions, so the benchmark workflow
needs no database checkout, no credentials for the website, and no extra runner.

## Checks and releases

The validator checks every packaged manifest and the test fixtures against the
schema, and when a C compiler is available it also preprocesses every kernel
source and checks its `fused_multiply_add` tag against the weighted gates that
it evaluates:

```sh
python -m pip install PyYAML jsonschema
python tools/validate.py
```

Every implementation and kernel identifier in the manifests belongs to a record
of the Open TANUKI database, and `python -m tools.kernels`, run in a checkout of
the database beside this repository, checks that the manifests and those records
agree. Builds and tests need neither the database nor the Open TANUKI API.

NEON kernels compile only for ARM64. On an x86-64 Linux machine with clang,
ld.lld, and qemu-aarch64, `tools/neon_check.py` runs them under emulation and
compares their outputs byte for byte with those of the scalar kernels, as
[Arithmetic and correctness
tests](SPECIFICATION.md#arithmetic-and-correctness-tests) describes:

```sh
python tools/neon_check.py kernels/quaternion-multiplication/direct
python tools/neon_check.py --all --jobs 2
```

A wheel holds the shared library with every kernel compiled for its platform,
the manifests, and the NumPy wrapper (see
[Distribution](SPECIFICATION.md#distribution)). With NumPy already installed,
these commands build a wheel for the current platform and install it:

```sh
python -m pip wheel . --no-deps --wheel-dir dist
python -m pip install --no-index --find-links dist --no-deps opentanuki-kernels
```

The [wheel workflow](.github/workflows/wheels.yml) builds and tests wheels for
all five platforms on request and for every version tag such as `v0.1.0`, and
for a tag it attaches the five wheels and their SHA-256 checksums to a GitHub
release of that tag. Each wheel is tested on its own platform with the tests of
the Python interface, of every implementation it ships, and of the stability
harness. A wheel downloaded from the workflow's artifacts installs with `python
-m pip install path/to/file.whl`. The workflow does not publish to PyPI.

## Resuming interrupted benchmarks

In Kernel benchmarks, supply the previous run ID as `resume_run`, or end a
fix commit with a blank line and the trailer `Resume-benchmarks: RUN_ID`.
Keep the original plan and result artifacts available. The runner subtracts
completed measurements separately for each target and suite, then checks the
current ledger for any newer completions. This run is limited to that remainder.
Ordinary pushes and the daily schedule continue to process the backlog.
