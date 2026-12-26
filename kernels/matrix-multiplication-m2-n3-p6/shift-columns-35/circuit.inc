/* Generated from circuit C001940,
 * matrix-multiplication-shift-columns-35-m2-n3-p6.txt by
 * tools/circuit_body.py: 35 products and 34 linear gates, of which 0 are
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

    const V p29 = x[0] * y[2];
    const V p30 = x[1] * y[8];

    const V s31 = p29 + p30;

    const V p32 = x[3] * y[2];
    const V p33 = x[4] * y[8];

    const V s34 = p32 + p33;

    const V p35 = x[2] * y[14];

    const V s36 = s31 + p35;

    const V p37 = x[5] * y[14];

    const V s38 = s34 + p37;

    const V p39 = x[0] * y[3];
    const V p40 = x[1] * y[9];

    const V s41 = p39 + p40;

    const V p42 = x[3] * y[3];
    const V p43 = x[4] * y[9];

    const V s44 = p42 + p43;

    const V p45 = x[2] * y[15];

    const V s46 = s41 + p45;

    const V p47 = x[5] * y[15];

    const V s48 = s44 + p47;

    const V p49 = x[0] * y[4];
    const V p50 = x[1] * y[10];

    const V s51 = p49 + p50;

    const V p52 = x[3] * y[4];
    const V p53 = x[4] * y[10];

    const V s54 = p52 + p53;

    const V p55 = x[2] * y[16];

    const V s56 = s51 + p55;

    const V p57 = x[5] * y[16];

    const V s58 = s54 + p57;

    const V p59 = x[0] * y[5];
    const V p60 = x[1] * y[11];

    const V s61 = p59 + p60;

    const V p62 = x[3] * y[5];
    const V p63 = x[4] * y[11];

    const V s64 = p62 + p63;

    const V p65 = x[2] * y[17];

    const V s66 = s61 + p65;

    const V p67 = x[5] * y[17];

    const V s68 = s64 + p67;
    out[0] = s12;
    out[1] = s26;
    out[2] = s36;
    out[3] = s46;
    out[4] = s56;
    out[5] = s66;
    out[6] = s14;
    out[7] = s28;
    out[8] = s38;
    out[9] = s48;
    out[10] = s58;
    out[11] = s68;
