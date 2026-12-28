/* Generated from circuit C004376,
 * upper-triangular-times-symmetric-matrix-multiplication-6-products-n2.txt
 * by tools/circuit_body.py: 6 products and 2 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V m0 = x[0] * y[0];
    const V m1 = x[1] * y[1];

    out[0] = m0 + m1;

    const V m3 = x[0] * y[1];
    const V m4 = x[1] * y[2];

    out[1] = m3 + m4;

    out[2] = x[2] * y[1];
    out[3] = x[2] * y[2];
