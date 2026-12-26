/* Generated from circuit C001289,
 * truncated-polynomial-multiplication-three-blocks-10-n5.txt by
 * tools/circuit_body.py: 10 products and 39 linear gates, of which 17 are
 * weighted gates OT_FMA(v, u, w), with 7 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V s0 = x[2] + x[4];
    const V s1 = x[0] + x[1];
    const V s2 = s1 + x[3];
    const V s3 = s1 - x[3];
    const V s4 = s0 + x[0];
    const V s5 = s0 - x[0];
    const V s6 = x[2] + x[1];
    const V s7 = x[2] - x[1];
    const V s8 = x[2] - x[0];
    const V s9 = OT_FMA(s2, x[1], -2);
    const V s10 = OT_FMA(s3, x[1], -2);
    const V s11 = y[2] + y[4];
    const V s12 = y[0] + y[1];
    const V s13 = s12 + y[3];
    const V s14 = s12 - y[3];
    const V s15 = s11 + y[0];
    const V s16 = s11 - y[0];
    const V s17 = y[2] + y[1];
    const V s18 = y[2] - y[1];
    const V s19 = y[2] - y[0];
    const V s20 = OT_FMA(s13, y[1], -2);
    const V s21 = OT_FMA(s14, y[1], -2);

    const V p22 = s0 * s11;
    const V p23 = s4 * s15;
    const V p24 = s5 * s16;
    const V p25 = s6 * s17;
    const V p26 = s7 * s18;
    const V p27 = s8 * s19;
    const V p28 = s2 * s13;
    const V p29 = s3 * s14;
    const V p30 = s9 * s20;
    const V p31 = s10 * s21;

    const V s32 = OT_FMA(0.5f*p28, p29, -0.5f);
    const V s33 = OT_FMA(0.5f*p30, p31, -0.5f);
    const V s34 = OT_FMA(0.5f*p28, p29, 0.5f);
    const V s35 = OT_FMA(0.5f*p30, p31, 0.5f);
    const V s36 = OT_FMA(0.5f*p23, p24, 0.5f) - p22;
    out[3] = OT_FMA(OT_FMA(OT_FMA(0.5f*p25, p26, -0.5f), s32, 0.5f), s33, 0.5f);
    out[2] = OT_FMA(OT_FMA(s36, p25, 0.5f), p26, 0.5f) - p27;
    out[1] = OT_FMA(0.5f*s34, s35, -0.5f);
    out[4] = OT_FMA(OT_FMA(p22 - p24 + p27, s32, 0.5f), s33, -0.5f);
    out[0] = s36;
