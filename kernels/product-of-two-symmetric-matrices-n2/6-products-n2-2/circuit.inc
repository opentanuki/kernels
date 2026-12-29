/* Generated from circuit C009927,
 * product-of-two-symmetric-matrices-6-products-n2-2.txt by
 * tools/circuit_body.py: 6 products and 12 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V m1 = x[2] * y[2];
    const V m2 = x[0] * y[0];

    const V v3 = y[0] - y[2];

    const V m3 = x[1] * v3;

    const V u4 = x[0] - x[2];

    const V m4 = u4 * y[1];
    const V m5 = x[1] * y[1];

    const V u6 = x[0] - x[1];
    const V v6 = y[0] - y[1];

    const V m6 = u6 * v6;

    out[0] = m2 + m5;
    out[1] = m2 - m3 + m5 - m6;
    out[2] = m2 - m4 + m5 - m6;
    out[3] = m1 + m5;
