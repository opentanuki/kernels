/* Generated from circuit C001181,
 * spacetime-algebra-inner-product-146-products.txt by tools/circuit_body.py:
 * 146 products and 130 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V p0_0 = x[0] * y[0];
    const V p1_1 = x[1] * y[1];
    const V p2_2 = x[2] * y[2];
    const V p3_3 = x[3] * y[3];
    const V p4_4 = x[4] * y[4];
    const V p5_5 = x[5] * y[5];
    const V p6_6 = x[6] * y[6];
    const V p7_7 = x[7] * y[7];
    const V p8_8 = x[8] * y[8];
    const V p9_9 = x[9] * y[9];
    const V p10_10 = x[10] * y[10];
    const V p11_11 = x[11] * y[11];
    const V p12_12 = x[12] * y[12];
    const V p13_13 = x[13] * y[13];
    const V p14_14 = x[14] * y[14];
    const V p15_15 = x[15] * y[15];

    out[0] = p0_0 + p1_1 - p2_2 + p3_3 - p4_4 + p5_5 - p6_6 - p7_7 - p8_8 + p9_9 - p10_10 - p11_11 - p12_12 - p13_13 + p14_14 - p15_15;

    const V p0_1 = x[0] * y[1];
    const V p1_0 = x[1] * y[0];
    const V p2_3 = x[2] * y[3];
    const V p3_2 = x[3] * y[2];
    const V p4_5 = x[4] * y[5];
    const V p5_4 = x[5] * y[4];
    const V p6_7 = x[6] * y[7];
    const V p7_6 = x[7] * y[6];
    const V p8_9 = x[8] * y[9];
    const V p9_8 = x[9] * y[8];
    const V p10_11 = x[10] * y[11];
    const V p11_10 = x[11] * y[10];
    const V p12_13 = x[12] * y[13];
    const V p13_12 = x[13] * y[12];
    const V p14_15 = x[14] * y[15];
    const V p15_14 = x[15] * y[14];

    out[1] = p0_1 + p1_0 + p2_3 - p3_2 + p4_5 - p5_4 - p6_7 - p7_6 + p8_9 - p9_8 - p10_11 - p11_10 - p12_13 - p13_12 - p14_15 + p15_14;

    const V p0_2 = x[0] * y[2];
    const V p1_3 = x[1] * y[3];
    const V p2_0 = x[2] * y[0];
    const V p3_1 = x[3] * y[1];
    const V p4_6 = x[4] * y[6];
    const V p5_7 = x[5] * y[7];
    const V p6_4 = x[6] * y[4];
    const V p7_5 = x[7] * y[5];
    const V p8_10 = x[8] * y[10];
    const V p9_11 = x[9] * y[11];
    const V p10_8 = x[10] * y[8];
    const V p11_9 = x[11] * y[9];
    const V p12_14 = x[12] * y[14];
    const V p13_15 = x[13] * y[15];
    const V p14_12 = x[14] * y[12];
    const V p15_13 = x[15] * y[13];

    out[2] = p0_2 + p1_3 + p2_0 - p3_1 + p4_6 - p5_7 - p6_4 - p7_5 + p8_10 - p9_11 - p10_8 - p11_9 - p12_14 - p13_15 - p14_12 + p15_13;

    const V p0_3 = x[0] * y[3];
    const V p3_0 = x[3] * y[0];
    const V p4_7 = x[4] * y[7];
    const V p7_4 = x[7] * y[4];
    const V p8_11 = x[8] * y[11];
    const V p11_8 = x[11] * y[8];
    const V p12_15 = x[12] * y[15];
    const V p15_12 = x[15] * y[12];

    out[3] = p0_3 + p3_0 - p4_7 - p7_4 - p8_11 - p11_8 - p12_15 - p15_12;

    const V p0_4 = x[0] * y[4];
    const V p1_5 = x[1] * y[5];
    const V p2_6 = x[2] * y[6];
    const V p3_7 = x[3] * y[7];
    const V p4_0 = x[4] * y[0];
    const V p5_1 = x[5] * y[1];
    const V p6_2 = x[6] * y[2];
    const V p7_3 = x[7] * y[3];
    const V p8_12 = x[8] * y[12];
    const V p9_13 = x[9] * y[13];
    const V p10_14 = x[10] * y[14];
    const V p11_15 = x[11] * y[15];
    const V p12_8 = x[12] * y[8];
    const V p13_9 = x[13] * y[9];
    const V p14_10 = x[14] * y[10];
    const V p15_11 = x[15] * y[11];

    out[4] = p0_4 + p1_5 - p2_6 + p3_7 + p4_0 - p5_1 + p6_2 + p7_3 + p8_12 - p9_13 + p10_14 + p11_15 - p12_8 - p13_9 + p14_10 - p15_11;

    const V p0_5 = x[0] * y[5];
    const V p2_7 = x[2] * y[7];
    const V p5_0 = x[5] * y[0];
    const V p7_2 = x[7] * y[2];
    const V p8_13 = x[8] * y[13];
    const V p10_15 = x[10] * y[15];
    const V p13_8 = x[13] * y[8];
    const V p15_10 = x[15] * y[10];

    out[5] = p0_5 + p2_7 + p5_0 + p7_2 - p8_13 + p10_15 - p13_8 + p15_10;

    const V p0_6 = x[0] * y[6];
    const V p1_7 = x[1] * y[7];
    const V p6_0 = x[6] * y[0];
    const V p7_1 = x[7] * y[1];
    const V p8_14 = x[8] * y[14];
    const V p9_15 = x[9] * y[15];
    const V p14_8 = x[14] * y[8];
    const V p15_9 = x[15] * y[9];

    out[6] = p0_6 + p1_7 + p6_0 + p7_1 - p8_14 + p9_15 - p14_8 + p15_9;

    const V p0_7 = x[0] * y[7];
    const V p7_0 = x[7] * y[0];
    const V p8_15 = x[8] * y[15];
    const V p15_8 = x[15] * y[8];

    out[7] = p0_7 + p7_0 + p8_15 - p15_8;

    const V p0_8 = x[0] * y[8];
    const V p1_9 = x[1] * y[9];
    const V p2_10 = x[2] * y[10];
    const V p3_11 = x[3] * y[11];
    const V p4_12 = x[4] * y[12];
    const V p5_13 = x[5] * y[13];
    const V p6_14 = x[6] * y[14];
    const V p7_15 = x[7] * y[15];
    const V p8_0 = x[8] * y[0];
    const V p9_1 = x[9] * y[1];
    const V p10_2 = x[10] * y[2];
    const V p11_3 = x[11] * y[3];
    const V p12_4 = x[12] * y[4];
    const V p13_5 = x[13] * y[5];
    const V p14_6 = x[14] * y[6];
    const V p15_7 = x[15] * y[7];

    out[8] = p0_8 + p1_9 - p2_10 + p3_11 - p4_12 + p5_13 - p6_14 - p7_15 + p8_0 - p9_1 + p10_2 + p11_3 + p12_4 + p13_5 - p14_6 + p15_7;

    const V p0_9 = x[0] * y[9];
    const V p2_11 = x[2] * y[11];
    const V p4_13 = x[4] * y[13];
    const V p6_15 = x[6] * y[15];
    const V p9_0 = x[9] * y[0];
    const V p11_2 = x[11] * y[2];
    const V p13_4 = x[13] * y[4];
    const V p15_6 = x[15] * y[6];

    out[9] = p0_9 + p2_11 + p4_13 - p6_15 + p9_0 + p11_2 + p13_4 - p15_6;

    const V p0_10 = x[0] * y[10];
    const V p1_11 = x[1] * y[11];
    const V p4_14 = x[4] * y[14];
    const V p5_15 = x[5] * y[15];
    const V p10_0 = x[10] * y[0];
    const V p11_1 = x[11] * y[1];
    const V p14_4 = x[14] * y[4];
    const V p15_5 = x[15] * y[5];

    out[10] = p0_10 + p1_11 + p4_14 - p5_15 + p10_0 + p11_1 + p14_4 - p15_5;

    const V p0_11 = x[0] * y[11];
    const V p4_15 = x[4] * y[15];
    const V p11_0 = x[11] * y[0];
    const V p15_4 = x[15] * y[4];

    out[11] = p0_11 - p4_15 + p11_0 + p15_4;

    const V p0_12 = x[0] * y[12];
    const V p1_13 = x[1] * y[13];
    const V p2_14 = x[2] * y[14];
    const V p3_15 = x[3] * y[15];
    const V p12_0 = x[12] * y[0];
    const V p13_1 = x[13] * y[1];
    const V p14_2 = x[14] * y[2];
    const V p15_3 = x[15] * y[3];

    out[12] = p0_12 + p1_13 - p2_14 + p3_15 + p12_0 + p13_1 - p14_2 + p15_3;

    const V p0_13 = x[0] * y[13];
    const V p2_15 = x[2] * y[15];
    const V p13_0 = x[13] * y[0];
    const V p15_2 = x[15] * y[2];

    out[13] = p0_13 + p2_15 + p13_0 - p15_2;

    const V p0_14 = x[0] * y[14];
    const V p1_15 = x[1] * y[15];
    const V p14_0 = x[14] * y[0];
    const V p15_1 = x[15] * y[1];

    out[14] = p0_14 + p1_15 + p14_0 - p15_1;

    const V p0_15 = x[0] * y[15];
    const V p15_0 = x[15] * y[0];

    out[15] = p0_15 + p15_0;
