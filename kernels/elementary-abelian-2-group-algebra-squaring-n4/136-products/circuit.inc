/* Generated from circuit C002326,
 * elementary-abelian-2-group-algebra-squaring-136-products-n4.txt by
 * tools/circuit_body.py: 136 products and 120 linear gates, of which 105 are
 * weighted gates OT_FMA(v, u, w), with 15 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V p0_0 = x[0] * x[0];
    const V p1_1 = x[1] * x[1];
    const V p2_2 = x[2] * x[2];
    const V p3_3 = x[3] * x[3];
    const V p4_4 = x[4] * x[4];
    const V p5_5 = x[5] * x[5];
    const V p6_6 = x[6] * x[6];
    const V p7_7 = x[7] * x[7];
    const V p8_8 = x[8] * x[8];
    const V p9_9 = x[9] * x[9];
    const V p10_10 = x[10] * x[10];
    const V p11_11 = x[11] * x[11];
    const V p12_12 = x[12] * x[12];
    const V p13_13 = x[13] * x[13];
    const V p14_14 = x[14] * x[14];
    const V p15_15 = x[15] * x[15];

    out[0] = p0_0 + p1_1 + p2_2 + p3_3 + p4_4 + p5_5 + p6_6 + p7_7 + p8_8 + p9_9 + p10_10 + p11_11 + p12_12 + p13_13 + p14_14 + p15_15;

    const V p0_1 = x[0] * x[1];
    const V p2_3 = x[2] * x[3];
    const V p4_5 = x[4] * x[5];
    const V p6_7 = x[6] * x[7];
    const V p8_9 = x[8] * x[9];
    const V p10_11 = x[10] * x[11];
    const V p12_13 = x[12] * x[13];
    const V p14_15 = x[14] * x[15];

    out[1] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*p0_1, p2_3, 2), p4_5, 2), p6_7, 2), p8_9, 2), p10_11, 2), p12_13, 2), p14_15, 2);

    const V p0_2 = x[0] * x[2];
    const V p1_3 = x[1] * x[3];
    const V p4_6 = x[4] * x[6];
    const V p5_7 = x[5] * x[7];
    const V p8_10 = x[8] * x[10];
    const V p9_11 = x[9] * x[11];
    const V p12_14 = x[12] * x[14];
    const V p13_15 = x[13] * x[15];

    out[2] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*p0_2, p1_3, 2), p4_6, 2), p5_7, 2), p8_10, 2), p9_11, 2), p12_14, 2), p13_15, 2);

    const V p0_3 = x[0] * x[3];
    const V p1_2 = x[1] * x[2];
    const V p4_7 = x[4] * x[7];
    const V p5_6 = x[5] * x[6];
    const V p8_11 = x[8] * x[11];
    const V p9_10 = x[9] * x[10];
    const V p12_15 = x[12] * x[15];
    const V p13_14 = x[13] * x[14];

    out[3] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*p0_3, p1_2, 2), p4_7, 2), p5_6, 2), p8_11, 2), p9_10, 2), p12_15, 2), p13_14, 2);

    const V p0_4 = x[0] * x[4];
    const V p1_5 = x[1] * x[5];
    const V p2_6 = x[2] * x[6];
    const V p3_7 = x[3] * x[7];
    const V p8_12 = x[8] * x[12];
    const V p9_13 = x[9] * x[13];
    const V p10_14 = x[10] * x[14];
    const V p11_15 = x[11] * x[15];

    out[4] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*p0_4, p1_5, 2), p2_6, 2), p3_7, 2), p8_12, 2), p9_13, 2), p10_14, 2), p11_15, 2);

    const V p0_5 = x[0] * x[5];
    const V p1_4 = x[1] * x[4];
    const V p2_7 = x[2] * x[7];
    const V p3_6 = x[3] * x[6];
    const V p8_13 = x[8] * x[13];
    const V p9_12 = x[9] * x[12];
    const V p10_15 = x[10] * x[15];
    const V p11_14 = x[11] * x[14];

    out[5] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*p0_5, p1_4, 2), p2_7, 2), p3_6, 2), p8_13, 2), p9_12, 2), p10_15, 2), p11_14, 2);

    const V p0_6 = x[0] * x[6];
    const V p1_7 = x[1] * x[7];
    const V p2_4 = x[2] * x[4];
    const V p3_5 = x[3] * x[5];
    const V p8_14 = x[8] * x[14];
    const V p9_15 = x[9] * x[15];
    const V p10_12 = x[10] * x[12];
    const V p11_13 = x[11] * x[13];

    out[6] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*p0_6, p1_7, 2), p2_4, 2), p3_5, 2), p8_14, 2), p9_15, 2), p10_12, 2), p11_13, 2);

    const V p0_7 = x[0] * x[7];
    const V p1_6 = x[1] * x[6];
    const V p2_5 = x[2] * x[5];
    const V p3_4 = x[3] * x[4];
    const V p8_15 = x[8] * x[15];
    const V p9_14 = x[9] * x[14];
    const V p10_13 = x[10] * x[13];
    const V p11_12 = x[11] * x[12];

    out[7] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*p0_7, p1_6, 2), p2_5, 2), p3_4, 2), p8_15, 2), p9_14, 2), p10_13, 2), p11_12, 2);

    const V p0_8 = x[0] * x[8];
    const V p1_9 = x[1] * x[9];
    const V p2_10 = x[2] * x[10];
    const V p3_11 = x[3] * x[11];
    const V p4_12 = x[4] * x[12];
    const V p5_13 = x[5] * x[13];
    const V p6_14 = x[6] * x[14];
    const V p7_15 = x[7] * x[15];

    out[8] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*p0_8, p1_9, 2), p2_10, 2), p3_11, 2), p4_12, 2), p5_13, 2), p6_14, 2), p7_15, 2);

    const V p0_9 = x[0] * x[9];
    const V p1_8 = x[1] * x[8];
    const V p2_11 = x[2] * x[11];
    const V p3_10 = x[3] * x[10];
    const V p4_13 = x[4] * x[13];
    const V p5_12 = x[5] * x[12];
    const V p6_15 = x[6] * x[15];
    const V p7_14 = x[7] * x[14];

    out[9] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*p0_9, p1_8, 2), p2_11, 2), p3_10, 2), p4_13, 2), p5_12, 2), p6_15, 2), p7_14, 2);

    const V p0_10 = x[0] * x[10];
    const V p1_11 = x[1] * x[11];
    const V p2_8 = x[2] * x[8];
    const V p3_9 = x[3] * x[9];
    const V p4_14 = x[4] * x[14];
    const V p5_15 = x[5] * x[15];
    const V p6_12 = x[6] * x[12];
    const V p7_13 = x[7] * x[13];

    out[10] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*p0_10, p1_11, 2), p2_8, 2), p3_9, 2), p4_14, 2), p5_15, 2), p6_12, 2), p7_13, 2);

    const V p0_11 = x[0] * x[11];
    const V p1_10 = x[1] * x[10];
    const V p2_9 = x[2] * x[9];
    const V p3_8 = x[3] * x[8];
    const V p4_15 = x[4] * x[15];
    const V p5_14 = x[5] * x[14];
    const V p6_13 = x[6] * x[13];
    const V p7_12 = x[7] * x[12];

    out[11] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*p0_11, p1_10, 2), p2_9, 2), p3_8, 2), p4_15, 2), p5_14, 2), p6_13, 2), p7_12, 2);

    const V p0_12 = x[0] * x[12];
    const V p1_13 = x[1] * x[13];
    const V p2_14 = x[2] * x[14];
    const V p3_15 = x[3] * x[15];
    const V p4_8 = x[4] * x[8];
    const V p5_9 = x[5] * x[9];
    const V p6_10 = x[6] * x[10];
    const V p7_11 = x[7] * x[11];

    out[12] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*p0_12, p1_13, 2), p2_14, 2), p3_15, 2), p4_8, 2), p5_9, 2), p6_10, 2), p7_11, 2);

    const V p0_13 = x[0] * x[13];
    const V p1_12 = x[1] * x[12];
    const V p2_15 = x[2] * x[15];
    const V p3_14 = x[3] * x[14];
    const V p4_9 = x[4] * x[9];
    const V p5_8 = x[5] * x[8];
    const V p6_11 = x[6] * x[11];
    const V p7_10 = x[7] * x[10];

    out[13] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*p0_13, p1_12, 2), p2_15, 2), p3_14, 2), p4_9, 2), p5_8, 2), p6_11, 2), p7_10, 2);

    const V p0_14 = x[0] * x[14];
    const V p1_15 = x[1] * x[15];
    const V p2_12 = x[2] * x[12];
    const V p3_13 = x[3] * x[13];
    const V p4_10 = x[4] * x[10];
    const V p5_11 = x[5] * x[11];
    const V p6_8 = x[6] * x[8];
    const V p7_9 = x[7] * x[9];

    out[14] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*p0_14, p1_15, 2), p2_12, 2), p3_13, 2), p4_10, 2), p5_11, 2), p6_8, 2), p7_9, 2);

    const V p0_15 = x[0] * x[15];
    const V p1_14 = x[1] * x[14];
    const V p2_13 = x[2] * x[13];
    const V p3_12 = x[3] * x[12];
    const V p4_11 = x[4] * x[11];
    const V p5_10 = x[5] * x[10];
    const V p6_9 = x[6] * x[9];
    const V p7_8 = x[7] * x[8];

    out[15] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*p0_15, p1_14, 2), p2_13, 2), p3_12, 2), p4_11, 2), p5_10, 2), p6_9, 2), p7_8, 2);
