/* Generated from circuit C002323,
 * degenerate-clifford-squaring-31-products-p0-q0-r4.txt by
 * tools/circuit_body.py: 31 products and 15 linear gates, of which 5 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    out[0] = x[0] * x[0];

    const V u = 2*x[0];

    out[1] = x[1] * u;
    out[2] = x[2] * u;
    out[3] = x[3] * u;
    out[4] = x[4] * u;
    out[5] = x[5] * u;
    out[6] = x[6] * u;
    const V p7 = x[7] * u;
    const V p1_6 = x[1] * x[6];
    const V p2_5 = x[2] * x[5];
    const V p3_4 = x[3] * x[4];

    const V t7 = p1_6 - p2_5 + p3_4;
    out[7] = OT_FMA(p7, t7, 2);

    out[8] = x[8] * u;
    out[9] = x[9] * u;
    out[10] = x[10] * u;
    const V p11 = x[11] * u;
    const V p1_10 = x[1] * x[10];
    const V p2_9 = x[2] * x[9];
    const V p3_8 = x[3] * x[8];

    const V t11 = p1_10 - p2_9 + p3_8;
    out[11] = OT_FMA(p11, t11, 2);

    out[12] = x[12] * u;
    const V p13 = x[13] * u;
    const V p1_12 = x[1] * x[12];
    const V p4_9 = x[4] * x[9];
    const V p5_8 = x[5] * x[8];

    const V t13 = p1_12 - p4_9 + p5_8;
    out[13] = OT_FMA(p13, t13, 2);

    const V p14 = x[14] * u;
    const V p2_12 = x[2] * x[12];
    const V p4_10 = x[4] * x[10];
    const V p6_8 = x[6] * x[8];

    const V t14 = p2_12 - p4_10 + p6_8;
    out[14] = OT_FMA(p14, t14, 2);

    const V p15 = x[15] * u;
    const V p3_12 = x[3] * x[12];
    const V p5_10 = x[5] * x[10];
    const V p6_9 = x[6] * x[9];

    const V t15 = p3_12 - p5_10 + p6_9;
    out[15] = OT_FMA(p15, t15, 2);
