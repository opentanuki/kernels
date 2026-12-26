/* Generated from circuit C001988,
 * matrix-multiplication-paired-blocks-35-m2-n3-p6.txt by
 * tools/circuit_body.py: 35 products and 35 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V d0 = x[4] - x[1];
    const V s1 = x[0] + x[1];
    const V d2 = x[4] - s1;
    const V s3 = x[3] + d2;
    const V d4 = y[7] - y[6];
    const V s5 = y[0] + d4;
    const V d6 = s5 - y[1];
    const V d7 = y[6] - y[0];

    const V p8 = x[4] * y[7];
    const V p9 = x[3] * y[1];
    const V p10 = s3 * y[0];
    const V p11 = x[0] * d6;
    const V p12 = s1 * d4;
    const V p13 = d2 * s5;
    const V p14 = d0 * d7;

    const V d15 = p8 - p13;
    const V d16 = d15 - p14;
    const V d17 = d16 - p12;
    const V d18 = d16 - p11;
    const V s19 = p10 + d15;
    const V d20 = s19 - p12;
    const V s21 = p9 + p8;

    const V p22 = x[2] * y[12];

    const V s23 = d17 + p22;

    const V p24 = x[2] * y[13];

    const V s25 = d18 + p24;

    const V p26 = x[5] * y[12];

    const V s27 = d20 + p26;

    const V p28 = x[5] * y[13];

    const V s29 = s21 + p28;

    const V p30 = x[0] * y[2];
    const V p31 = x[1] * y[8];
    const V p32 = x[2] * y[14];

    const V s33 = p30 + p31;
    const V s34 = s33 + p32;

    const V p35 = x[3] * y[2];
    const V p36 = x[4] * y[8];
    const V p37 = x[5] * y[14];

    const V s38 = p35 + p36;
    const V s39 = s38 + p37;

    const V p40 = x[0] * y[3];
    const V p41 = x[1] * y[9];
    const V p42 = x[2] * y[15];

    const V s43 = p40 + p41;
    const V s44 = s43 + p42;

    const V p45 = x[3] * y[3];
    const V p46 = x[4] * y[9];
    const V p47 = x[5] * y[15];

    const V s48 = p45 + p46;
    const V s49 = s48 + p47;

    const V p50 = x[0] * y[4];
    const V p51 = x[1] * y[10];
    const V p52 = x[2] * y[16];

    const V s53 = p50 + p51;
    const V s54 = s53 + p52;

    const V p55 = x[3] * y[4];
    const V p56 = x[4] * y[10];
    const V p57 = x[5] * y[16];

    const V s58 = p55 + p56;
    const V s59 = s58 + p57;

    const V p60 = x[0] * y[5];
    const V p61 = x[1] * y[11];
    const V p62 = x[2] * y[17];

    const V s63 = p60 + p61;
    const V s64 = s63 + p62;

    const V p65 = x[3] * y[5];
    const V p66 = x[4] * y[11];
    const V p67 = x[5] * y[17];

    const V s68 = p65 + p66;
    const V s69 = s68 + p67;
    out[0] = s23;
    out[1] = s25;
    out[2] = s34;
    out[3] = s44;
    out[4] = s54;
    out[5] = s64;
    out[6] = s27;
    out[7] = s29;
    out[8] = s39;
    out[9] = s49;
    out[10] = s59;
    out[11] = s69;
