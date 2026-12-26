/* Generated from circuit C001345,
 * truncated-polynomial-multiplication-shifted-10-n5.txt by
 * tools/circuit_body.py: 10 products and 35 linear gates, of which 11 are
 * weighted gates OT_FMA(v, u, w), with 7 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V s0 = x[0] + x[1];
    const V s1 = x[0] - x[1];
    const V s2 = x[4] + x[0];
    const V s3 = x[4] - x[0];
    const V s4 = s0 + x[2];
    const V s5 = s1 + x[2];
    const V s6 = s0 + x[3];
    const V s7 = s0 - x[3];
    const V s8 = s1 + x[3];
    const V s9 = s1 - x[3];
    const V s10 = y[0] + y[1];
    const V s11 = y[0] - y[1];
    const V s12 = y[4] + y[0];
    const V s13 = y[4] - y[0];
    const V s14 = s10 + y[2];
    const V s15 = s11 + y[2];
    const V s16 = s10 + y[3];
    const V s17 = s10 - y[3];
    const V s18 = s11 + y[3];
    const V s19 = s11 - y[3];

    const V p20 = x[4] * y[4];
    const V p21 = s2 * s12;
    const V p22 = s3 * s13;
    const V p23 = x[2] * y[2];
    const V p24 = s4 * s14;
    const V p25 = s5 * s15;
    const V p26 = s6 * s16;
    const V p27 = s7 * s17;
    const V p28 = s8 * s18;
    const V p29 = s9 * s19;

    const V s30 = OT_FMA(0.5f*p26, p28, -0.5f);
    const V s31 = OT_FMA(0.5f*p27, p29, -0.5f);
    const V s32 = OT_FMA(0.5f*p21, p22, 0.5f) - p20;
    out[1] = OT_FMA(0.5f*s30, s31, 0.5f);
    out[2] = OT_FMA(0.5f*p24, p25, 0.5f) - p23 - s32;
    out[3] = OT_FMA(OT_FMA(OT_FMA(0.5f*p24, p25, -0.5f), p28, 0.5f), p27, -0.5f);
    out[4] = OT_FMA(OT_FMA(OT_FMA(0.5f*p21, p22, -0.5f) + p23, s30, 0.5f), s31, -0.5f);
    out[0] = s32;
