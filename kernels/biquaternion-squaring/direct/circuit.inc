/* Generated from circuit C000062, biquaternion-squaring-direct.txt by
 * tools/circuit_body.py: 24 products and 16 linear gates, of which 7 are
 * weighted gates OT_FMA(v, u, w), with 7 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V p0 = x[0] * x[0];
    const V q0 = x[4] * x[4];
    const V r0 = x[0] * x[4];

    const V d0 = p0 - q0;

    const V p1 = x[1] * x[1];
    const V q1 = x[5] * x[5];
    const V r1 = x[1] * x[5];

    const V d1 = p1 - q1;

    const V p2 = x[2] * x[2];
    const V q2 = x[6] * x[6];
    const V r2 = x[2] * x[6];

    const V d2 = p2 - q2;

    const V p3 = x[3] * x[3];
    const V q3 = x[7] * x[7];
    const V r3 = x[3] * x[7];

    const V d3 = p3 - q3;
    out[0] = d0 - d1 - d2 - d3;
    const V s = r0 - r1 - r2;
    out[4] = OT_FMA(2*s, r3, -2);

    const V x1 = x[0] * x[1];
    const V y1 = x[4] * x[5];
    const V z1 = x[0] * x[5];
    const V w1 = x[4] * x[1];

    out[1] = OT_FMA(2*x1, y1, -2);
    out[5] = OT_FMA(2*z1, w1, 2);

    const V x2 = x[0] * x[2];
    const V y2 = x[4] * x[6];
    const V z2 = x[0] * x[6];
    const V w2 = x[4] * x[2];

    out[2] = OT_FMA(2*x2, y2, -2);
    out[6] = OT_FMA(2*z2, w2, 2);

    const V x3 = x[0] * x[3];
    const V y3 = x[4] * x[7];
    const V z3 = x[0] * x[7];
    const V w3 = x[4] * x[3];

    out[3] = OT_FMA(2*x3, y3, -2);
    out[7] = OT_FMA(2*z3, w3, 2);
