/* Generated from circuit C001933,
 * matrix-multiplication-shifted-pairs-29-m2-n3-p6.txt by
 * tools/circuit_body.py: 29 products and 90 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p0 = y[6] * y[1];
    const V p1 = y[12] * y[2];
    const V p2 = y[13] * y[8];

    const V d3 = y[6] - y[9];
    const V d4 = y[12] - y[15];
    const V d5 = y[1] - y[3];
    const V d6 = y[15] - y[16];
    const V s7 = y[13] + d6;
    const V s8 = d5 + y[4];
    const V d9 = y[2] - y[4];
    const V d10 = y[8] - y[10];
    const V d11 = y[6] - y[11];
    const V d12 = y[1] - y[5];

    const V p13 = d3 * s8;
    const V p14 = d4 * d9;
    const V p15 = s7 * d10;
    const V p16 = d11 * d12;

    const V s17 = x[0] + y[6];
    const V s18 = x[0] + y[12];
    const V s19 = x[1] + y[1];
    const V s20 = x[1] + y[13];
    const V s21 = x[2] + y[2];
    const V s22 = x[2] + y[8];

    const V p23 = s17 * s19;

    const V d24 = p23 - p0;

    const V p25 = s18 * s21;

    const V d26 = p25 - p1;

    const V p27 = s20 * s22;

    const V d28 = p27 - p2;
    const V s29 = s19 + s21;
    const V d30 = y[0] - s29;

    const V p31 = x[0] * d30;

    const V s32 = d24 + d26;
    const V s33 = p31 + s32;
    const V s34 = s17 + s22;
    const V d35 = y[7] - s34;

    const V p36 = x[1] * d35;

    const V s37 = d24 + d28;
    const V s38 = p36 + s37;
    const V s39 = s18 + s20;
    const V d40 = y[14] - s39;

    const V p41 = x[2] * d40;

    const V s42 = d26 + d28;
    const V s43 = p41 + s42;
    const V s44 = x[0] + d3;
    const V s45 = x[1] + s8;

    const V p46 = s44 * s45;

    const V d47 = p46 - p13;
    const V d48 = d24 - d47;
    const V s49 = x[0] + d4;
    const V s50 = x[2] + d9;

    const V p51 = s49 * s50;

    const V d52 = p51 - p14;
    const V d53 = d26 - d52;
    const V s54 = x[1] + s7;
    const V s55 = x[2] + d10;

    const V p56 = s54 * s55;

    const V d57 = p56 - p15;
    const V d58 = d28 - d57;
    const V s59 = x[0] + d11;
    const V s60 = x[1] + d12;

    const V p61 = s59 * s60;

    const V d62 = p61 - p16;
    const V d63 = d24 - d62;
    const V s64 = d48 + d53;
    const V s65 = d53 + d58;

    const V p66 = x[2] * y[17];

    const V s67 = d63 + p66;
    const V s68 = x[3] + y[6];
    const V s69 = x[3] + y[12];
    const V s70 = x[4] + y[1];
    const V s71 = x[4] + y[13];
    const V s72 = x[5] + y[2];
    const V s73 = x[5] + y[8];

    const V p74 = s68 * s70;

    const V d75 = p74 - p0;

    const V p76 = s69 * s72;

    const V d77 = p76 - p1;

    const V p78 = s71 * s73;

    const V d79 = p78 - p2;
    const V s80 = s70 + s72;
    const V d81 = y[0] - s80;

    const V p82 = x[3] * d81;

    const V s83 = d75 + d77;
    const V s84 = p82 + s83;
    const V s85 = s68 + s73;
    const V d86 = y[7] - s85;

    const V p87 = x[4] * d86;

    const V s88 = d75 + d79;
    const V s89 = p87 + s88;
    const V s90 = s69 + s71;
    const V d91 = y[14] - s90;

    const V p92 = x[5] * d91;

    const V s93 = d77 + d79;
    const V s94 = p92 + s93;
    const V s95 = x[3] + d3;
    const V s96 = x[4] + s8;

    const V p97 = s95 * s96;

    const V d98 = p97 - p13;
    const V d99 = d75 - d98;
    const V s100 = x[3] + d4;
    const V s101 = x[5] + d9;

    const V p102 = s100 * s101;

    const V d103 = p102 - p14;
    const V d104 = d77 - d103;
    const V s105 = x[4] + s7;
    const V s106 = x[5] + d10;

    const V p107 = s105 * s106;

    const V d108 = p107 - p15;
    const V d109 = d79 - d108;
    const V s110 = x[3] + d11;
    const V s111 = x[4] + d12;

    const V p112 = s110 * s111;

    const V d113 = p112 - p16;
    const V d114 = d75 - d113;
    const V s115 = d99 + d104;
    const V s116 = d104 + d109;

    const V p117 = x[5] * y[17];

    const V s118 = d114 + p117;
    out[0] = s33;
    out[1] = s38;
    out[2] = s43;
    out[3] = s64;
    out[4] = s65;
    out[5] = s67;
    out[6] = s84;
    out[7] = s89;
    out[8] = s94;
    out[9] = s115;
    out[10] = s116;
    out[11] = s118;
