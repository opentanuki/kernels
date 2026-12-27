/* Generated from circuit C003167,
 * truncated-polynomial-multiplication-distinct-shifts-9-n5.txt by
 * tools/circuit_body.py: 9 products and 37 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w), with 16 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V s0 = 0.5f*x[3] + 1.5f*x[1];
    const V s1 = x[1] + OT_RATIO(2, 5)*s0;
    const V s2 = x[2] + 3*x[0];
    const V s3 = -x[2] + OT_RATIO(8, 5)*s2;
    const V s4 = x[3] + x[2];
    const V s5 = x[3] - x[2];
    const V s6 = s0 + s2;
    const V s7 = s0 - s2;
    const V s8 = s1 + s3;
    const V s9 = s1 - s3;
    const V s10 = OT_RATIO(1, 3)*y[3];
    const V s11 = s10 - y[1];
    const V s12 = OT_RATIO(5, 3)*y[1] + s10;
    const V s13 = OT_RATIO(1, 3)*y[2] - y[0];
    const V s14 = OT_RATIO(2, 3)*y[2];
    const V s15 = y[2] + 5*y[0];
    const V s16 = s11 + s13;
    const V s17 = s11 - s13;
    const V s18 = s10 + s14;
    const V s19 = s10 - s14;
    const V s20 = s12 + s15;
    const V s21 = s12 - s15;

    const V p22 = x[0] * y[0];

    const V s23 = OT_FMA(y[4], y[2], -4);

    const V p24 = x[0] * s23;

    const V s25 = x[4] - x[2];

    const V p26 = s25 * y[0];
    const V p27 = s4 * s16;
    const V p28 = s5 * s17;
    const V p29 = s6 * s18;
    const V p30 = s7 * s19;
    const V p31 = s8 * s20;
    const V p32 = s9 * s21;

    const V s33 = p27 - p28;
    const V s34 = p29 - p30;
    const V s35 = p31 - p32;
    const V s36 = p27 + p28;
    const V s37 = p29 + p30;
    const V s38 = p31 + p32;
    const V s39 = s33 - s34;
    const V s40 = s35 - OT_RATIO(3, 5)*s34 + s39;
    out[1] = 0.0625f*s40;
    out[3] = -0.5f*s39;
    const V s43 = OT_FMA(0.1875f*s38 - OT_RATIO(1, 5)*s37, s36, 0.0625f);
    const V s44 = OT_FMA(s37, s36, -0.5f);
    out[2] = s43 - 9*p22;
    out[4] = s44 + p24 + p26;
    out[0] = p22;
