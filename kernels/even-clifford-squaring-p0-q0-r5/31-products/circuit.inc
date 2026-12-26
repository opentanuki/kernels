/* Generated from circuit C002269,
 * even-clifford-squaring-31-products-p0-q0-r5.txt by tools/circuit_body.py:
 * 31 products and 15 linear gates, of which 15 are weighted gates OT_FMA(v,
 * u, w), with 1 separate scaling and 0 negations. Inputs x and output out. */
    out[0] = x[0] * x[0];

    const V u = 2*x[0];

    out[1] = u * x[1];
    out[2] = u * x[2];
    out[3] = u * x[3];
    out[4] = u * x[4];
    out[5] = u * x[5];
    out[6] = u * x[6];
    out[8] = u * x[8];
    out[9] = u * x[9];
    out[10] = u * x[10];
    out[12] = u * x[12];
    const V w7 = u * x[7];
    const V t1_6 = x[1] * x[6];
    const V t2_5 = x[2] * x[5];
    const V t3_4 = x[3] * x[4];

    out[7] = OT_FMA(OT_FMA(OT_FMA(w7, t1_6, 2), t2_5, -2), t3_4, 2);

    const V w11 = u * x[11];
    const V t1_10 = x[1] * x[10];
    const V t2_9 = x[2] * x[9];
    const V t3_8 = x[3] * x[8];

    out[11] = OT_FMA(OT_FMA(OT_FMA(w11, t1_10, 2), t2_9, -2), t3_8, 2);

    const V w13 = u * x[13];
    const V t1_12 = x[1] * x[12];
    const V t4_9 = x[4] * x[9];
    const V t5_8 = x[5] * x[8];

    out[13] = OT_FMA(OT_FMA(OT_FMA(w13, t1_12, 2), t4_9, -2), t5_8, 2);

    const V w14 = u * x[14];
    const V t2_12 = x[2] * x[12];
    const V t4_10 = x[4] * x[10];
    const V t6_8 = x[6] * x[8];

    out[14] = OT_FMA(OT_FMA(OT_FMA(w14, t2_12, 2), t4_10, -2), t6_8, 2);

    const V w15 = u * x[15];
    const V t3_12 = x[3] * x[12];
    const V t5_10 = x[5] * x[10];
    const V t6_9 = x[6] * x[9];

    out[15] = OT_FMA(OT_FMA(OT_FMA(w15, t3_12, 2), t5_10, -2), t6_9, 2);
