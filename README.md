# Open TANUKI kernels

Native C17 arithmetic kernels with a NumPy interface. A map takes one or
more inputs, each a vector of coefficients, and returns one vector. An
implementation evaluates a map by realizing one algorithm and provides one
kernel, a native routine with its own ID, for each instruction set it
supports. Each implementation evaluates a circuit of the catalogue, in
single and double precision.

| Algebra | Maps | Implementations |
|---|---:|---:|
| Quaternions | 14 | 28 |
| Pentarnions | 8 | 23 |
| Octonions | 8 | 29 |
| Bicomplex numbers | 8 | 29 |
| Biquaternions | 8 | 28 |
| Dual quaternions | 9 | 32 |
| All | 55 | 169 |

Each map directory under [`kernels`](kernels) holds the map's reference
definition and one directory per implementation. Studio pentarnion
multiplication at γ = 1 has six implementations, and the following three
were written by hand.

| Python `implementation` | ID | Kernels | Method |
|---|---|---|---|
| [`studio-44`](kernels/pentarnion-multiplication/studio-44) | `I000001` | `K000001`–`K000005` | The original 44-operation circuit. |
| [`guarded-44`](kernels/pentarnion-multiplication/guarded-44) | `I000002` | `K000006`–`K000010` | Balanced sums with direct multiplication for rows with small or large inputs or small outputs. This is the default. |
| [`direct`](kernels/pentarnion-multiplication/direct) | `I000003` | `K000011`–`K000015` | All 25 coordinate products of Studio's table, with the six antisymmetric pairs formed once. |

The kernels of each implementation are its scalar, SSE2, AVX2, AVX-512 and
NEON routines, in that order. A kernel is fused when it evaluates weighted
gates v + w·u with fused multiply-add instructions, which round once. Every
manifest records the `fused_multiply_add` tag of each kernel. A map with
several implementations and no default needs the `implementation` keyword.

## Try it in Python

From the repository root, with Python 3.10 or later and a C compiler installed,
run the following commands in a virtual environment.

```sh
python -m pip install . PyYAML "jsonschema>=4.18"
python -m unittest discover -s tests -v
```

```python
import numpy as np
import opentanuki_kernels as ot

print(ot.available_maps())
print(ot.available_implementations("pentarnion-multiplication"))
print(ot.implementations())

j = np.array([0, 0, 1, 0, 0], dtype=np.float64)
l = np.array([0, 0, 0, 0, 1], dtype=np.float64)
print(ot.pentarnion_mul(j, l))  # -I - K
print(ot.pentarnion_mul(l, j))  #  I + K

rng = np.random.default_rng(44)
a, b = rng.normal(size=(2, 4096, 5))
print(ot.available_backends())
print(ot.select_backend(len(a), a.dtype), ot.select_kernel(len(a), a.dtype))
products = ot.pentarnion_mul(a, b)
direct = ot.apply("pentarnion-multiplication", a, b, implementation="direct")
reference = ot.pentarnion_mul(a, b, backend="scalar")
assert products.tobytes() == reference.tobytes()
planar = ot.pentarnion_mul(np.asfortranarray(a), np.asfortranarray(b))
assert np.array_equal(planar, products)

q = rng.normal(size=(4096, 4))
print(ot.available_implementations("quaternion-inverse"))
inverse = ot.apply("quaternion-inverse", q, implementation="direct")
```

`apply(map, *inputs)` takes one array per input of the map, and
`implementations()` reports each implementation's arity, input dimensions
and `fused_multiply_add` tags. Pentarnion inputs have matching shape
`(..., 5)` and matching `float32` or `float64` coefficients. The last axis
follows the basis `(1, I, J, K, L)`.
Pass `implementation` as a slug or an ID, or omit it to use the default.
Automatic selection uses the widest available vector that fits the batch,
and `select_kernel` returns the ID of the kernel it runs. Use the benchmark
to identify the fastest kernel on a particular machine.
Fortran-ordered inputs, such as the transpose of a `(5, n)` array, keep each
coefficient contiguous. They run the planar kernels without copying and
return a Fortran-ordered result. This avoids repacking rows into vectors,
which is the largest cost of a row-layout call.

## Register another implementation

