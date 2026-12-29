/* Generated from circuit C009925,
 * symmetric-times-diagonal-plus-skew-matrix-multiplication-6-products-n2.txt
 * by tools/circuit_body.py: 6 products and 13 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V u1 = x[1] - x[2];

    const V m1 = u1 * y[2];

    const V v2 = y[0] + y[2];

    const V m2 = x[1] * v2;

    const V v3 = y[0] - y[1];

    const V m3 = x[1] * v3;

    const V v4 = y[1] + y[2];

    const V m4 = x[2] * v4;

    const V v5 = y[0] - y[1];

    const V m5 = x[0] * v5;

    const V u6 = x[0] - x[1];

    const V m6 = u6 * y[0];

    out[0] = m3 + m6;
    out[1] = m2 - m5 + m6;
    out[2] = m2 - m1 - m4;
    out[3] = m2 - m1 - m3;
