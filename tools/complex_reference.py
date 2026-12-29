"""Independent numerical references for complex transforms and vanishing couplings."""

import cmath
import math


FOURIER_LENGTHS = {"M001254": 3, "M001255": 4, "M001256": 5, "M001257": 7,
                   "M001258": 8, "M001259": 9, "M001260": 16}


def transform(record):
    """Return the complex matrix of a linear transform or None for a vanishing coupling."""
    key = record["map"]
    parameters = record.get("parameters", {})
    if key == "M003401":
        l, m, k = (parameters[name] for name in ("l", "m", "k"))
        if (record["input_dimensions"] != [2*l + 1, 2*m + 1] or record["output_dimension"] != 2*k + 1
                or abs(l - m) <= k <= l + m):
            raise ValueError("expected a coupling outside the triangle inequalities")
        return None
    if key == "M000917":
        n = parameters["k"] + 1
        angles = [math.pi * (j + 1) / (n + 1) for j in range(n)]
        matrix = [[complex(math.sin((i + 1) * theta) / math.sin(theta))
                   for i in range(n)] for theta in angles]
    elif key in FOURIER_LENGTHS:
        n = FOURIER_LENGTHS[key]
        roots = [cmath.exp(-2j * math.pi * i / n) for i in range(n)]
        matrix = [[roots[(i * j) % n] for i in range(n)] for j in range(n)]
    else:
        raise ValueError(f"no independent complex reference for {key}")
    if record["input_dimensions"] != [n] or record["output_dimension"] != n:
        raise ValueError(f"{key} requires one input and one output of dimension {n}")
    return matrix


def reference_source(record):
    """C evaluation of the reference, independent of the circuit gates and constants."""
    matrix = transform(record)
    lines = ["#define OT_COMPLEX_REFERENCE 1",
             "static void reference(const double *const *in, double *out) {"]
    if matrix is None:
        lines.extend(["    (void)in;", "    for (size_t i = 0; i < OUTPUT; ++i) out[i] = 0;"])
    else:
        lines.append("    static const double weights[] = {")
        for row in matrix:
            lines.append("        " + ", ".join(x.hex() for z in row for x in (z.real, z.imag)) + ",")
        lines.extend([
            "    };",
            "    for (size_t i = 0; i < OUTPUT; i += 2) {",
            "        double re = 0, im = 0;",
            "        for (size_t j = 0; j < dims[0]; j += 2) {",
            "            const double *w = weights + i / 2 * dims[0] + j;",
            "            re += w[0] * in[0][j] - w[1] * in[0][j + 1];",
            "            im += w[0] * in[0][j + 1] + w[1] * in[0][j];",
            "        }",
            "        out[i] = re;",
            "        out[i + 1] = im;",
            "    }",
        ])
    return "\n".join([*lines, "}"])


def harness(record, vector, sizes, template):
    """Use the common row and planar checks with two components per coefficient."""
    try:
        declarations = [reference_source(record)]
    except (ValueError, KeyError) as error:
        raise RuntimeError(f"invalid complex reference: {error}") from error
    for precision, suffix in (("F32", "c64"), ("F64", "c128")):
        for method, kid in (("SCALAR", record["variants"]["scalar"]["kernel"]), ("VECTOR", vector)):
            if kid is None:
                continue
            symbol = f"ot_impl_{kid}_{suffix}"
            failure = "reference_failures" if method == "SCALAR" else "mismatches"
            declarations.extend([
                f"int {symbol}(const void *const *, void *, size_t, size_t);",
                f"#define ROWS_{method}_{precision}(a, b, c) ({failure} += {symbol}(a, b, c, 0) != 0)",
                f"#define PLANAR_{method}_{precision}(a, b, c, d) ({failure} += {symbol}(a, b, c, d) != 0)",
            ])
    dimensions = [2 * width for width in record["input_dimensions"]]
    output = 2 * record["output_dimension"]
    max_rows = max(sizes) + 3
    return template.format(
        arity=len(dimensions), output=output, max_rows=max_rows, divides=0, sphere=0,
        planar=int(bool(record.get("planar"))), has_reference=1, vector=int(vector is not None),
        has_f32=int("complex64" in record["symbols"]), has_f64=int("complex128" in record["symbols"]),
        dims=", ".join(map(str, dimensions)), sizes=", ".join(map(str, sizes)),
        declarations="\n".join(declarations), max_in=max(dimensions) * max_rows, max_out=output * max_rows,
        out_name="out", bindings="", definition="")
