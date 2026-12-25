# Open TANUKI kernels, version 2

An implementation evaluates a map on one or more rows of coefficients by
realizing one algorithm. For each backend instruction set it supports, it
provides one kernel, a native routine with its own permanent ID. Three
implementations compute the Studio pentarnion product at γ = 1, each with
scalar, SSE2, AVX2, AVX-512 and NEON kernels.

## Catalogue links

Each implementation has a directory under `kernels/{map}/{implementation}/`.
Its [`implementation.yml`](kernels/pentarnion-multiplication/studio-44/implementation.yml)
follows the [implementation schema](schemas/implementation.schema.json).
The manifest's `id` is the implementation ID, of the form `I` followed by
six digits, and every entry of `variants` names one kernel by an ID of the
form `K` followed by six digits.

| Field | Meaning |
|---|---|
| `map` | The mathematical operation computed by the implementation. |
| `algorithm` | The procedure realized by the implementation. |
| `algorithm_slug` | The name under which callers select that algorithm. |
| `circuit` | The primary sequence of arithmetic operations evaluated by every kernel. |
| `fallback` | An alternative circuit for the same map and the rule by which kernels use it. |
| `default` | Select this implementation when a caller names none. |
| `planar` | Also export planar entry points. |
| `symbols` | The C entry point for each supported coefficient type. |
| `variants` | The kernel ID, source file and processor requirements of each backend. |

While `placeholder_references` is true, the catalogue links in `map`,
`algorithm`, `circuit` and `fallback.circuit` are provisional. Replace them
with assigned identifiers before indexing the implementation in the
catalogue. The implementation and kernel IDs are permanent. Each variant
corresponds to one catalogue kernel record, whose source path is the
variant's source file below `kernels/` and whose manifest is this file.

## Registration

CMake discovers every `kernels/<map>/<implementation>/implementation.yml`.
Directory names use lowercase letters, digits and single hyphens between
words. They provide the public slugs of the map and the implementation. The
`map` and `algorithm` fields in the YAML remain catalogue identifiers.
Implementation IDs, kernel IDs and public C symbols must be globally unique.

1. Start from the [Studio manifest](kernels/pentarnion-multiplication/studio-44/implementation.yml).
   Assign a new implementation ID, a new kernel ID for each backend and new
   symbols. Name the realized algorithm in `algorithm_slug`, which
   implementations of the same algorithm share. Mark provisional links with
   `placeholder_references: true`. Match the other implementations' map ID,
   operand dimensions, output dimension, basis and parameters. A different
   specialization needs a separate map directory.
2. List the supported precisions under `symbols`. Give each backend
   its own source file beside the manifest. Every kernel must implement
   all listed precisions. Every implementation needs a scalar kernel.
3. Each source includes `internal.h` and defines `OT_IMPL(f32)` for float32
   or `OT_IMPL(f64)` for float64, or both. CMake passes the kernel ID of the
   source as `OT_KERNEL_ID`, and the macro names each routine after it and
   the precision, such as `ot_impl_K000008_f64`. For example, a float64
   source implementing multiplication of real scalars could use the
   following code.

   ```c
   #include "internal.h"

   void OT_IMPL(f64)(const void *left, const void *right, void *output, size_t n) {
       const double *a = left, *b = right;
       double *out = output;
       for (size_t i = 0; i < n; ++i) out[i] = a[i] * b[i];
   }
   ```

   A vector kernel can call `OT_SCALAR_IMPL(f64)` on remaining rows. CMake
   also passes `OT_SCALAR_KERNEL_ID`, so this macro names the scalar kernel
   of the same implementation. An implementation with `planar: true` also
   defines `OT_PLANAR_IMPL(f64)` with the additional `size_t stride`
   parameter described under the C interface. Its vector kernels can call
   `OT_SCALAR_PLANAR_IMPL(f64)` on remaining rows. The pentarnion template
   defines both layouts for every implementation.
4. Run `python tools/validate.py` and rebuild. The same validator runs at
   configure time. The generator writes only to the build directory.
   CMake tracks additions, removals and edits to manifests.

For a new map, supply its independent benchmark references once. The
[timing reference](benchmarks/maps/pentarnion-multiplication.c) goes in
`benchmarks/maps/<map>.c`. Define `ot_reference_<map>` with hyphens
replaced by underscores. It receives two input rows and writes one output
row, all in `long double`. The [stability module](stability/maps/pentarnion_multiplication.py)
goes in `stability/maps/<map>.py`, again with underscores. Its
`corpus(dtype, samples, seed)` yields triples of family name and two input
batches. Its `direct(a, b)` evaluates a whole batch in the input precision.
Its `exact(a, b)` returns the rational coordinates for one input pair.
Every implementation of that map shares those references.

