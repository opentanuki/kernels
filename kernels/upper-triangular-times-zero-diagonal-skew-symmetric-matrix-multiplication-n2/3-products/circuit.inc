/* Generated from circuit C004396, upper-triangular-times-zero-diagonal-skew-
 * symmetric-matrix-multiplication-3-products-n2.txt by
 * tools/circuit_body.py: 3 products and 1 linear gate, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 2 negations.
 * Inputs x, y and output out. */
    const V m0 = x[1] * y[0];

    out[0] = -m0;

    out[1] = x[0] * y[0];
    const V m3 = x[2] * y[0];

    out[2] = -m3;
    out[3] = x[0] - x[0];
