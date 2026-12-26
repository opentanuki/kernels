/* Generated from circuit C001294,
 * truncated-polynomial-multiplication-odd-moments-9-n5.txt by
 * tools/circuit_body.py: 9 products and 46 linear gates, of which 5 are
 * weighted gates OT_FMA(v, u, w), with 27 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V s0 = x[4] + x[0];
    const V s1 = x[4] - x[0];
    const V s2 = x[3] - 2.5f*x[1];
    const V s3 = x[2] - 6*x[0];
    const V s4 = s2 + s3;
    const V s5 = s2 - s3;
    const V s6 = OT_FMA(x[3], x[1], 0.5f);
    const V s7 = 2*x[2] - 6*x[0];
    const V s8 = s6 + s7;
    const V s9 = s6 - s7;
    const V s10 = x[3] + 5.5f*x[1];
    const V s11 = 3*x[2] + 6*x[0];
    const V s12 = s10 + s11;
    const V s13 = s10 - s11;
    const V s14 = y[4] + y[0];
    const V s15 = y[4] - y[0];
    const V s16 = y[3] - 2.5f*y[1];
    const V s17 = y[2] - 6*y[0];
    const V s18 = s16 + s17;
    const V s19 = s16 - s17;
    const V s20 = OT_FMA(y[3], y[1], 0.5f);
    const V s21 = 2*y[2] - 6*y[0];
    const V s22 = s20 + s21;
    const V s23 = s20 - s21;
    const V s24 = y[3] + 5.5f*y[1];
    const V s25 = 3*y[2] + 6*y[0];
    const V s26 = s24 + s25;
    const V s27 = s24 - s25;

    const V p28 = x[4] * y[4];
    const V p29 = s0 * s14;
    const V p30 = s1 * s15;
    const V p31 = s4 * s18;
    const V p32 = s5 * s19;
    const V p33 = s8 * s22;
    const V p34 = s9 * s23;
    const V p35 = s12 * s26;
    const V p36 = s13 * s27;

    out[0] = OT_FMA(0.5f*p29, p30, 0.5f) - p28;
    const V s38 = p31 - p32;
    const V s39 = p31 + p32;
    const V s40 = p33 - p34;
    const V s41 = p33 + p34;
    const V s42 = p35 - p36;
    const V s43 = p35 + p36;
    out[1] = OT_RATIO(1, 48)*s38 - OT_RATIO(1, 60)*s40 + OT_RATIO(1, 240)*s42;
    out[2] = OT_RATIO(1, 48)*s39 - OT_RATIO(1, 30)*s41 + OT_RATIO(1, 80)*s43;
    out[3] = OT_RATIO(-5, 96)*s38 - OT_RATIO(1, 120)*s40 + OT_RATIO(11, 480)*s42;
    out[4] = OT_FMA(OT_FMA(-0.125f*s39 + OT_RATIO(1, 10)*s41 + OT_RATIO(1, 40)*s43, p29, 0.5f), p30, -0.5f);
