/* Generated from circuit C001372,
 * truncated-polynomial-multiplication-paired-12-n6.txt by
 * tools/circuit_body.py: 12 products and 57 linear gates, of which 11 are
 * weighted gates OT_FMA(v, u, w), with 18 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V s0 = x[5] - x[3];
    const V s1 = 3*x[1];
    const V s2 = OT_FMA(x[4], x[0], -2);
    const V s3 = x[2] - x[0];
    const V s4 = OT_FMA(x[3], x[1], -2);
    const V s5 = OT_FMA(4*x[0], x[2], 2);
    const V s6 = x[3] + x[1];
    const V s7 = s0 + x[0];
    const V s8 = s0 - x[0];
    const V s9 = x[4] + s1;
    const V s10 = x[4] - s1;
    const V s11 = s2 + x[1];
    const V s12 = s2 - x[1];
    const V s13 = s3 + s4;
    const V s14 = s3 - s4;
    const V s15 = s5 + s6;
    const V s16 = s5 - s6;
    const V s17 = s4 - x[1];
    const V s18 = y[5] - y[3];
    const V s19 = 3*y[1];
    const V s20 = OT_FMA(y[4], y[0], -2);
    const V s21 = y[2] - y[0];
    const V s22 = OT_FMA(y[3], y[1], -2);
    const V s23 = OT_FMA(4*y[0], y[2], 2);
    const V s24 = y[3] + y[1];
    const V s25 = s18 + y[0];
    const V s26 = s18 - y[0];
    const V s27 = y[4] + s19;
    const V s28 = y[4] - s19;
    const V s29 = s20 + y[1];
    const V s30 = s20 - y[1];
    const V s31 = s21 + s22;
    const V s32 = s21 - s22;
    const V s33 = s23 + s24;
    const V s34 = s23 - s24;
    const V s35 = s22 - y[1];

    const V p36 = s7 * s25;
    const V p37 = s8 * s26;
    const V p38 = s0 * s18;
    const V p39 = s9 * s27;
    const V p40 = s10 * s28;
    const V p41 = s11 * s29;
    const V p42 = s12 * s30;
    const V p43 = s13 * s31;
    const V p44 = s14 * s32;
    const V p45 = s15 * s33;
    const V p46 = s16 * s34;
    const V p47 = s17 * s35;

    const V s48 = p39 + p40;
    const V s49 = p39 - p40;
    const V s50 = p41 + p42;
    const V s51 = p41 - p42;
    const V s52 = p43 + p44;
    const V s53 = p43 - p44;
    const V s54 = p45 + p46;
    const V s55 = p45 - p46;
    const V s56 = OT_FMA(0.5f*p36, p37, 0.5f) - p38;
    out[1] = OT_FMA(OT_RATIO(1, 12)*s49, s51, -0.25f);
    out[2] = 0.25f*p47 + OT_RATIO(1, 24)*s54 - OT_RATIO(1, 6)*s52 - s56;
    out[3] = OT_RATIO(1, 12)*s55 - OT_RATIO(1, 6)*s53;
    out[4] = OT_FMA(0.25f*s48, s50, -0.25f) + OT_RATIO(1, 3)*s52 + OT_RATIO(1, 24)*s54 - 0.75f*p47;
    out[5] = OT_FMA(OT_FMA(0.5f*p36, p37, -0.5f), s51, 0.5f) + OT_RATIO(1, 6)*s53 + OT_RATIO(1, 6)*s55;
    out[0] = s56;
