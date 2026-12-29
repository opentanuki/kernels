/* Generated from circuit C009926,
 * product-of-two-symmetric-matrices-6-products-n2.txt by
 * tools/circuit_body.py: 6 products and 13 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V u1 = x[0] - x[2];

    const V m1 = u1 * y[1];

    const V v2 = y[0] - y[2];

    const V m2 = x[1] * v2;

    const V v3 = y[0] + y[1];

    const V m3 = x[0] * v3;

    const V u4 = x[0] - x[1];

    const V m4 = u4 * y[0];

    const V u5 = x[1] - x[2];

    const V m5 = u5 * y[1];

    const V v6 = y[1] + y[2];

    const V m6 = x[2] * v6;

    out[0] = m3 - m1 + m5;
    out[1] = m3 - m2 - m4;
    out[2] = m3 - m1 - m4;
    out[3] = m5 + m6;
