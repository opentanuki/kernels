# Numerical stability of the kernels

This study measures the floating-point error of the kernels of one map. It
evaluates every compiled implementation of the map, together with a direct
evaluation in NumPy, on the same stored inputs, and it compares every output
with the exact value of the map, following the [fastCD stability
study](https://github.com/TANUKI-CD/fastCD/blob/af730aa9b843d77eab3dccd8732a4200eefa56ea/docs/stability.md).
Continuous integration runs it for every changed implementation, and the
website's badge for the most accurate implementation of a map comes from its
largest relative error in double precision (see the kernels'
[BUILDING.md](../BUILDING.md#measuring-speed-and-error) and the website's
[BUILDING.md](https://github.com/opentanuki/opentanuki.com/blob/main/BUILDING.md#kernel-measurements)).

The statistics describe the inputs that the study samples, not a worst case. The
one guarantee that holds on every case is the a priori rounding bound that each
implementation without division must meet, and a case outside it stops the
study. The study covers kernels in floating-point arithmetic, while kernels over
finite rings and complex kernels have a check of their own.

The page has eight parts:

1. **Running the study.** One command measures every implementation of a map and
   writes a summary, a readable report, and a file of every case.
2. **The reference and the baseline.** Exact rational arithmetic on the stored
   inputs gives the reference, and a direct evaluation in the input precision
   gives the baseline that each implementation is compared with.
3. **Measures.** The absolute, relative, and normalized errors describe each
   output, and the condition number chi explains why a relative error can be
   large while the normalized error is small.
4. **Input families.** Studio pentarnion multiplication has 13 families of its
   own, and every other map uses generic families adapted to its inputs.
5. **Rounding bounds.** Every implementation without division stays within an a
   priori bound on every case of the study.
6. **Dividing implementations.** A separate sweep measures the error as the
   divisor approaches zero, and the manifest of an inverse states the inputs it
   accepts.
7. **Reading the reports.** The summary names the worst case of every group,
   which the file of cases recovers.
8. **Kernels outside floating-point arithmetic.** Residue kernels must agree
   exactly, and complex kernels must stay within a bound scaled by their terms.

## Running the study

The study needs NumPy and the installed kernels, and its code lives in this
directory, so it runs from the repository root without any other numerical
library. These commands install the kernels and measure Studio pentarnion
multiplication:

```sh
python -m pip install .
python -m stability --map pentarnion-multiplication --output build/stability.json
```

Any other map slug, such as `quaternion-inverse`, works the same way. The study
uses the seed 44 and 512 cases for each generated family by default, so
`--samples 32` gives a shorter run and `--seed 45` another sample of inputs. It
writes three files:

| File | Contents |
| --- | --- |
| `stability.json` | Summary statistics, the index of the worst case of each statistic, the identifiers of every implementation and kernel, the seed, the environment, and the backends checked |
| `stability.md` | Tables of accuracy by precision and input family |
| `stability.cases.jsonl.gz` | One JSON record for each case, with its inputs, the exact output coordinates as rational strings, and the output and errors of every implementation and of the baseline |

The [benchmark workflow](../.github/workflows/benchmarks.yml) runs the study for
the implementations that changed, and each shard uploads its files, named by
map, in the artifact `kernels-<target>-<shard>-stability`.

## The reference and the baseline

Each stored coefficient is a rational number whose denominator is a power of
two, and the reference evaluates the map at the stored coefficients in exact
rational arithmetic. The study therefore measures the error that arises after
the inputs have been rounded to their working precision. For Studio pentarnion
multiplication, the reference expands the five output coordinates, and the tests
check all 25 ordered products of basis elements against a separate
multiplication table. Every other map evaluates its reference definition, the
`definition.inc` of its directory, through [`definition.py`](definition.py),
with any irrational constants of the map computed to within 2^-200 by
[`constants.py`](constants.py).

The baseline normally evaluates the map directly in the input precision.
For the six-term cyclic convolution inverse, the float32 baseline and kernels
use float64 intermediates to keep the degree-six denominator in range. Inputs
and final outputs remain float32, and the exact check uses their stored values.
For the
pentarnion product it forms the scalar products and the six antisymmetric
differences of the formula in the native benchmark, and for every other map it
evaluates the reference definition with every operation rounded. The baseline
runs in NumPy and serves only as a point of comparison, while the compiled
implementations, including the one called `direct`, run in the native library.

Each family runs as one batch on every available kernel and with automatic
selection, and any disagreement with the scalar kernel of the same
implementation stops the run, so the tables report each implementation once. The
exception is an implementation whose body has fused multiply-adds, written
`OT_MULADD`, since its fused kernels round those gates once. They must agree
with one another instead, and the tables report their shared output as a second
method whose name carries the suffix `@fused`.

## Measures

Throughout, x and y are the stored inputs, z is the exact value of the map at
them, and w is a computed value. The Euclidean norm |v| of a vector v is the
square root of the sum of its squared coordinates, and the unit roundoff u is
2^-24 in float32 and 2^-53 in float64. The *scale* s of a case bounds the size
of the output without cancellation. For the pentarnion product it is |x| |y|,
which bounds the output of a multilinear map up to a constant. For every other
map it is the norm of the reference definition evaluated at the absolute values
of the inputs, with every subtraction turned into an addition and every divisor
kept at its exact value, which follows the size of the output of a rational map
as well.

Each case records these measures for every method:

| Field | Definition |
| --- | --- |
| `absolute` | \|w - z\| |
| `relative` | \|w - z\| / \|z\| |
| `normalized` (eta) | \|w - z\| / (u s) |
| `chi` | s / \|z\| |
| `scalar` | The absolute error in the first coordinate, the coefficient of 1 in an algebra |
| `maximum_coordinate` | The largest absolute error among the coordinates |
| `max_coordinate_relative` | The largest relative error among the coordinates whose exact value is not zero |
| `spurious_nonzeros` | The number of coordinates that are exactly zero but computed as nonzero |

Where both are defined, the relative error equals u eta chi. An output that
nearly vanishes can therefore have a large chi and a large relative error even
when eta, the error measured against the scale, is small. A ratio whose
denominator is zero is `null` and left out of its distribution, while a zero
error over a nonzero denominator counts. Each distribution reports the number of
defined values, the mean, the median, the 95th and 99th percentiles, and the
maximum.

Squared errors and all comparisons are exact. Square roots use 85 decimal digits
before conversion to JSON numbers, and the first case of each family is computed
again at 170 digits, which must give the same record.

## Input families

For Studio pentarnion multiplication, the study covers 6,683 pairs of inputs in
each precision, 13,366 in all: the 25 ordered pairs of basis elements, two pairs
with a zero input, and 512 pairs in each of the following 13 families.

| Family | Construction |
| --- | --- |
| `gaussian`, `uniform` | Dense vectors normalized to unit Euclidean length before conversion |
| `random-sign` | Independent coordinates equal to 1 or -1 |
| `sparse` | Two nonzero coordinates in each input |
| `scalar-only`, `imaginary-only` | A scalar left input, or two inputs with zero scalar part |
| `square`, `near-opposite` | Equal inputs, or a negated copy perturbed at the scale 32u |
| `wide-exponents` | Coordinates multiplied by independent powers of two from 2^-24 through 2^24 |
| `scalar-cancellation` | A right scalar coefficient that nearly cancels the scalar part of the product |
| `exact-cancellation` | Inputs whose two surviving terms in the exact scalar coefficient cancel |
| `zero-divisor` | Independent multiples of K - L and 1 + I, whose ordered product vanishes |
| `near-zero-divisor` | A J coefficient equal to 4u times the right scalar coefficient, which perturbs that pair |

Every other map uses the generic families of [`definition.py`](definition.py).
They include every tuple of basis vectors when there are at most 4,096 of them,
one zero input at a time, and 512 cases in each of `gaussian`, `uniform`,
`random-sign`, `sparse`, and `wide-exponents`, built as above. A row of
`wide-exponents` whose exact value overflows the format is drawn again from the
same distribution. A map whose inputs share one dimension adds `equal-inputs`,
`near-equal-inputs`, and `near-opposite`. A map whose domain is the unit sphere
of its first input receives first inputs scaled to unit length before conversion
and skips the zero inputs. A map that divides adds `scaled`, whose unit inputs
are multiplied by powers of two from 2^-20 through 2^20, skipping the zero
inputs and every row at which a divisor of the definition vanishes.

## Rounding bounds

Every implementation whose body has no division must stay within an a priori
bound on its rounding error, and a case outside the bound stops the study. Write
r for the number of roundings on the longest path to an output coordinate, where
a product of two rounded values counts the roundings of both factors plus one,
and A for the body evaluated at the absolute values of the inputs with every
subtraction turned into an addition. Each computed coordinate then differs from
the exact one by at most gamma_r A, plus terms for products that underflow,
where

```text
gamma_r = r u / (1 - r u).
```

The bound holds for fused and unfused gates alike. The report lists the largest
ratio of an error to its bound for each family and implementation under `bound`,
which is therefore at most 1. For a map on the unit sphere, the stored inputs
lie only near the sphere, so the bound applies to the circuit's own exact value,
and `domain_defect` records the distance between that value and the map's.

## Dividing implementations

An implementation that divides has no a priori bound, since its error grows as
its divisor approaches zero. The sweep `python -m stability.singular --map
quaternion-inverse` measures that growth for the inverses by scaling unit inputs
by powers of two across the whole range of the precision. When the norm also
vanishes at nonzero inputs, as for the bicomplex numbers, the biquaternions, and
the dual quaternions, it also perturbs random inputs of zero norm by 2^-k. Its
tables give the median and the largest relative error at each step, in units of
u, together with the number of rows with an output that is not finite. The sweep
sets no threshold and runs across and beyond the accepted inputs.

### Accepted inputs

The manifest of a dividing implementation may state the inputs that it accepts
in each precision, as the [specification](../SPECIFICATION.md#accepted-inputs)
describes, and outside them its outputs may be inaccurate or not finite. In the
following table, N(x) is the norm that the kernels divide by, p and q are the
quaternion part and the dual part of a dual quaternion, and kappa = |x|^2 /
|N(x)| is the condition number of a bicomplex number or a biquaternion, whose
norm is complex:

| Implementations | float32 | float64 |
| --- | --- | --- |
| Quaternion, pentarnion, and octonion inverses | 2^-120 <= N(x) <= 2^120 | 2^-1016 <= N(x) <= 2^1016 |
| Dual quaternion inverses | 2^-120 <= \|p\|^2 <= 2^120 and \|q\| <= 2^60 \|p\| | 2^-1016 <= \|p\|^2 <= 2^1016 and \|q\| <= 2^480 \|p\| |
| Bicomplex `direct`, `4-products`, `6-products`, and `8-products`, and biquaternion `direct` and `two-divisions` | 2^-28 <= \|x\| <= 2^30 and kappa <= 2^12 | 2^-252 <= \|x\| <= 2^252 and kappa <= 2^25 |
| Bicomplex `11-products` and biquaternion `reciprocal` | 2^-25 <= \|x\| <= 2^30 and kappa <= 2^12 | 2^-240 <= \|x\| <= 2^252 and kappa <= 2^25 |

The tests compare these implementations with the exact inverse at inputs spread
over their accepted ranges. The other dividing implementations state no ranges,
so the tests compare them with the exact inverse only at well-conditioned
inputs.

## Reading the reports

The summary follows the format `opentanuki-stability-6`. Its object
`implementations` maps the slug of each implementation to its identifier, its
algorithm, the kernel identifier and `fused_multiply_add` tag of every compiled
backend, and the backends checked. Each group, one precision and one family,
holds a `methods` object keyed by slug, such as `methods["guarded-44"]`, with
the distributions of the measures, while the baseline stays apart under
`direct`, separate from the compiled implementation of that name. For each slug,
`closer` counts the cases in which the implementation's error is `smaller`,
`equal`, or `larger` than the baseline's, and `bound` and `domain_defect` hold
the maxima described under [Rounding bounds](#rounding-bounds). Only the
implementations that support a group's precision appear in it.

Every distribution of `normalized`, `relative`, and `max_coordinate_relative`
has a `worst_index`, the index of its worst case within the group's precision
and family, and the file of cases holds the full record of that case. This
example recovers the largest relative error of `studio-44` near a zero divisor:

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

## Kernels outside floating-point arithmetic

Kernels over finite rings and complex kernels have no rounding to study in this
sense, so [`typed.py`](typed.py) checks them against independent values of their
maps instead. Residue coordinates must agree exactly, and the outputs of complex
transforms must stay within an absolute bound at each output, scaled by the sum
of the magnitudes of its terms. The native tests check every such implementation
in a build against the same independent values, from
`tools/residue_reference.py` and `tools/complex_reference.py`, and `typed.py`
writes a report of the check for one map:

```sh
python -m stability.typed --map <map> --output build/typed.json
```

It uses 32 samples, the seed 721, and batches of 4,096 rows unless `--samples`,
`--seed`, and `--rows` say otherwise, `--implementation` restricts it to named
implementations, and `--milliseconds` adds a timing run of each entry point with
fixed, preallocated buffers.
