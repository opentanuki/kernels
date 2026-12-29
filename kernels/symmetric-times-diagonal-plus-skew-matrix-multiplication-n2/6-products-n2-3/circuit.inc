/* Generated from circuit C009932, symmetric-times-diagonal-plus-skew-matrix-
 * multiplication-6-products-n2-3.txt by tools/circuit_body.py: 6 products
 * and 12 linear gates, of which 0 are weighted gates OT_FMA(v, u, w). Inputs
 * x, y and output out. */
    const V m1 = x[2] * y[2];

    const V u2 = x[0] + x[2];

    const V m2 = u2 * y[1];

    const V v3 = y[0] - y[2];

    const V m3 = x[1] * v3;
    const V m4 = x[1] * y[1];

    const V u5 = x[0] - x[1];
    const V v5 = y[0] - y[1];

    const V m5 = u5 * v5;
    const V m6 = x[0] * y[0];

    out[0] = m6 - m4;
    out[1] = m4 - m3 - m5 + m6;
    out[2] = m4 - m2 - m5 + m6;
    out[3] = m1 + m4;
