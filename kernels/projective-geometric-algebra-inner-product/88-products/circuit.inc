/* Generated from circuit C004787,
 * projective-geometric-algebra-inner-product-88-products.txt by
 * tools/circuit_body.py: 88 products and 99 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V d0 = x[0] * y[0];
    const V d2 = x[2] * y[2];
    const V d4 = x[4] * y[4];
    const V d6 = x[6] * y[6];
    const V d8 = x[8] * y[8];
    const V d10 = x[10] * y[10];
    const V d12 = x[12] * y[12];
    const V d14 = x[14] * y[14];

    const V v0_0 = d0 - d14;
    const V v0_1 = d4 - d6;
    const V v0_2 = d2 - d12;
    const V v0_3 = d8 - d10;
    const V v0_4 = v0_0 + v0_1;
    const V v0_5 = v0_2 + v0_3;
    const V v0_6 = v0_4 + v0_5;
    const V x2_0 = x[0] + x[2];
    const V y2_0 = y[0] + y[2];

    const V q2_0 = x2_0 * y2_0;

    const V x2_4 = x[4] + x[6];
    const V y2_4 = y[4] - y[6];

    const V q2_4 = x2_4 * y2_4;

    const V x2_8 = x[8] + x[10];
    const V y2_8 = y[8] - y[10];

    const V q2_8 = x2_8 * y2_8;

    const V x2_12 = x[12] + x[14];
    const V y2_12 = y[12] + y[14];

    const V q2_12 = x2_12 * y2_12;

    const V v2_0 = q2_0 - q2_12;
    const V v2_1 = q2_4 + q2_8;
    const V v2_2 = v2_0 + v2_1;
    out[2] = v2_2 - v0_6;
    const V x4_0 = x[0] - x[4];
    const V y4_0 = y[0] - y[4];

    const V q4_0 = x4_0 * y4_0;

    const V x4_2 = x[2] + x[6];
    const V y4_2 = y[2] - y[6];

    const V q4_2 = x4_2 * y4_2;

    const V x4_8 = x[8] - x[12];
    const V y4_8 = y[8] + y[12];

    const V q4_8 = x4_8 * y4_8;

    const V x4_10 = x[10] + x[14];
    const V y4_10 = y[10] + y[14];

    const V q4_10 = x4_10 * y4_10;

    const V v4_0 = q4_0 - q4_10;
    const V v4_1 = q4_2 + q4_8;
    const V v4_2 = v4_0 + v4_1;
    out[4] = v0_6 - v4_2;
    const V x8_0 = x[0] - x[8];
    const V y8_0 = y[0] - y[8];

    const V q8_0 = x8_0 * y8_0;

    const V x8_2 = x[2] + x[10];
    const V y8_2 = y[2] - y[10];

    const V q8_2 = x8_2 * y8_2;

    const V x8_4 = x[4] + x[12];
    const V y8_4 = y[4] - y[12];

    const V q8_4 = x8_4 * y8_4;

    const V x8_6 = x[6] - x[14];
    const V y8_6 = y[6] - y[14];

    const V q8_6 = x8_6 * y8_6;

    const V v8_0 = q8_0 - q8_6;
    const V v8_1 = q8_2 + q8_4;
    const V v8_2 = v8_0 + v8_1;
    out[8] = v0_6 - v8_2;

    const V p0_1 = x[0] * y[1];
    const V p1_0 = x[1] * y[0];

    const V m0_1_0 = p0_1 + p1_0;

    const V p2_3 = x[2] * y[3];
    const V p3_2 = x[3] * y[2];

    const V m2_3_0 = p3_2 - p2_3;

    const V p4_5 = x[4] * y[5];
    const V p5_4 = x[5] * y[4];

    const V m4_5_0 = p5_4 - p4_5;

    const V p6_7 = x[6] * y[7];
    const V p7_6 = x[7] * y[6];

    const V m6_7_0 = p6_7 + p7_6;

    const V p8_9 = x[8] * y[9];
    const V p9_8 = x[9] * y[8];

    const V m8_9_0 = p9_8 - p8_9;

    const V p10_11 = x[10] * y[11];
    const V p11_10 = x[11] * y[10];

    const V m10_11_0 = p10_11 + p11_10;

    const V p12_13 = x[12] * y[13];
    const V p13_12 = x[13] * y[12];

    const V m12_13_0 = p12_13 + p13_12;

    const V p14_15 = x[14] * y[15];
    const V p15_14 = x[15] * y[14];

    const V m14_15_0 = p14_15 - p15_14;
    const V v1_0 = m0_1_0 + m2_3_0;
    const V v1_1 = m4_5_0 - m6_7_0;
    const V v1_2 = m8_9_0 - m10_11_0;
    const V v1_3 = m14_15_0 - m12_13_0;
    const V v1_4 = v1_0 + v1_1;
    const V v1_5 = v1_2 + v1_3;
    const V v1_6 = v1_4 + v1_5;
    out[1] = v1_6;

    const V p0_3 = x[0] * y[3];
    const V p3_0 = x[3] * y[0];

    const V m0_3_0 = p0_3 + p3_0;

    const V p4_7 = x[4] * y[7];
    const V p7_4 = x[7] * y[4];

    const V m4_7_0 = p4_7 + p7_4;

    const V p8_11 = x[8] * y[11];
    const V p11_8 = x[11] * y[8];

    const V m8_11_0 = p8_11 + p11_8;

    const V p12_15 = x[12] * y[15];
    const V p15_12 = x[15] * y[12];

    const V m12_15_0 = p12_15 + p15_12;
    const V v3_0 = m0_3_0 + m4_7_0;
    const V v3_1 = m8_11_0 - m12_15_0;
    const V v3_2 = v3_0 + v3_1;
    out[3] = v3_2;

    const V p0_5 = x[0] * y[5];
    const V p5_0 = x[5] * y[0];

    const V m0_5_0 = p0_5 + p5_0;

    const V p2_7 = x[2] * y[7];
    const V p7_2 = x[7] * y[2];

    const V m2_7_0 = p2_7 + p7_2;

    const V p8_13 = x[8] * y[13];
    const V p13_8 = x[13] * y[8];

    const V m8_13_0 = p8_13 + p13_8;

    const V p10_15 = x[10] * y[15];
    const V p15_10 = x[15] * y[10];

    const V m10_15_0 = p10_15 + p15_10;
    const V v5_0 = m0_5_0 - m2_7_0;
    const V v5_1 = m8_13_0 + m10_15_0;
    const V v5_2 = v5_0 + v5_1;
    out[5] = v5_2;

    const V p0_6 = x[0] * y[6];
    const V p6_0 = x[6] * y[0];

    const V m0_6_0 = p0_6 + p6_0;

    const V p8_14 = x[8] * y[14];
    const V p14_8 = x[14] * y[8];

    const V m8_14_0 = p8_14 + p14_8;
    const V v6_0 = m0_6_0 + m8_14_0;
    out[6] = v6_0;

    const V p0_7 = x[0] * y[7];
    const V p7_0 = x[7] * y[0];

    const V m0_7_0 = p0_7 + p7_0;

    const V p8_15 = x[8] * y[15];
    const V p15_8 = x[15] * y[8];

    const V m8_15_0 = p15_8 - p8_15;
    const V v7_0 = m0_7_0 + m8_15_0;
    out[7] = v7_0;

    const V p0_9 = x[0] * y[9];
    const V p9_0 = x[9] * y[0];

    const V m0_9_0 = p0_9 + p9_0;

    const V p2_11 = x[2] * y[11];
    const V p11_2 = x[11] * y[2];

    const V m2_11_0 = p2_11 + p11_2;

    const V p4_13 = x[4] * y[13];
    const V p13_4 = x[13] * y[4];

    const V m4_13_0 = p4_13 + p13_4;

    const V p6_15 = x[6] * y[15];
    const V p15_6 = x[15] * y[6];

    const V m6_15_0 = p6_15 + p15_6;
    const V v9_0 = m0_9_0 - m2_11_0;
    const V v9_1 = m4_13_0 + m6_15_0;
    const V v9_2 = v9_0 - v9_1;
    out[9] = v9_2;

    const V p0_10 = x[0] * y[10];
    const V p10_0 = x[10] * y[0];

    const V m0_10_0 = p0_10 + p10_0;

    const V p4_14 = x[4] * y[14];
    const V p14_4 = x[14] * y[4];

    const V m4_14_0 = p4_14 + p14_4;
    const V v10_0 = m0_10_0 - m4_14_0;
    out[10] = v10_0;

    const V p0_11 = x[0] * y[11];
    const V p11_0 = x[11] * y[0];

    const V m0_11_0 = p0_11 + p11_0;

    const V p4_15 = x[4] * y[15];
    const V p15_4 = x[15] * y[4];

    const V m4_15_0 = p4_15 - p15_4;
    const V v11_0 = m0_11_0 + m4_15_0;
    out[11] = v11_0;

    const V p0_12 = x[0] * y[12];
    const V p12_0 = x[12] * y[0];

    const V m0_12_0 = p0_12 + p12_0;

    const V p2_14 = x[2] * y[14];
    const V p14_2 = x[14] * y[2];

    const V m2_14_0 = p2_14 + p14_2;
    const V v12_0 = m0_12_0 + m2_14_0;
    out[12] = v12_0;

    const V p0_13 = x[0] * y[13];
    const V p13_0 = x[13] * y[0];

    const V m0_13_0 = p0_13 + p13_0;

    const V p2_15 = x[2] * y[15];
    const V p15_2 = x[15] * y[2];

    const V m2_15_0 = p15_2 - p2_15;
    const V v13_0 = m0_13_0 + m2_15_0;
    out[13] = v13_0;

    const V p0_14 = x[0] * y[14];
    const V p14_0 = x[14] * y[0];

    const V m0_14_0 = p0_14 + p14_0;
    out[14] = m0_14_0;

    const V p0_15 = x[0] * y[15];
    const V p15_0 = x[15] * y[0];

    const V m0_15_0 = p0_15 + p15_0;
    out[15] = m0_15_0;
    out[0] = v0_6;
