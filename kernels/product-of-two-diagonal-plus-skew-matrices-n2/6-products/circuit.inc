/* Generated from circuit C009933,
 * product-of-two-diagonal-plus-skew-matrices-6-products-n2.txt by
 * tools/circuit_body.py: 6 products and 13 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V u1 = x[0] - x[1];

    const V m1 = u1 * y[1];

    const V v2 = y[1] + y[2];

    const V m2 = x[2] * v2;

    const V u3 = x[0] - x[1];

    const V m3 = u3 * y[0];

    const V v4 = y[0] + y[2];

    const V m4 = x[1] * v4;

    const V v5 = y[0] - y[1];

    const V m5 = x[0] * v5;

    const V u6 = x[0] + x[2];

    const V m6 = u6 * y[1];

    out[0] = m1 + m5;
    out[1] = m3 + m4 - m5;
    out[2] = m3 - m5 - m6;
    out[3] = m1 + m2 - m6;
