/* Generated from circuit C001132, matrix-multiplication-direct-m2-n3-p3.txt
 * by tools/circuit_body.py: 18 products and 12 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p0_0_0 = x[0] * y[0];
    const V p0_1_0 = x[1] * y[3];
    const V p0_2_0 = x[2] * y[6];

    out[0] = p0_0_0 + p0_1_0 + p0_2_0;

    const V p0_0_1 = x[0] * y[1];
    const V p0_1_1 = x[1] * y[4];
    const V p0_2_1 = x[2] * y[7];

    out[1] = p0_0_1 + p0_1_1 + p0_2_1;

    const V p0_0_2 = x[0] * y[2];
    const V p0_1_2 = x[1] * y[5];
    const V p0_2_2 = x[2] * y[8];

    out[2] = p0_0_2 + p0_1_2 + p0_2_2;

    const V p1_0_0 = x[3] * y[0];
    const V p1_1_0 = x[4] * y[3];
    const V p1_2_0 = x[5] * y[6];

    out[3] = p1_0_0 + p1_1_0 + p1_2_0;

    const V p1_0_1 = x[3] * y[1];
    const V p1_1_1 = x[4] * y[4];
    const V p1_2_1 = x[5] * y[7];

    out[4] = p1_0_1 + p1_1_1 + p1_2_1;

    const V p1_0_2 = x[3] * y[2];
    const V p1_1_2 = x[4] * y[5];
    const V p1_2_2 = x[5] * y[8];

    out[5] = p1_0_2 + p1_1_2 + p1_2_2;
