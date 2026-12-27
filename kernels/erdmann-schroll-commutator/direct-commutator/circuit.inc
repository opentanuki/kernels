/* Generated from circuit C002813,
 * erdmann-schroll-commutator-direct-commutator.txt by tools/circuit_body.py:
 * 30 products and 29 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V zero = x[0] - x[0];

    const V p0_2 = x[0] * y[2];
    const V p2_0 = x[2] * y[0];
    const V p2_1 = x[2] * y[1];
    const V p1_2 = x[1] * y[2];

    out[2] = p0_2 - p2_0 + p2_1 - p1_2;

    const V p1_3 = x[1] * y[3];
    const V p3_1 = x[3] * y[1];
    const V p3_0 = x[3] * y[0];
    const V p0_3 = x[0] * y[3];

    out[3] = p1_3 - p3_1 + p3_0 - p0_3;

    const V p2_3 = x[2] * y[3];
    const V p3_2 = x[3] * y[2];

    out[5] = p2_3 - p3_2;
    out[6] = p3_2 - p2_3;

    const V p0_7 = x[0] * y[7];
    const V p7_0 = x[7] * y[0];
    const V p2_6 = x[2] * y[6];
    const V p6_2 = x[6] * y[2];
    const V p5_2 = x[5] * y[2];
    const V p2_5 = x[2] * y[5];
    const V p7_1 = x[7] * y[1];
    const V p1_7 = x[1] * y[7];

    out[7] = p0_7 - p7_0 + p2_6 - p6_2 + p5_2 - p2_5 + p7_1 - p1_7;

    const V p1_8 = x[1] * y[8];
    const V p8_1 = x[8] * y[1];
    const V p3_5 = x[3] * y[5];
    const V p5_3 = x[5] * y[3];
    const V p6_3 = x[6] * y[3];
    const V p3_6 = x[3] * y[6];
    const V p8_0 = x[8] * y[0];
    const V p0_8 = x[0] * y[8];

    out[8] = p1_8 - p8_1 + p3_5 - p5_3 + p6_3 - p3_6 + p8_0 - p0_8;

    const V p2_8 = x[2] * y[8];
    const V p8_2 = x[8] * y[2];
    const V p7_3 = x[7] * y[3];
    const V p3_7 = x[3] * y[7];

    out[9] = p2_8 - p8_2 + p7_3 - p3_7;
    out[10] = p3_7 - p7_3 + p8_2 - p2_8;
    out[0] = zero;
    out[1] = zero;
    out[4] = zero;