For a circuit in the catalogue, run the generator with a checkout of
[the database](https://github.com/opentanuki/database) beside this
repository, or pass its path with `--database`.

```sh
python tools/new_implementation.py C000004 --database ../database
```

It writes the implementation directory, and the map's reference
definition and measurement references when the map is new. It then checks
the definition and the generated body against the database's exact
evaluation of the circuit at random points. See
[implementations from circuits](SPECIFICATION.md#implementations-from-circuits).

The six algebras above have hand-written coordinate formulas in
[`tools/references.py`](tools/references.py). Every other map takes its
reference definition from its structure description in
[`references`](references), exported from the map's Lean definition as a
structure tensor, as polynomials or as numerators and denominators. Store
the description of a new map before generating its first implementation.

```sh
python tools/structures.py add path/to/M001113.json
```

The command only creates `references/M001113.json`, and it exits with
status 3 and writes nothing for a map over a finite field or another ring
outside floating-point arithmetic. See
[structure descriptions](SPECIFICATION.md#structure-descriptions).

To write an implementation by hand, add a directory at
`kernels/<map>/<implementation>/` with an `implementation.yml` and its C
sources. The directory names identify the map
and implementation in Python and the reports. The manifest supplies the
implementation ID, a kernel ID, source file and `fused_multiply_add` tag for
each supported backend, the dimension of each input, whose number is the
arity, the output dimension and the public C symbols. Maps with one, two,
three or more inputs register the same way. A map header names the input
and output arrays, and the shared template turns one evaluation body into
every kernel, so each backend's source has two lines.
[`tools/circuit_body.py`](tools/circuit_body.py) writes that body from a
circuit file. See the [registration guide](SPECIFICATION.md#registration)
for the source convention and the references needed for a new map.

Rebuild the library or reinstall the wheel to use the new implementation. CMake
generates the registry under the build directory. Python and both benchmark
tools read that registry. The installed wheel only needs NumPy at runtime.

## Build the C library and benchmark

The native build requires CMake 3.18 or later, Python 3.10 or later and a C17 compiler.
The benchmark report uses only the Python standard library.

```sh
python -m pip install PyYAML "jsonschema>=4.18"
cmake -S . -B build -DCMAKE_BUILD_TYPE=Release -DOT_BENCHMARKS=ON
cmake --build build --config Release --parallel
ctest --test-dir build -C Release --output-on-failure
build/ot_bench --list-maps
python benchmarks/run.py --map pentarnion-multiplication --batch 1 16 257 4096 --json build/results.json
```

With Visual Studio, use `build/Release/ot_bench.exe` and pass its path
with `--exe` to the last command. Both benchmark tools accept `--map`.
It is optional when only one map is installed.
For a scalar-only C build, add `-DOT_SIMD=OFF` when configuring CMake.
See [the specification](SPECIFICATION.md) for the C interface, numerical
assumptions and timing protocol.

## Incremental tests and benchmarks

Continuous integration runs a check only on content it has not already
passed. Each implementation has a fingerprint per suite: a hash of every
file that suite reads for it. A ledger in the GitHub Actions cache records
the fingerprints that passed, so a commit, a rebase or a revert that leaves
an implementation's files unchanged costs nothing for it.

| Change | Rerun |
|---|---|
| Add or edit an implementation's manifest or C sources | That implementation, in every suite |
| Edit a shared map template or a map's reference | All implementations of that map |
| Edit shared runtime code or build configuration | All implementations |
| Edit the timing harness, or one map's timing file | Timing only, for all or for that map |
| Edit the stability harness, the Python wrapper, or one map's stability file | Stability only, for all or for that map |
| Edit the native test harness | Native tests only |
| Edit documentation or delete an implementation | Nothing |

[Kernel tests](https://github.com/opentanuki/kernels/actions/workflows/tests.yml)
validates every manifest and runs the tool tests on each push and pull
request. It then builds and tests the changed implementations on Linux
x86-64 (with and without SIMD) and Linux ARM64.
[Kernel benchmarks](https://github.com/opentanuki/kernels/actions/workflows/benchmarks.yml)
times and checks the stability of the changed implementations on the five
platforms below. Timing results also belong to the pinned runner image of
each platform. A push to `main` measures at most about an hour of work per
platform, new implementations first; a daily run continues with the rest,
and **Run workflow** accepts a larger budget. Pull requests get a short
Linux check of their changes, which is not recorded. The run summary lists
what each run selected and what it left for later.
[Fingerprints and local reproduction](SPECIFICATION.md#incremental-measurements)
explain the rules in detail.

| Platform | Kernels measured when available |
|---|---|
| Linux and macOS, x86-64 | Scalar, SSE2, AVX2, AVX-512 and automatic selection |
| Linux and macOS, ARM64 | Scalar, NEON and automatic selection |
| Windows, x86-64 | Scalar and automatic selection with MSVC |

Read the Markdown tables in the run summary or download a
`kernels-<platform>-<architecture>-<shard>` artifact. Each contains a Markdown report
and JSON observations for each compiled map. Each row names the
implementation and the kernel that ran. Each speedup compares a backend with
the scalar kernel of the same implementation. To compare implementations,
use the times for the same batch, precision and backend. Compare digests across
machines to check agreement. Hosted runners can share hardware, so use a
dedicated machine to confirm small speed differences.

To reproduce the full protocol locally after the native build, run

```sh
python benchmarks/run.py --map pentarnion-multiplication --full --json build/pentarnion.json --markdown build/pentarnion.md
```

### Publishing website measurements

For full benchmark jobs the Linux x86-64 target measures timing and stability
together for a changed implementation. The other targets keep independent
suite selection. The initial reference run seeds the export ledger once.
Subsequent runs repeat a pair only when its current fingerprint changes,
including a revert, or the ledger is lost.

The existing `measure-results-linux-x86_64-<shard>` artifact carries compact
`website-<shard>-<map>.json` reports beside the ledger entries. Each contains
only the selected manifests, float64 AVX2 row timings, the relative error
statistics and the comparison protocol. The exporter records a pair only
after both checks succeed. Pull request smoke jobs never publish.

The [website importer](https://github.com/opentanuki/opentanuki.com/blob/main/tools/sync_benchmarks.py)
reads these reports using read-only Actions access. This adds no database checkout,
website credentials, deployment wait or extra runner to the benchmark workflow.

## Measure floating-point error

Run `python -m stability --map pentarnion-multiplication` from the repository root after installing the
kernels. The [stability study](stability/README.md) compares every
implementation and a NumPy direct baseline with exact rational products in
13,366 cases, after checking each available kernel against the scalar kernel
of its implementation. Every other map works the same way with generic
input families, and each implementation without divisions must stay within
an a priori rounding bound. For the inverses,
`python -m stability.singular --map quaternion-inverse` measures the error
as the inputs approach a zero norm. The manifest of an inverse states the
[inputs it accepts](stability/README.md#accepted-inputs), such as the range
of norms in each precision, outside which its outputs may be inaccurate.
The workflow adds a separate stability artifact with JSON and
Markdown summaries and a compressed file containing every input and output.

## Build or download a wheel

```sh
python -m pip wheel . --no-deps --wheel-dir dist
python -m pip install --no-index --find-links dist --no-deps opentanuki-kernels
```

The second command assumes NumPy is already installed. Wheels for all five
platforms are built by the
[wheel workflow](https://github.com/opentanuki/kernels/actions/workflows/wheels.yml)
when a version tag such as `v0.1.0` is pushed, which attaches the wheels and
their checksums to a GitHub Release, or when **Run workflow** is chosen; its
artifacts install with `python -m pip install path/to/file.whl`. The workflow
does not publish to PyPI.

## Check NEON kernels on x86-64

With clang, ld.lld and qemu-aarch64 installed, the following command runs the
NEON kernels of the named implementations under emulation and compares them
byte for byte with their scalar kernels. It needs no AArch64 C library.

```sh
python tools/neon_check.py kernels/quaternion-multiplication/direct
python tools/neon_check.py --all --jobs 2
```

See [the specification](SPECIFICATION.md#arithmetic-and-tests) for what the
check compares.

## Check the metadata

```sh
python -m pip install PyYAML jsonschema
python tools/validate.py
```

The validator checks the packaged manifests and the test fixtures. When a C
compiler is available, it also preprocesses every kernel source and checks
its `fused_multiply_add` tag against the weighted gates it evaluates. Every
implementation and kernel ID in the manifests belongs to a record of the
catalogue. To check that the manifests and those records agree, run
`python -m tools.kernels` in a checkout of
[the database](https://github.com/opentanuki/database) beside this repository.
All builds and tests run independently of the catalogue and the Open TANUKI API.

The SIMD organization and paired benchmark design follow
[fastCD](https://github.com/TANUKI-CD/fastCD/tree/af730aa9b843d77eab3dccd8732a4200eefa56ea).
The source is distributed under the [MIT license](LICENSE).
