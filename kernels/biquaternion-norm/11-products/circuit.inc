/* Generated from circuit C000504, biquaternion-norm-11-products.txt by
 * tools/circuit_body.py: 11 products and 11 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V s0 = x[0] + x[4];
    const V d0 = x[0] - x[4];

    const V p0 = s0 * d0;
    const V t0 = x[0] * x[4];
    const V p1 = x[1] * x[1];
    const V q1 = x[5] * x[5];
    const V t1 = x[1] * x[5];
    const V p2 = x[2] * x[2];
    const V q2 = x[6] * x[6];
    const V t2 = x[2] * x[6];
    const V p3 = x[3] * x[3];
    const V q3 = x[7] * x[7];
    const V t3 = x[3] * x[7];

    out[0] = p0 + p1 - q1 + p2 - q2 + p3 - q3;
    out[1] = OT_FMA(OT_FMA(OT_FMA(2*t0, t1, 2), t2, 2), t3, 2);
