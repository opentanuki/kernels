# Open TANUKI kernels, version 1

A kernel evaluates a map on one or more rows of coefficients. A variant
implements the same computation for a particular instruction set. The first
kernel computes the Studio pentarnion product at γ = 1.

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

GCC and Clang compile each vector width separately. The dispatcher checks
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

Every variant evaluates the same formula with contraction and reassociation
disabled. Test finite inputs against the ordered basis table and compare
the bytes of vector and scalar outputs under the same floating-point
environment. Tests cover empty batches, partial vectors and unsupported
variants. The Python wrapper copies strided or unaligned inputs as needed
and returns a new array. Inputs must have matching native floating types
and shapes. There is no implicit broadcasting.

## Benchmark protocol

The native driver generates a reproducible pair of batches with coefficients
in [-1, 1) before conversion to the chosen precision. For each variant it
checks scalar agreement and runs two warmup calls. Each of 24 blocks times
the variants in a shuffled order. A sample repeats the native call until
its measured interval spans at least 20 ms. The timer includes dispatch and
row packing. Allocation, validation, Python calls and reporting are outside
the timed interval.

The report preserves the sample times and pass counts. It gives mean and
median nanoseconds per product and the geometric mean of the scalar time
divided by the variant time in each block. Error is measured per coefficient
against direct multiplication in C `long double`, whose precision depends
on the platform. All variants must match the scalar result byte for byte,
so they share its mean and maximum absolute errors.

## Distribution

A wheel contains the native shared library, its metadata and a NumPy
wrapper using Python's `ctypes` interface. Each platform wheel includes all
variants compiled for that target. Installation requires neither the
catalogue nor a separate kernel download. The workflow tests the installed
wheel before uploading it.
