/* Generated from circuit C000073, biquaternion-norm-8-products.txt by
 * tools/circuit_body.py: 8 products and 14 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V s0 = x[0] + x[4];
    const V d0 = x[0] - x[4];

    const V p0 = s0 * d0;
    const V r0 = x[0] * x[4];

    const V s1 = x[1] + x[5];
    const V d1 = x[1] - x[5];

    const V p1 = s1 * d1;
    const V r1 = x[1] * x[5];

    const V s2 = x[2] + x[6];
    const V d2 = x[2] - x[6];

    const V p2 = s2 * d2;
    const V r2 = x[2] * x[6];

    const V s3 = x[3] + x[7];
    const V d3 = x[3] - x[7];

    const V p3 = s3 * d3;
    const V r3 = x[3] * x[7];

    out[0] = p0 + p1 + p2 + p3;
    out[1] = OT_FMA(OT_FMA(OT_FMA(2*r0, r1, 2), r2, 2), r3, 2);
