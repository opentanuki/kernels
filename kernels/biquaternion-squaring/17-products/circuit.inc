/* Generated from circuit C000063, biquaternion-squaring-17-products.txt by
 * tools/circuit_body.py: 17 products and 23 linear gates, of which 12 are
 * weighted gates OT_FMA(v, u, w), with 7 separate scalings and 0 negations.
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

    out[0] = p0 - p1 - p2 - p3;
    out[4] = OT_FMA(OT_FMA(OT_FMA(2*r0, r1, -2), r2, -2), r3, -2);

    const V x1 = x[0] * x[1];
    const V y1 = x[4] * x[5];
    const V z1 = s0 * s1;

    out[1] = OT_FMA(2*x1, y1, -2);
    out[5] = OT_FMA(OT_FMA(2*z1, x1, -2), y1, -2);

    const V x2 = x[0] * x[2];
    const V y2 = x[4] * x[6];
    const V z2 = s0 * s2;

    out[2] = OT_FMA(2*x2, y2, -2);
    out[6] = OT_FMA(OT_FMA(2*z2, x2, -2), y2, -2);

    const V x3 = x[0] * x[3];
    const V y3 = x[4] * x[7];
    const V z3 = s0 * s3;

    out[3] = OT_FMA(2*x3, y3, -2);
    out[7] = OT_FMA(OT_FMA(2*z3, x3, -2), y3, -2);
