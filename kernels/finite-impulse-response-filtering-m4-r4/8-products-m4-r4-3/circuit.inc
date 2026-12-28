/* Generated from circuit C003972,
 * finite-impulse-response-filtering-8-products-m4-r4-3.txt by
 * tools/circuit_body.py: 8 products and 50 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w), with 23 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V s3 = 9*x[0] + x[2];
    const V s4 = x[0] + x[2];
    const V s5 = 0.375f*s4 - x[2];
    const V s6 = x[1] + x[3];
    const V s7 = x[1] - OT_RATIO(5, 3)*x[3];
    const V s8 = OT_FMA(s7, s6, 2);
    const V s9 = OT_FMA(0.01953125f*y[0] - 0.01171875f*y[4], y[2], -0.0078125f);
    const V bd0 = y[2] - y[0];
    const V bd4 = y[2] - y[4];
    const V bd = bd0 + 9*bd4;
    const V s10 = 0.01953125f*bd;
    const V s11 = OT_FMA(-s10, y[2], 0.5f) - 3*s9;
    const V s12 = y[6] + OT_RATIO(160, 27)*s9 - y[2] - OT_RATIO(32, 9)*s10;
    const V s13 = 0.05859375f*y[1] - 0.0234375f*y[3] - 0.03515625f*y[5];
    const V s14 = OT_FMA(0.28125f*y[5], y[1], 0.03125f) - 0.3125f*y[3];
    const V s15 = 0.5f*y[3] + 0.625f*s14 - s13;
    const V s16 = s3 + s8;
    const V s17 = s3 - s8;
    const V s18 = s9 + s13;
    const V s19 = s9 - s13;

    const V p20 = s16 * s18;
    const V p21 = s17 * s19;

    const V s22 = p20 + p21;
    const V s23 = p20 - p21;
    const V s24 = s4 + s6;
    const V s25 = s4 - s6;
    const V s26 = s11 + s15;
    const V s27 = s11 - s15;

    const V p28 = s24 * s26;
    const V p29 = s25 * s27;

    const V s30 = p28 + p29;
    const V s31 = p28 - p29;
    const V s32 = s5 + s7;
    const V s33 = s5 - s7;
    const V s34 = s10 + s14;
    const V s35 = s10 - s14;

    const V p36 = s32 * s34;
    const V p37 = s33 * s35;

    const V s38 = p36 + p37;
    const V s39 = p36 - p37;

    const V p40 = s5 * bd;

    const V s41 = s38 - OT_RATIO(79, 384)*p40;

    const V p42 = x[3] * s12;

    const V s43 = s30 + 0.375f*s41;
    out[0] = s43 + 3*s22;
    out[2] = OT_RATIO(1, 3)*s22 + s43 - s41;
    out[1] = s39 + s31 + s23;
    out[3] = OT_RATIO(1, 9)*s23 + p42 + s31 - OT_RATIO(5, 3)*s39;
