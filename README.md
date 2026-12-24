# Open TANUKI kernels

Native C17 arithmetic kernels with a NumPy interface. Two algorithms compute
Studio pentarnion multiplication at γ = 1 in single and double precision.

| Python `algorithm` | Method |
|---|---|
| [`studio-44`](kernels/pentarnion-multiplication/studio-44) | The original 44-operation circuit. This is the default. |
| [`guarded-44`](kernels/pentarnion-multiplication/guarded-44) | Balanced sums with direct multiplication for rows with small or large inputs or small outputs. |

## Try it in Python

From the repository root, with Python 3.10 or later and a C compiler installed,
run the following commands in a virtual environment.

```sh
python -m pip install .
python -m unittest discover -s tests -v
```

```python
import numpy as np
import opentanuki_kernels as ot

j = np.array([0, 0, 1, 0, 0], dtype=np.float64)
l = np.array([0, 0, 0, 0, 1], dtype=np.float64)
print(ot.pentarnion_mul(j, l))  # -I - K
print(ot.pentarnion_mul(l, j))  #  I + K

rng = np.random.default_rng(44)
a, b = rng.normal(size=(2, 4096, 5))
print(ot.available_backends())
print(ot.select_backend(len(a), a.dtype))
products = ot.pentarnion_mul(a, b)
guarded = ot.pentarnion_mul(a, b, algorithm="guarded-44")
reference = ot.pentarnion_mul(a, b, backend="scalar")
assert products.tobytes() == reference.tobytes()
```

Inputs have matching shape `(..., 5)` and matching `float32` or `float64`
coefficients. The last axis follows the basis `(1, I, J, K, L)`.
Automatic selection uses the widest available vector that fits the batch.
Use the benchmark to identify the fastest variant on a particular machine.

## Build the C library and benchmark

The native build requires CMake 3.18 or later and a C17 compiler.
The benchmark report uses only the Python standard library.

```sh
cmake -S . -B build -DCMAKE_BUILD_TYPE=Release -DOT_BENCHMARKS=ON
cmake --build build --config Release --parallel
ctest --test-dir build -C Release --output-on-failure
python benchmarks/run.py --batch 1 16 257 4096 --json build/results.json
```

With Visual Studio, pass `--exe build/Release/ot_bench.exe` to the last command.
For a scalar-only C build, add `-DOT_SIMD=OFF` when configuring CMake.
See [the specification](SPECIFICATION.md) for the C interface, numerical
assumptions and timing protocol.

## Run the full benchmarks

Open [Full kernel benchmarks](https://github.com/opentanuki/kernels/actions/workflows/benchmarks.yml),
choose **Run workflow**, and select the branch or tag to test. Each runner
builds the native library in Release mode and runs the correctness tests.
The full suite runs only on request. Pushes and pull requests retain the
short Linux timing check.

| Platform | Variants measured when available |
|---|---|
| Linux and macOS, x86-64 | Scalar, SSE2, AVX2, AVX-512 and automatic selection |
| Linux and macOS, ARM64 | Scalar, NEON and automatic selection |
| Windows, x86-64 | Scalar and automatic selection with MSVC |

Read the Markdown tables in the run summary or download a
`pentarnion-<platform>-<architecture>` artifact. Each contains the report
and a JSON file with the raw observations for both algorithms. Each speedup
compares a backend to its own algorithm’s scalar time. To compare algorithms,
use the times for the same batch, precision and backend. Compare digests across
machines to check agreement. Hosted runners can share hardware, so use a
dedicated machine to confirm small speed differences.

To reproduce the full protocol locally after the native build, run

```sh
python benchmarks/run.py --full --json build/pentarnion.json --markdown build/pentarnion.md
```

## Measure floating-point error

Run `python -m stability` from the repository root after installing the
kernels. The [stability study](stability/README.md) compares both kernels
and direct multiplication with exact rational products in 13,366 cases.
The manual workflow adds a separate stability artifact with JSON and
Markdown summaries and a compressed file containing every input and output.

## Build or download a wheel

```sh
python -m pip wheel . --no-deps --wheel-dir dist
python -m pip install --no-index --find-links dist --no-deps opentanuki-kernels
```

The second command assumes NumPy is already installed. Alternatively,
download and unpack the matching artifact from a successful
[workflow run](https://github.com/opentanuki/kernels/actions/workflows/wheels.yml)
and install its wheel with `python -m pip install path/to/file.whl`.
Pushing a matching version tag such as `v0.1.0` also attaches tested wheels
and their checksums to a GitHub Release. The workflow does not publish to PyPI.

## Check the metadata

```sh
python -m pip install PyYAML jsonschema
python tools/validate.py
```

Both examples use placeholder database identifiers. All builds and tests run
independently of the catalogue and the Open TANUKI API.

The SIMD organization and paired benchmark design follow
[fastCD](https://github.com/TANUKI-CD/fastCD/tree/af730aa9b843d77eab3dccd8732a4200eefa56ea).
The source is distributed under the [MIT license](LICENSE).