### Python lookup

`implementations()` returns frozen `Implementation` descriptors in ID order,
and a map slug restricts the result to that map. Each descriptor gives the
implementation ID and slug, the map and algorithm slugs, the circuit ID,
the supported precisions, layouts and dimensions and the default flag. Its
`kernels` mapping gives the kernel ID of every backend compiled into the
library, while `backends` lists the compiled backends that the CPU can run.
`available_implementations(map)` and `available_algorithms(map)` list the
slugs of one map.

`apply(map, a, b, implementation=..., backend=...)` accepts arrays with
equal batch dimensions, trailing dimensions given by the manifest and the
same supported native dtype. The `implementation` keyword takes a slug or an
ID. Without it, the candidates are all implementations of the map, or only
those realizing the algorithm slug passed as `algorithm`. A single candidate
is selected directly. Among several, the call selects the one with
`default: true`, a flag that at most one implementation per map may carry.
When no candidate carries it, the choice is ambiguous, and the call raises
`ValueError` so that the caller names an implementation. An `algorithm`
given together with an implementation must agree with it.

`available_backends`, `select_backend` and `select_kernel` accept the same
optional `map`, `implementation` and `algorithm` keywords. The map may be
omitted when it is the only one compiled or when the implementation is
given by its ID. `select_kernel(count, dtype)` returns the ID of the kernel
that automatic dispatch runs for a batch of that size.

## C interface

The [public header](include/opentanuki/kernel.h) defines version 2 of the
application binary interface, the calling convention used by compiled clients.
Check `ot_abi_version()` when loading the library.

| Function | Coefficient type |
|---|---|
| `ot_pentarnion_mul_f32(a, b, out, count, backend)` | 32-bit float |
| `ot_pentarnion_mul_f64(a, b, out, count, backend)` | 64-bit double |
| `ot_pentarnion_mul_guarded44_f32(a, b, out, count, backend)` | 32-bit float |
| `ot_pentarnion_mul_guarded44_f64(a, b, out, count, backend)` | 64-bit double |
| `ot_pentarnion_mul_direct_f32(a, b, out, count, backend)` | 32-bit float |
| `ot_pentarnion_mul_direct_f64(a, b, out, count, backend)` | 64-bit double |

The header includes `opentanuki/registered.h`. CMake generates and installs
both the declarations and their library. `ot_implementation_count()` gives
the number of registered implementations, and `ot_implementation_at(index)`
returns a read-only `ot_implementation_info` descriptor or a null pointer
outside the registry. Use IDs for persistent references, because indices
can change between builds. Each descriptor gives the implementation ID, the
map, implementation and algorithm slugs, the circuit ID, the input and
output widths, the default flag and typed function pointers for rows and,
when the implementation declares `planar: true`, for planar buffers. Its
`kernels` array, indexed by backend, holds the ID of each kernel compiled
into the library and a null pointer elsewhere, including at `OT_AUTO`.

`ot_implementation_available` and `ot_implementation_select` account for the
compiled kernels as well as CPU support. `ot_implementation_kernel(index,
count, itemsize)` returns the ID of the kernel that `OT_AUTO` runs for that
batch, which is the entry of `kernels` at the selected backend. It returns a
null pointer for an invalid index or element size and for an unsupported
precision.

For pentarnions each buffer holds `count` consecutive rows of five naturally aligned
coefficients in the order `(1, I, J, K, L)`. Row i of the output equals
row i of a multiplied on the right by row i of b. The input buffers may
overlap. The caller supplies separate writable output storage. No workspace
is required. For zero rows, all three pointers may be null.

Each function also has a planar counterpart with the suffix `_planar`, such
as `ot_pentarnion_mul_f64_planar(a, b, out, count, stride, backend)`. Its
buffers hold one array per coefficient, `stride` elements apart, so
coefficient j of row i lies at position `j * stride + i`. A stride smaller
than the count returns `OT_INVALID`. Pointers offset by i with the same
stride select rows i onward, so threads can share one planar buffer.
Avoid strides that are multiples of 4096 bytes: on a Xeon Gold 6148, 4096
rows with stride 4096 ran about 50% slower than with stride 4160, because
the coefficient arrays competed for the same cache sets.

