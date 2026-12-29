/* Generated from circuit C009940,
 * upper-triangular-times-symmetric-matrix-multiplication-5-products-n2-2.txt
 * by tools/circuit_body.py: 5 products and 5 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V v1 = y[0] - y[1];

    const V m1 = x[0] * v1;

    const V u2 = x[0] + x[1];

    const V m2 = u2 * y[1];

    const V v3 = y[1] - y[2];

    const V m3 = x[1] * v3;
    const V m4 = x[2] * y[2];
    const V m5 = x[2] * y[1];

    out[0] = m1 + m2;
    out[1] = m2 - m3;
    out[2] = m5;
    out[3] = m4;
