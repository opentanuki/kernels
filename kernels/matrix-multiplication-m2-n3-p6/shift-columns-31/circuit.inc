/* Generated from circuit C001927,
 * matrix-multiplication-shift-columns-31-m2-n3-p6.txt by
 * tools/circuit_body.py: 31 products and 54 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p0 = x[1] * x[3];

    const V d1 = y[0] - x[1];
    const V d2 = y[6] - x[3];

    const V p3 = d1 * d2;

    const V d4 = p3 - p0;
    const V s5 = d2 + x[0];

    const V p6 = y[0] * s5;

    const V d7 = p6 - d4;
    const V s8 = d1 + x[4];

    const V p9 = y[6] * s8;

    const V d10 = p9 - d4;

    const V p11 = x[2] * y[12];

    const V s12 = d7 + p11;

    const V p13 = x[5] * y[12];

    const V s14 = d10 + p13;
    const V d15 = y[1] - x[1];
    const V d16 = y[7] - x[3];

    const V p17 = d15 * d16;

    const V d18 = p17 - p0;
    const V s19 = d16 + x[0];

    const V p20 = y[1] * s19;

    const V d21 = p20 - d18;
    const V s22 = d15 + x[4];

    const V p23 = y[7] * s22;

    const V d24 = p23 - d18;

    const V p25 = x[2] * y[13];

    const V s26 = d21 + p25;

    const V p27 = x[5] * y[13];

    const V s28 = d24 + p27;
    const V d29 = y[2] - x[1];
    const V d30 = y[8] - x[3];

    const V p31 = d29 * d30;

    const V d32 = p31 - p0;
    const V s33 = d30 + x[0];

    const V p34 = y[2] * s33;

    const V d35 = p34 - d32;
    const V s36 = d29 + x[4];

    const V p37 = y[8] * s36;

    const V d38 = p37 - d32;

    const V p39 = x[2] * y[14];

    const V s40 = d35 + p39;

    const V p41 = x[5] * y[14];

    const V s42 = d38 + p41;
    const V d43 = y[3] - x[1];
    const V d44 = y[9] - x[3];

    const V p45 = d43 * d44;

    const V d46 = p45 - p0;
    const V s47 = d44 + x[0];

    const V p48 = y[3] * s47;

    const V d49 = p48 - d46;
    const V s50 = d43 + x[4];

    const V p51 = y[9] * s50;

    const V d52 = p51 - d46;

    const V p53 = x[2] * y[15];

    const V s54 = d49 + p53;

    const V p55 = x[5] * y[15];

    const V s56 = d52 + p55;
    const V d57 = y[4] - x[1];
    const V d58 = y[10] - x[3];

    const V p59 = d57 * d58;

    const V d60 = p59 - p0;
    const V s61 = d58 + x[0];

    const V p62 = y[4] * s61;

    const V d63 = p62 - d60;
    const V s64 = d57 + x[4];

    const V p65 = y[10] * s64;

    const V d66 = p65 - d60;

    const V p67 = x[2] * y[16];

    const V s68 = d63 + p67;

    const V p69 = x[5] * y[16];

    const V s70 = d66 + p69;
    const V d71 = y[5] - x[1];
    const V d72 = y[11] - x[3];

    const V p73 = d71 * d72;

    const V d74 = p73 - p0;
    const V s75 = d72 + x[0];

    const V p76 = y[5] * s75;

    const V d77 = p76 - d74;
    const V s78 = d71 + x[4];

    const V p79 = y[11] * s78;

    const V d80 = p79 - d74;

    const V p81 = x[2] * y[17];

    const V s82 = d77 + p81;

    const V p83 = x[5] * y[17];

    const V s84 = d80 + p83;
    out[0] = s12;
    out[1] = s26;
    out[2] = s40;
    out[3] = s54;
    out[4] = s68;
    out[5] = s82;
    out[6] = s14;
    out[7] = s28;
    out[8] = s42;
    out[9] = s56;
    out[10] = s70;
    out[11] = s84;
