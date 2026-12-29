/* Generated from circuit C009936,
 * product-of-two-diagonal-plus-skew-matrices-6-products-n2-2.txt by
 * tools/circuit_body.py: 6 products and 12 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V m1 = x[2] * y[2];
    const V m2 = x[1] * y[1];

    const V u3 = x[1] - x[2];
    const V v3 = y[1] + y[2];

    const V m3 = u3 * v3;

    const V v4 = y[0] + y[2];

    const V m4 = x[1] * v4;

    const V u5 = x[0] + x[2];

    const V m5 = u5 * y[1];
    const V m6 = x[0] * y[0];

    out[0] = m6 - m2;
    out[1] = m1 - m2 + m3 + m5;
    out[2] = m1 - m2 + m3 - m4;
    out[3] = m1 - m2;
