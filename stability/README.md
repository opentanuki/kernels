# Numerical stability of the kernels

This study evaluates every compiled implementation of one map and a NumPy
direct baseline on the same stored operands, and it compares their outputs
with the exact value of the map. It follows the
[fastCD stability study](https://github.com/TANUKI-CD/fastCD/blob/af730aa9b843d77eab3dccd8732a4200eefa56ea/docs/stability.md).
Studio pentarnion multiplication at γ = 1 has input families of its own,
and every other map uses generic families adapted to its shape.

## Run the study

From the repository root, install the current kernels and run

```sh
python -m pip install .
python -m stability --map pentarnion-multiplication --output build/stability.json
```

Replace the map slug with any other map, such as `quaternion-inverse`.
The default seed is 44. For a shorter run, add `--samples 32`. To generate
another corpus, add `--seed 45`. The
[benchmark workflow](https://github.com/opentanuki/kernels/actions/workflows/benchmarks.yml)
runs this study for selected implementations. Each platform uploads its own
`kernels-<platform>-<architecture>-stability` artifact with files named by map.

| File | Contents |
|---|---|
| `stability.md` | Accuracy tables by precision and input family. |
| `stability.json` | Summary statistics, worst-case indices, implementation and kernel IDs, seed, environment and backends checked. |
| `stability.cases.jsonl.gz` | One JSON record per case with its `inputs`, one list of coefficients per input, the exact rational coefficients as strings, the output of every implementation and of the baseline and their errors. |

The study requires NumPy and the installed kernels. The measurement code
lives in the source tree. No additional numerical library is required.

## Reference and baseline

Each stored coefficient is a rational number whose denominator is a power
of two. The reference evaluates the map at the stored coefficients in exact
rational arithmetic. This measures the error introduced after the inputs
have been rounded to their working precision. For the pentarnion product,
the reference expands the five output coordinates, and the tests check all
25 ordered basis products against a separate multiplication table. Every
other map evaluates its reference definition, the `definition.inc` of its
directory, through [`definition.py`](definition.py).

The direct baseline of the pentarnion product evaluates the scalar products
and six antisymmetric differences in the input precision, following the
formula in the native benchmark. For the other maps it evaluates the
reference definition in the input precision, rounding every operation. It
is a NumPy comparison method for accuracy. The compiled
implementations, including `direct`, run in the native library. Each family
runs as one batch on every available kernel and with automatic selection. A
disagreement with the scalar kernel of the same implementation stops the
run, so the tables report each implementation once. The only exception is
an implementation whose body has fused multiply-adds `OT_MULADD`. Its fused
kernels round those gates once, so they must agree with one another
instead, and the tables report their shared output as a second method with
the suffix `@fused`.

In `opentanuki-stability-6`, each summary group and raw case has a
`methods` object keyed by implementation slug, such as
`methods["guarded-44"]`. The top-level `implementations` object maps each
slug to its implementation ID, algorithm slug, the kernel ID and
`fused_multiply_add` tag of every compiled backend and the backends checked. The independent `direct` baseline
stays separate from the compiled `direct` implementation. For each slug,
`closer[slug]` records `smaller`, `equal` or `larger` for one case and their
counts for a group. Only implementations supporting the group's precision
are included. The objects `bound` and `domain_defect` hold the ratios and
distances described under [rounding bounds](#rounding-bounds), for a case
and as maxima for a group.

## Measures

Let x and y be the stored operands, z their exact product and w a computed
product. The Euclidean norm ‖v‖ is the square root of the sum of the
squared coordinates of v. Unit roundoff u is 2⁻²⁴ for float32 and 2⁻⁵³ for
float64. For the pentarnion product, the scale s ≔ ‖x‖ ‖y‖ is the product
of the input norms, which bounds the output of a multilinear map up to a
constant. For the other maps, s is the norm of the reference definition
evaluated at the absolute values of the inputs, with every subtraction
turned into an addition and every divisor at its exact value. It bounds
the output of a polynomial map without cancellation and follows the size
of the output of a rational map.

| Field | Definition |
|---|---|
| `absolute` | ‖w − z‖ |
| `relative` | ‖w − z‖ / ‖z‖ |
| `normalized` (η) | ‖w − z‖ / (u s) |
| `chi` (χ) | s / ‖z‖ |
| `scalar` | Absolute error in the coefficient of 1. |
| `maximum_coordinate` | Largest absolute error among the five coordinates. |
| `max_coordinate_relative` | Largest relative error among coordinates with a nonzero exact value. |
| `spurious_nonzeros` | Number of exactly zero coordinates returned as nonzero. |

When defined, the relative error equals u η χ. A nearly vanishing product
can have large χ even when η is small. A ratio with zero denominator is
`null` and is omitted from its distribution. A zero error with a nonzero
denominator is included. Each distribution reports the number of defined
values, mean, median, 95th and 99th percentiles and maximum.

Squared errors and comparisons are exact. Square roots use 85 decimal
digits before conversion to JSON numbers. The first case of each family
is checked again at 170 digits. These statistics describe the sampled
inputs and give no proved upper bound on error.

## Input families

For the pentarnion product, the default study covers 6,683 pairs in each
precision. It includes all 25 ordered basis pairs, two cases with a zero
operand, and 512 pairs in each of the following 13 families.

| Family | Construction |
|---|---|
| `gaussian`, `uniform` | Dense vectors normalized to unit Euclidean length before conversion. |
| `random-sign` | Independent coordinates equal to 1 or −1. |
| `sparse` | Two nonzero coordinates per operand. |
| `scalar-only`, `imaginary-only` | A scalar left operand, or two operands with zero scalar part. |
| `square`, `near-opposite` | Equal operands, or a negated copy perturbed at scale 32u. |
| `wide-exponents` | Independent powers of two from 2⁻²⁴ through 2²⁴ multiply the coordinates. |
| `scalar-cancellation` | The right scalar coefficient nearly cancels the scalar part of the product. |
| `exact-cancellation` | The two surviving terms in the exact scalar coefficient cancel. |
| `zero-divisor` | Independent multiples of K − L and 1 + I, whose ordered product vanishes. |
| `near-zero-divisor` | A J coefficient equal to 4u times the right scalar coefficient perturbs that pair. |

Every other map uses the generic families of [`definition.py`](definition.py).
They include every tuple of basis vectors when there are at most 4,096,
one zero input at a time, and 512 cases in each of `gaussian`, `uniform`,
`random-sign`, `sparse` and `wide-exponents`, constructed as above. Maps
whose inputs share one dimension add `equal-inputs`, `near-equal-inputs`
and `near-opposite`. A map with the unit sphere as its input domain
receives first inputs scaled to unit length before conversion, and it
skips the zero inputs. A map that divides adds `scaled`, whose unit inputs
are multiplied by powers of two from 2⁻²⁰ through 2²⁰. It skips the zero
inputs and every row at which a divisor of the definition vanishes.

## Rounding bounds

Every implementation whose body has no division must stay within an a
priori bound of its rounding error, and a case outside the bound stops the
study. Let r be the number of roundings on the longest path to an output
coordinate, where a product of two rounded values counts the roundings of
both factors plus one. Let A be the body evaluated at the absolute values
of the inputs with every subtraction turned into an addition. Then each
computed coordinate differs from the exact one by at most γ_r A, with
γ_r = r u / (1 − r u), plus terms for products that underflow. The bound
holds for fused and unfused gates alike. The report lists the largest
ratio of an error to its bound for each family and implementation, which
is at most 1. For a map on the unit sphere, the stored inputs lie only
near the sphere, so the bound applies to the circuit's own exact value,
and `domain_defect` records its distance from the map's value.

## Near a zero norm

A dividing implementation has no a priori bound, since its error grows as
its divisor approaches zero. `python -m stability.singular --map <map>`
measures that growth for the inverses. It scales unit inputs by powers of
two across the whole range of the precision. When the norm also vanishes at
nonzero inputs, as for the bicomplex numbers, the biquaternions and the
dual quaternions, it also perturbs random inputs of zero norm by 2^-k. Its
tables give the median and largest relative errors, in units of u, and the
number of rows with an output that is not finite, at each step. The study
sets no threshold, and its sweeps run across and beyond the accepted inputs
below.

## Accepted inputs

The manifest of a dividing implementation may state the inputs that it
accepts in each coefficient type, as described in the
[specification](../SPECIFICATION.md#accepted-inputs). Outside them, its
outputs may be inaccurate or not finite. In the following table, N(x) is
the norm that the kernels divide by, p and q are the quaternion part and
the dual part of a dual quaternion, and κ = |x|² / |N(x)| is the condition
number of a bicomplex number or a biquaternion, whose norm N(x) is complex.

| Implementations | float32 | float64 |
|---|---|---|
| Quaternion, pentarnion and octonion inverses | 2⁻¹²⁰ ≤ N(x) ≤ 2¹²⁰ | 2⁻¹⁰¹⁶ ≤ N(x) ≤ 2¹⁰¹⁶ |
| Dual quaternion inverses | 2⁻¹²⁰ ≤ \|p\|² ≤ 2¹²⁰ and \|q\| ≤ 2⁶⁰ \|p\| | 2⁻¹⁰¹⁶ ≤ \|p\|² ≤ 2¹⁰¹⁶ and \|q\| ≤ 2⁴⁸⁰ \|p\| |
| Bicomplex `direct`, `4-products`, `6-products` and `8-products`, biquaternion `direct` and `two-divisions` | 2⁻²⁸ ≤ \|x\| ≤ 2³⁰ and κ ≤ 2¹² | 2⁻²⁵² ≤ \|x\| ≤ 2²⁵² and κ ≤ 2²⁵ |
| Bicomplex `11-products` and biquaternion `reciprocal` | 2⁻²⁵ ≤ \|x\| ≤ 2³⁰ and κ ≤ 2¹² | 2⁻²⁴⁰ ≤ \|x\| ≤ 2²⁵² and κ ≤ 2²⁵ |

The other dividing implementations state no thresholds, so the tests
compare them with the exact inverse only at well-conditioned inputs.

## Inspect a worst case

Each `worst_index` identifies a case within one precision and family.
This example recovers the largest relative error near a zero divisor.

```python
import gzip
import json
from pathlib import Path

path = Path("build/stability.json")
doc = json.loads(path.read_text(encoding="utf-8"))
key = ("float64", "near-zero-divisor")
group = next(g for g in doc["groups"] if (g["dtype"], g["family"]) == key)
index = group["methods"]["studio-44"]["relative"]["worst_index"]
with gzip.open(path.parent / doc["raw_file"], "rt", encoding="utf-8") as f:
    case = next(r for r in map(json.loads, f)
                if (r["dtype"], r["family"]) == key and r["index"] == index)
x, y = case["inputs"]
print(x, y, case["methods"]["studio-44"]["relative"])
```
