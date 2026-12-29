/* Generated from circuit C009929, symmetric-times-diagonal-plus-skew-matrix-
 * multiplication-6-products-n2-2.txt by tools/circuit_body.py: 6 products
 * and 13 linear gates, of which 0 are weighted gates OT_FMA(v, u, w). Inputs
 * x, y and output out. */
    const V v1 = y[0] - y[1];

    const V m1 = x[0] * v1;

    const V u2 = x[1] + x[2];

    const V m2 = u2 * y[1];

    const V v3 = y[1] - y[2];

    const V m3 = x[2] * v3;

    const V u4 = x[1] - x[2];

    const V m4 = u4 * y[2];

    const V u5 = x[0] + x[2];

    const V m5 = u5 * y[1];

    const V v6 = y[0] - y[2];

    const V m6 = x[1] * v6;

    out[0] = m1 - m2 + m5;
    out[1] = m4 - m3 + m5;
    out[2] = m4 - m3 + m6;
    out[3] = m2 - m3;