A call returns `OT_OK` on success, `OT_INVALID` for an invalid backend,
a missing required pointer or an overflowing size, and `OT_UNAVAILABLE` for
a recognized backend that cannot run. The caller checks buffer capacity and
alignment. The library has no mutable selection state.

## Dispatch

`ot_available(backend)` tests build and processor support.
`ot_select(count, itemsize)` reports the choice for `OT_AUTO`, where
`itemsize` is 4 or 8 bytes. Each lane evaluates one independent product.

| Backend | Target | Float32 lanes | Float64 lanes |
|---|---|---:|---:|
| scalar | All builds | 1 | 1 |
| sse2 | x86-64 | 4 | 2 |
| avx2 | x86-64 with AVX2 and FMA | 8 | 4 |
| avx512 | x86-64 with AVX2 and AVX-512F | 16 | 8 |
| neon | AArch64 with Advanced SIMD | 4 | 2 |

GCC and Clang compile each explicit vector width separately with
`-fno-tree-vectorize`. Scalar sources keep the compiler’s usual vectorization
settings. The dispatcher checks
optional x86 features before entering those functions. MSVC builds compile
only the scalar kernels. A vector kernel handles complete vectors and passes
any remaining rows to the scalar kernel of its implementation. The avx512
kernels move each block of rows with two-source permutes from
[`transpose.h`](kernels/pentarnion-multiplication/transpose.h). The other
vector kernels build each coefficient vector one element at a time. Planar
buffers need no transposition. Automatic
selection chooses the widest supported complete vector, falling back to
scalar for a single product. This rule makes no prediction about speed.

## Arithmetic and tests

The [circuit](kernels/pentarnion-multiplication/studio-44/circuit.inc)
uses 11 products and 33 gates of the form v + w·u, where the weight w is
±1, ±2 or ±1/2. Each gate is one addition or one fused multiply-add, so the
avx2, avx512 and neon kernels execute 44 arithmetic instructions. Scalar
and sse2 code evaluates each of the 14 weighted gates as a scaling followed
by an addition. Scaling by a power of two is exact, so both forms round
identically unless a scaled value overflows or leaves the normal range.
Cancellation can affect small coefficients. No numerical error bound is claimed.

The [guarded implementation](kernels/pentarnion-multiplication/guarded-44)
uses the same 11 products and combines them with balanced sums. Each row uses
direct multiplication if any input magnitude lies outside [2⁻¹², 8] or any
candidate output magnitude is below 2⁻¹². Both tests use the integral basis
in which I² = J² = K² = L² = −2. The manifest records this rule under
`fallback`, whose circuit is that of the direct implementation. The
algorithm keeps the input precision throughout.
The 44-operation count covers only the balanced circuit. Screening and direct
recomputation cost extra. These empirical cutoffs target unit-scale inputs.
They provide no error guarantee, especially near cancellation.

The [direct implementation](kernels/pentarnion-multiplication/direct) forms
all 25 coordinate products of Studio's ordered table in the integral basis.
Each of the six antisymmetric pairs a_i b_j − a_j b_i is formed once and
added to two coordinates, for 25 products, 4 doublings and 26 additions or
subtractions. The fallback of the guarded implementation uses the same
[formula](kernels/pentarnion-multiplication/definition.inc). It accumulates
in the order of the stability study's direct baseline but doubles each
squared term after its product rather than before, which avoids an overflow
when the other factor is small. The two agree byte for byte on the study's inputs.

All kernels of an implementation evaluate the same formula with contraction and reassociation
disabled. A fused multiply-add appears only in a gate whose weight is a power of two. Test finite inputs against the ordered basis table and compare
the bytes of vector and scalar outputs under the same floating-point
environment. Planar outputs must equal row outputs byte for byte. Tests
cover empty batches, partial vectors, strides larger than the count and
unavailable backends. The Python wrapper copies strided or unaligned inputs
as needed and returns a new array. When both inputs are Fortran-ordered it
calls the planar kernel without copying and returns a Fortran-ordered array. Inputs must have matching native floating types
and shapes. There is no implicit broadcasting.

## Incremental measurements

On a push to `main`, compare the tree before the push with the final commit.
On a pull request, compare the base with GitHub’s test merge. A rename
counts as a deletion and an addition. Only implementation IDs present at the
head can run.
A missing base or a manual dispatch selects the full registry. A rerun
uses the original event range. The next push compares against its immediate
base even if an earlier job failed. Rerun failed jobs to fill missing results.

