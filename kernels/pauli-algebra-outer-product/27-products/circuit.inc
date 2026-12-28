/* Generated from circuit C004509,
 * pauli-algebra-outer-product-27-products.txt by tools/circuit_body.py: 27
 * products and 19 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V p0_0 = x[0] * y[0];
    out[0] = p0_0;
    const V p0_1 = x[0] * y[1];
    const V p1_0 = x[1] * y[0];

    out[1] = p0_1 + p1_0;

    const V p0_2 = x[0] * y[2];
    const V p2_0 = x[2] * y[0];

    out[2] = p0_2 + p2_0;

    const V p0_3 = x[0] * y[3];
    const V p1_2 = x[1] * y[2];
    const V p2_1 = x[2] * y[1];
    const V p3_0 = x[3] * y[0];

    out[3] = p0_3 + p1_2 - p2_1 + p3_0;

    const V p0_4 = x[0] * y[4];
    const V p4_0 = x[4] * y[0];

    out[4] = p0_4 + p4_0;

    const V p0_5 = x[0] * y[5];
    const V p1_4 = x[1] * y[4];
    const V p4_1 = x[4] * y[1];
    const V p5_0 = x[5] * y[0];

    out[5] = p0_5 + p1_4 - p4_1 + p5_0;

    const V p0_6 = x[0] * y[6];
    const V p2_4 = x[2] * y[4];
    const V p4_2 = x[4] * y[2];
    const V p6_0 = x[6] * y[0];

    out[6] = p0_6 + p2_4 - p4_2 + p6_0;

    const V p0_7 = x[0] * y[7];
    const V p1_6 = x[1] * y[6];
    const V p2_5 = x[2] * y[5];
    const V p3_4 = x[3] * y[4];
    const V p4_3 = x[4] * y[3];
    const V p5_2 = x[5] * y[2];
    const V p6_1 = x[6] * y[1];
    const V p7_0 = x[7] * y[0];

    out[7] = p0_7 + p1_6 - p2_5 + p3_4 + p4_3 - p5_2 + p6_1 + p7_0;
