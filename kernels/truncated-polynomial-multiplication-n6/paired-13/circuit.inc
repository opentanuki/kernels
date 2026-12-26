/* Generated from circuit C001326,
 * truncated-polynomial-multiplication-paired-13-n6.txt by
 * tools/circuit_body.py: 13 products and 49 linear gates, of which 23 are
 * weighted gates OT_FMA(v, u, w), with 7 separate scalings and 2 negations.
 * Inputs x, y and output out. */
    const V s0 = x[4] - x[1];
    const V s1 = x[4] + x[1];
    const V s2 = x[0] - x[1] + x[2] + x[3];
    const V s3 = x[5] + x[0];
    const V s4 = x[5] - x[0];
    const V s5 = s1 - x[0];
    const V s6 = s0 - x[0];
    const V s7 = OT_FMA(s2, x[1], 2);
    const V s8 = OT_FMA(s2, x[3], -2);
    const V s9 = OT_FMA(-s2, x[2], 2);
    const V s10 = OT_FMA(s2, x[0], -2);
    const V s11 = x[1] - x[3];
    const V s12 = y[4] - y[1];
    const V s13 = y[4] + y[1];
    const V s14 = y[0] - y[1] + y[2] + y[3];
    const V s15 = y[5] + y[0];
    const V s16 = y[5] - y[0];
    const V s17 = s13 - y[0];
    const V s18 = s12 - y[0];
    const V s19 = OT_FMA(s14, y[1], 2);
    const V s20 = OT_FMA(s14, y[3], -2);
    const V s21 = OT_FMA(-s14, y[2], 2);
    const V s22 = OT_FMA(s14, y[0], -2);
    const V s23 = y[1] - y[3];

    const V p24 = x[5] * y[5];
    const V p25 = s3 * s15;
    const V p26 = s4 * s16;
    const V p27 = s1 * s13;
    const V p28 = s0 * s12;
    const V p29 = s5 * s17;
    const V p30 = s6 * s18;
    const V p31 = s7 * s19;
    const V p32 = s8 * s20;
    const V p33 = s9 * s21;
    const V p34 = s10 * s22;
    const V p35 = s11 * s23;
    const V p36 = x[3] * y[3];

    out[0] = OT_FMA(0.5f*p25, p26, 0.5f) - p24;
    const V s38 = OT_FMA(0.5f*p27, p29, -0.5f);
    const V s39 = OT_FMA(0.5f*p28, p30, -0.5f);
    out[1] = s38 - s39;
    const V s41 = OT_FMA(OT_FMA(OT_FMA(0.5f*p31, p32, -0.5f), p33, 0.5f), p34, 0.5f);
    out[2] = OT_FMA(0.5f*p31, s41, -0.5f) + p35 - p36;
    out[3] = OT_FMA(0.5f*s41, p34, -0.5f);
    out[4] = OT_FMA(OT_FMA(s38 + s39, s41, 0.5f), p32, 0.5f) - p35;
    out[5] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*p25, p26, -0.5f), p29, 0.5f), p30, -0.5f), s41, 0.5f), p33, -0.5f);
