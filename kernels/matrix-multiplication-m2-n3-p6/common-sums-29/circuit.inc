/* Generated from circuit C001948,
 * matrix-multiplication-common-sums-29-m2-n3-p6.txt by
 * tools/circuit_body.py: 29 products and 88 linear gates, of which 0 are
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
    const V s48 = x[0] + d4;
    const V s49 = x[2] + d9;

    const V p50 = s48 * s49;

    const V d51 = p50 - p14;
    const V s52 = x[1] + s7;
    const V s53 = x[2] + d10;

    const V p54 = s52 * s53;

    const V d55 = p54 - p15;
    const V s56 = x[0] + d11;
    const V s57 = x[1] + d12;

    const V p58 = s56 * s57;

    const V d59 = p58 - p16;
    const V s60 = d47 + d51;
    const V d61 = s32 - s60;
    const V s62 = d51 + d55;
    const V d63 = s42 - s62;
    const V d64 = d24 - d59;

    const V p65 = x[2] * y[17];

    const V s66 = d64 + p65;
    const V s67 = x[3] + y[6];
    const V s68 = x[3] + y[12];
    const V s69 = x[4] + y[1];
    const V s70 = x[4] + y[13];
    const V s71 = x[5] + y[2];
    const V s72 = x[5] + y[8];

    const V p73 = s67 * s69;

    const V d74 = p73 - p0;

    const V p75 = s68 * s71;

    const V d76 = p75 - p1;

    const V p77 = s70 * s72;

    const V d78 = p77 - p2;
    const V s79 = s69 + s71;
    const V d80 = y[0] - s79;

    const V p81 = x[3] * d80;

    const V s82 = d74 + d76;
    const V s83 = p81 + s82;
    const V s84 = s67 + s72;
    const V d85 = y[7] - s84;

    const V p86 = x[4] * d85;

    const V s87 = d74 + d78;
    const V s88 = p86 + s87;
    const V s89 = s68 + s70;
    const V d90 = y[14] - s89;

    const V p91 = x[5] * d90;

    const V s92 = d76 + d78;
    const V s93 = p91 + s92;
    const V s94 = x[3] + d3;
    const V s95 = x[4] + s8;

    const V p96 = s94 * s95;

    const V d97 = p96 - p13;
    const V s98 = x[3] + d4;
    const V s99 = x[5] + d9;

    const V p100 = s98 * s99;

    const V d101 = p100 - p14;
    const V s102 = x[4] + s7;
    const V s103 = x[5] + d10;

    const V p104 = s102 * s103;

    const V d105 = p104 - p15;
    const V s106 = x[3] + d11;
    const V s107 = x[4] + d12;

    const V p108 = s106 * s107;

    const V d109 = p108 - p16;
    const V s110 = d97 + d101;
    const V d111 = s82 - s110;
    const V s112 = d101 + d105;
    const V d113 = s92 - s112;
    const V d114 = d74 - d109;

    const V p115 = x[5] * y[17];

    const V s116 = d114 + p115;
    out[0] = s33;
    out[1] = s38;
    out[2] = s43;
    out[3] = d61;
    out[4] = d63;
    out[5] = s66;
    out[6] = s83;
    out[7] = s88;
    out[8] = s93;
    out[9] = d111;
    out[10] = d113;
    out[11] = s116;
