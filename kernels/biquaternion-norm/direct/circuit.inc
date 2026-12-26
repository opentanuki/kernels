/* Generated from circuit C000072, biquaternion-norm-direct.txt by
 * tools/circuit_body.py: 12 products and 10 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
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
    out[0] = d0 + d1 + d2 + d3;
    const V s = r0 + r1 + r2;
    out[1] = OT_FMA(2*s, r3, 2);
