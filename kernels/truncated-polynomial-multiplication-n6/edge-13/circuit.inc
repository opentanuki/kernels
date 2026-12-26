/* Generated from circuit C001387,
 * truncated-polynomial-multiplication-edge-13-n6.txt by
 * tools/circuit_body.py: 13 products and 43 linear gates, of which 21 are
 * weighted gates OT_FMA(v, u, w), with 5 separate scalings and 2 negations.
 * Inputs x, y and output out. */
    out[0] = x[0] * y[0];
    const V p1 = x[5] * y[0];
    const V p2 = x[0] * y[5];

    const V s3 = x[4] - x[1];
    const V s4 = x[4] + x[1];
    const V s5 = x[0] - x[1] + x[2] + x[3];
    const V s6 = s4 - x[0];
    const V s7 = s3 - x[0];
    const V s8 = OT_FMA(s5, x[1], 2);
    const V s9 = OT_FMA(s5, x[3], -2);
    const V s10 = OT_FMA(-s5, x[2], 2);
    const V s11 = OT_FMA(s5, x[0], -2);
    const V s12 = x[1] - x[3];
    const V s13 = y[4] - y[1];
    const V s14 = y[4] + y[1];
    const V s15 = y[0] - y[1] + y[2] + y[3];
    const V s16 = s14 - y[0];
    const V s17 = s13 - y[0];
    const V s18 = OT_FMA(s15, y[1], 2);
    const V s19 = OT_FMA(s15, y[3], -2);
    const V s20 = OT_FMA(-s15, y[2], 2);
    const V s21 = OT_FMA(s15, y[0], -2);
    const V s22 = y[1] - y[3];

    const V p23 = s4 * s14;
    const V p24 = s3 * s13;
    const V p25 = s6 * s16;
    const V p26 = s7 * s17;
    const V p27 = s8 * s18;
    const V p28 = s9 * s19;
    const V p29 = s10 * s20;
    const V p30 = s11 * s21;
    const V p31 = s12 * s22;
    const V p32 = x[3] * y[3];

    const V s33 = OT_FMA(0.5f*p23, p25, -0.5f);
    const V s34 = OT_FMA(0.5f*p24, p26, -0.5f);
    out[1] = s33 - s34;
    const V s36 = OT_FMA(OT_FMA(OT_FMA(0.5f*p27, p28, -0.5f), p29, 0.5f), p30, 0.5f);
    out[2] = OT_FMA(0.5f*p27, s36, -0.5f) + p31 - p32;
    out[3] = OT_FMA(0.5f*s36, p30, -0.5f);
    out[4] = OT_FMA(OT_FMA(s33 + s34, s36, 0.5f), p28, 0.5f) - p31;
    out[5] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(p1 + p2, p25, 0.5f), p26, -0.5f), s36, 0.5f), p29, -0.5f);
