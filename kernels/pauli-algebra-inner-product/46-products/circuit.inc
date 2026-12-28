/* Generated from circuit C004505,
 * pauli-algebra-inner-product-46-products.txt by tools/circuit_body.py: 46
 * products and 38 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V p0_0 = x[0] * y[0];
    const V p1_1 = x[1] * y[1];
    const V p2_2 = x[2] * y[2];
    const V p3_3 = x[3] * y[3];
    const V p4_4 = x[4] * y[4];
    const V p5_5 = x[5] * y[5];
    const V p6_6 = x[6] * y[6];
    const V p7_7 = x[7] * y[7];

    out[0] = p0_0 + p1_1 + p2_2 - p3_3 + p4_4 - p5_5 - p6_6 - p7_7;

    const V p0_1 = x[0] * y[1];
    const V p1_0 = x[1] * y[0];
    const V p2_3 = x[2] * y[3];
    const V p3_2 = x[3] * y[2];
    const V p4_5 = x[4] * y[5];
    const V p5_4 = x[5] * y[4];
    const V p6_7 = x[6] * y[7];
    const V p7_6 = x[7] * y[6];

    out[1] = p0_1 + p1_0 - p2_3 + p3_2 - p4_5 + p5_4 - p6_7 - p7_6;

    const V p0_2 = x[0] * y[2];
    const V p1_3 = x[1] * y[3];
    const V p2_0 = x[2] * y[0];
    const V p3_1 = x[3] * y[1];
    const V p4_6 = x[4] * y[6];
    const V p5_7 = x[5] * y[7];
    const V p6_4 = x[6] * y[4];
    const V p7_5 = x[7] * y[5];

    out[2] = p0_2 + p1_3 + p2_0 - p3_1 - p4_6 + p5_7 + p6_4 + p7_5;

    const V p0_3 = x[0] * y[3];
    const V p3_0 = x[3] * y[0];
    const V p4_7 = x[4] * y[7];
    const V p7_4 = x[7] * y[4];

    out[3] = p0_3 + p3_0 + p4_7 + p7_4;

    const V p0_4 = x[0] * y[4];
    const V p1_5 = x[1] * y[5];
    const V p2_6 = x[2] * y[6];
    const V p3_7 = x[3] * y[7];
    const V p4_0 = x[4] * y[0];
    const V p5_1 = x[5] * y[1];
    const V p6_2 = x[6] * y[2];
    const V p7_3 = x[7] * y[3];

    out[4] = p0_4 + p1_5 + p2_6 - p3_7 + p4_0 - p5_1 - p6_2 - p7_3;

    const V p0_5 = x[0] * y[5];
    const V p2_7 = x[2] * y[7];
    const V p5_0 = x[5] * y[0];
    const V p7_2 = x[7] * y[2];

    out[5] = p0_5 - p2_7 + p5_0 - p7_2;

    const V p0_6 = x[0] * y[6];
    const V p1_7 = x[1] * y[7];
    const V p6_0 = x[6] * y[0];
    const V p7_1 = x[7] * y[1];

    out[6] = p0_6 + p1_7 + p6_0 + p7_1;

    const V p0_7 = x[0] * y[7];
    const V p7_0 = x[7] * y[0];

    out[7] = p0_7 + p7_0;
