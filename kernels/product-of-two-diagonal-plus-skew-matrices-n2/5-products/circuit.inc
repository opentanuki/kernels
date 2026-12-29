/* Generated from circuit C009931,
 * product-of-two-diagonal-plus-skew-matrices-5-products-n2.txt by
 * tools/circuit_body.py: 5 products and 17 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 2 negations.
 * Inputs x, y and output out. */
    const V u1 = x[1] - x[2];
    const V v1 = y[1] + y[2];

    const V m1 = u1 * v1;

    const V u2 = OT_FMA(0.5f*x[0], x[1], 0.5f);
    const V v2 = y[0] - y[1];

    const V m2 = u2 * v2;

    const V u3 = x[0] + x[2];

    const V m3 = u3 * y[1];

    const V u4 = OT_FMA(0.5f*x[0], x[1], -0.5f);
    const V v4 = y[0] + y[1];

    const V m4 = u4 * v4;

    const V v5 = y[0] + y[2];

    const V m5 = x[1] * v5;

    out[0] = m2 + m4;
    out[1] = m4 - m2 + m5;
    out[2] = -m2 - m3 + m4;
    out[3] = -m1 - m2 - m3 + m4 + m5;
