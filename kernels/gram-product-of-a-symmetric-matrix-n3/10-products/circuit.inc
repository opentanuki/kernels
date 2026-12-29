/* Generated from circuit C011586,
 * gram-product-of-a-symmetric-matrix-10-products-n3.txt by
 * tools/circuit_body.py: 10 products and 42 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w), with 3 separate scalings and 2 negations.
 * Inputs x and output out. */
    const V u1 = x[4] - x[5];

    const V m1 = u1 * x[5];

    const V u2 = x[2] - x[4];
    const V v2 = x[4] + x[5];

    const V m2 = u2 * v2;

    const V u3 = x[0] - x[3];
    const V v3 = x[3] + x[4];

    const V m3 = u3 * v3;

    const V u4 = x[1] - x[2] + x[3] - x[4];

    const V m4 = u4 * x[4];

    const V u5 = x[1] - x[2];
    const V v5 = x[2] - x[4];

    const V m5 = u5 * v5;

    const V v6 = x[0] + x[2] - x[3] - x[4];

    const V m6 = x[0] * v6;

    const V v7 = x[2] + x[4] + x[5];

    const V m7 = x[2] * v7;

    const V u8 = OT_FMA(0.5f*x[0], x[1], 0.5f) - x[2];

    const V m8 = u8 * x[2];

    const V u9 = OT_FMA(0.5f*x[0], x[1], -0.5f);
    const V v9 = x[1] + x[2] - x[3] - x[4];

    const V m9 = u9 * v9;

    const V u10 = OT_FMA(0.5f*x[0], x[1], 0.5f);
    const V v10 = x[1] + x[3] + x[4];

    const V m10 = u10 * v10;

    out[0] = m6 - m8 - m9 + m10;
    out[1] = m5 - m8 + m9 + m10;
    out[2] = OT_FMA(m7 - m5, m8, 2);
    out[3] = -m3 - m4 - m5 + m8 - m9 + m10;
    out[4] = m4 - m2 + m5 + m7;
    out[5] = -m1 - m2 + m7;
