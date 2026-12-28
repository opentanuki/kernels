/* Generated from circuit C003551,
 * homogeneous-transformation-point-action-9-products.txt by
 * tools/circuit_body.py: 9 products and 9 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p0_0 = x[0] * y[0];
    const V p0_1 = x[1] * y[1];
    const V p0_2 = x[2] * y[2];

    out[0] = p0_0 + p0_1 + p0_2 + x[3];

    const V p1_0 = x[4] * y[0];
    const V p1_1 = x[5] * y[1];
    const V p1_2 = x[6] * y[2];

    out[1] = p1_0 + p1_1 + p1_2 + x[7];

    const V p2_0 = x[8] * y[0];
    const V p2_1 = x[9] * y[1];
    const V p2_2 = x[10] * y[2];

    out[2] = p2_0 + p2_1 + p2_2 + x[11];
