/* Generated from circuit C000417, biquaternion-norm-8-products-2.txt by
 * tools/circuit_body.py: 8 products and 7 linear gates, of which 7 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V p0 = x[4] * x[4];
    const V q0 = x[0] * x[4];
    const V p1 = x[5] * x[5];
    const V q1 = x[1] * x[5];
    const V p2 = x[6] * x[6];
    const V q2 = x[2] * x[6];
    const V p3 = x[7] * x[7];
    const V q3 = x[3] * x[7];

    out[0] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_SPLAT(1), p0, -2), p1, -2), p2, -2), p3, -2);
    out[1] = OT_FMA(OT_FMA(OT_FMA(2*q0, q1, 2), q2, 2), q3, 2);
