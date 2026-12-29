/* Generated from circuit C009685,
 * matrix-multiplication-23-products-m3-n3-p3.txt by tools/circuit_body.py:
 * 23 products and 100 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 2 negations. Inputs x, y and output
 * out. */
    const V u1 = x[4] - x[7] + x[8];
    const V v1 = y[4] - y[5] - y[8];

    const V m1 = u1 * v1;

    const V u2 = x[2] - x[8];
    const V v2 = y[0] - y[6] + y[7];

    const V m2 = u2 * v2;

    const V u3 = x[0] + x[3] - x[6];
    const V v3 = y[0] - y[1] - y[2];

    const V m3 = u3 * v3;

    const V u4 = x[0] + x[3] - x[7] + x[8];
    const V v4 = y[2] + y[3];

    const V m4 = u4 * v4;

    const V u5 = x[2] + x[5] - x[8];
    const V v5 = y[6] - y[7] - y[8];

    const V m5 = u5 * v5;
    const V m6 = x[3] * y[1];

    const V u7 = x[0] + x[3] + x[8];
    const V v7 = y[3] + y[6];

    const V m7 = u7 * v7;

    const V u8 = x[1] + x[4] - x[7];

    const V m8 = u8 * y[4];

    const V u9 = x[0] - x[2] + x[3] + x[8];
    const V v9 = y[0] - y[6];

    const V m9 = u9 * v9;

    const V u10 = x[3] - x[6];

    const V m10 = u10 * y[1];

    const V u11 = x[3] - x[7] + x[8];
    const V v11 = y[2] - y[8];

    const V m11 = u11 * v11;

    const V u12 = x[4] - x[7];
    const V v12 = y[5] + y[8];

    const V m12 = u12 * v12;

    const V u13 = x[2] - x[3] + x[4] - x[8];
    const V v13 = y[3] + y[8];

    const V m13 = u13 * v13;

    const V u14 = x[0] + x[3];
    const V v14 = y[0] - y[1] - y[6];

    const V m14 = u14 * v14;

    const V v15 = y[4] - y[5] + y[7] - y[8];

    const V m15 = x[8] * v15;

    const V u16 = x[1] + x[4] - x[7];
    const V v16 = y[3] - y[5];

    const V m16 = u16 * v16;

    const V u17 = x[6] - x[7] + x[8];

    const V m17 = u17 * y[2];

    const V u18 = x[0] - x[1] + x[2];

    const V m18 = u18 * y[3];
    const V m19 = x[5] * y[7];

    const V u20 = x[7] - x[8];
    const V v20 = y[2] - y[4] + y[5];

    const V m20 = u20 * v20;

    const V u21 = x[2] - x[3] - x[8];
    const V v21 = y[0] + y[3];

    const V m21 = u21 * v21;

    const V u22 = x[3] - x[4] + x[5];

    const V m22 = u22 * y[8];
    const V m23 = x[4] * y[4];

    out[0] = m7 + m9 - m18 + m21;
    out[1] = m2 - m1 - m6 + m8 + m9 - m12 - m14 + m15;
    out[2] = m4 - m11 - m12 + m13 - m16 - m18;
    out[3] = m2 + m5 + m13 + m19 - m21 + m22;
    out[4] = m6 + m19 + m23;
    out[5] = m11 - m1 + m20 + m22 + m23;
    out[6] = -m3 - m4 + m6 + m7 - m10 + m14 + m17;
    out[7] = m6 - m1 - m10 - m12 + m15 + m23;
    out[8] = -m1 - m12 + m17 + m20 + m23;
