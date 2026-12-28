/* Generated from circuit C003589, exterior-product-57-products-n4.txt by
 * tools/circuit_body.py: 57 products and 143 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    out[0] = x[0] * y[0];
    const V p0_15 = x[0] * y[15];
    const V p15_0 = x[15] * y[0];

    const V s1 = x[0] - x[1];
    const V t1 = y[0] + y[1];

    const V p1 = s1 * y[1];
    const V d1 = x[1] * t1;

    const V s2 = x[0] - x[2];
    const V t2 = y[0] + y[2];

    const V p2 = s2 * y[2];
    const V d2 = x[2] * t2;

    const V s3 = x[0] - x[3];
    const V t3 = y[0] + y[3];

    const V p3 = s3 * y[3];
    const V d3 = x[3] * t3;

    const V s4 = x[0] - x[4];
    const V t4 = y[0] + y[4];

    const V p4 = s4 * y[4];
    const V d4 = x[4] * t4;

    const V s5 = x[0] - x[5];
    const V t5 = y[0] + y[5];

    const V p5 = s5 * y[5];
    const V d5 = x[5] * t5;

    const V s6 = x[0] - x[6];
    const V t6 = y[0] + y[6];

    const V p6 = s6 * y[6];
    const V d6 = x[6] * t6;
    const V p7 = x[0] * y[7];
    const V d7 = x[7] * y[0];

    const V s8 = x[0] - x[8];
    const V t8 = y[0] + y[8];

    const V p8 = s8 * y[8];
    const V d8 = x[8] * t8;

    const V s9 = x[0] - x[9];
    const V t9 = y[0] + y[9];

    const V p9 = s9 * y[9];
    const V d9 = x[9] * t9;

    const V s10 = x[0] - x[10];
    const V t10 = y[0] + y[10];

    const V p10 = s10 * y[10];
    const V d10 = x[10] * t10;

    const V s11 = x[0] - x[11];
    const V t11 = y[0] + y[11];

    const V p11 = s11 * y[11];
    const V d11 = x[11] * t11;

    const V s12 = x[0] - x[12];
    const V t12 = y[0] + y[12];

    const V p12 = s12 * y[12];
    const V d12 = x[12] * t12;

    const V s13 = x[0] - x[13];
    const V t13 = y[0] + y[13];

    const V p13 = s13 * y[13];
    const V d13 = x[13] * t13;

    const V s14 = x[0] - x[14];
    const V t14 = y[0] + y[14];

    const V p14 = s14 * y[14];
    const V d14 = x[14] * t14;

    const V x1_2 = x[2] - s1;
    const V y1_2 = y[1] - y[2];

    const V p1_2 = x1_2 * y1_2;

    const V x1_4 = x[4] - s1;
    const V y1_4 = y[1] - y[4];

    const V p1_4 = x1_4 * y1_4;

    const V x1_6 = x[6] - s1;
    const V y1_6 = y[1] + y[6];

    const V p1_6 = x1_6 * y1_6;

    const V x1_8 = x[8] - s1;
    const V y1_8 = y[1] - y[8];

    const V p1_8 = x1_8 * y1_8;

    const V x1_10 = x[10] - s1;
    const V y1_10 = y[1] + y[10];

    const V p1_10 = x1_10 * y1_10;

    const V x1_12 = x[12] - s1;
    const V y1_12 = y[1] + y[12];

    const V p1_12 = x1_12 * y1_12;

    const V x1_14 = x[14] - s1;
    const V y1_14 = y[1] - y[14];

    const V p1_14 = x1_14 * y1_14;

    const V x2_4 = x[4] - s2;
    const V y2_4 = y[2] - y[4];

    const V p2_4 = x2_4 * y2_4;

    const V x2_5 = x[5] - s2;
    const V y2_5 = y[2] + y[5];

    const V p2_5 = x2_5 * y2_5;

    const V x2_8 = x[8] - s2;
    const V y2_8 = y[2] - y[8];

    const V p2_8 = x2_8 * y2_8;

    const V x2_9 = x[9] - s2;
    const V y2_9 = y[2] + y[9];

    const V p2_9 = x2_9 * y2_9;

    const V x2_12 = x[12] - s2;
    const V y2_12 = y[2] + y[12];

    const V p2_12 = x2_12 * y2_12;

    const V x2_13 = x[13] - s2;
    const V y2_13 = y[2] - y[13];

    const V p2_13 = x2_13 * y2_13;

    const V x3_4 = x[4] - s3;
    const V y3_4 = y[3] + y[4];

    const V p3_4 = x3_4 * y3_4;

    const V x3_8 = x[8] - s3;
    const V y3_8 = y[3] + y[8];

    const V p3_8 = x3_8 * y3_8;

    const V x3_12 = x[12] - s3;
    const V y3_12 = y[3] + y[12];

    const V p3_12 = x3_12 * y3_12;

    const V x4_8 = x[8] - s4;
    const V y4_8 = y[4] - y[8];

    const V p4_8 = x4_8 * y4_8;

    const V x4_9 = x[9] - s4;
    const V y4_9 = y[4] + y[9];

    const V p4_9 = x4_9 * y4_9;

    const V x4_10 = x[10] - s4;
    const V y4_10 = y[4] + y[10];

    const V p4_10 = x4_10 * y4_10;

    const V x4_11 = x[11] - s4;
    const V y4_11 = y[4] - y[11];

    const V p4_11 = x4_11 * y4_11;

    const V x5_8 = x[8] - s5;
    const V y5_8 = y[5] + y[8];

    const V p5_8 = x5_8 * y5_8;

    const V x5_10 = x[10] - s5;
    const V y5_10 = y[5] + y[10];

    const V p5_10 = x5_10 * y5_10;

    const V x6_8 = x[8] - s6;
    const V y6_8 = y[6] + y[8];

    const V p6_8 = x6_8 * y6_8;

    const V x6_9 = x[9] - s6;
    const V y6_9 = y[6] + y[9];

    const V p6_9 = x6_9 * y6_9;

    const V z8_9 = p9 - p1;
    const V z8_10 = p10 - p2;
    const V z8_11 = p11 + p3;
    const V z8_12 = p12 - p4;
    const V z8_13 = p13 + p5;
    const V z8_14 = p14 + p6;
    const V z4_5 = p5 - p1;
    const V z4_6 = p6 - p2;
    const V z4_7 = p7 + p3;
    const V z4_12 = z8_12 + p8;
    const V z4_13 = z8_13 - z8_9;
    const V z4_14 = z8_14 - z8_10;
    const V z2_3 = p3 - p1;
    const V z2_6 = z4_6 + p4;
    const V z2_7 = z4_7 - z4_5;
    const V z2_10 = z8_10 + p8;
    const V z2_11 = z8_11 - z8_9;
    const V z2_14 = z4_14 + z4_12;
    const V z1_3 = z2_3 - p1_2;
    const V z1_5 = z4_5 - p1_4;
    const V z1_7 = z2_7 + z2_6;
    const V z1_9 = z8_9 - p1_8;
    const V z1_11 = z2_11 + z2_10;
    const V z1_13 = z4_13 + z4_12;
    out[1] = d1 + p1;
    out[2] = d2 + p2;
    out[3] = d3 + z1_3 + p2;
    out[4] = d4 + p4;
    out[5] = d5 + z1_5 + p4;
    out[6] = d6 + z2_6 - p2_4;
    const V u7 = d7 + p1_6;
    const V v7 = p3_4 - p2_5;
    out[7] = u7 + v7 + z1_7;
    out[8] = d8 + p8;
    out[9] = d9 + z1_9 + p8;
    out[10] = d10 + z2_10 - p2_8;
    const V u11 = d11 + p1_10;
    const V v11 = p3_8 - p2_9;
    out[11] = u11 + v11 + z1_11;
    out[12] = d12 + z4_12 - p4_8;
    const V u13 = d13 + p1_12;
    const V v13 = p5_8 - p4_9;
    out[13] = u13 + v13 + z1_13;
    const V u14 = d14 + p2_12;
    const V v14 = p6_8 - p4_10;
    out[14] = u14 + v14 + z2_14;

    const V l8 = x[8] * y[7];
    const V r8 = x[7] * y[8];

    const V vmir = z8_12 - p4_11 + z8_11 + p3_12;
    const V umir = p2_13 - p1_14;
    const V wmir = umir + z4_14 - z4_13;
    const V rmir = r8 - l8;
    const V tmir = p6_9 - p5_10 + rmir;
    const V smir = p0_15 + p15_0 + tmir;
    out[15] = vmir + wmir + smir;
