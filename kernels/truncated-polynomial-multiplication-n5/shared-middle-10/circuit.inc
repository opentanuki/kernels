/* Generated from circuit C003115,
 * truncated-polynomial-multiplication-shared-middle-10-n5.txt by
 * tools/circuit_body.py: 10 products and 30 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V s0 = x[3] - x[1];
    const V s1 = x[4] + x[0];
    const V s2 = x[4] - x[0];
    const V s3 = x[2] - x[0];
    const V s4 = x[2] + x[1];
    const V s5 = x[2] - x[1];
    const V s6 = x[3] + x[0];
    const V s7 = s0 + x[0];
    const V s8 = y[3] - y[1];
    const V s9 = y[4] + y[0];
    const V s10 = y[4] - y[0];
    const V s11 = y[2] - y[0];
    const V s12 = y[2] + y[1];
    const V s13 = y[2] - y[1];
    const V s14 = y[3] + y[0];
    const V s15 = s8 + y[0];

    const V p16 = x[4] * y[4];
    const V p17 = s1 * s9;
    const V p18 = s2 * s10;
    const V p19 = s3 * s11;
    const V p20 = s4 * s12;
    const V p21 = s5 * s13;
    const V p22 = s6 * s14;
    const V p23 = x[3] * y[3];
    const V p24 = s7 * s15;
    const V p25 = s0 * s8;

    const V s26 = p22 - p23;
    const V s27 = OT_FMA(0.5f*p20, p21, 0.5f);
    const V s28 = OT_FMA(0.5f*p17, p18, 0.5f) - p16;
    out[1] = s26 - p24 + p25;
    const V s30 = s28 + s27;
    out[2] = s30 - p19;
    out[3] = s26 + p20 - s30;
    out[4] = OT_FMA(OT_FMA(s27, p17, 0.5f), p18, -0.5f) + p23 - p25;
    out[0] = s28;
