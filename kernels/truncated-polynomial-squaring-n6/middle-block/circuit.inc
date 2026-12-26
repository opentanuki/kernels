/* Generated from circuit C001349,
 * truncated-polynomial-squaring-middle-block-n6.txt by
 * tools/circuit_body.py: 9 products and 19 linear gates, of which 11 are
 * weighted gates OT_FMA(v, u, w), with 3 separate scalings and 3 negations.
 * Inputs x and output out. */
    const V p0 = x[0] * x[0];
    const V p1 = x[0] * x[1];

    const V s2 = 2*p1;

    const V p3 = x[2] * x[3];

    const V s4 = x[0] + x[2];
    const V s5 = x[1] + x[3];

    const V p6 = s4 * s5;

    const V s7 = s4 + x[1];
    const V s8 = OT_FMA(s7, x[3], 2);

    const V p9 = s7 * s8;

    const V s10 = OT_FMA(-x[2], x[0], 2) - x[3];
    const V s11 = OT_FMA(-x[2], s7, 2);

    const V p12 = s10 * s11;

    const V s13 = OT_FMA(OT_FMA(2*p6, p1, -2), p3, -2);
    const V s14 = OT_FMA(s2, p0, 2);
    const V s15 = OT_FMA(-s13, s14, 2) - p3 - p12;
    out[2] = OT_FMA(p9 - p0, p6, -2) - s15;

    const V p17 = x[0] * x[4];

    out[4] = OT_FMA(s15, p17, 2);

    const V p19 = x[0] * x[5];
    const V p20 = x[1] * x[4];

    out[5] = OT_FMA(OT_FMA(2*p19, p20, 2), p3, 2);
    out[0] = p0;
    out[1] = s2;
    out[3] = s13;
