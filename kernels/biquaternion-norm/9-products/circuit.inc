/* Generated from circuit C000492, biquaternion-norm-9-products.txt by
 * tools/circuit_body.py: 9 products and 13 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V s0 = x[0] + x[4];
    const V d0 = x[0] - x[4];

    const V p0 = s0 * d0;
    const V t0 = x[0] * x[4];

    const V s1 = x[1] + x[5];
    const V d1 = x[1] - x[5];

    const V p1 = s1 * d1;
    const V t1 = x[1] * x[5];

    const V s2 = x[2] + x[6];
    const V d2 = x[2] - x[6];

    const V p2 = s2 * d2;
    const V t2 = x[2] * x[6];
    const V p3 = x[3] * x[3];
    const V q3 = x[7] * x[7];
    const V t3 = x[3] * x[7];

    out[0] = p0 + p1 + p2 + p3 - q3;
    out[1] = OT_FMA(OT_FMA(OT_FMA(2*t0, t1, 2), t2, 2), t3, 2);
