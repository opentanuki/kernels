# Open TANUKI kernels, version 3

A map with k inputs, where k ≥ 1 is its arity, sends k vectors of
coefficients to one vector of coefficients. An evaluation applies the map
to one row of each input, and a batch of n rows holds n independent
evaluations. An implementation evaluates a map on a batch by realizing one
algorithm. For each backend instruction set it supports, it provides one
kernel, a native routine with its own permanent ID. Three implementations
compute the Studio pentarnion product at γ = 1, each with scalar, SSE2,
AVX2, AVX-512 and NEON kernels. Unary maps such as inverse, squaring, norm
and conjugation, binary maps such as multiplication and the commutator, and
ternary maps such as the associator use the same interface.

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
| `input_dimensions` | The number of coefficients of each input, in argument order. Its length is the arity. |
| `output_dimension` | The number of coefficients of the output. |
| `planar` | Also export planar entry points. |
| `symbols` | The C entry point for each supported coefficient type. |
| `variants` | The kernel ID, source file, processor requirements and `fused_multiply_add` tag of each backend. |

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
   input dimensions, output dimension, basis and parameters. A different
   specialization needs a separate map directory. The arity is the length
   of `input_dimensions`, at most 64.
2. List the supported precisions under `symbols`. Give each backend
   its own source file beside the manifest. Every kernel must implement
   all listed precisions. Every implementation needs a scalar kernel. Tag
   each variant with `fused_multiply_add` as described under
   [fused multiply-add](#fused-multiply-add).
3. Each source includes `internal.h` and defines `OT_IMPL(f32)` for float32
   or `OT_IMPL(f64)` for float64, or both. CMake passes the kernel ID of the
   source as `OT_KERNEL_ID`, and the macro names each routine after it and
   the precision, such as `ot_impl_K000008_f64`. A routine receives an array
   `inputs` whose element i points to the rows of input i, the output and
   the row count. For example, a float64 source implementing
   multiplication of real scalars could use the following code.

   ```c
   #include "internal.h"

   void OT_IMPL(f64)(const void *const *inputs, void *output, size_t n) {
       const double *a = inputs[0], *b = inputs[1];
       double *out = output;
       for (size_t i = 0; i < n; ++i) out[i] = a[i] * b[i];
   }
   ```

   A vector kernel can call `OT_SCALAR_IMPL(f64)` on remaining rows. CMake
   also passes `OT_SCALAR_KERNEL_ID`, so this macro names the scalar kernel
   of the same implementation. An implementation with `planar: true` also
   defines `OT_PLANAR_IMPL(f64)` with the additional `size_t stride`
   parameter described under the C interface. Its vector kernels can call
   `OT_SCALAR_PLANAR_IMPL(f64)` on remaining rows. Most sources instead use
   the [shared template](#shared-template), which defines all of these
   routines from one evaluation body.
4. Run `python tools/validate.py` and rebuild. Configuring runs the same
   manifest checks, and the validator also checks every
   `fused_multiply_add` tag against the sources when a C compiler is
   available. The generator writes only to the build directory. CMake
   tracks additions, removals and edits to manifests.

For a new map, supply its independent benchmark references once. The
[timing reference](benchmarks/maps/pentarnion-multiplication.c) goes in
`benchmarks/maps/<map>.c`. Define `ot_reference_<map>` with hyphens
replaced by underscores. It receives an array whose element i points to
one row of input i and writes one output row, all in `long double`. The
[stability module](stability/maps/pentarnion_multiplication.py) goes in
`stability/maps/<map>.py`, again with underscores. Its
`corpus(dtype, samples, seed)` yields tuples of a family name followed by
one batch per input. Its `direct(*batches)` evaluates a whole batch in the
input precision. Its `exact(*rows)` returns the rational coordinates for
one row of each input. Every implementation of that map shares those
references.

### Shared template

The shared template [`src/template.h`](src/template.h) turns one evaluation
body into the row and planar routines of every precision and backend. A map
directory holds a header such as the
[pentarnion header](kernels/pentarnion-multiplication/instantiate.h), which
defines the following macros before it includes `template.h`.

| Macro | Definition |
|---|---|
| `OT_INPUTS(X)` | Expands `X(i, name)` for each input i = 0, …, k − 1 in argument order, where `name` is the array holding the coefficients of input i. |
| `OT_OUTPUT` | The array holding the output coefficients. |
| `OT_EVALUATE` | The evaluation body, a file named relative to the map directory. |
| `OT_PRELUDE` | Optionally, a file included once per precision before the routines, also named relative to the map directory. |

The source of each backend defines `OT_BYTES`, the vector width in bytes,
which is 0 for scalar, 16 for SSE2 and NEON, 32 for AVX2 and 64 for
AVX-512, and includes the map header. Each of the five Studio sources has
two lines. From the manifest, CMake passes the arity `OT_ARITY`, the input
dimensions `OT_INPUT_DIMENSION_0` through `OT_INPUT_DIMENSION_{k−1}`, the
output dimension `OT_OUTPUT_DIMENSION`, the flags `OT_F32`, `OT_F64` and
`OT_PLANAR`, and the tag `OT_FUSED_MULTIPLY_ADD`. The template therefore
loads and stores exactly the shape that the dispatcher validates, and it
rejects at compile time an `OT_INPUTS` list that does not number the k
inputs from 0.

Inside the body, V is the coefficient type: a scalar in scalar code and a
vector of independent lanes otherwise, one evaluation per lane. Each input
array holds the input's coefficients in basis order, and the body assigns
every coefficient of the output array. A scalar body may read its inputs
directly from the caller's buffer, so it must not write to them. A weighted
gate `OT_FMA(v, u, w)` evaluates v + w·u for a constant weight w. In vector
code, `OT_RELOAD()` loads the current block of inputs again into the input
arrays in scope, which lets a body recompute screened lanes from the stored
inputs. `OT_LOCAL(name)` names a helper of the current precision, and
`OT_REAL` and `OT_UINT` are the coefficient type and the unsigned integer of
the same width. AVX-512 kernels transpose blocks of rows with five
coefficients by permutes, and other widths build each coefficient vector
one element at a time.

### Generated bodies

A circuit file in the circuit-text format is a straight-line program. Its
input lines list the coordinates of each input in basis order, in argument
order, its output line lists the names holding the output coordinates, and
every other line assigns either a product `x * y`, optionally with a
coefficient, or a linear combination such as `v - 2*u` or `v - u/2`,
evaluated from left to right. [`tools/circuit_body.py`](tools/circuit_body.py)
writes the evaluation body of such a file for the shared template, so that
the kernels and the circuit come from one source.

The writer names input i by the prefix of its coordinates, such as `a` for
`a0 a1 a2 a3 a4`, or by `--inputs`, and the output array likewise or by
`--output`. Each product becomes one multiplication. In a combination, each
term with weight w after the first becomes one gate v + w·u: an addition or
subtraction when w = ±1, the weighted gate `OT_FMA(v, u, w)` when w is
another power of two, and a separate scaling and addition for any other
dyadic weight. With `--separate`, powers of two also become separate
scalings, which keeps a body unfused under every tag. A weight without an
exact binary value is rejected. A copy line costs nothing, and an output
read nowhere else is assigned where it is computed.

With `--compare body.inc`, the writer reads an existing body, inlining its
`#include` files, reduces every statement to gates, and reports whether
both bodies assign the same gates to every output coordinate with the same
number of operations. Additions commute in this comparison, and a fused
weighted gate differs from a separate scaling. Written as a circuit file,
the primary circuit of `studio-44` gives a body identical, statement for
statement, to [`products.inc`](kernels/pentarnion-multiplication/products.inc)
followed by [`circuit.inc`](kernels/pentarnion-multiplication/studio-44/circuit.inc).
The primary circuit of `guarded-44` agrees gate for gate with
[`balanced.inc`](kernels/pentarnion-multiplication/guarded-44/balanced.inc),
and the circuit of `direct`, written with `--separate`, agrees with
[`definition.inc`](kernels/pentarnion-multiplication/definition.inc).

### Fused multiply-add

A fused multiply-add instruction computes v + w·u with one rounding. A
variant is fused when its kernel evaluates weighted gates with such
instructions, and unfused when each weighted gate rounds w·u and the sum
separately. The two forms agree whenever w is a power of two and w·u
neither overflows nor leaves the normal range, and they can differ
otherwise. A variant's `fused_multiply_add` tag must be true exactly when
the instruction set of its backend provides fused multiply-add and its
kernel evaluates at least one weighted gate. The AVX2, AVX-512 and NEON
instruction sets provide it, and the scalar and SSE2 backends do not.

The shared template follows the tag: with `fused_multiply_add: true` each
weighted gate becomes one fused instruction, and otherwise it becomes a
scaling followed by an addition, with contraction disabled. The registry
rejects a true tag on the scalar or SSE2 backend. When a C compiler is
available, `tools/validate.py` also preprocesses every kernel source with
`OT_FMA_PROBE` defined, which turns each weighted gate into a marker, and
rejects a tag that disagrees with the gates it finds. The Studio and
guarded kernels are fused on AVX2, AVX-512 and NEON. The direct formula has
no weighted gates, so all of its kernels are unfused.

### Python lookup

`implementations()` returns frozen `Implementation` descriptors in ID order,
and a map slug restricts the result to that map. Each descriptor gives the
implementation ID and slug, the map and algorithm slugs, the circuit ID,
the supported precisions and layouts, the arity, the input and output
dimensions and the default flag. Its `kernels` mapping gives the kernel ID
of every backend compiled into the library, and its `fused_multiply_add`
mapping gives the tag of each of those kernels. `backends` lists the
compiled backends that the CPU can run. `available_implementations(map)`
and `available_algorithms(map)` list the slugs of one map. `ABI_VERSION` is
the version of the C interface that the module requires, and importing the
module fails for a library of another version.

`apply(map, *inputs, implementation=..., backend=...)` accepts one array
per input of the map, with equal batch dimensions, trailing dimensions
given by the manifest and the same supported native dtype. A wrong number
of arrays raises `TypeError`. The `implementation` keyword takes a slug or
an ID. Without it, the candidates are all implementations of the map, or only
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

The [public header](include/opentanuki/kernel.h) defines version 3 of the
application binary interface, the calling convention used by compiled clients.
Check `ot_abi_version()` when loading the library.

Each implementation exports one named function per precision. For an
implementation with k inputs, it takes the k input buffers in argument
order as separate typed arguments, then the output buffer, the row count and
the backend. The binary pentarnion functions therefore take two inputs.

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
map, implementation and algorithm slugs, the circuit ID, the arity, the
array `input_dimensions` of the k input dimensions, the output dimension,
the default flag and the entry points for rows and, when the
implementation declares `planar: true`, for planar buffers. Its `kernels`
array, indexed by backend, holds the ID of each kernel compiled into the
library and a null pointer elsewhere, including at `OT_AUTO`. Its
`fused_multiply_add` array, indexed the same way, holds 1 for a fused
kernel and 0 elsewhere.

A descriptor entry point has the type `ot_rows` or `ot_planar` and takes
an array `inputs` of k pointers in place of separate arguments, as in
`info->f64(inputs, out, count, backend)`. Element i of `inputs` points to
the buffer of input i. The field holding the entry point fixes the
coefficient type. One function type thus serves every arity, so that the
registry, the benchmark and the Python binding call any implementation
through one signature. The named functions keep one typed parameter per
input, so a C caller of a particular map gets type checking and passes its
buffers directly. `OT_MAX_ARITY` bounds the arity at 64, which keeps every
named planar function within the 127 parameters that C17 guarantees.

Each input buffer holds `count` consecutive rows of naturally aligned
coefficients, and each output row follows the same convention. For
pentarnions each row has five coefficients in the order `(1, I, J, K, L)`,
and row i of the output equals row i of a multiplied on the right by row i
of b. The input buffers may overlap one another. The caller supplies
separate writable output storage. No workspace is required. For zero rows,
every pointer, including the `inputs` array of a descriptor entry point,
may be null.

Each function also has a planar counterpart with the suffix `_planar`, such
as `ot_pentarnion_mul_f64_planar(a, b, out, count, stride, backend)`. Its
buffers hold one array per coefficient, `stride` elements apart, so
coefficient j of row i lies at position `j * stride + i`. One stride serves
every input and the output. A stride smaller than the count returns
`OT_INVALID`. Pointers offset by i with the same stride select rows i
onward, so threads can share one planar buffer. Avoid strides that are
multiples of 4096 bytes: on a Xeon Gold 6148, 4096 rows with stride 4096
ran about 50% slower than with stride 4160, because the coefficient arrays
competed for the same cache sets.

A call returns `OT_OK` on success, `OT_INVALID` for an invalid backend,
a missing required pointer or a size that overflows for any input or the
output, and `OT_UNAVAILABLE` for a recognized backend that cannot run. The
caller checks buffer capacity and alignment. The library has no mutable
selection state.

## Dispatch

`ot_available(backend)` tests build and processor support.
`ot_select(count, itemsize)` reports the choice for `OT_AUTO`, where
`itemsize` is 4 or 8 bytes. Each lane computes one independent evaluation.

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
kernels move each block of rows of five coefficients with two-source
permutes from [`transpose.h`](src/transpose.h). The other vector kernels
build each coefficient vector one element at a time. Planar
buffers need no transposition. Automatic
selection chooses the widest supported complete vector, falling back to
scalar for a single evaluation. This rule makes no prediction about speed.

## Arithmetic and tests

The [circuit](kernels/pentarnion-multiplication/studio-44/circuit.inc)
uses 11 products and 33 gates of the form v + w·u, where the weight w is
±1, ±2 or ±1/2. Each gate is one addition or one fused multiply-add, so the
fused avx2, avx512 and neon kernels execute 44 arithmetic instructions.
Scalar and sse2 code evaluates each of the 14 weighted gates as a scaling
followed by an addition. Scaling by a power of two is exact, so both forms round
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

All kernels of an implementation evaluate the same formula with
contraction and reassociation disabled. A fused multiply-add appears only
in a gate whose weight is a power of two. Test finite inputs against the
ordered basis table and compare the bytes of vector and scalar outputs
under the same floating-point environment. Planar outputs must equal row
outputs byte for byte. Tests cover empty batches, partial vectors, strides
larger than the count and unavailable backends. The Python wrapper copies
strided or unaligned inputs as needed and returns a new array. When every
input is Fortran-ordered it calls the planar kernel without copying and
returns a Fortran-ordered array. Inputs must have matching native floating
types and batch shapes. There is no implicit broadcasting.

Two test fixtures under [`tests/fixtures/kernels`](tests/fixtures/kernels)
exercise other arities: the negation of a vector of four coefficients and
the weighted sum x + 2y − z/2 of three vectors of three coefficients. They
form a separate library, built only by the tests and never installed or
packaged. Their tests cover dispatch, every available backend, both
layouts, scalar tails and input validation in C and in Python. Let M be
the largest finite value. With x = −M, y = M and z = 0, only a fused gate
avoids the overflow of 2y, so the weighted sum also checks each
`fused_multiply_add` tag against the kernel that runs.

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
evaluations per call. The odd sizes exercise scalar tails. The driver uses
the smallest whole number of batches containing at least 256 evaluations
per pass. All variants receive the same operands, generated from seed 44 in
[-1, 1) before conversion to the chosen precision. Within each row the
stream fills coefficient j of every input, in argument order, before
coefficient j + 1.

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

A sample records the block, position, stack offset, passes, the number of
evaluations as `products` and elapsed nanoseconds. Divide elapsed time by
the number of evaluations for the time per evaluation, `ns_per_product`. The speedup is the geometric mean of the scalar time for
the same implementation and layout divided by variant time in the same block. The 95% Student t intervals use the
block times for the mean and the paired log ratios for the speedup, with
the latter endpoints converted back by exponentiation.

The timing report (`opentanuki-timing-6`) identifies each row by
implementation slug and ID, precision, batch size, requested backend and
layout, `rows` or `planar`. Each row also records the selected backend and
the ID of the kernel that ran, which for automatic selection is the kernel
of the selected backend. The report's `implementations` object maps each
slug to its ID, algorithm slug, kernel IDs, `fused_multiply_add` tags,
precisions, backends and layouts. The scalar row count describes dispatch and tails. A guarded vector block with
a screened lane recomputes the whole block directly and keeps the screened
lanes. The timer includes that cost.
The driver compares each output, converted to rows if it is planar, with
the scalar row result of its implementation byte for byte.
A mismatch stops the run. Mean and maximum absolute errors compare scalar
coefficients with the map's timing reference in C `long double`. The report
records the precision of that reference. For cross-machine comparisons,
`output_sha256` summarizes the scalar row-layout checksums by implementation
slug, precision and batch independently of the available backends, layouts and
timing measurements.

## Stability study

The [stability study](stability/README.md) runs separately from timing.
It evaluates the map at the stored coefficients in exact rational
arithmetic, compares every implementation with a direct NumPy baseline in
the same precision and records all inputs. It distinguishes a zero output
from an unmeasured relative error and checks every available kernel
against the scalar kernel of its implementation. The report
(`opentanuki-stability-5`) stores the inputs of each case as one list per
input and records the `fused_multiply_add` tag of every kernel. The workflow uploads the results per platform.

## Distribution

A wheel stores the manifests in
`opentanuki_kernels/kernels/<map>/<implementation>/implementation.yml`.
The test fixtures are never included.
It contains the native shared library and a NumPy
wrapper using Python's `ctypes` interface. Each platform wheel includes all
kernels compiled for that target. Installation requires neither the
catalogue nor a separate kernel download. The workflow tests the installed
wheel before uploading it.
