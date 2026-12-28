/* Generated from circuit C004760,
 * projective-geometric-algebra-outer-product-79-products.txt by
 * tools/circuit_body.py: 79 products and 73 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V sp = x[2] - x[4];
    const V tp = x[1] - sp;
    const V up = y[9] - y[10];
    const V vp = up + y[12];

    const V p0 = x[4] * y[9];
    const V p1 = sp * up;
    const V p2 = x[2] * vp;
    const V p3 = tp * y[10];
    const V p4 = x[1] * y[12];

    const V sr = x[10] - x[12];
    const V tr = x[9] - sr;
    const V ur = y[1] - y[2];
    const V vr = ur + y[4];

    const V r0 = x[12] * y[1];
    const V r1 = sr * ur;
    const V r2 = x[10] * vr;
    const V r3 = tr * y[2];
    const V r4 = x[9] * y[4];

    const V w0 = p0 - r0;
    const V w1 = p1 - r1;
    const V w2 = p2 - r2;
    const V w3 = p3 - r3;
    const V w4 = p4 - r4;
    const V q = w0 + w1;
    const V h14 = w2 - q;
    const V h13 = w4 - w0;
    const V h11 = w3 - q;

    const V p0_0 = x[0] * y[0];
    const V p0_1 = x[0] * y[1];
    const V p1_0 = x[1] * y[0];

    const V s0_1_0 = p0_1 + p1_0;

    const V p0_2 = x[0] * y[2];
    const V p2_0 = x[2] * y[0];

    const V s0_2_0 = p0_2 + p2_0;

    const V p0_3 = x[0] * y[3];
    const V p3_0 = x[3] * y[0];

    const V s0_3_0 = p0_3 + p3_0;

    const V p0_4 = x[0] * y[4];
    const V p4_0 = x[4] * y[0];

    const V s0_4_0 = p0_4 + p4_0;

    const V p0_5 = x[0] * y[5];
    const V p5_0 = x[5] * y[0];

    const V s0_5_0 = p0_5 + p5_0;

    const V p0_6 = x[0] * y[6];
    const V p6_0 = x[6] * y[0];

    const V s0_6_0 = p0_6 + p6_0;

    const V p0_7 = x[0] * y[7];
    const V p7_0 = x[7] * y[0];

    const V s0_7_0 = p0_7 + p7_0;

    const V p0_8 = x[0] * y[8];
    const V p8_0 = x[8] * y[0];

    const V s0_8_0 = p0_8 + p8_0;

    const V p0_9 = x[0] * y[9];
    const V p9_0 = x[9] * y[0];

    const V s0_9_0 = p0_9 + p9_0;

    const V p0_10 = x[0] * y[10];
    const V p10_0 = x[10] * y[0];

    const V s0_10_0 = p0_10 + p10_0;

    const V p0_11 = x[0] * y[11];
    const V p11_0 = x[11] * y[0];

    const V s0_11_0 = p0_11 + p11_0;

    const V p0_12 = x[0] * y[12];
    const V p12_0 = x[12] * y[0];

    const V s0_12_0 = p0_12 + p12_0;

    const V p0_13 = x[0] * y[13];
    const V p13_0 = x[13] * y[0];

    const V s0_13_0 = p0_13 + p13_0;

    const V p0_14 = x[0] * y[14];
    const V p14_0 = x[14] * y[0];

    const V s0_14_0 = p0_14 + p14_0;

    const V p0_15 = x[0] * y[15];
    const V p15_0 = x[15] * y[0];

    const V s0_15_0 = p0_15 + p15_0;

    const V p1_2 = x[1] * y[2];
    const V p2_1 = x[2] * y[1];

    const V s1_2_0 = p1_2 - p2_1;

    const V p1_4 = x[1] * y[4];
    const V p4_1 = x[4] * y[1];

    const V s1_4_0 = p1_4 - p4_1;

    const V p1_6 = x[1] * y[6];
    const V p6_1 = x[6] * y[1];

    const V s1_6_0 = p1_6 + p6_1;

    const V p1_8 = x[1] * y[8];
    const V p8_1 = x[8] * y[1];

    const V s1_8_0 = p1_8 - p8_1;

    const V p1_14 = x[1] * y[14];
    const V p14_1 = x[14] * y[1];

    const V s1_14_0 = p1_14 - p14_1;

    const V p2_4 = x[2] * y[4];
    const V p4_2 = x[4] * y[2];

    const V s2_4_0 = p2_4 - p4_2;

    const V p2_5 = x[2] * y[5];
    const V p5_2 = x[5] * y[2];

    const V s2_5_0 = p2_5 + p5_2;

    const V p2_8 = x[2] * y[8];
    const V p8_2 = x[8] * y[2];

    const V s2_8_0 = p2_8 - p8_2;

    const V p2_13 = x[2] * y[13];
    const V p13_2 = x[13] * y[2];

    const V s2_13_0 = p2_13 - p13_2;

    const V p3_4 = x[3] * y[4];
    const V p4_3 = x[4] * y[3];

    const V s3_4_0 = p3_4 + p4_3;

    const V p3_8 = x[3] * y[8];
    const V p8_3 = x[8] * y[3];

    const V s3_8_0 = p3_8 + p8_3;

    const V p3_12 = x[3] * y[12];
    const V p12_3 = x[12] * y[3];

    const V s3_12_0 = p3_12 + p12_3;

    const V p4_8 = x[4] * y[8];
    const V p8_4 = x[8] * y[4];

    const V s4_8_0 = p4_8 - p8_4;

    const V p4_11 = x[4] * y[11];
    const V p11_4 = x[11] * y[4];

    const V s4_11_0 = p4_11 - p11_4;

    const V p5_8 = x[5] * y[8];
    const V p8_5 = x[8] * y[5];

    const V s5_8_0 = p5_8 + p8_5;

    const V p5_10 = x[5] * y[10];
    const V p10_5 = x[10] * y[5];

    const V s5_10_0 = p5_10 + p10_5;

    const V p6_8 = x[6] * y[8];
    const V p8_6 = x[8] * y[6];

    const V s6_8_0 = p6_8 + p8_6;

    const V p6_9 = x[6] * y[9];
    const V p9_6 = x[9] * y[6];

    const V s6_9_0 = p6_9 + p9_6;

    const V p7_8 = x[7] * y[8];
    const V p8_7 = x[8] * y[7];

    const V s7_8_0 = p7_8 - p8_7;
    out[0] = p0_0;
    out[1] = s0_1_0;
    out[2] = s0_2_0;
    const V z3_0 = s0_3_0 + s1_2_0;
    out[3] = z3_0;
    out[4] = s0_4_0;
    const V z5_0 = s0_5_0 + s1_4_0;
    out[5] = z5_0;
    const V z6_0 = s0_6_0 + s2_4_0;
    out[6] = z6_0;
    const V z7_0 = s0_7_0 + s1_6_0;
    const V z7_1 = s2_5_0 - s3_4_0;
    const V z7_2 = z7_0 - z7_1;
    out[7] = z7_2;
    out[8] = s0_8_0;
    const V z9_0 = s0_9_0 + s1_8_0;
    out[9] = z9_0;
    const V z10_0 = s0_10_0 + s2_8_0;
    out[10] = z10_0;
    const V z11_0 = h11 + s0_11_0;
    const V z11_1 = z11_0 + s3_8_0;
    out[11] = z11_1;
    const V z12_0 = s0_12_0 + s4_8_0;
    out[12] = z12_0;
    const V z13_0 = h13 + s0_13_0;
    const V z13_1 = z13_0 + s5_8_0;
    out[13] = z13_1;
    const V z14_0 = h14 + s0_14_0;
    const V z14_1 = z14_0 + s6_8_0;
    out[14] = z14_1;
    const V z15_0 = s0_15_0 + s1_14_0;
    const V z15_1 = s2_13_0 - s3_12_0;
    const V z15_2 = s4_11_0 - s5_10_0;
    const V z15_3 = s6_9_0 + s7_8_0;
    const V z15_4 = z15_0 - z15_1;
    const V z15_5 = z15_2 + z15_3;
    const V z15_6 = z15_4 + z15_5;
    out[15] = z15_6;
