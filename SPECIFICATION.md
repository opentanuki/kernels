# Open TANUKI kernels, version 1

A kernel evaluates a map on one or more rows of coefficients. A variant
implements the same computation for a particular instruction set. Two kernels compute the Studio pentarnion product at γ = 1.

## Catalogue links

Each kernel has a directory under `kernels/{map}/{method}/`. Its
[`kernel.yml`](kernels/pentarnion-multiplication/studio-44/kernel.yml)
follows the [kernel schema](schemas/kernel.schema.json).

| Field | Meaning |
|---|---|
| `map` | The mathematical operation computed by the kernel. |
| `algorithm` | The procedure used to compute that operation. |
| `circuit` | The sequence of arithmetic operations evaluated by each variant. |
| `implementation` | The software record to which benchmark results belong. |
| `symbols` | The C entry point for each supported coefficient type. |
| `variants` | The source file and processor requirements of each implementation. |

While `placeholder_references` is true, the four catalogue links are
provisional. Replace them with assigned identifiers before indexing the
kernel in the catalogue.

## C interface

The [public header](include/opentanuki/kernel.h) defines version 1 of the
application binary interface, the calling convention used by compiled clients.
Check `ot_abi_version()` when loading the library.

| Function | Coefficient type |
|---|---|
| `ot_pentarnion_mul_f32(a, b, out, count, backend)` | 32-bit float |
| `ot_pentarnion_mul_f64(a, b, out, count, backend)` | 64-bit double |
| `ot_pentarnion_mul_guarded44_f32(a, b, out, count, backend)` | 32-bit float |
| `ot_pentarnion_mul_guarded44_f64(a, b, out, count, backend)` | 64-bit double |

Each buffer holds `count` consecutive rows of five naturally aligned
coefficients in the order `(1, I, J, K, L)`. Row i of the output equals
row i of a multiplied on the right by row i of b. The input buffers may
overlap. The caller supplies separate writable output storage. No workspace
is required. For zero rows, all three pointers may be null.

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
| avx2 | x86-64 with AVX2 | 8 | 4 |
| avx512 | x86-64 with AVX2 and AVX-512F | 16 | 8 |
| neon | AArch64 with Advanced SIMD | 4 | 2 |

GCC and Clang compile each explicit vector width separately with
`-fno-tree-vectorize`. Scalar sources keep the compiler’s usual vectorization
settings. The dispatcher checks
optional x86 features before entering those functions. MSVC builds use
the scalar implementation. A requested variant handles complete vectors
and passes any remaining rows to the scalar implementation. Automatic
selection chooses the widest supported complete vector, falling back to
scalar for a single product. This rule makes no prediction about speed.

## Arithmetic and tests

The [circuit](kernels/pentarnion-multiplication/studio-44/circuit.inc)
uses 11 products of linear forms and 33 additions or subtractions. Its
cost model treats signs and scaling by powers of two as free. The compiled
code still performs scaling, which can overflow or underflow. Cancellation
can affect small coefficients. No numerical error bound is claimed.

The [guarded kernel](kernels/pentarnion-multiplication/guarded-44) uses the
same 11 products and combines them with balanced sums. Each row uses direct
multiplication if any input magnitude lies outside [2⁻¹², 8] or any candidate
output magnitude is below 2⁻¹². Both tests use the integral basis in which
I² = J² = K² = L² = −2. The algorithm keeps the input precision throughout.
The 44-operation count covers only the balanced circuit. Screening and direct
recomputation cost extra. These empirical cutoffs target unit-scale inputs.
They provide no error guarantee, especially near cancellation.

All backends for a given algorithm evaluate the same formula with contraction and reassociation
disabled. Test finite inputs against the ordered basis table and compare
the bytes of vector and scalar outputs under the same floating-point
environment. Tests cover empty batches, partial vectors and unsupported
variants. The Python wrapper copies strided or unaligned inputs as needed
and returns a new array. Inputs must have matching native floating types
and shapes. There is no implicit broadcasting.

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
durations can vary. Each block rotates the order of all algorithm and backend pairs and uses
a different stack offset within 4096 bytes. The timer includes dispatch
and row packing. Allocation, validation, Python calls and reporting fall
outside the timed interval.

A sample records the block, position, stack offset, passes, products and
elapsed nanoseconds. Divide elapsed time by the number of products for the
time per product. The speedup is the geometric mean of the same algorithm’s scalar time divided
by variant time in the same block. The 95% Student t intervals use the
block times for the mean and the paired log ratios for the speedup, with
the latter endpoints converted back by exponentiation.

The timing report (`opentanuki-pentarnion-2`) identifies each row by
algorithm, kernel ID, precision, batch size and requested backend. The
scalar row count describes dispatch and tails. A guarded lane can also
recompute a product directly within a vector. The timer includes that cost.
The driver compares each output with its own scalar result byte for byte.
A mismatch stops the run. Mean and maximum absolute errors compare scalar
coefficients with direct multiplication in C `long double`. The report
records the precision of that reference. For cross-machine comparisons,
`output_sha256` summarizes the scalar checksums by algorithm, precision and batch
independently of the available variants and timing measurements.

## Stability study

The [stability study](stability/README.md) runs separately from timing.
It evaluates the product of the stored coefficients in exact rational
arithmetic, compares both algorithms with direct multiplication in the same
precision and records all inputs. It distinguishes a zero product from
an unmeasured relative error and checks every available variant against
the scalar circuit. The manual workflow uploads the results per platform.

## Distribution

A wheel contains the native shared library, its metadata and a NumPy
wrapper using Python's `ctypes` interface. Each platform wheel includes all
variants compiled for that target. Installation requires neither the
catalogue nor a separate kernel download. The workflow tests the installed
wheel before uploading it.
