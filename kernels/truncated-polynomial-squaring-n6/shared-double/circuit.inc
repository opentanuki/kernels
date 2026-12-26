/* Generated from circuit C001394,
 * truncated-polynomial-squaring-shared-double-n6.txt by
 * tools/circuit_body.py: 12 products and 6 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x and output out. */
    out[0] = x[0] * x[0];

    const V s1 = 2*x[0];
    const V s2 = 2*x[1];

    out[1] = s1 * x[1];
    const V p4 = s1 * x[2];
    const V p5 = x[1] * x[1];
    const V p6 = s1 * x[3];
    const V p7 = s2 * x[2];
    const V p8 = s1 * x[4];
    const V p9 = s2 * x[3];
    const V p10 = x[2] * x[2];
    const V p11 = s1 * x[5];
    const V p12 = s2 * x[4];
    const V p13 = x[2] * x[3];

    out[2] = p4 + p5;
    out[3] = p6 + p7;
    out[4] = p8 + p9 + p10;
    out[5] = OT_FMA(p11 + p12, p13, 2);
