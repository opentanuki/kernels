/* Generated from circuit C004043,
 * matrix-multiplication-paired-branches-46-m4-n4-p4.txt by
 * tools/circuit_body.py: 46 products and 119 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V s0 = y[0] + x[9];
    const V s1 = s0 + x[5];
    const V s2 = s1 + x[1];
    const V s3 = y[4] - x[4];
    const V s4 = s3 - x[8];
    const V s5 = y[4] + x[12];
    const V s6 = s1 + x[13];

    const V p7 = y[4] * s1;
    const V p8 = s3 * s0;

    const V s9 = y[4] + x[0];

    const V p10 = s9 * s2;
    const V p11 = s4 * y[0];
    const V p12 = s5 * s6;

    const V s13 = s2 - y[0];
    const V s14 = y[1] + x[9];
    const V s15 = s14 + x[5];
    const V s16 = s15 + x[1];
    const V s17 = y[5] - x[4];
    const V s18 = s17 - x[8];
    const V s19 = y[5] + x[12];
    const V s20 = s15 + x[13];

    const V p21 = y[5] * s15;
    const V p22 = s17 * s14;

    const V s23 = y[5] + x[0];

    const V p24 = s23 * s16;
    const V p25 = s18 * y[1];
    const V p26 = s19 * s20;

    const V s27 = y[2] + x[9];
    const V s28 = s27 + x[5];
    const V s29 = s28 + x[1];
    const V s30 = y[6] - x[4];
    const V s31 = s30 - x[8];
    const V s32 = y[6] + x[12];
    const V s33 = s28 + x[13];

    const V p34 = y[6] * s28;
    const V p35 = s30 * s27;

    const V s36 = y[6] + x[0];

    const V p37 = s36 * s29;
    const V p38 = s31 * y[2];
    const V p39 = s32 * s33;

    const V s40 = y[3] + x[9];
    const V s41 = s40 + x[5];
    const V s42 = s41 + x[1];
    const V s43 = y[7] - x[4];
    const V s44 = s43 - x[8];
    const V s45 = y[7] + x[12];
    const V s46 = s41 + x[13];

    const V p47 = y[7] * s41;
    const V p48 = s43 * s40;

    const V s49 = y[7] + x[0];

    const V p50 = s49 * s42;
    const V p51 = s44 * y[3];
    const V p52 = s45 * s46;

    const V s53 = s46 - y[3];

    const V p54 = x[4] * x[9];
    const V p55 = x[0] * s13;
    const V p56 = x[12] * s53;

    const V s57 = y[8] + x[11];
    const V s58 = s57 + x[7];
    const V s59 = s58 + x[3];
    const V s60 = y[12] - x[6];
    const V s61 = s60 - x[10];
    const V s62 = y[12] + x[14];
    const V s63 = s58 + x[15];

    const V p64 = y[12] * s58;
    const V p65 = s60 * s57;

    const V s66 = y[12] + x[2];

    const V p67 = s66 * s59;
    const V p68 = s61 * y[8];
    const V p69 = s62 * s63;

    const V s70 = s59 - y[8];
    const V s71 = y[9] + x[11];
    const V s72 = s71 + x[7];
    const V s73 = s72 + x[3];
    const V s74 = y[13] - x[6];
    const V s75 = s74 - x[10];
    const V s76 = y[13] + x[14];
    const V s77 = s72 + x[15];

    const V p78 = y[13] * s72;
    const V p79 = s74 * s71;

    const V s80 = y[13] + x[2];

    const V p81 = s80 * s73;
    const V p82 = s75 * y[9];
    const V p83 = s76 * s77;

    const V s84 = y[10] + x[11];
    const V s85 = s84 + x[7];
    const V s86 = s85 + x[3];
    const V s87 = y[14] - x[6];
    const V s88 = s87 - x[10];
    const V s89 = y[14] + x[14];
    const V s90 = s85 + x[15];

    const V p91 = y[14] * s85;
    const V p92 = s87 * s84;

    const V s93 = y[14] + x[2];

    const V p94 = s93 * s86;
    const V p95 = s88 * y[10];
    const V p96 = s89 * s90;

    const V s97 = y[11] + x[11];
    const V s98 = s97 + x[7];
    const V s99 = s98 + x[3];
    const V s100 = y[15] - x[6];
    const V s101 = s100 - x[10];
    const V s102 = y[15] + x[14];
    const V s103 = s98 + x[15];

    const V p104 = y[15] * s98;
    const V p105 = s100 * s97;

    const V s106 = y[15] + x[2];

    const V p107 = s106 * s99;
    const V p108 = s101 * y[11];
    const V p109 = s102 * s103;

    const V s110 = s103 - y[11];

    const V p111 = x[6] * x[11];
    const V p112 = x[2] * s70;
    const V p113 = x[14] * s110;

    const V s114 = p7 + p64;
    const V s115 = p8 + p65;
    const V s116 = p10 + p67;
    const V s117 = p11 + p68;
    const V s118 = p12 + p69;
    const V s119 = p21 + p78;
    const V s120 = p22 + p79;
    const V s121 = p24 + p81;
    const V s122 = p25 + p82;
    const V s123 = p26 + p83;
    const V s124 = p34 + p91;
    const V s125 = p35 + p92;
    const V s126 = p37 + p94;
    const V s127 = p38 + p95;
    const V s128 = p39 + p96;
    const V s129 = p47 + p104;
    const V s130 = p48 + p105;
    const V s131 = p50 + p107;
    const V s132 = p51 + p108;
    const V s133 = p52 + p109;
    const V s134 = p54 + p111;
    const V s135 = p55 + p112;
    const V s136 = p56 + p113;
    const V s137 = s115 + s134;
    const V s138 = s116 - s114;
    out[0] = s138 - s135;
    out[4] = s114 - s137;
    out[8] = s137 - s117;
    const V s142 = s118 - s114;
    out[12] = s142 - s136;
    const V s144 = s120 + s134;
    const V s145 = s121 - s119;
    out[1] = s145 - s135;
    out[5] = s119 - s144;
    out[9] = s144 - s122;
    const V s149 = s123 - s119;
    out[13] = s149 - s136;
    const V s151 = s125 + s134;
    const V s152 = s126 - s124;
    out[2] = s152 - s135;
    out[6] = s124 - s151;
    out[10] = s151 - s127;
    const V s156 = s128 - s124;
    out[14] = s156 - s136;
    const V s158 = s130 + s134;
    const V s159 = s131 - s129;
    out[3] = s159 - s135;
    out[7] = s129 - s158;
    out[11] = s158 - s132;
    const V s163 = s133 - s129;
    out[15] = s163 - s136;
