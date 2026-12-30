/* Generated from circuit C012397, spacetime-algebra-inverse-174-products.txt
 * by tools/circuit_body.py: 174 products and 135 linear gates, of which 35
 * are weighted gates OT_FMA(v, u, w), 1 division, with 5 separate scalings
 * and 6 negations. Inputs x and output out. */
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

    const V q0 = p0_0 - p1_1 + p2_2 - p3_3 + p4_4 - p5_5 + p6_6 - p7_7 + p8_8 - p9_9 + p10_10 - p11_11 + p12_12 - p13_13 + p14_14 - p15_15;

    const V p0_7 = x[0] * x[7];
    const V p1_6 = x[1] * x[6];
    const V p2_5 = x[2] * x[5];
    const V p3_4 = x[3] * x[4];
    const V p8_15 = x[8] * x[15];
    const V p9_14 = x[9] * x[14];
    const V p10_13 = x[10] * x[13];
    const V p11_12 = x[11] * x[12];

    const V q7 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*p0_7, p1_6, -2), p2_5, 2), p3_4, -2), p8_15, 2), p9_14, -2), p10_13, 2), p11_12, -2);

    const V p0_11 = x[0] * x[11];
    const V p1_10 = x[1] * x[10];
    const V p2_9 = x[2] * x[9];
    const V p3_8 = x[3] * x[8];
    const V p4_15 = x[4] * x[15];
    const V p5_14 = x[5] * x[14];
    const V p6_13 = x[6] * x[13];
    const V p7_12 = x[7] * x[12];

    const V q11 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*p0_11, p1_10, -2), p2_9, 2), p3_8, -2), p4_15, -2), p5_14, 2), p6_13, -2), p7_12, 2);

    const V p0_13 = x[0] * x[13];
    const V p1_12 = x[1] * x[12];
    const V p2_15 = x[2] * x[15];
    const V p3_14 = x[3] * x[14];
    const V p4_9 = x[4] * x[9];
    const V p5_8 = x[5] * x[8];
    const V p6_11 = x[6] * x[11];
    const V p7_10 = x[7] * x[10];

    const V q13 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*p0_13, p1_12, -2), p2_15, 2), p3_14, -2), p4_9, 2), p5_8, -2), p6_11, 2), p7_10, -2);

    const V p0_14 = x[0] * x[14];
    const V p1_15 = x[1] * x[15];
    const V p2_12 = x[2] * x[12];
    const V p3_13 = x[3] * x[13];
    const V p4_10 = x[4] * x[10];
    const V p5_11 = x[5] * x[11];
    const V p6_8 = x[6] * x[8];
    const V p7_9 = x[7] * x[9];

    const V q14 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*p0_14, p1_15, 2), p2_12, -2), p3_13, -2), p4_10, 2), p5_11, 2), p6_8, -2), p7_9, -2);

    const V p0_15 = x[0] * x[15];
    const V p1_14 = x[1] * x[14];
    const V p2_13 = x[2] * x[13];
    const V p3_12 = x[3] * x[12];
    const V p4_11 = x[4] * x[11];
    const V p5_10 = x[5] * x[10];
    const V p6_9 = x[6] * x[9];
    const V p7_8 = x[7] * x[8];

    const V q15 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*p0_15, p1_14, 2), p2_13, -2), p3_12, -2), p4_11, 2), p5_10, 2), p6_9, -2), p7_8, -2);

    const V d0 = q0 * q0;
    const V d7 = q7 * q7;
    const V d11 = q11 * q11;
    const V d13 = q13 * q13;
    const V d14 = q14 * q14;
    const V d15 = q15 * q15;

    const V den = d0 + d7 + d11 + d13 - d14 + d15;
    const V r = 1 / den;

    const V n0_0 = x[0] * q0;
    const V n7_7 = x[7] * q7;
    const V n11_11 = x[11] * q11;
    const V n13_13 = x[13] * q13;
    const V n14_14 = x[14] * q14;
    const V n15_15 = x[15] * q15;

    const V c0 = n0_0 + n7_7 + n11_11 + n13_13 - n14_14 + n15_15;

    out[0] = c0 * r;
    const V n1_0 = x[1] * q0;
    const V n6_7 = x[6] * q7;
    const V n10_11 = x[10] * q11;
    const V n12_13 = x[12] * q13;
    const V n15_14 = x[15] * q14;
    const V n14_15 = x[14] * q15;

    const V c1 = -n1_0 - n6_7 - n10_11 - n12_13 - n15_14 + n14_15;

    out[1] = c1 * r;
    const V n2_0 = x[2] * q0;
    const V n5_7 = x[5] * q7;
    const V n9_11 = x[9] * q11;
    const V n15_13 = x[15] * q13;
    const V n12_14 = x[12] * q14;
    const V n13_15 = x[13] * q15;

    const V c2 = -n2_0 - n5_7 - n9_11 - n15_13 - n12_14 + n13_15;

    out[2] = c2 * r;
    const V n3_0 = x[3] * q0;
    const V n4_7 = x[4] * q7;
    const V n8_11 = x[8] * q11;
    const V n14_13 = x[14] * q13;
    const V n13_14 = x[13] * q14;
    const V n12_15 = x[12] * q15;

    const V c3 = -n3_0 - n4_7 - n8_11 - n14_13 + n13_14 - n12_15;

    out[3] = c3 * r;
    const V n4_0 = x[4] * q0;
    const V n3_7 = x[3] * q7;
    const V n15_11 = x[15] * q11;
    const V n9_13 = x[9] * q13;
    const V n10_14 = x[10] * q14;
    const V n11_15 = x[11] * q15;

    const V c4 = n3_7 - n4_0 + n15_11 - n9_13 + n10_14 - n11_15;

    out[4] = c4 * r;
    const V n5_0 = x[5] * q0;
    const V n2_7 = x[2] * q7;
    const V n14_11 = x[14] * q11;
    const V n8_13 = x[8] * q13;
    const V n11_14 = x[11] * q14;
    const V n10_15 = x[10] * q15;

    const V c5 = n2_7 - n5_0 + n14_11 - n8_13 - n11_14 + n10_15;

    out[5] = c5 * r;
    const V n6_0 = x[6] * q0;
    const V n1_7 = x[1] * q7;
    const V n13_11 = x[13] * q11;
    const V n11_13 = x[11] * q13;
    const V n8_14 = x[8] * q14;
    const V n9_15 = x[9] * q15;

    const V c6 = n1_7 - n6_0 + n13_11 - n11_13 - n8_14 + n9_15;

    out[6] = c6 * r;
    const V n7_0 = x[7] * q0;
    const V n0_7 = x[0] * q7;
    const V n12_11 = x[12] * q11;
    const V n10_13 = x[10] * q13;
    const V n9_14 = x[9] * q14;
    const V n8_15 = x[8] * q15;

    const V c7 = n7_0 - n0_7 - n12_11 + n10_13 - n9_14 + n8_15;

    out[7] = c7 * r;
    const V n8_0 = x[8] * q0;
    const V n15_7 = x[15] * q7;
    const V n3_11 = x[3] * q11;
    const V n5_13 = x[5] * q13;
    const V n6_14 = x[6] * q14;
    const V n7_15 = x[7] * q15;

    const V c8 = -n8_0 - n15_7 + n3_11 + n5_13 - n6_14 + n7_15;

    out[8] = c8 * r;
    const V n9_0 = x[9] * q0;
    const V n14_7 = x[14] * q7;
    const V n2_11 = x[2] * q11;
    const V n4_13 = x[4] * q13;
    const V n7_14 = x[7] * q14;
    const V n6_15 = x[6] * q15;

    const V c9 = -n9_0 - n14_7 + n2_11 + n4_13 + n7_14 - n6_15;

    out[9] = c9 * r;
    const V n10_0 = x[10] * q0;
    const V n13_7 = x[13] * q7;
    const V n1_11 = x[1] * q11;
    const V n7_13 = x[7] * q13;
    const V n4_14 = x[4] * q14;
    const V n5_15 = x[5] * q15;

    const V c10 = -n10_0 - n13_7 + n1_11 + n7_13 + n4_14 - n5_15;

    out[10] = c10 * r;
    const V n11_0 = x[11] * q0;
    const V n12_7 = x[12] * q7;
    const V n0_11 = x[0] * q11;
    const V n6_13 = x[6] * q13;
    const V n5_14 = x[5] * q14;
    const V n4_15 = x[4] * q15;

    const V c11 = n11_0 + n12_7 - n0_11 - n6_13 + n5_14 - n4_15;

    out[11] = c11 * r;
    const V n12_0 = x[12] * q0;
    const V n11_7 = x[11] * q7;
    const V n7_11 = x[7] * q11;
    const V n1_13 = x[1] * q13;
    const V n2_14 = x[2] * q14;
    const V n3_15 = x[3] * q15;

    const V c12 = n11_7 - n12_0 - n7_11 + n1_13 - n2_14 + n3_15;

    out[12] = c12 * r;
    const V n13_0 = x[13] * q0;
    const V n10_7 = x[10] * q7;
    const V n6_11 = x[6] * q11;
    const V n0_13 = x[0] * q13;
    const V n3_14 = x[3] * q14;
    const V n2_15 = x[2] * q15;

    const V c13 = n13_0 - n10_7 + n6_11 - n0_13 - n3_14 + n2_15;

    out[13] = c13 * r;
    const V n14_0 = x[14] * q0;
    const V n9_7 = x[9] * q7;
    const V n5_11 = x[5] * q11;
    const V n3_13 = x[3] * q13;
    const V n0_14 = x[0] * q14;
    const V n1_15 = x[1] * q15;

    const V c14 = n14_0 - n9_7 + n5_11 - n3_13 - n0_14 + n1_15;

    out[14] = c14 * r;
    const V n15_0 = x[15] * q0;
    const V n8_7 = x[8] * q7;
    const V n4_11 = x[4] * q11;
    const V n2_13 = x[2] * q13;
    const V n1_14 = x[1] * q14;
    const V n0_15 = x[0] * q15;

    const V c15 = n15_0 - n8_7 + n4_11 - n2_13 + n1_14 - n0_15;

    out[15] = c15 * r;
