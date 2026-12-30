/* Generated from circuit C012506, dirac-algebra-inverse-158-products.txt by
 * tools/circuit_body.py: 158 products and 135 linear gates, of which 35 are
 * weighted gates OT_FMA(v, u, w), 16 divisions, with 5 separate scalings and
 * 0 negations. Inputs x and output out. */
    const V q0_0 = x[0] * x[0];
    const V q1_1 = x[1] * x[1];
    const V q2_2 = x[2] * x[2];
    const V q3_3 = x[3] * x[3];
    const V q4_4 = x[4] * x[4];
    const V q5_5 = x[5] * x[5];
    const V q6_6 = x[6] * x[6];
    const V q7_7 = x[7] * x[7];
    const V q8_8 = x[8] * x[8];
    const V q9_9 = x[9] * x[9];
    const V q10_10 = x[10] * x[10];
    const V q11_11 = x[11] * x[11];
    const V q12_12 = x[12] * x[12];
    const V q13_13 = x[13] * x[13];
    const V q14_14 = x[14] * x[14];
    const V q15_15 = x[15] * x[15];

    const V y0 = q0_0 + q2_2 + q4_4 + q6_6 + q8_8 + q10_10 + q12_12 + q14_14 - q1_1 - q3_3 - q5_5 - q7_7 - q9_9 - q11_11 - q13_13 - q15_15;

    const V q0_7 = x[0] * x[7];
    const V q1_6 = x[1] * x[6];
    const V q2_5 = x[2] * x[5];
    const V q3_4 = x[3] * x[4];
    const V q8_15 = x[8] * x[15];
    const V q9_14 = x[9] * x[14];
    const V q10_13 = x[10] * x[13];
    const V q11_12 = x[11] * x[12];

    const V y7 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*q0_7, q2_5, 2), q8_15, 2), q10_13, 2), q1_6, -2), q3_4, -2), q9_14, -2), q11_12, -2);

    const V q0_11 = x[0] * x[11];
    const V q1_10 = x[1] * x[10];
    const V q2_9 = x[2] * x[9];
    const V q3_8 = x[3] * x[8];
    const V q4_15 = x[4] * x[15];
    const V q5_14 = x[5] * x[14];
    const V q6_13 = x[6] * x[13];
    const V q7_12 = x[7] * x[12];

    const V y11 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*q0_11, q2_9, 2), q5_14, 2), q7_12, 2), q1_10, -2), q3_8, -2), q4_15, -2), q6_13, -2);

    const V q0_13 = x[0] * x[13];
    const V q1_12 = x[1] * x[12];
    const V q2_15 = x[2] * x[15];
    const V q3_14 = x[3] * x[14];
    const V q4_9 = x[4] * x[9];
    const V q5_8 = x[5] * x[8];
    const V q6_11 = x[6] * x[11];
    const V q7_10 = x[7] * x[10];

    const V y13 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*q0_13, q2_15, 2), q4_9, 2), q6_11, 2), q1_12, -2), q3_14, -2), q5_8, -2), q7_10, -2);

    const V q0_14 = x[0] * x[14];
    const V q1_15 = x[1] * x[15];
    const V q2_12 = x[2] * x[12];
    const V q3_13 = x[3] * x[13];
    const V q4_10 = x[4] * x[10];
    const V q5_11 = x[5] * x[11];
    const V q6_8 = x[6] * x[8];
    const V q7_9 = x[7] * x[9];

    const V y14 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*q0_14, q1_15, 2), q4_10, 2), q5_11, 2), q2_12, -2), q3_13, -2), q6_8, -2), q7_9, -2);

    const V q0_15 = x[0] * x[15];
    const V q1_14 = x[1] * x[14];
    const V q2_13 = x[2] * x[13];
    const V q3_12 = x[3] * x[12];
    const V q4_11 = x[4] * x[11];
    const V q5_10 = x[5] * x[10];
    const V q6_9 = x[6] * x[9];
    const V q7_8 = x[7] * x[8];

    const V y15 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*q0_15, q1_14, 2), q4_11, 2), q5_10, 2), q2_13, -2), q3_12, -2), q6_9, -2), q7_8, -2);

    const V s0 = y0 * y0;
    const V s7 = y7 * y7;
    const V s11 = y11 * y11;
    const V s13 = y13 * y13;
    const V s14 = y14 * y14;
    const V s15 = y15 * y15;

    const V den = s0 + s7 + s11 + s13 + s15 - s14;

    const V p0_0 = x[0] * y0;
    const V p7_7 = x[7] * y7;
    const V p11_11 = x[11] * y11;
    const V p13_13 = x[13] * y13;
    const V p14_14 = x[14] * y14;
    const V p15_15 = x[15] * y15;

    const V n0 = p0_0 + p7_7 + p11_11 + p13_13 + p15_15 - p14_14;
    out[0] = n0 / den;

    const V p1_0 = x[1] * y0;
    const V p6_7 = x[6] * y7;
    const V p10_11 = x[10] * y11;
    const V p12_13 = x[12] * y13;
    const V p15_14 = x[15] * y14;
    const V p14_15 = x[14] * y15;

    const V n1 = p14_15 - p1_0 - p6_7 - p10_11 - p12_13 - p15_14;
    out[1] = n1 / den;

    const V p2_0 = x[2] * y0;
    const V p5_7 = x[5] * y7;
    const V p9_11 = x[9] * y11;
    const V p15_13 = x[15] * y13;
    const V p12_14 = x[12] * y14;
    const V p13_15 = x[13] * y15;

    const V n2 = p13_15 - p2_0 - p5_7 - p9_11 - p15_13 - p12_14;
    out[2] = n2 / den;

    const V p3_0 = x[3] * y0;
    const V p4_7 = x[4] * y7;
    const V p8_11 = x[8] * y11;
    const V p14_13 = x[14] * y13;
    const V p13_14 = x[13] * y14;
    const V p12_15 = x[12] * y15;

    const V n3 = p13_14 - p3_0 - p4_7 - p8_11 - p14_13 - p12_15;
    out[3] = n3 / den;

    const V p4_0 = x[4] * y0;
    const V p3_7 = x[3] * y7;
    const V p15_11 = x[15] * y11;
    const V p9_13 = x[9] * y13;
    const V p10_14 = x[10] * y14;
    const V p11_15 = x[11] * y15;

    const V n4 = p3_7 + p15_11 + p10_14 - p4_0 - p9_13 - p11_15;
    out[4] = n4 / den;

    const V p5_0 = x[5] * y0;
    const V p2_7 = x[2] * y7;
    const V p14_11 = x[14] * y11;
    const V p8_13 = x[8] * y13;
    const V p11_14 = x[11] * y14;
    const V p10_15 = x[10] * y15;

    const V n5 = p2_7 + p14_11 + p10_15 - p5_0 - p8_13 - p11_14;
    out[5] = n5 / den;

    const V p6_0 = x[6] * y0;
    const V p1_7 = x[1] * y7;
    const V p13_11 = x[13] * y11;
    const V p11_13 = x[11] * y13;
    const V p8_14 = x[8] * y14;
    const V p9_15 = x[9] * y15;

    const V n6 = p1_7 + p13_11 + p9_15 - p6_0 - p11_13 - p8_14;
    out[6] = n6 / den;

    const V p7_0 = x[7] * y0;
    const V p0_7 = x[0] * y7;
    const V p12_11 = x[12] * y11;
    const V p10_13 = x[10] * y13;
    const V p9_14 = x[9] * y14;
    const V p8_15 = x[8] * y15;

    const V n7 = p7_0 + p10_13 + p8_15 - p0_7 - p12_11 - p9_14;
    out[7] = n7 / den;

    const V p8_0 = x[8] * y0;
    const V p15_7 = x[15] * y7;
    const V p3_11 = x[3] * y11;
    const V p5_13 = x[5] * y13;
    const V p6_14 = x[6] * y14;
    const V p7_15 = x[7] * y15;

    const V n8 = p3_11 + p5_13 + p7_15 - p8_0 - p15_7 - p6_14;
    out[8] = n8 / den;

    const V p9_0 = x[9] * y0;
    const V p14_7 = x[14] * y7;
    const V p2_11 = x[2] * y11;
    const V p4_13 = x[4] * y13;
    const V p7_14 = x[7] * y14;
    const V p6_15 = x[6] * y15;

    const V n9 = p2_11 + p4_13 + p7_14 - p9_0 - p14_7 - p6_15;
    out[9] = n9 / den;

    const V p10_0 = x[10] * y0;
    const V p13_7 = x[13] * y7;
    const V p1_11 = x[1] * y11;
    const V p7_13 = x[7] * y13;
    const V p4_14 = x[4] * y14;
    const V p5_15 = x[5] * y15;

    const V n10 = p1_11 + p7_13 + p4_14 - p10_0 - p13_7 - p5_15;
    out[10] = n10 / den;

    const V p11_0 = x[11] * y0;
    const V p12_7 = x[12] * y7;
    const V p0_11 = x[0] * y11;
    const V p6_13 = x[6] * y13;
    const V p5_14 = x[5] * y14;
    const V p4_15 = x[4] * y15;

    const V n11 = p11_0 + p12_7 + p5_14 - p0_11 - p6_13 - p4_15;
    out[11] = n11 / den;

    const V p12_0 = x[12] * y0;
    const V p11_7 = x[11] * y7;
    const V p7_11 = x[7] * y11;
    const V p1_13 = x[1] * y13;
    const V p2_14 = x[2] * y14;
    const V p3_15 = x[3] * y15;

    const V n12 = p11_7 + p1_13 + p3_15 - p12_0 - p7_11 - p2_14;
    out[12] = n12 / den;

    const V p13_0 = x[13] * y0;
    const V p10_7 = x[10] * y7;
    const V p6_11 = x[6] * y11;
    const V p0_13 = x[0] * y13;
    const V p3_14 = x[3] * y14;
    const V p2_15 = x[2] * y15;

    const V n13 = p13_0 + p6_11 + p2_15 - p10_7 - p0_13 - p3_14;
    out[13] = n13 / den;

    const V p14_0 = x[14] * y0;
    const V p9_7 = x[9] * y7;
    const V p5_11 = x[5] * y11;
    const V p3_13 = x[3] * y13;
    const V p0_14 = x[0] * y14;
    const V p1_15 = x[1] * y15;

    const V n14 = p14_0 + p5_11 + p1_15 - p9_7 - p3_13 - p0_14;
    out[14] = n14 / den;

    const V p15_0 = x[15] * y0;
    const V p8_7 = x[8] * y7;
    const V p4_11 = x[4] * y11;
    const V p2_13 = x[2] * y13;
    const V p1_14 = x[1] * y14;
    const V p0_15 = x[0] * y15;

    const V n15 = p15_0 + p4_11 + p1_14 - p8_7 - p2_13 - p0_15;
    out[15] = n15 / den;
