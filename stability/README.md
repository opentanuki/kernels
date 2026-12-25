# Numerical stability of Studio pentarnion multiplication

This study evaluates every compiled implementation and a NumPy direct
baseline on the same stored operands
and compares their outputs with the exact product at γ = 1 in the ordered
basis `(1, I, J, K, L)`. It follows the
[fastCD stability study](https://github.com/TANUKI-CD/fastCD/blob/af730aa9b843d77eab3dccd8732a4200eefa56ea/docs/stability.md)
with input families specific to the Studio product.

## Run the study

From the repository root, install the current kernels and run

```sh
python -m pip install .
python -m stability --map pentarnion-multiplication --output build/stability.json
```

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
of two. The reference expands the five output coordinates in exact rational
arithmetic. This measures the error introduced after the inputs have been
rounded to their working precision. The tests check all 25 ordered basis
products against a separate multiplication table.

The direct baseline evaluates the scalar products and six antisymmetric
differences in the input precision, following the formula in the native
benchmark. It is a NumPy comparison method for accuracy. The compiled
implementations, including `direct`, run in the native library. Each family
runs as one batch on every available kernel and with automatic selection. A
disagreement with the scalar kernel of the same implementation stops the
run, so the tables report each implementation once.

In `opentanuki-stability-5`, each summary group and raw case has a
`methods` object keyed by implementation slug, such as
`methods["guarded-44"]`. The top-level `implementations` object maps each
slug to its implementation ID, algorithm slug, the kernel ID and
`fused_multiply_add` tag of every compiled backend and the backends checked. The independent `direct` baseline
stays separate from the compiled `direct` implementation. For each slug,
`closer[slug]` records `smaller`, `equal` or `larger` for one case and their
counts for a group. Only implementations supporting the group's precision
are included.

## Measures

Let x and y be the stored operands, z their exact product and w a computed
product. The Euclidean norm ‖v‖ is the square root of the sum of the
squared coordinates of v. Unit roundoff u is 2⁻²⁴ for float32 and 2⁻⁵³ for
float64. The scale s ≔ ‖x‖ ‖y‖ is the product of the input norms. A map
with any number of inputs uses the same definitions with s the product of
all input norms, which bounds the output of a multilinear map up to a
constant.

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

The default study covers 6,683 pairs in each precision. It includes all
25 ordered basis pairs, two cases with a zero operand, and 512 pairs in
each of the following 13 families.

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
