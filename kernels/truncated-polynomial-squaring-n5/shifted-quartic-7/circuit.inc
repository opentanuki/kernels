/* Generated from circuit C003191,
 * truncated-polynomial-squaring-shifted-quartic-7-n5.txt by
 * tools/circuit_body.py: 7 products and 10 linear gates, of which 6 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 1 negation.
 * Inputs x and output out. */
    const V s0 = OT_FMA(-x[1], x[0], 2);
    const V s1 = OT_FMA(x[3], x[2], 2);
    const V s2 = s0 - x[2];
    const V s3 = x[1] - x[2];
    const V s4 = OT_FMA(x[4], x[3], 2);

    out[0] = x[0] * x[0];
    const V p6 = x[0] * x[1];
    const V p7 = x[2] * x[2];
    const V p8 = s1 * x[1];
    const V p9 = s0 * x[3];
    const V p10 = s2 * s3;
    const V p11 = x[0] * s4;

    out[1] = 2*p6;
    out[2] = OT_FMA(p7, p6, 2) - p10;
    out[3] = p8 + p9;
    out[4] = OT_FMA(OT_FMA(p7, p9, -2), p11, 2);