The [planner](tools/ci_benchmarks.py) treats files inside an implementation
directory as private to that implementation. Put shared code at the map root or in its
`common/` or `shared/` directory. Changes to `src/`, `include/`,
`CMakeLists.txt`, `pyproject.toml` or the registry generator invalidate both
studies globally. A change to a map reference selects only that map and
study. Changes to the common timing harness affect timing only. Changes to
the stability harness or Python wrapper affect stability only.

The planner validates all manifests. The measurement job builds a temporary
library using `OT_IMPLEMENTATION_SELECTION`, a file with one selected
implementation ID per line. When both studies have the same selection they
share one build. No unselected implementation enters the timing rotation or
the stability comparisons. The independent reference and scalar checks run
for every selected implementation.
Each report uses the standard format and covers only the measured subset.
Pairwise comparisons across different runs do not share timing blocks.

After installing the build dependencies and NumPy, run a short check on
the latest commit from the repository root.

```sh
python tools/ci_benchmarks.py plan --base "$(git rev-parse HEAD^)"
python tools/ci_benchmarks.py run plan.json --smoke
```

Use `plan --full` for all implementations. Omit `--smoke` for full sample counts.
The short check uses batches of 1, 17 and 256 over two timing blocks
and eight pairs per generated stability family. Reports go to `timings/`
and `accuracy/`. A plan is valid only for its recorded head commit.

## Benchmark protocol

The [full workflow](.github/workflows/benchmarks.yml) follows
[fastCD's SIMD protocol](https://github.com/TANUKI-CD/fastCD/blob/af730aa9b843d77eab3dccd8732a4200eefa56ea/benchmarks/simd.py).
It times both precisions at 1, 2, 4, 8, 16, 17, 256, 257, 4096 and 65536
products per call. The odd sizes exercise scalar tails. The driver uses
the smallest whole number of batches containing at least 256 products per
pass. All variants receive the same operands, generated from seed 44 in
[-1, 1) before conversion to the chosen precision.

The Python driver pins the native child to one allowed CPU where supported,
preferring the highest advertised maximum frequency. After two warmup
passes, each variant doubles its pass count until calibration reaches
20 ms. That count stays fixed for all 24 timed blocks. Actual sample
durations can vary. Each block rotates the order of all combinations of
implementation, backend and layout, and uses a different stack offset within
4096 bytes. The timer includes dispatch and row packing. Planar calls take
consecutive slices of planar buffers whose stride is the row count plus 64.
Allocation, validation, Python calls and reporting fall
outside the timed interval.

A sample records the block, position, stack offset, passes, products and
elapsed nanoseconds. Divide elapsed time by the number of products for the
time per product. The speedup is the geometric mean of the scalar time for
the same implementation and layout divided by variant time in the same block. The 95% Student t intervals use the
block times for the mean and the paired log ratios for the speedup, with
the latter endpoints converted back by exponentiation.

The timing report (`opentanuki-timing-5`) identifies each row by
implementation slug and ID, precision, batch size, requested backend and
layout, `rows` or `planar`. Each row also records the selected backend and
the ID of the kernel that ran, which for automatic selection is the kernel
of the selected backend. The report's `implementations` object maps each
slug to its ID, algorithm slug, kernel IDs, precisions, backends and
layouts. The scalar row count describes dispatch and tails. A guarded vector block with
a screened lane recomputes the whole block directly and keeps the screened
lanes. The timer includes that cost.
The driver compares each output, converted to rows if it is planar, with
the scalar row result of its implementation byte for byte.
A mismatch stops the run. Mean and maximum absolute errors compare scalar
coefficients with direct multiplication in C `long double`. The report
records the precision of that reference. For cross-machine comparisons,
`output_sha256` summarizes the scalar row-layout checksums by implementation
slug, precision and batch independently of the available backends, layouts and
timing measurements.

## Stability study

The [stability study](stability/README.md) runs separately from timing.
It evaluates the product of the stored coefficients in exact rational
arithmetic, compares every implementation with direct multiplication in
NumPy in the same precision and records all inputs. It distinguishes a zero
product from an unmeasured relative error and checks every available kernel
against the scalar kernel of its implementation. The workflow uploads the results per platform.

## Distribution

A wheel stores the manifests in
`opentanuki_kernels/kernels/<map>/<implementation>/implementation.yml`.
It contains the native shared library and a NumPy
wrapper using Python's `ctypes` interface. Each platform wheel includes all
kernels compiled for that target. Installation requires neither the
catalogue nor a separate kernel download. The workflow tests the installed
wheel before uploading it.
