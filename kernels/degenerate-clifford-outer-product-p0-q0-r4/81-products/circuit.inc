/* Generated from circuit C002128,
 * degenerate-clifford-outer-product-81-products-p0-q0-r4.txt by
 * tools/circuit_body.py: 81 products and 65 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p0_0 = x[0] * y[0];
    out[0] = p0_0;
    const V p0_1 = x[0] * y[1];
    const V p1_0 = x[1] * y[0];

    out[1] = p0_1 + p1_0;

    const V p0_2 = x[0] * y[2];
    const V p2_0 = x[2] * y[0];

    out[2] = p0_2 + p2_0;

    const V p0_3 = x[0] * y[3];
    const V p1_2 = x[1] * y[2];
    const V p2_1 = x[2] * y[1];
    const V p3_0 = x[3] * y[0];

    out[3] = p0_3 + p1_2 - p2_1 + p3_0;

    const V p0_4 = x[0] * y[4];
    const V p4_0 = x[4] * y[0];

    out[4] = p0_4 + p4_0;

    const V p0_5 = x[0] * y[5];
    const V p1_4 = x[1] * y[4];
    const V p4_1 = x[4] * y[1];
    const V p5_0 = x[5] * y[0];

    out[5] = p0_5 + p1_4 - p4_1 + p5_0;

    const V p0_6 = x[0] * y[6];
    const V p2_4 = x[2] * y[4];
    const V p4_2 = x[4] * y[2];
    const V p6_0 = x[6] * y[0];

    out[6] = p0_6 + p2_4 - p4_2 + p6_0;

    const V p0_7 = x[0] * y[7];
    const V p1_6 = x[1] * y[6];
    const V p2_5 = x[2] * y[5];
    const V p3_4 = x[3] * y[4];
    const V p4_3 = x[4] * y[3];
    const V p5_2 = x[5] * y[2];
    const V p6_1 = x[6] * y[1];
    const V p7_0 = x[7] * y[0];

    out[7] = p0_7 + p1_6 - p2_5 + p3_4 + p4_3 - p5_2 + p6_1 + p7_0;

    const V p0_8 = x[0] * y[8];
    const V p8_0 = x[8] * y[0];

    out[8] = p0_8 + p8_0;

    const V p0_9 = x[0] * y[9];
    const V p1_8 = x[1] * y[8];
    const V p8_1 = x[8] * y[1];
    const V p9_0 = x[9] * y[0];

    out[9] = p0_9 + p1_8 - p8_1 + p9_0;

    const V p0_10 = x[0] * y[10];
    const V p2_8 = x[2] * y[8];
    const V p8_2 = x[8] * y[2];
    const V p10_0 = x[10] * y[0];

    out[10] = p0_10 + p2_8 - p8_2 + p10_0;

    const V p0_11 = x[0] * y[11];
    const V p1_10 = x[1] * y[10];
    const V p2_9 = x[2] * y[9];
    const V p3_8 = x[3] * y[8];
    const V p8_3 = x[8] * y[3];
    const V p9_2 = x[9] * y[2];
    const V p10_1 = x[10] * y[1];
    const V p11_0 = x[11] * y[0];

    out[11] = p0_11 + p1_10 - p2_9 + p3_8 + p8_3 - p9_2 + p10_1 + p11_0;

    const V p0_12 = x[0] * y[12];
    const V p4_8 = x[4] * y[8];
    const V p8_4 = x[8] * y[4];
    const V p12_0 = x[12] * y[0];

    out[12] = p0_12 + p4_8 - p8_4 + p12_0;

    const V p0_13 = x[0] * y[13];
    const V p1_12 = x[1] * y[12];
    const V p4_9 = x[4] * y[9];
    const V p5_8 = x[5] * y[8];
    const V p8_5 = x[8] * y[5];
    const V p9_4 = x[9] * y[4];
    const V p12_1 = x[12] * y[1];
    const V p13_0 = x[13] * y[0];

    out[13] = p0_13 + p1_12 - p4_9 + p5_8 + p8_5 - p9_4 + p12_1 + p13_0;

    const V p0_14 = x[0] * y[14];
    const V p2_12 = x[2] * y[12];
    const V p4_10 = x[4] * y[10];
    const V p6_8 = x[6] * y[8];
    const V p8_6 = x[8] * y[6];
    const V p10_4 = x[10] * y[4];
    const V p12_2 = x[12] * y[2];
    const V p14_0 = x[14] * y[0];

    out[14] = p0_14 + p2_12 - p4_10 + p6_8 + p8_6 - p10_4 + p12_2 + p14_0;

    const V p0_15 = x[0] * y[15];
    const V p1_14 = x[1] * y[14];
    const V p2_13 = x[2] * y[13];
    const V p3_12 = x[3] * y[12];
    const V p4_11 = x[4] * y[11];
    const V p5_10 = x[5] * y[10];
    const V p6_9 = x[6] * y[9];
    const V p7_8 = x[7] * y[8];
    const V p8_7 = x[8] * y[7];
    const V p9_6 = x[9] * y[6];
    const V p10_5 = x[10] * y[5];
    const V p11_4 = x[11] * y[4];
    const V p12_3 = x[12] * y[3];
    const V p13_2 = x[13] * y[2];
    const V p14_1 = x[14] * y[1];
    const V p15_0 = x[15] * y[0];

    out[15] = p0_15 + p1_14 - p2_13 + p3_12 + p4_11 - p5_10 + p6_9 + p7_8 - p8_7 + p9_6 - p10_5 - p11_4 + p12_3 + p13_2 - p14_1 + p15_0;
