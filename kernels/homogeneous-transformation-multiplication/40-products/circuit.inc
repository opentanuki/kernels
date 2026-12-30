/* Generated from circuit C012485,
 * homogeneous-transformation-multiplication-40-products.txt by
 * tools/circuit_body.py: 40 products and 27 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p0_0 = x[0] * y[0];
    const V p0_1 = x[1] * y[4];
    const V p0_2 = x[2] * y[8];

    out[0] = p0_0 + p0_1 + p0_2;

    const V p1_0 = x[0] * y[1];
    const V p1_1 = x[1] * y[5];
    const V p1_2 = x[2] * y[9];

    out[1] = p1_0 + p1_1 + p1_2;

    const V p2_0 = x[0] * y[2];
    const V p2_1 = x[1] * y[6];
    const V p2_2 = x[2] * y[10];

    out[2] = p2_0 + p2_1 + p2_2;

    const V p3_0 = x[0] * y[3];
    const V p3_1 = x[1] * y[7];
    const V p3_2 = x[2] * y[11];
    const V p3_3 = x[3] * y[12];

    out[3] = p3_0 + p3_1 + p3_2 + p3_3;

    const V p4_0 = x[4] * y[0];
    const V p4_1 = x[5] * y[4];
    const V p4_2 = x[6] * y[8];

    out[4] = p4_0 + p4_1 + p4_2;

    const V p5_0 = x[4] * y[1];
    const V p5_1 = x[5] * y[5];
    const V p5_2 = x[6] * y[9];

    out[5] = p5_0 + p5_1 + p5_2;

    const V p6_0 = x[4] * y[2];
    const V p6_1 = x[5] * y[6];
    const V p6_2 = x[6] * y[10];

    out[6] = p6_0 + p6_1 + p6_2;

    const V p7_0 = x[4] * y[3];
    const V p7_1 = x[5] * y[7];
    const V p7_2 = x[6] * y[11];
    const V p7_3 = x[7] * y[12];

    out[7] = p7_0 + p7_1 + p7_2 + p7_3;

    const V p8_0 = x[8] * y[0];
    const V p8_1 = x[9] * y[4];
    const V p8_2 = x[10] * y[8];

    out[8] = p8_0 + p8_1 + p8_2;

    const V p9_0 = x[8] * y[1];
    const V p9_1 = x[9] * y[5];
    const V p9_2 = x[10] * y[9];

    out[9] = p9_0 + p9_1 + p9_2;

    const V p10_0 = x[8] * y[2];
    const V p10_1 = x[9] * y[6];
    const V p10_2 = x[10] * y[10];

    out[10] = p10_0 + p10_1 + p10_2;

    const V p11_0 = x[8] * y[3];
    const V p11_1 = x[9] * y[7];
    const V p11_2 = x[10] * y[11];
    const V p11_3 = x[11] * y[12];

    out[11] = p11_0 + p11_1 + p11_2 + p11_3;

    out[12] = x[12] * y[12];
