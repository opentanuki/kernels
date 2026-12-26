/* Generated from circuit C001364,
 * truncated-polynomial-multiplication-doubled-constant-10-n5.txt by
 * tools/circuit_body.py: 10 products and 33 linear gates, of which 14 are
 * weighted gates OT_FMA(v, u, w), with 7 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V s0 = x[0] + x[2];
    const V s1 = x[3] + x[1];
    const V s2 = x[3] - x[1];
    const V s3 = x[4] + x[0];
    const V s4 = x[4] - x[0];
    const V s5 = s0 + x[1];
    const V s6 = s0 - x[1];
    const V s7 = OT_FMA(s1, x[0], 2);
    const V s8 = OT_FMA(s2, x[0], 2);
    const V s9 = y[0] + y[2];
    const V s10 = y[3] + y[1];
    const V s11 = y[3] - y[1];
    const V s12 = y[4] + y[0];
    const V s13 = y[4] - y[0];
    const V s14 = s9 + y[1];
    const V s15 = s9 - y[1];
    const V s16 = OT_FMA(s10, y[0], 2);
    const V s17 = OT_FMA(s11, y[0], 2);

    const V p18 = x[4] * y[4];
    const V p19 = s3 * s12;
    const V p20 = s4 * s13;
    const V p21 = x[2] * y[2];
    const V p22 = s5 * s14;
    const V p23 = s6 * s15;
    const V p24 = s7 * s16;
    const V p25 = s2 * s11;
    const V p26 = s8 * s17;
    const V p27 = s1 * s10;

    const V s28 = OT_FMA(0.5f*p24, p26, -0.5f);
    const V s29 = OT_FMA(0.5f*p25, p27, -0.5f);
    const V s30 = OT_FMA(0.5f*p19, p20, 0.5f) - p18;
    out[1] = OT_FMA(0.5f*s28, s29, 0.5f);
    out[2] = OT_FMA(0.5f*p22, p23, 0.5f) - p21 - s30;
    out[3] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*p22, p23, -0.5f), p26, 0.5f), p25, -0.5f), s30, -2);
    out[4] = OT_FMA(0.5f*p19, p20, -0.5f) + p21 - s29;
    out[0] = s30;
