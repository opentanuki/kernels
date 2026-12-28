/* Generated from circuit C004054,
 * matrix-multiplication-partial-branches-52-m4-n4-p4.txt by
 * tools/circuit_body.py: 52 products and 100 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V s0 = y[0] + x[9];
    const V s1 = s0 + x[5];
    const V s2 = y[4] - x[4];

    const V p3 = y[4] * s1;
    const V p4 = s2 * s0;

    const V s5 = s2 - x[8];

    const V p6 = s5 * y[0];

    const V s7 = s1 + x[1];
    const V s8 = y[4] + x[0];

    const V p9 = s8 * s7;
    const V p10 = x[12] * y[0];
    const V p11 = x[13] * y[4];

    const V s12 = y[1] + x[9];
    const V s13 = s12 + x[5];
    const V s14 = y[5] - x[4];

    const V p15 = y[5] * s13;
    const V p16 = s14 * s12;

    const V s17 = s14 - x[8];

    const V p18 = s17 * y[1];

    const V s19 = s13 + x[1];
    const V s20 = y[5] + x[0];

    const V p21 = s20 * s19;
    const V p22 = x[12] * y[1];
    const V p23 = x[13] * y[5];

    const V s24 = y[2] + x[9];
    const V s25 = s24 + x[5];
    const V s26 = y[6] - x[4];

    const V p27 = y[6] * s25;
    const V p28 = s26 * s24;

    const V s29 = s26 - x[8];

    const V p30 = s29 * y[2];

    const V s31 = s25 + x[1];
    const V s32 = y[6] + x[0];

    const V p33 = s32 * s31;
    const V p34 = x[12] * y[2];
    const V p35 = x[13] * y[6];

    const V s36 = y[3] + x[9];
    const V s37 = s36 + x[5];
    const V s38 = y[7] - x[4];

    const V p39 = y[7] * s37;
    const V p40 = s38 * s36;

    const V s41 = s38 - x[8];

    const V p42 = s41 * y[3];

    const V s43 = s37 + x[1];
    const V s44 = y[7] + x[0];

    const V p45 = s44 * s43;
    const V p46 = x[12] * y[3];
    const V p47 = x[13] * y[7];
    const V p48 = x[4] * x[9];

    const V s49 = s43 - y[3];

    const V p50 = x[0] * s49;

    const V s51 = y[8] + x[11];
    const V s52 = s51 + x[7];
    const V s53 = y[12] - x[6];

    const V p54 = y[12] * s52;
    const V p55 = s53 * s51;

    const V s56 = s53 - x[10];

    const V p57 = s56 * y[8];

    const V s58 = s52 + x[3];
    const V s59 = y[12] + x[2];

    const V p60 = s59 * s58;
    const V p61 = x[14] * y[8];
    const V p62 = x[15] * y[12];

    const V s63 = y[9] + x[11];
    const V s64 = s63 + x[7];
    const V s65 = y[13] - x[6];

    const V p66 = y[13] * s64;
    const V p67 = s65 * s63;

    const V s68 = s65 - x[10];

    const V p69 = s68 * y[9];

    const V s70 = s64 + x[3];
    const V s71 = y[13] + x[2];

    const V p72 = s71 * s70;
    const V p73 = x[14] * y[9];
    const V p74 = x[15] * y[13];

    const V s75 = y[10] + x[11];
    const V s76 = s75 + x[7];
    const V s77 = y[14] - x[6];

    const V p78 = y[14] * s76;
    const V p79 = s77 * s75;

    const V s80 = s77 - x[10];

    const V p81 = s80 * y[10];

    const V s82 = s76 + x[3];
    const V s83 = y[14] + x[2];

    const V p84 = s83 * s82;
    const V p85 = x[14] * y[10];
    const V p86 = x[15] * y[14];

    const V s87 = y[11] + x[11];
    const V s88 = s87 + x[7];
    const V s89 = y[15] - x[6];

    const V p90 = y[15] * s88;
    const V p91 = s89 * s87;

    const V s92 = s89 - x[10];

    const V p93 = s92 * y[11];

    const V s94 = s88 + x[3];
    const V s95 = y[15] + x[2];

    const V p96 = s95 * s94;
    const V p97 = x[14] * y[11];
    const V p98 = x[15] * y[15];
    const V p99 = x[6] * x[11];

    const V s100 = s94 - y[11];

    const V p101 = x[2] * s100;

    const V s102 = p9 + p60;
    const V s103 = p3 + p54;
    const V s104 = s102 - s103;
    const V s105 = p50 + p101;
    out[0] = s104 - s105;
    const V s107 = p21 + p72;
    const V s108 = p15 + p66;
    const V s109 = s107 - s108;
    out[1] = s109 - s105;
    const V s111 = p33 + p84;
    const V s112 = p27 + p78;
    const V s113 = s111 - s112;
    out[2] = s113 - s105;
    const V s115 = p45 + p96;
    const V s116 = p39 + p90;
    const V s117 = s115 - s116;
    out[3] = s117 - s105;
    const V s119 = p4 + p55;
    const V s120 = p48 + p99;
    const V s121 = s119 + s120;
    out[4] = s103 - s121;
    const V s123 = p16 + p67;
    const V s124 = s123 + s120;
    out[5] = s108 - s124;
    const V s126 = p28 + p79;
    const V s127 = s126 + s120;
    out[6] = s112 - s127;
    const V s129 = p40 + p91;
    const V s130 = s129 + s120;
    out[7] = s116 - s130;
    const V s132 = p6 + p57;
    out[8] = s121 - s132;
    const V s134 = p18 + p69;
    out[9] = s124 - s134;
    const V s136 = p30 + p81;
    out[10] = s127 - s136;
    const V s138 = p42 + p93;
    out[11] = s130 - s138;
    const V s140 = p10 + p11;
    const V s141 = s140 + p61;
    out[12] = s141 + p62;
    const V s143 = p22 + p23;
    const V s144 = s143 + p73;
    out[13] = s144 + p74;
    const V s146 = p34 + p35;
    const V s147 = s146 + p85;
    out[14] = s147 + p86;
    const V s149 = p46 + p47;
    const V s150 = s149 + p97;
    out[15] = s150 + p98;
