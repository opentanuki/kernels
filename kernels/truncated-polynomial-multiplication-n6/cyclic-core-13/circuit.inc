/* Generated from circuit C001431,
 * truncated-polynomial-multiplication-cyclic-core-13-n6.txt by
 * tools/circuit_body.py: 13 products and 41 linear gates, of which 12 are
 * weighted gates OT_FMA(v, u, w), with 6 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    out[0] = x[0] * y[0];
    const V p1 = x[5] * y[0];
    const V p2 = x[0] * y[5];

    const V s3 = x[4] + x[1];
    const V s4 = x[4] - x[1];
    const V s5 = x[0] + x[2];
    const V s6 = x[0] - x[2];
    const V s7 = x[1] + x[3];
    const V s8 = x[1] - x[3];
    const V s9 = s3 - x[0];
    const V s10 = s4 - x[0];
    const V s11 = s5 + s7;
    const V s12 = s5 - s7;
    const V s13 = s6 + s8;
    const V s14 = y[4] + y[1];
    const V s15 = y[4] - y[1];
    const V s16 = y[0] + y[2];
    const V s17 = y[0] - y[2];
    const V s18 = y[1] + y[3];
    const V s19 = y[1] - y[3];
    const V s20 = s14 - y[0];
    const V s21 = s15 - y[0];
    const V s22 = s16 + s18;
    const V s23 = s16 - s18;
    const V s24 = s17 + s19;

    const V p25 = s3 * s14;
    const V p26 = s4 * s15;
    const V p27 = s9 * s20;
    const V p28 = s10 * s21;
    const V p29 = s11 * s22;
    const V p30 = s12 * s23;
    const V p31 = s6 * s17;
    const V p32 = s8 * s19;
    const V p33 = s13 * s24;
    const V p34 = x[3] * y[3];

    const V s35 = OT_FMA(0.5f*p25, p27, -0.5f);
    const V s36 = OT_FMA(0.5f*p26, p28, -0.5f);
    out[1] = s35 - s36;
    const V s38 = OT_FMA(0.5f*p29, p30, -0.5f);
    const V s39 = OT_FMA(0.5f*p29, p30, 0.5f);
    const V s40 = p33 - p31 - p32;
    const V s41 = p31 - p32;
    out[2] = OT_FMA(0.5f*s39, s41, -0.5f) - p34;
    out[3] = OT_FMA(0.5f*s38, s40, -0.5f);
    out[4] = OT_FMA(OT_FMA(s35 + s36, s39, 0.5f), s41, 0.5f);
    out[5] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(p1 + p2, p27, 0.5f), p28, -0.5f), s38, 0.5f), s40, 0.5f);
