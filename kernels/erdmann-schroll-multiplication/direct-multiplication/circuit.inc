/* Generated from circuit C002802,
 * erdmann-schroll-multiplication-direct-multiplication.txt by
 * tools/circuit_body.py: 33 products and 22 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    out[0] = x[0] * y[0];
    out[1] = x[1] * y[1];
    const V p0_2 = x[0] * y[2];
    const V p2_1 = x[2] * y[1];

    out[2] = p0_2 + p2_1;

    const V p1_3 = x[1] * y[3];
    const V p3_0 = x[3] * y[0];

    out[3] = p1_3 + p3_0;

    const V p0_4 = x[0] * y[4];
    const V p4_0 = x[4] * y[0];

    out[4] = p0_4 + p4_0;

    const V p0_5 = x[0] * y[5];
    const V p2_3 = x[2] * y[3];
    const V p5_0 = x[5] * y[0];

    out[5] = p0_5 + p2_3 + p5_0;

    const V p1_6 = x[1] * y[6];
    const V p3_2 = x[3] * y[2];
    const V p6_1 = x[6] * y[1];

    out[6] = p1_6 + p3_2 + p6_1;

    const V p0_7 = x[0] * y[7];
    const V p2_6 = x[2] * y[6];
    const V p5_2 = x[5] * y[2];
    const V p7_1 = x[7] * y[1];

    out[7] = p0_7 + p2_6 + p5_2 + p7_1;

    const V p1_8 = x[1] * y[8];
    const V p3_5 = x[3] * y[5];
    const V p6_3 = x[6] * y[3];
    const V p8_0 = x[8] * y[0];

    out[8] = p1_8 + p3_5 + p6_3 + p8_0;

    const V p0_9 = x[0] * y[9];
    const V p2_8 = x[2] * y[8];
    const V p4_4 = x[4] * y[4];
    const V p5_5 = x[5] * y[5];
    const V p7_3 = x[7] * y[3];
    const V p9_0 = x[9] * y[0];

    out[9] = p0_9 + p2_8 + p4_4 + p5_5 + p7_3 + p9_0;

    const V p1_10 = x[1] * y[10];
    const V p3_7 = x[3] * y[7];
    const V p6_6 = x[6] * y[6];
    const V p8_2 = x[8] * y[2];
    const V p10_1 = x[10] * y[1];

    out[10] = p1_10 + p3_7 + p6_6 + p8_2 + p10_1;
