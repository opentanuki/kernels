/* Generated from circuit C003184,
 * cyclic-convolution-inverse-pair-sums-53-n5.txt by tools/circuit_body.py:
 * 20 products and 30 linear gates, of which 1 is a weighted gate OT_FMA(v,
 * u, w), 3 divisions. Inputs x and output out. */
    const V s6 = x[0] * x[3];

    const V s7 = x[0] + x[2];
    const V s8 = x[1] + x[3];

    const V s9 = s7 * s8;

    const V s10 = x[0] + x[3];

    const V s11 = x[4] * s10;

    const V s12 = s6 - s9 - s11;
    const V s13 = x[0] + x[4];

    const V s14 = x[2] * s13;

    const V s15 = x[3] + x[4];

    const V s16 = x[1] * s15;

    const V s17 = s6 + s14 + s16;
    const V s18 = x[4] + s7 + s8;
    const V s19 = s12 - s17;

    const V s20 = s18 * s18;

    const V s21 = OT_FMA(s20, s19, 2);
    const V s22 = s12 + s21;
    const V s23 = s12 + s17;
    const V s24 = s17 - s21;

    const V s25 = s23 * s23;
    const V s26 = s22 * s24;

    const V s27 = s25 + s26;
    const V s28 = s22 / s27;
    const V s29 = s23 / s27;

    const V s30 = s17 * s28;
    const V s31 = s19 * s29;

    const V s32 = s30 - s31;
    const V s33 = s32 / s18;

    const V s34 = x[0] * s28;

    const V s35 = x[1] + x[4];

    const V s36 = s29 * s35;

    out[0] = s33 - s34 - s36;

    const V s38 = x[4] * s28;
    const V s39 = s10 * s29;

    out[1] = s33 - s38 - s39;

    const V s41 = x[3] * s28;

    const V s42 = x[2] + x[4];

    const V s43 = s29 * s42;

    out[2] = s33 - s41 - s43;

    const V s45 = x[2] * s28;
    const V s46 = s8 * s29;

    out[3] = s33 - s45 - s46;

    const V s48 = x[1] * s28;
    const V s49 = s7 * s29;

    out[4] = s33 - s48 - s49;
