# Open TANUKI kernels, version 3

A map with k inputs, where k ≥ 1 is its arity, sends k vectors of
coefficients to one vector of coefficients. An evaluation applies the map
to one row of each input, and a batch of n rows holds n independent
evaluations. An implementation evaluates a map on a batch by realizing one
algorithm. For each backend instruction set it supports, it provides one
kernel, a native routine with its own permanent ID. The implementations
cover maps of the quaternions, pentarnions, octonions, bicomplex numbers,
biquaternions and dual quaternions, each with scalar, SSE2, AVX2, AVX-512
and NEON kernels. Unary maps such as inverse, squaring, norm and
conjugation, binary maps such as multiplication and the commutator, and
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
| `input_domain` | Equations that the inputs must satisfy, such as unit length, when the kernels compute the map only there. |
| `nonvanishing` | Polynomials in the inputs that the kernels divide by, so that the outputs are finite where they are not near zero. |
| `thresholds` | The inputs that a dividing implementation accepts in each coefficient type, as described under [accepted inputs](#accepted-inputs). |
| `planar` | Also export planar entry points. |
| `symbols` | The C entry point for each supported coefficient type. |
| `variants` | The kernel ID, source file, processor requirements and `fused_multiply_add` tag of each backend. |

While `placeholder_references` is true, the catalogue links in `map`,
`algorithm`, `circuit` and `fallback.circuit` are provisional, and so are
the implementation and kernel IDs of an implementation written from a
circuit record. Replace them with assigned identifiers before indexing the
implementation in the catalogue. The IDs of an implementation without
placeholder references are permanent. Each variant
corresponds to one catalogue kernel record, whose source path is the
variant's source file below `kernels/` and whose manifest is this file.

## Registration

[`tools/new_implementation.py`](tools/new_implementation.py) writes an
implementation from a circuit record of the catalogue's database, as
described under [implementations from circuits](#implementations-from-circuits).
The steps below describe the files it writes and the conventions for an
implementation written by hand.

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
timing reference goes in `benchmarks/maps/<map>.c`. Define
`ot_reference_<map>` with hyphens replaced by underscores. It receives an
array whose element i points to one row of input i and writes one output
row, all in `long double`. The stability module goes in
`stability/maps/<map>.py`, again with underscores. Its
`corpus(dtype, samples, seed)` yields tuples of a family name followed by
one batch per input. Its `direct(*batches)` evaluates a whole batch in the
input precision. Its `exact(*rows)` returns the rational coordinates for
one row of each input, and an optional `scale(*rows)` returns the squared
scale of the [stability measures](stability/README.md#measures). Every
implementation of that map shares those references. The pentarnion product
has its own [timing reference](benchmarks/maps/pentarnion-multiplication.c)
and [stability module](stability/maps/pentarnion_multiplication.py). The
other maps read both from their reference definition, as described under
[reference definitions](#reference-definitions).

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
two lines. A source written from a circuit also defines `OT_EVALUATE` as
its implementation's `circuit.inc`. From the manifest, CMake passes the arity `OT_ARITY`, the input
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
gate `OT_FMA(v, u, w)` evaluates v + w·u for a constant weight w, and a
multiply-add `OT_MULADD(x, y, w)` evaluates x·y + w for three values of
type V. The operators `/` and `1 / x` divide lane by lane. `OT_SPLAT(c)` is
the constant c as a value of type V, and `OT_RATIO(p, q)` is the quotient
p/q of two integers below 2²⁴, rounded once to the coefficient type.
`OT_CONSTANT(f, d)` is an algebraic constant such as cos(π/8), whose value
rounded once to float32 is the literal f and rounded once to float64 is the
literal d; the template picks the literal of the current precision. In
vector code, `OT_RELOAD()` loads the current block of inputs again into the
input arrays in scope, which lets a body recompute screened lanes from the
stored inputs. `OT_LOCAL(name)` names a helper of the current precision, and
`OT_REAL` and `OT_UINT` are the coefficient type and the unsigned integer of
the same width. AVX-512 kernels transpose blocks of rows with five
coefficients by permutes, and other widths build each coefficient vector
one element at a time. A vector kernel passes the rows after its last
complete vector to the scalar kernel of its implementation. A source that
defines `OT_VECTOR_TAIL` instead pads those rows with zeros to one more
vector, so that every row rounds as in a complete vector.

### Generated bodies

A circuit file in the catalogue's circuit-text format is a straight-line
program. Its input lines list the coordinates of each input in basis order,
in argument order. Its constant lines name positive rational constants or
real algebraic constants `constant c = root(p, a)`, the root of the
polynomial p near the decimal a, and its output line lists the names
holding the output coordinates, which may include inputs and constants.
Every other line assigns a product `x * y`
with an optional coefficient, a linear combination such as `v - 2*u` or
`v - u/2` evaluated from left to right, a quotient `x / y`, a reciprocal
`1 / x` or a fused multiply-add `fma(x, y, w)`, which is x·y + w rounded
once. [`tools/circuit_body.py`](tools/circuit_body.py) writes the
evaluation body of such a file for the shared template, so that the
kernels and the circuit come from one source.

The writer reads the file with the parser of the database, which is
`tools/circuits.py` in a checkout of
[the database](https://github.com/opentanuki/database). The option
`--database`, the variable `OT_DATABASE` or a checkout named `database`
beside this repository gives its location. Builds, the registry and the
kernel tests need no database. The tests of the writer and of the reference
definitions use it when it is present and are skipped otherwise.

The writer names input i by the prefix of its coordinates, such as `a` for
`a0 a1 a2 a3 a4`, or by `--inputs`, and the output array likewise or by
`--output`. Each product becomes one multiplication, and each quotient or
reciprocal one division. In a combination, each term with weight w after
the first becomes one gate v + w·u: an addition or subtraction when
w = ±1, the weighted gate `OT_FMA(v, u, w)` when w is another power of two,
and a separate scaling and addition for any other weight. With
`--separate`, powers of two also become separate scalings, which keeps a
body unfused under every tag. A weight or constant with an exact float32
value is written as a literal, any other rational one as `OT_RATIO(p, q)`
and an algebraic constant as `OT_CONSTANT(f, d)`, with the sign of a
scaling folded into it. A constant term c of a combination with weight w
enters as the single literal c·w. A fused multiply-add becomes
`OT_MULADD(x, y, w)`. A copy line costs nothing, and an output read
nowhere else is assigned where it is computed.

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

### Implementations from circuits

`tools/new_implementation.py` takes circuit records of the database by ID,
slug or directory. For each one it writes
`kernels/<map>/<implementation>/` with the manifest, the body `circuit.inc`
and the five variant sources. The map directory is named after the map's
slug in the catalogue, prefixed with `unit-` when the circuit computes the
map only on the unit sphere of its single input. A circuit for one instance
of a parameterized map adds the parameter values that its record fixes,
such as `cayley-dickson-norm-n2` for n = 2, and its manifest records them
under `parameters`. The implementation is named after the circuit's slug
without the map's slug in front and without the instance suffix. IDs
continue the numbering of the existing manifests, the manifest carries
`placeholder_references: true` with the circuit's ID and the map's ID, and
the algorithm's ID when the database has its record. The tags
`fused_multiply_add` follow the gates of the body, and the vector sources
of a body with multiply-adds define `OT_VECTOR_TAIL`.

When the map directory is new, the tool also writes the map header
`instantiate.h`, which names the inputs `x`, `y` and `z` and the output
`out`, and the reference `definition.inc` from the map's coordinate
formula or, without one, from its
[structure description](#structure-descriptions). It adds a timing
reference `benchmarks/maps/<map>.c`, which evaluates the definition in
`long double` through
[`benchmarks/reference.inc`](benchmarks/reference.inc), and a stability
module `stability/maps/<map>.py`, which reads the definition through
[`stability/definition.py`](stability/definition.py). Each run then
evaluates the circuit exactly with the database's evaluator at random
rational points, on the unit sphere for a restricted circuit, and requires
both the definition and the generated body to give the same values there.

The functions `map_directory`, `implementation_slug`, `target` and
`kernel_support` of the tool give the directory names that a circuit
receives and whether its map has a reference. `kernel_support` returns the
reason when the map has none or lies outside floating-point arithmetic, so
that a caller can skip the kernels of such a circuit before writing any file.

### Reference definitions

[`tools/references.py`](tools/references.py) holds the coordinate formula
of each map as polynomials in the input coordinates with exact rational
coefficients. It derives them from the multiplication rule of each algebra
in the catalogue: Hamilton's product for the quaternions, the doubling rule
(a, b)(c, d) = (ac − d̄b, da + bc̄) for the octonions, and the product of
the pentarnions, bicomplex numbers, biquaternions and dual quaternions in
their catalogue bases. A map that divides gives polynomial numerators over
a product of named denominators, such as the norm. The written
`definition.inc` expands each output coordinate as one polynomial, so that
it depends on no circuit. The hand-written pentarnion definition predates
these formulas and agrees with them exactly.

The tests require each written definition to equal the text of its
formula, and every generated body to evaluate exactly to its map's
definition at random rational points. With a database checkout, they also
compare each definition with the database's exact evaluation of every
circuit that a manifest names.

### Structure descriptions

A map without a hand-written formula takes its reference from a structure
description, a JSON file `references/<map>.json` named after the map's ID.
One instance of a parameterized map has the file
`references/<map>__<instance>.json`, such as `M000610__n2.json` for n = 2,
with the parameters in alphabetical order. The catalogue exports each
description from the Lean definition of its map, and the file records that
declaration under `lean`. A description gives the following fields.

| Field | Content |
|---|---|
| `map`, `slug`, `name`, `instance` | The map's ID, slug and name, and the parameter values of the instance. |
| `kind`, `arity`, `dimensions` | `multilinear`, `polynomial` or `rational`, the number of inputs, and the dimension of each input and of the output. |
| `base_ring` | The base ring's type, its Lean name and its constraints and assumptions. |
| `variables` | The names of the coordinates of each input. |
| `constants` | Optional real algebraic constants, each with a `name`, a `polynomial` with rational coefficients, a decimal approximation `root`, and its `value` and `lean` expression. |
| `outputs` | For each output coordinate, a list of terms `[coefficient, [factors]]`. A rational map gives an object with a `numerator` and a `denominator`, each such a list. |
| `structure` | `{"type": "tensor", "shape": [...], "entries": [[i_1, ..., i_k, j, c], ...]}` for a multilinear map, `{"type": "polynomials", "degree": d}` or `{"type": "rational"}`. |

A coefficient is an integer or a fraction p/q written as a string, or, for
a description with constants, a polynomial in their names such as `-c3` or
`2*c1^2 - 1`. A constant is the real root of its polynomial within one unit
of the last digit of `root`, or, when its polynomial involves earlier
constants and is linear in it, the value that the polynomial gives it. A factor
names one input coordinate, repeated or written `a0^2` for a power. A tensor
entry adds c times the product of coordinate i_1 of the first input, up to
coordinate i_k of the last input, to output coordinate j. The tensor and the
terms of a multilinear map must agree. A rational map may also give
`numerators` and `denominators`, or one common `denominator`, inside its
`structure`.

[`tools/structures.py`](tools/structures.py) turns a description into
polynomials, from the tensor for a multilinear map and from the terms
otherwise, and [`tools/references.py`](tools/references.py) writes the
definition from them with one named denominator for each distinct
denominator. An irrational coefficient stays exact, as a polynomial in the
constants, and the definition writes it as one literal `OT_CONSTANT(f, d)`
of its value, which [`stability/constants.py`](stability/constants.py)
computes to within 2⁻²⁰⁰. No circuit enters this computation. A hand-written formula
takes precedence, and the tests require every description of a map with
such a formula to give the same polynomials.

`python tools/structures.py add <export>` stores the description of one
map from its export file. It only creates the file, leaves an equal file
unchanged and refuses to replace a different one. It exits with status 0
after storing or finding the description, 3 for a map outside
floating-point arithmetic, for which it writes nothing, and 1 on any other
error. `python tools/structures.py import <folder>` copies every export of
a folder in the same way, and `python tools/structures.py scope <folder>`
lists the exports outside floating-point arithmetic.

The kernels compute in floating-point arithmetic, which models the real
numbers. A map over a finite field, over a ring of positive characteristic
or over the complex numbers lies outside it, and so does a map with a
coefficient that is neither rational nor a polynomial in real algebraic
constants, such as a complex root of unity. The generator refuses such a map
and names the reason, because its kernels would compute another function.

### Fused multiply-add

A fused multiply-add instruction computes v + w·u with one rounding. A
variant is fused when its kernel evaluates weighted gates and multiply-adds
with such instructions, and unfused when each gate rounds the product and
the sum separately. For a weighted gate the two forms agree whenever w is a
power of two and w·u neither overflows nor leaves the normal range. For a
multiply-add `OT_MULADD(x, y, w)` of two values that depend on the inputs,
they generally differ in the last place. A variant's `fused_multiply_add`
tag must be true exactly when the instruction set of its backend provides
fused multiply-add and its kernel evaluates at least one weighted gate or
multiply-add. The AVX2, AVX-512 and NEON instruction sets provide it, and
the scalar and SSE2 backends do not.

The shared template follows the tag: with `fused_multiply_add: true` each
weighted gate and multiply-add becomes one fused instruction, and otherwise
it becomes a product followed by an addition, with contraction disabled, so
an unfused variant never fuses. The registry rejects a true tag on the
scalar or SSE2 backend. When a C compiler is available, `tools/validate.py`
also preprocesses every kernel source with `OT_FMA_PROBE` defined, which
turns each gate into a marker, and rejects a tag that disagrees with the
gates it finds. The Studio and guarded kernels are fused on AVX2, AVX-512
and NEON. The direct formula has no weighted gates, so all of its kernels
are unfused.

The fused kernels of a body with multiply-adds round differently from its
scalar kernel. Their sources define `OT_VECTOR_TAIL`, so that rows after
the last complete vector are fused as well and every row of a fused kernel
rounds the same way. Such fused kernels must agree with one another byte
for byte instead of with the scalar kernel.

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
both the declarations and their library. An implementation written from a
circuit names its functions after its map and its own slug, such as
`ot_quaternion_inverse_direct_f64` for the implementation `direct` of the
map `quaternion-inverse`. `ot_implementation_count()` gives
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

A map with algebraic constants, such as a discrete cosine transform, has
irrational coefficients. Its definition and its bodies write each such
coefficient as `OT_CONSTANT(f, d)`, the exact value rounded once to float32
as f and once to float64 as d. The template expands it to f in float32
kernels and to d in float64 kernels, so every kernel of one precision uses
the same rounded constant and the byte-for-byte comparisons still hold. The
timing reference in `long double` takes d. The exact evaluation of a body in
the tests and the stability study reads each literal d as the constant
itself, to within 2⁻²⁰⁰, from the constants and coefficients of the map's
structure description. The generator compares the definition, the body and
the database's exact evaluation of a circuit with constants within 2⁻⁴⁰ of
the definition's magnitude at each point, because a circuit may combine
rounded constants differently from the definition. The NEON check evaluates
the reference definition in double precision with d.

All kernels of an implementation evaluate the same formula with
contraction and reassociation disabled. A fused instruction appears only
in a weighted gate whose weight is a power of two or in a multiply-add of
the circuit. The pentarnion tests compare finite inputs with the ordered
basis table. For every implementation, the tests compare the bytes of each
vector kernel with the scalar kernel under the same floating-point
environment, apart from the fused kernels of a body with multiply-adds,
which must agree with one another. Planar outputs must equal row outputs
byte for byte, and a batch of n rows must give the first n rows of a
longer batch. Tests cover empty batches, partial vectors, strides larger
than the count and unavailable backends. The scalar kernel of every
division-free body must stay within the rounding bound described under
[stability study](#stability-study), measured against the map's reference
definition. On a map whose input domain is the unit sphere, the stored
inputs lie within a few units of roundoff of the sphere, so the tests allow
16 u times the size of each coordinate beyond the bound, where the size is
the definition evaluated at the absolute values of the inputs. Every
dividing map is an inverse x ↦ y. Its scalar kernel must satisfy
|ŷ − y| ≤ 64 u κ |y|, where y is the exact inverse of the stored input,
ŷ the computed one, and κ = max(1, |x| |y|) the condition number of the
input under Euclidean norms. The tests check this bound at well-conditioned
inputs and at inputs spread over the accepted ranges of the manifest. The Python wrapper copies
strided or unaligned inputs as needed and returns a new array. When every
input is Fortran-ordered it calls the planar kernel without copying and
returns a Fortran-ordered array. Inputs must have matching native floating
types and batch shapes. There is no implicit broadcasting.

NEON kernels compile only for AArch64.
[`tools/neon_check.py`](tools/neon_check.py) checks them on an x86-64 Linux
machine with clang, ld.lld and qemu-aarch64, and needs no AArch64 C
library. For each implementation it compiles the scalar and NEON kernels
for AArch64 into a static freestanding program with a small harness and the
map's reference definition, evaluated in double precision. The program
runs under qemu-aarch64 and evaluates both kernels on the same inputs, in
both precisions and layouts and for 11 batch sizes that leave every
possible tail. The NEON outputs must equal the scalar outputs byte for
byte. The same harness also runs natively, and the AArch64 scalar outputs
must equal the x86-64 ones. The double-precision outputs must lie within a
loose tolerance of the reference definition. A fused NEON kernel of a body
with multiply-adds is compared with the fused AVX2 kernel instead. A
circuit restricted to the unit sphere gets unit rows for its first input.
Pass implementation directories, implementation IDs or map slugs, or
`--all`.

```sh
python tools/neon_check.py kernels/quaternion-multiplication/direct
python tools/neon_check.py quaternion-inverse --jobs 2
```

Six test fixtures under [`tests/fixtures/kernels`](tests/fixtures/kernels)
exercise other arities and shapes. They form a separate library, built only
by the tests and never installed or packaged. Their tests cover dispatch,
every available backend, both layouts, tails and input validation in C and
in Python.

| Fixture | Inputs | Output | Feature |
|---|---|---:|---|
| `negation` | one of 4 | 4 | Arity 1. |
| `weighted-sum` | three of 3 | 3 | Arity 3 and weighted gates x + 2y − z/2. |
| `fused-product` | two of 2 | 2 | Multiply-adds in a complex product and padded last vectors. |
| `scaled-reciprocal` | one of 3 | 4 | Quotients, a reciprocal, constants and outputs that name an input and a constant. |
| `outer-product` | two of 3 | 9 | Nine output coefficients. |
| `triple-dot` | three of 2 | 1 | Arity 3 with one output coefficient. |

The last four come from circuit files beside their bodies, and the tests
compare each body with the writer's output for its file. Let M be the
largest finite value. With x = −M, y = M and z = 0, only a fused gate
avoids the overflow of 2y, so the weighted sum checks each
`fused_multiply_add` tag against the kernel that runs. The fused product
compares every kernel with the product rounded once or twice, according to
its tag.

## Incremental measurements

Continuous integration runs each suite only on content it has not already
passed. The suites are the native tests, timing and stability. The
[fingerprint](tools/fingerprint.py) of an implementation for a suite is a
SHA-256 over the paths and contents of every file the suite reads for it:

- for every suite, the implementation directory, the files of its map
  directory outside the other implementation directories, the files directly
  in `kernels/`, `CMakeLists.txt`, `pyproject.toml`, `include/`, `src/`,
  `tools/registry.py` and the map's reference definitions
  `references/<map>*.json`;
- for the native tests, also `tests/test_kernel.c` and `tests/layouts.h`;
- for stability, also `stability/` (with only the map's own file of
  `stability/maps/`), `python/`, `tools/body.py`, `tools/structures.py`,
  `tools/references.py` and `tools/ci_benchmarks.py`, which sets the sample
  counts;
- for timing, also `benchmarks/` (with only the map's own file of
  `benchmarks/maps/`), `tools/ci_benchmarks.py`, which sets the protocol, and
  the pinned runner image of the platform.

The arity fixtures of the native tests (`tests/fixtures/`, `tests/test_arity.*`)
have their own fingerprint. Documentation and Python caches never count. Put
code shared by the implementations of a map at the map root, or in a
directory of the map that is not an implementation directory.

The [planner](tools/ci_plan.py) keeps one ledger per suite and platform in
the GitHub Actions cache, listing the fingerprints that passed. A plan selects
the implementations whose fingerprint has no entry and splits them into
shards of about 40 minutes of estimated work, from the median recorded
duration of the suite on that platform. A measurement plan takes at most a
budget of estimated work per platform in each run, new implementations
first, and the rest waits for the next run. Each shard records its results
as it goes, and a record job adds them to the ledger even when another shard
failed. A lost ledger costs a repeated run, never a skipped check.

A test shard checks the fused-multiply-add tags of its implementations with
`tools/validate.py --selection`, builds them with
`OT_IMPLEMENTATION_SELECTION`, a file with one implementation ID per line,
and runs `ctest`. A measurement shard builds a temporary library from the
same kind of selection. For the Linux x86-64 website
reference target, a full run pairs both studies for a changed implementation.
The ledger remembers the latest exported pair so reverting a change also
updates the website. Only this target needs a new pair when one suite changes.
A compact report is included in the results artifact before the ledger
acknowledges either study. When both studies select the same implementations
they share one build. No unselected implementation enters the timing
rotation or the stability comparisons. The independent reference and scalar
checks run for every selected implementation. Each report uses the standard
format and covers only the measured subset. Pairwise comparisons across
different runs do not share timing blocks.

After installing the build dependencies and NumPy, plan and run a short
check from the repository root. An empty ledger folder selects everything.

```sh
python tools/ci_plan.py plan --kind measure --ledgers ledger --targets linux-x86_64 --smoke --output plan.json
python tools/ci_benchmarks.py run plan.json --target linux-x86_64 --shard 0 --results results
```

Omit `--smoke` for full sample counts. The short check uses batches of 1, 17
and 256 over two timing blocks and eight pairs per generated stability
family, and records nothing. Reports go to `timings/` and `accuracy/`. A plan
is valid only for its recorded head commit.

## Benchmark protocol

The full protocol follows
[fastCD's SIMD protocol](https://github.com/TANUKI-CD/fastCD/blob/af730aa9b843d77eab3dccd8732a4200eefa56ea/benchmarks/simd.py)
and runs on a dedicated machine, which decides the default kernels. The
[benchmark workflow](.github/workflows/benchmarks.yml) runs a shorter CI
protocol on shared runners, at 1, 17 and 4096 evaluations per call with 12
timed blocks of at least 10 ms; it detects regressions and checks every
platform, but hosted runners are too noisy to rank close kernels. The full
protocol times both precisions at 1, 2, 4, 8, 16, 17, 256, 257, 4096 and 65536
evaluations per call. The odd sizes exercise scalar tails. The driver uses
the smallest whole number of batches containing at least 256 evaluations
per pass. All variants receive the same operands, generated from seed 44 in
[-1, 1) before conversion to the chosen precision. For a map on the unit
sphere, the rows of the first input are scaled to unit length in
`long double` before that conversion. Within each row the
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
(`opentanuki-stability-6`) stores the inputs of each case as one list per
input and records the `fused_multiply_add` tag of every kernel. The workflow uploads the results per platform.

Each implementation whose body has no division must also stay within an a
priori rounding bound, and a case outside it stops the study. Let r be the
number of roundings on the longest path to an output coordinate, where a
product of two rounded values counts the roundings of both factors plus
one. Let A be the body evaluated at the absolute values of the inputs with
every subtraction turned into an addition. The bound is γ_r A, with
γ_r = r u / (1 − r u), plus terms for underflowing products. It holds for
fused and unfused gates alike. On a restricted input domain, the bound
applies to the circuit's own exact value, and the study records how far
that value lies from the map's. A dividing implementation has no bound.
For those, `python -m stability.singular` measures the error as the inputs
approach a zero norm, without setting a threshold.

### Accepted inputs

A dividing kernel loses accuracy as its divisor approaches zero, and its
intermediate values overflow or underflow at extreme scales. The
`thresholds` of its manifest therefore state the inputs that it accepts in
each coefficient type, outside which its outputs may be inaccurate or not
finite. Each threshold gives the base-2 logarithms of the least and the
greatest accepted value of one of four quantities of the input x.

| Quantity | Value |
|---|---|
| `divisor` | The single polynomial of `nonvanishing`, such as the squared norm of a quaternion. |
| `norm` | The Euclidean norm \|x\| of the coordinates. |
| `condition` | The condition number \|x\|² / √P, where P is the product of the polynomials of `nonvanishing`. |
| `dual` | The ratio \|q\| / \|p\| of the Euclidean norms of the dual part q and the real part p of a dual number, whose coordinates are the second and the first half of x. |

An input is accepted when it satisfies every threshold of its coefficient
type. For the bicomplex numbers and the biquaternions, P is the squared
modulus of the complex norm N(x), so the condition number is |x|² / |N(x)|.
For example, the direct biquaternion inverse accepts, in float32, the
inputs with 2⁻²⁸ ≤ |x| ≤ 2³⁰ and |x|² / |N(x)| ≤ 2¹², written as

```yaml
thresholds:
  float32: {norm: [-28, 30], condition: [0, 12]}
  float64: {norm: [-252, 252], condition: [0, 25]}
```

The dual part of an invertible dual number may vanish, so the lower end of
the dual ratio may be null, which accepts every ratio down to zero. The
direct dual quaternion inverse, for example, accepts in float32 the inputs
with 2⁻¹²⁰ ≤ |p|² ≤ 2¹²⁰ and |q| ≤ 2⁶⁰ |p|, written as
`{divisor: [-120, 120], dual: [null, 60]}`.

[`stability/thresholds.py`](stability/thresholds.py) decides in exact
arithmetic whether a stored input is accepted, and the tests compare each
inverse with its exact value at accepted inputs. The registry requires
thresholds to belong to an implementation with `nonvanishing`
polynomials, to cover only its coefficient types, to give `divisor` only
with a single polynomial, to give `dual` only for a single input with an
even number of coordinates, and to give each range a lower end no greater
than its upper end. The [stability study](stability/README.md#accepted-inputs)
lists the thresholds of the current implementations.

## Distribution

A wheel stores the manifests in
`opentanuki_kernels/kernels/<map>/<implementation>/implementation.yml`.
The test fixtures are never included.
It contains the native shared library and a NumPy
wrapper using Python's `ctypes` interface. Each platform wheel includes all
kernels compiled for that target. Installation requires neither the
catalogue nor a separate kernel download. The workflow tests the installed
wheel before uploading it.
