/* Generated from circuit C012677,
 * even-clifford-inverse-32-products-p0-q0-r5.txt by tools/circuit_body.py:
 * 32 products and 15 linear gates, of which 10 are weighted gates OT_FMA(v,
 * u, w), 7 divisions, with 5 separate scalings and 10 negations. Inputs x
 * and output out. */
    out[0] = 1 / x[0];
    const V p2 = x[0] * x[0];
    const V i2 = 1 / p2;
    out[1] = -(x[1] * i2);
    out[2] = -(x[2] * i2);
    out[3] = -(x[3] * i2);
    out[4] = -(x[4] * i2);
    out[5] = -(x[5] * i2);
    out[6] = -(x[6] * i2);
    out[8] = -(x[8] * i2);
    out[9] = -(x[9] * i2);
    out[10] = -(x[10] * i2);
    out[12] = -(x[12] * i2);
    const V p3 = p2 * x[0];
    const V t1_6 = x[1] * x[6];
    const V t2_5 = x[2] * x[5];
    const V t3_4 = x[3] * x[4];
    const V w7 = x[0] * x[7];

    const V z7 = OT_FMA(OT_FMA(2*t1_6, t2_5, -2), t3_4, 2) - w7;
    out[7] = z7 / p3;

    const V t1_10 = x[1] * x[10];
    const V t2_9 = x[2] * x[9];
    const V t3_8 = x[3] * x[8];
    const V w11 = x[0] * x[11];

    const V z11 = OT_FMA(OT_FMA(2*t1_10, t2_9, -2), t3_8, 2) - w11;
    out[11] = z11 / p3;

    const V t1_12 = x[1] * x[12];
    const V t4_9 = x[4] * x[9];
    const V t5_8 = x[5] * x[8];
    const V w13 = x[0] * x[13];

    const V z13 = OT_FMA(OT_FMA(2*t1_12, t4_9, -2), t5_8, 2) - w13;
    out[13] = z13 / p3;

    const V t2_12 = x[2] * x[12];
    const V t4_10 = x[4] * x[10];
    const V t6_8 = x[6] * x[8];
    const V w14 = x[0] * x[14];

    const V z14 = OT_FMA(OT_FMA(2*t2_12, t4_10, -2), t6_8, 2) - w14;
    out[14] = z14 / p3;

    const V t3_12 = x[3] * x[12];
    const V t5_10 = x[5] * x[10];
    const V t6_9 = x[6] * x[9];
    const V w15 = x[0] * x[15];

    const V z15 = OT_FMA(OT_FMA(2*t3_12, t5_10, -2), t6_9, 2) - w15;
    out[15] = z15 / p3;
