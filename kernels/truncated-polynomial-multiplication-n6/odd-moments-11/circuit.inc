/* Generated from circuit C001314,
 * truncated-polynomial-multiplication-odd-moments-11-n6.txt by
 * tools/circuit_body.py: 11 products and 71 linear gates, of which 7 are
 * weighted gates OT_FMA(v, u, w), with 45 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V s0 = x[5] + x[0];
    const V s1 = x[5] - x[0];
    const V s2 = OT_FMA(x[4], x[2], -4) + 10*x[0];
    const V s3 = x[3] - 9*x[1];
    const V s4 = s2 + s3;
    const V s5 = s2 - s3;
    const V s6 = x[4] - x[2] - 20*x[0];
    const V s7 = 2*x[3] - 12*x[1];
    const V s8 = s6 + s7;
    const V s9 = s6 - s7;
    const V s10 = OT_FMA(x[4], x[2], 4) - 30*x[0];
    const V s11 = 3*x[3] - 3*x[1];
    const V s12 = s10 + s11;
    const V s13 = s10 - s11;
    const V s14 = x[4] + 11*x[2] + 40*x[0];
    const V s15 = 4*x[3] + 24*x[1];
    const V s16 = s14 + s15;
    const V s17 = s14 - s15;
    const V s18 = y[5] + y[0];
    const V s19 = y[5] - y[0];
    const V s20 = OT_FMA(y[4], y[2], -4) + 10*y[0];
    const V s21 = y[3] - 9*y[1];
    const V s22 = s20 + s21;
    const V s23 = s20 - s21;
    const V s24 = y[4] - y[2] - 20*y[0];
    const V s25 = 2*y[3] - 12*y[1];
    const V s26 = s24 + s25;
    const V s27 = s24 - s25;
    const V s28 = OT_FMA(y[4], y[2], 4) - 30*y[0];
    const V s29 = 3*y[3] - 3*y[1];
    const V s30 = s28 + s29;
    const V s31 = s28 - s29;
    const V s32 = y[4] + 11*y[2] + 40*y[0];
    const V s33 = 4*y[3] + 24*y[1];
    const V s34 = s32 + s33;
    const V s35 = s32 - s33;

    const V p36 = x[5] * y[5];
    const V p37 = s0 * s18;
    const V p38 = s1 * s19;
    const V p39 = s4 * s22;
    const V p40 = s5 * s23;
    const V p41 = s8 * s26;
    const V p42 = s9 * s27;
    const V p43 = s12 * s30;
    const V p44 = s13 * s31;
    const V p45 = s16 * s34;
    const V p46 = s17 * s35;

    out[0] = OT_FMA(0.5f*p37, p38, 0.5f) - p36;
    const V s48 = p39 - p40;
    const V s49 = p39 + p40;
    const V s50 = p41 - p42;
    const V s51 = p41 + p42;
    const V s52 = p43 - p44;
    const V s53 = p43 + p44;
    const V s54 = p45 - p46;
    const V s55 = p45 + p46;
    out[1] = OT_RATIO(-1, 720)*s48 + OT_RATIO(1, 720)*s50 - OT_RATIO(1, 1680)*s52 + OT_RATIO(1, 10080)*s54;
    out[2] = OT_RATIO(-1, 720)*s49 + OT_RATIO(1, 360)*s51 - OT_RATIO(1, 560)*s53 + OT_RATIO(1, 2520)*s55;
    out[3] = OT_RATIO(1, 180)*s48 - OT_RATIO(1, 720)*s50 - OT_RATIO(1, 420)*s52 + OT_RATIO(11, 10080)*s54;
    out[4] = OT_RATIO(1, 80)*s49 - OT_RATIO(1, 60)*s51 + OT_RATIO(1, 560)*s53 + OT_RATIO(1, 420)*s55;
    out[5] = OT_FMA(OT_FMA(OT_RATIO(-1, 72)*s48 - OT_RATIO(1, 36)*s50 + OT_RATIO(1, 56)*s52 + OT_RATIO(1, 252)*s54, p37, 0.5f), p38, -0.5f);
