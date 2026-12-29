/* Generated from circuit C009912, diagonal-plus-skew-times-dense-matrix-mult
 * iplication-6-products-n2-p2-2.txt by tools/circuit_body.py: 6 products and
 * 22 linear gates, of which 11 are weighted gates OT_FMA(v, u, w), with 2
 * separate scalings and 2 negations. Inputs x, y and output out. */
    const V u1 = OT_FMA(0.5f*x[1], x[2], 0.5f);
    const V v1 = OT_FMA(OT_FMA(y[0], y[1], -2) - y[2], y[3], 2);

    const V m1 = u1 * v1;

    const V u2 = OT_FMA(0.5f*x[1], x[2], -0.5f);
    const V v2 = OT_FMA(OT_FMA(y[0], y[1], -2) + y[2], y[3], 2);

    const V m2 = u2 * v2;

    const V u3 = x[0] + x[1];

    const V m3 = u3 * y[1];

    const V u4 = x[1] - x[2];

    const V m4 = u4 * y[3];

    const V u5 = x[0] + x[2];
    const V v5 = OT_FMA(y[0], y[1], -2);

    const V m5 = u5 * v5;

    const V v6 = y[1] - y[3];

    const V m6 = x[1] * v6;

    out[0] = OT_FMA(OT_FMA(OT_FMA(m2 - m1, m3, 2), m4, -2) + m5, m6, -2);
    out[1] = m3 - m6;
    out[2] = OT_FMA(-m1 - m2, m6, -2);
    out[3] = -m4 - m6;
