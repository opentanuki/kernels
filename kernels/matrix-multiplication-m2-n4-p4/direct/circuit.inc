/* Generated from circuit C001154, matrix-multiplication-direct-m2-n4-p4.txt
 * by tools/circuit_body.py: 32 products and 24 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p0_0_0 = x[0] * y[0];
    const V p0_1_0 = x[1] * y[4];
    const V p0_2_0 = x[2] * y[8];
    const V p0_3_0 = x[3] * y[12];

    out[0] = p0_0_0 + p0_1_0 + p0_2_0 + p0_3_0;

    const V p0_0_1 = x[0] * y[1];
    const V p0_1_1 = x[1] * y[5];
    const V p0_2_1 = x[2] * y[9];
    const V p0_3_1 = x[3] * y[13];

    out[1] = p0_0_1 + p0_1_1 + p0_2_1 + p0_3_1;

    const V p0_0_2 = x[0] * y[2];
    const V p0_1_2 = x[1] * y[6];
    const V p0_2_2 = x[2] * y[10];
    const V p0_3_2 = x[3] * y[14];

    out[2] = p0_0_2 + p0_1_2 + p0_2_2 + p0_3_2;

    const V p0_0_3 = x[0] * y[3];
    const V p0_1_3 = x[1] * y[7];
    const V p0_2_3 = x[2] * y[11];
    const V p0_3_3 = x[3] * y[15];

    out[3] = p0_0_3 + p0_1_3 + p0_2_3 + p0_3_3;

    const V p1_0_0 = x[4] * y[0];
    const V p1_1_0 = x[5] * y[4];
    const V p1_2_0 = x[6] * y[8];
    const V p1_3_0 = x[7] * y[12];

    out[4] = p1_0_0 + p1_1_0 + p1_2_0 + p1_3_0;

    const V p1_0_1 = x[4] * y[1];
    const V p1_1_1 = x[5] * y[5];
    const V p1_2_1 = x[6] * y[9];
    const V p1_3_1 = x[7] * y[13];

    out[5] = p1_0_1 + p1_1_1 + p1_2_1 + p1_3_1;

    const V p1_0_2 = x[4] * y[2];
    const V p1_1_2 = x[5] * y[6];
    const V p1_2_2 = x[6] * y[10];
    const V p1_3_2 = x[7] * y[14];

    out[6] = p1_0_2 + p1_1_2 + p1_2_2 + p1_3_2;

    const V p1_0_3 = x[4] * y[3];
    const V p1_1_3 = x[5] * y[7];
    const V p1_2_3 = x[6] * y[11];
    const V p1_3_3 = x[7] * y[15];

    out[7] = p1_0_3 + p1_1_3 + p1_2_3 + p1_3_3;
