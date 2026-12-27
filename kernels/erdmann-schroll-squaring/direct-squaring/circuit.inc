/* Generated from circuit C002808,
 * erdmann-schroll-squaring-direct-squaring.txt by tools/circuit_body.py: 25
 * products and 17 linear gates, of which 4 are weighted gates OT_FMA(v, u,
 * w), with 1 separate scaling and 0 negations. Inputs x and output out. */
    out[0] = x[0] * x[0];
    out[1] = x[1] * x[1];
    const V p0_2 = x[0] * x[2];
    const V p1_2 = x[1] * x[2];

    out[2] = p0_2 + p1_2;

    const V p1_3 = x[1] * x[3];
    const V p0_3 = x[0] * x[3];

    out[3] = p1_3 + p0_3;

    const V p0_4 = x[0] * x[4];

    out[4] = 2*p0_4;

    const V p0_5 = x[0] * x[5];
    const V p2_3 = x[2] * x[3];

    out[5] = OT_FMA(p2_3, p0_5, 2);

    const V p1_6 = x[1] * x[6];

    out[6] = OT_FMA(p2_3, p1_6, 2);

    const V p0_7 = x[0] * x[7];
    const V p2_6 = x[2] * x[6];
    const V p2_5 = x[2] * x[5];
    const V p1_7 = x[1] * x[7];

    out[7] = p0_7 + p2_6 + p2_5 + p1_7;

    const V p1_8 = x[1] * x[8];
    const V p3_5 = x[3] * x[5];
    const V p3_6 = x[3] * x[6];
    const V p0_8 = x[0] * x[8];

    out[8] = p1_8 + p3_5 + p3_6 + p0_8;

    const V p0_9 = x[0] * x[9];
    const V p2_8 = x[2] * x[8];
    const V p4_4 = x[4] * x[4];
    const V p5_5 = x[5] * x[5];
    const V p3_7 = x[3] * x[7];

    out[9] = OT_FMA(p2_8, p0_9, 2) + p4_4 + p5_5 + p3_7;

    const V p1_10 = x[1] * x[10];
    const V p6_6 = x[6] * x[6];

    out[10] = OT_FMA(p3_7, p1_10, 2) + p6_6 + p2_8;
