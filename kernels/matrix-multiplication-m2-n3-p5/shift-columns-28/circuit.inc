/* Generated from circuit C003371,
 * matrix-multiplication-shift-columns-28-m2-n3-p5.txt by
 * tools/circuit_body.py: 28 products and 35 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p0 = x[1] * x[3];

    const V d1 = y[0] - x[1];
    const V d2 = y[5] - x[3];

    const V p3 = d1 * d2;

    const V d4 = p3 - p0;
    const V s5 = d2 + x[0];

    const V p6 = y[0] * s5;

    const V d7 = p6 - d4;
    const V s8 = d1 + x[4];

    const V p9 = y[5] * s8;

    const V d10 = p9 - d4;

    const V p11 = x[2] * y[10];

    const V s12 = d7 + p11;

    const V p13 = x[5] * y[10];

    const V s14 = d10 + p13;
    const V d15 = y[1] - x[1];
    const V d16 = y[6] - x[3];

    const V p17 = d15 * d16;

    const V d18 = p17 - p0;
    const V s19 = d16 + x[0];

    const V p20 = y[1] * s19;

    const V d21 = p20 - d18;
    const V s22 = d15 + x[4];

    const V p23 = y[6] * s22;

    const V d24 = p23 - d18;

    const V p25 = x[2] * y[11];

    const V s26 = d21 + p25;

    const V p27 = x[5] * y[11];

    const V s28 = d24 + p27;
    const V d29 = y[2] - x[1];
    const V d30 = y[7] - x[3];

    const V p31 = d29 * d30;

    const V d32 = p31 - p0;
    const V s33 = d30 + x[0];

    const V p34 = y[2] * s33;

    const V d35 = p34 - d32;
    const V s36 = d29 + x[4];

    const V p37 = y[7] * s36;

    const V d38 = p37 - d32;

    const V p39 = x[2] * y[12];

    const V s40 = d35 + p39;

    const V p41 = x[5] * y[12];

    const V s42 = d38 + p41;

    const V p43 = x[0] * y[3];
    const V p44 = x[1] * y[8];

    const V s45 = p43 + p44;

    const V p46 = x[3] * y[3];
    const V p47 = x[4] * y[8];

    const V s48 = p46 + p47;

    const V p49 = x[2] * y[13];

    const V s50 = s45 + p49;

    const V p51 = x[5] * y[13];

    const V s52 = s48 + p51;

    const V p53 = x[0] * y[4];
    const V p54 = x[1] * y[9];

    const V s55 = p53 + p54;

    const V p56 = x[3] * y[4];
    const V p57 = x[4] * y[9];

    const V s58 = p56 + p57;

    const V p59 = x[2] * y[14];

    const V s60 = s55 + p59;

    const V p61 = x[5] * y[14];

    const V s62 = s58 + p61;
    out[0] = s12;
    out[1] = s26;
    out[2] = s40;
    out[3] = s50;
    out[4] = s60;
    out[5] = s14;
    out[6] = s28;
    out[7] = s42;
    out[8] = s52;
    out[9] = s62;
