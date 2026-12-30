/* Generated from circuit C012533,
 * degenerate-clifford-inverse-65-products-p0-q0-r4.txt by
 * tools/circuit_body.py: 65 products and 50 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), 16 divisions, with 0 separate scalings and
 * 4 negations. Inputs x and output out. */
    const V o0 = 1 / x[0];
    const V p1_0 = x[1] * o0;

    const V n1 = -p1_0;
    const V o1 = n1 / x[0];

    const V p2_0 = x[2] * o0;

    const V n2 = -p2_0;
    const V o2 = n2 / x[0];

    const V p1_2 = x[1] * o2;
    const V p2_1 = x[2] * o1;
    const V p3_0 = x[3] * o0;

    const V n3 = p2_1 - p1_2 - p3_0;
    const V o3 = n3 / x[0];

    const V p4_0 = x[4] * o0;

    const V n4 = -p4_0;
    const V o4 = n4 / x[0];

    const V p1_4 = x[1] * o4;
    const V p4_1 = x[4] * o1;
    const V p5_0 = x[5] * o0;

    const V n5 = p4_1 - p1_4 - p5_0;
    const V o5 = n5 / x[0];

    const V p2_4 = x[2] * o4;
    const V p4_2 = x[4] * o2;
    const V p6_0 = x[6] * o0;

    const V n6 = p4_2 - p2_4 - p6_0;
    const V o6 = n6 / x[0];

    const V p1_6 = x[1] * o6;
    const V p2_5 = x[2] * o5;
    const V p3_4 = x[3] * o4;
    const V p4_3 = x[4] * o3;
    const V p5_2 = x[5] * o2;
    const V p6_1 = x[6] * o1;
    const V p7_0 = x[7] * o0;

    const V n7 = p2_5 - p1_6 - p3_4 - p4_3 + p5_2 - p6_1 - p7_0;
    const V o7 = n7 / x[0];

    const V p8_0 = x[8] * o0;

    const V n8 = -p8_0;
    const V o8 = n8 / x[0];

    const V p1_8 = x[1] * o8;
    const V p8_1 = x[8] * o1;
    const V p9_0 = x[9] * o0;

    const V n9 = p8_1 - p1_8 - p9_0;
    const V o9 = n9 / x[0];

    const V p2_8 = x[2] * o8;
    const V p8_2 = x[8] * o2;
    const V p10_0 = x[10] * o0;

    const V n10 = p8_2 - p2_8 - p10_0;
    const V o10 = n10 / x[0];

    const V p1_10 = x[1] * o10;
    const V p2_9 = x[2] * o9;
    const V p3_8 = x[3] * o8;
    const V p8_3 = x[8] * o3;
    const V p9_2 = x[9] * o2;
    const V p10_1 = x[10] * o1;
    const V p11_0 = x[11] * o0;

    const V n11 = p2_9 - p1_10 - p3_8 - p8_3 + p9_2 - p10_1 - p11_0;
    const V o11 = n11 / x[0];

    const V p4_8 = x[4] * o8;
    const V p8_4 = x[8] * o4;
    const V p12_0 = x[12] * o0;

    const V n12 = p8_4 - p4_8 - p12_0;
    const V o12 = n12 / x[0];

    const V p1_12 = x[1] * o12;
    const V p4_9 = x[4] * o9;
    const V p5_8 = x[5] * o8;
    const V p8_5 = x[8] * o5;
    const V p9_4 = x[9] * o4;
    const V p12_1 = x[12] * o1;
    const V p13_0 = x[13] * o0;

    const V n13 = p4_9 - p1_12 - p5_8 - p8_5 + p9_4 - p12_1 - p13_0;
    const V o13 = n13 / x[0];

    const V p2_12 = x[2] * o12;
    const V p4_10 = x[4] * o10;
    const V p6_8 = x[6] * o8;
    const V p8_6 = x[8] * o6;
    const V p10_4 = x[10] * o4;
    const V p12_2 = x[12] * o2;
    const V p14_0 = x[14] * o0;

    const V n14 = p4_10 - p2_12 - p6_8 - p8_6 + p10_4 - p12_2 - p14_0;
    const V o14 = n14 / x[0];

    const V p1_14 = x[1] * o14;
    const V p2_13 = x[2] * o13;
    const V p3_12 = x[3] * o12;
    const V p4_11 = x[4] * o11;
    const V p5_10 = x[5] * o10;
    const V p6_9 = x[6] * o9;
    const V p7_8 = x[7] * o8;
    const V p8_7 = x[8] * o7;
    const V p9_6 = x[9] * o6;
    const V p10_5 = x[10] * o5;
    const V p11_4 = x[11] * o4;
    const V p12_3 = x[12] * o3;
    const V p13_2 = x[13] * o2;
    const V p14_1 = x[14] * o1;
    const V p15_0 = x[15] * o0;

    const V n15 = p2_13 - p1_14 - p3_12 - p4_11 + p5_10 - p6_9 - p7_8 + p8_7 - p9_6 + p10_5 + p11_4 - p12_3 - p13_2 + p14_1 - p15_0;
    out[15] = n15 / x[0];
    out[0] = o0;
    out[1] = o1;
    out[2] = o2;
    out[3] = o3;
    out[4] = o4;
    out[5] = o5;
    out[6] = o6;
    out[7] = o7;
    out[8] = o8;
    out[9] = o9;
    out[10] = o10;
    out[11] = o11;
    out[12] = o12;
    out[13] = o13;
    out[14] = o14;
