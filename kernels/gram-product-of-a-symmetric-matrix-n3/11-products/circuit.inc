/* Generated from circuit C011582,
 * gram-product-of-a-symmetric-matrix-11-products-n3.txt by
 * tools/circuit_body.py: 11 products and 33 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V u1 = x[4] - x[5];

    const V m1 = u1 * x[5];
    const V m2 = x[2] * x[2];

    const V u3 = x[0] - x[1];

    const V m3 = u3 * x[2];

    const V u4 = x[1] - x[2] - x[3] + x[4];

    const V m4 = u4 * x[4];

    const V u5 = x[0] - x[1];

    const V m5 = u5 * x[1];

    const V v6 = x[4] + x[5];

    const V m6 = x[2] * v6;

    const V u7 = x[1] - x[2];
    const V v7 = x[2] + x[4];

    const V m7 = u7 * v7;

    const V v8 = x[4] + x[5];

    const V m8 = x[4] * v8;

    const V v9 = x[1] + x[2] + x[3] + x[4];

    const V m9 = x[1] * v9;

    const V v10 = x[0] + x[1];

    const V m10 = x[0] * v10;

    const V u11 = x[1] - x[3];
    const V v11 = x[3] + x[4];

    const V m11 = u11 * v11;

    out[0] = m2 - m5 + m10;
    out[1] = m5 - m2 - m7 + m9;
    out[2] = m2 + m3 + m6 + m7;
    out[3] = m4 - m2 - m7 + m9 - m11;
    out[4] = m2 - m4 + m7 + m8;
    out[5] = m2 - m1 + m8;
