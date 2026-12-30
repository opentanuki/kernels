/* Generated from circuit C010956,
 * gram-product-of-a-dense-matrix-34-products-n4-p4-2.txt by
 * tools/circuit_body.py: 34 products and 216 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w). Inputs x and output out. */
    const V u1 = x[1] - x[2] + x[4] - x[7] + x[11];
    const V v1 = x[9] + x[10] + x[11];

    const V m1 = u1 * v1;

    const V u2 = x[2] - x[3] - x[6] + x[7];
    const V v2 = x[9] + x[10] - x[13] - x[14];

    const V m2 = u2 * v2;

    const V u3 = x[1] - x[2] - x[5] + x[6] + x[9] - x[10];

    const V m3 = u3 * x[10];

    const V u4 = x[0] + x[1] - x[2];
    const V v4 = x[4] + x[8] + x[9] + x[10] + x[11] - x[12] - x[13] - x[14] - x[15];

    const V m4 = u4 * v4;
    const V m5 = x[8] * x[8];

    const V u6 = x[1] - x[2] + x[4] - x[5] + x[7] + x[9] - x[11];
    const V v6 = x[9] + x[10];

    const V m6 = u6 * v6;

    const V v7 = x[5] + x[6] + x[7];

    const V m7 = x[1] * v7;
    const V m8 = x[5] * x[5];

    const V u9 = x[1] - x[2] + x[4];
    const V v9 = x[4] + x[6] + x[7] + x[8] + x[9] + x[10] + x[11] - x[12] - x[13] - x[14] - x[15];

    const V m9 = u9 * v9;

    const V u10 = x[1] - x[2] + x[4] - x[7];
    const V v10 = x[9] + x[10] + x[11] + x[13];

    const V m10 = u10 * v10;

    const V u11 = x[10] - x[11];
    const V v11 = x[12] + x[14];

    const V m11 = u11 * v11;

    const V u12 = x[1] - x[2];
    const V v12 = x[4] + x[6] + x[7] + x[8] - x[9] - x[12] - x[13] - x[14] - x[15];

    const V m12 = u12 * v12;

    const V u13 = x[2] - x[3] - x[4];
    const V v13 = x[9] + x[10] + x[12] + x[13] + x[14] + x[15];

    const V m13 = u13 * v13;

    const V u14 = x[1] - x[2] - x[5] + x[6] + x[9] - x[11];
    const V v14 = x[9] + x[10] - x[13];

    const V m14 = u14 * v14;

    const V u15 = x[2] - x[3] - x[4] + x[7];
    const V v15 = x[7] - x[9] - x[10] + x[13] + x[14];

    const V m15 = u15 * v15;

    const V u16 = x[0] - x[4];
    const V v16 = x[8] + x[9] + x[10] + x[11] - x[12] - x[13] - x[14] - x[15];

    const V m16 = u16 * v16;

    const V u17 = OT_FMA(x[2], x[3], -2) - x[4] + x[7] - x[11];
    const V v17 = x[12] + x[13] + x[14] + x[15];

    const V m17 = u17 * v17;

    const V v18 = x[4] + x[6] + x[7] - x[9] - x[10] - x[12] - x[13] - x[14] - x[15];

    const V m18 = x[4] * v18;

    const V u19 = x[2] - x[3];
    const V v19 = x[7] - x[9] - x[10] - x[12] - x[13] - x[14] - x[15];

    const V m19 = u19 * v19;

    const V u20 = x[0] - x[3] - x[4] + x[7] - x[11];
    const V v20 = x[9] + x[10] + x[11] - x[12] - x[13] - x[14] - x[15];

    const V m20 = u20 * v20;

    const V u21 = x[0] - x[3] - x[4] + x[7] + x[8] - x[10];

    const V m21 = u21 * x[12];

    const V u22 = x[0] - x[3] - x[4] + x[7];
    const V v22 = x[9] + x[10] + x[11] - x[13] - x[14] - x[15];

    const V m22 = u22 * v22;

    const V u23 = x[1] - x[2] - x[5] + x[6];
    const V v23 = x[9] - x[13];

    const V m23 = u23 * v23;

    const V u24 = x[1] - x[2] + x[4] - x[7] + x[9] - x[11];

    const V m24 = u24 * x[13];

    const V u25 = x[4] - x[6];
    const V v25 = x[6] + x[9] + x[10] - x[13] - x[14];

    const V m25 = u25 * v25;

    const V u26 = x[4] - x[7];
    const V v26 = x[7] - x[9] - x[10] - x[13] - x[15];

    const V m26 = u26 * v26;

    out[1] = m4 + m7 - m9 - m13 - m16 + m18 - m19;
    out[2] = m9 - m1 - m12 + m13 + m16 - m17 - m18 - m20;
    out[3] = m10 - m1 + m15 - m17 - m19 - m20 + m22 + m26;
    out[4] = m2 + m8 - m13 + m15 + m18 - m19 - m25;
    out[5] = m9 - m6 - m10 - m12 + m14 - m18 - m23 + m24;
    out[6] = m2 - m6 - m13 + m14 + m15 - m19 + m24 + m26;
    out[7] = m1 - m3 + m5 - m10 + m14 - m23 + m24;
    out[8] = m1 - m10 + m11 + m20 + m21 - m22 + m24;

    const V corner1 = x[0] * x[0];
    const V corner2 = x[1] * x[1];
    const V corner3 = x[2] * x[2];
    const V corner4 = x[3] * x[3];

    out[0] = corner1 + corner2 + corner3 + corner4;

    const V corner5 = x[12] * x[12];
    const V corner6 = x[13] * x[13];
    const V corner7 = x[14] * x[14];
    const V corner8 = x[15] * x[15];

    out[9] = corner5 + corner6 + corner7 + corner8;
