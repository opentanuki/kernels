/* Generated from circuit C003306,
 * pure-quaternion-cross-product-krishna-makam.txt by tools/circuit_body.py:
 * 5 products and 11 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V a23 = x[1] + x[2];
    const V a13 = x[0] + x[2];
    const V b13 = y[0] + y[2];
    const V a21 = x[1] - x[0];
    const V b23 = y[1] + y[2];

    const V p0 = a23 * y[0];
    const V p1 = a13 * y[1];
    const V p2 = x[1] * b13;
    const V p3 = a21 * y[2];
    const V p4 = x[0] * b23;

    out[0] = p3 - p1 + p4;
    out[1] = p0 - p2 + p3;
    out[2] = p3 - p2 + p4;
