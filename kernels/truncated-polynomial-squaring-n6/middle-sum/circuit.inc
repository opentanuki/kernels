/* Generated from circuit C001413,
 * truncated-polynomial-squaring-middle-sum-n6.txt by tools/circuit_body.py:
 * 10 products and 11 linear gates, of which 7 are weighted gates OT_FMA(v,
 * u, w), with 3 separate scalings and 0 negations. Inputs x and output out. */
    out[0] = x[0] * x[0];
    const V p1 = x[0] * x[1];

    const V s2 = 2*p1;

    const V p3 = x[2] * x[3];
    const V p4 = x[1] * x[2];

    const V s5 = x[1] + x[2];
    const V s6 = OT_FMA(x[1], x[0], 2);

    const V p7 = s6 * s5;

    out[2] = p7 - s2 - p4;

    const V p9 = x[0] * x[3];

    out[3] = OT_FMA(2*p9, p4, 2);
    const V s11 = OT_FMA(x[2], x[3], 2);

    const V p12 = s5 * s11;
    const V p13 = x[0] * x[4];

    out[4] = OT_FMA(OT_FMA(p12, p13, 2) - p4, p3, -2);

    const V p15 = x[0] * x[5];
    const V p16 = x[1] * x[4];

    out[5] = OT_FMA(OT_FMA(2*p15, p16, 2), p3, 2);
    out[1] = s2;
