/* Generated from circuit C004521,
 * pauli-algebra-rotor-sandwich-product-24-products.txt by
 * tools/circuit_body.py: 24 products and 17 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V p0_0 = x[0] * y[0];
    const V p1_1 = x[1] * y[1];
    const V p2_2 = x[2] * y[2];

    const V u1 = p0_0 + p1_1 + p2_2;

    const V p1_0 = x[1] * y[0];
    const V p0_1 = x[0] * y[1];
    const V p3_2 = x[3] * y[2];

    const V u2 = p0_1 - p1_0 + p3_2;

    const V p2_0 = x[2] * y[0];
    const V p3_1 = x[3] * y[1];
    const V p0_2 = x[0] * y[2];

    const V u4 = -p2_0 - p3_1 + p0_2;

    const V p3_0 = x[3] * y[0];
    const V p2_1 = x[2] * y[1];
    const V p1_2 = x[1] * y[2];

    const V u7 = p3_0 - p2_1 + p1_2;

    const V q0_0 = u1 * x[0];
    const V q0_1 = u2 * x[1];
    const V q0_2 = u4 * x[2];
    const V q0_3 = u7 * x[3];

    out[0] = q0_0 + q0_1 + q0_2 + q0_3;

    const V q1_0 = u2 * x[0];
    const V q1_1 = u1 * x[1];
    const V q1_2 = u7 * x[2];
    const V q1_3 = u4 * x[3];

    out[1] = q1_0 - q1_1 - q1_2 + q1_3;

    const V q2_0 = u4 * x[0];
    const V q2_1 = u7 * x[1];
    const V q2_2 = u1 * x[2];
    const V q2_3 = u2 * x[3];

    out[2] = q2_0 + q2_1 - q2_2 - q2_3;
