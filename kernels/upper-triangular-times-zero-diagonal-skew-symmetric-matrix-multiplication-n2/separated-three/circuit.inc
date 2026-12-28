/* Generated from circuit C005229, upper-triangular-times-zero-diagonal-skew-
 * symmetric-matrix-multiplication-separated-three-n2.txt by
 * tools/circuit_body.py: 3 products and 1 linear gate, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 2 negations.
 * Inputs x, y and output out. */
    const V p = x[0] * y[0];
    const V q = x[1] * y[0];
    const V r = x[2] * y[0];

    out[0] = -q;
    out[2] = -r;
    out[3] = p - p;
    out[1] = p;
