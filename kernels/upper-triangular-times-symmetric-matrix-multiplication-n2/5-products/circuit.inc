/* Generated from circuit C009913,
 * upper-triangular-times-symmetric-matrix-multiplication-5-products-n2.txt
 * by tools/circuit_body.py: 5 products and 7 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V v1 = y[1] - y[2];

    const V m1 = x[2] * v1;
    const V m2 = x[2] * y[1];

    const V v3 = y[1] - y[2];

    const V m3 = x[1] * v3;

    const V v4 = y[0] - y[1];

    const V m4 = x[0] * v4;

    const V u5 = x[0] + x[1];

    const V m5 = u5 * y[1];

    out[0] = m4 + m5;
    out[1] = m5 - m3;
    out[2] = m2;
    out[3] = m2 - m1;
