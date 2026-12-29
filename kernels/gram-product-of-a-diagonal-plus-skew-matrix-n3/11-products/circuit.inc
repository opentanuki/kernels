/* Generated from circuit C011591,
 * gram-product-of-a-diagonal-plus-skew-matrix-11-products-n3.txt by
 * tools/circuit_body.py: 11 products and 44 linear gates, of which 17 are
 * weighted gates OT_FMA(v, u, w), with 7 separate scalings and 3 negations.
 * Inputs x and output out. */
    const V v1 = OT_FMA(2*x[0], x[1], -2) + x[2];

    const V m1 = x[0] * v1;

    const V u2 = x[0] + x[1];

    const V m2 = u2 * x[1];

    const V v3 = x[0] - x[1];

    const V m3 = x[0] * v3;

    const V u4 = OT_FMA(x[4], x[1], 0.5f);
    const V v4 = x[4] + x[5];

    const V m4 = u4 * v4;

    const V u5 = OT_FMA(0.5f*x[1], x[2], 0.5f) + x[4] - x[5];

    const V m5 = u5 * x[5];

    const V u6 = x[1] - x[3];
    const V v6 = x[3] - x[4];

    const V m6 = u6 * v6;

    const V u7 = x[1] + x[2] - x[3] - x[4];

    const V m7 = u7 * x[4];

    const V u8 = OT_FMA(x[2], x[1], 0.5f);
    const V v8 = OT_FMA(-x[4], x[2], 2) - x[5];

    const V m8 = u8 * v8;

    const V u9 = OT_FMA(0.5f*x[1], x[2], 0.5f);
    const V v9 = OT_FMA(2*x[2], x[4], -2) - x[5];

    const V m9 = u9 * v9;
    const V m10 = x[2] * x[2];

    const V u11 = 0.5f*x[1];
    const V v11 = OT_FMA(OT_FMA(2*x[1], x[2], 2), x[3], 2) - 3*x[4] - x[5];

    const V m11 = u11 * v11;

    out[0] = m2 + m3 + m10;
    out[1] = OT_FMA(m8 - m2, m9, -2) + m11;
    out[2] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(-m1, m3, 2), m8, -2), m9, 2), m10, 2);
    out[3] = OT_FMA(-m6 - m7 + m8, m9, -2) + m11;
    out[4] = OT_FMA(m4 + m7 - m8, m9, 2);
    out[5] = OT_FMA(m4 - m5 - m8 + m9, m10, 2);
