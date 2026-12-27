/* Generated from circuit C001651,
 * clifford-outer-product-56-products-p0-q4.txt by tools/circuit_body.py: 56
 * products and 151 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V p0 = x[0] * y[0];
    const V p1 = x[1] * y[1];
    const V p2 = x[2] * y[2];
    const V p3 = x[3] * y[3];
    const V p4 = x[4] * y[4];
    const V p5 = x[5] * y[5];
    const V p6 = x[6] * y[6];
    const V p7 = x[7] * y[7];
    const V p8 = x[8] * y[8];
    const V p9 = x[9] * y[9];
    const V p10 = x[10] * y[10];
    const V p11 = x[11] * y[11];
    const V p12 = x[12] * y[12];
    const V p13 = x[13] * y[13];
    const V p14 = x[14] * y[14];

    const V s15 = p0 + p8;
    const V s16 = p1 - p9;
    const V s17 = p10 - p2;
    const V s18 = p11 + p3;
    const V s19 = p12 - p4;
    const V s20 = p13 + p5;
    const V s21 = p14 + p6;
    const V s22 = p0 + p4;
    const V s23 = p1 - p5;
    const V s24 = p2 - p6;
    const V s25 = p3 + p7;
    const V s26 = s15 + s19;
    const V s27 = s16 + s20;
    const V s28 = s17 - s21;
    const V s29 = p7 - s18;
    const V s30 = p0 + p2;
    const V s31 = p1 - p3;
    const V s32 = s22 - s24;
    const V s33 = s23 + s25;
    const V s34 = s15 + s17;
    const V s35 = s16 + s18;
    const V s36 = s26 - s28;
    const V s37 = s27 + s29;
    const V s38 = p0 + p1;
    const V s39 = s30 - s31;
    const V s40 = s22 - s23;
    const V s41 = s32 + s33;
    const V s42 = s15 - s16;
    const V s43 = s34 + s35;
    const V s44 = s26 + s27;
    const V s45 = s36 - s37;

    const V p46 = x[0] * y[15];
    const V p47 = x[15] * y[0];

    const V s48 = x[0] + x[1];
    const V s49 = y[0] + y[1];

    const V p50 = s48 * s49;

    const V s51 = x[0] + x[2];
    const V s52 = y[0] + y[2];

    const V p53 = s51 * s52;

    const V s54 = x[0] + x[3];
    const V s55 = y[0] + y[3];

    const V p56 = s54 * s55;

    const V s57 = x[0] + x[4];
    const V s58 = y[0] + y[4];

    const V p59 = s57 * s58;

    const V s60 = x[0] + x[5];
    const V s61 = y[0] + y[5];

    const V p62 = s60 * s61;

    const V s63 = x[0] + x[6];
    const V s64 = y[0] + y[6];

    const V p65 = s63 * s64;

    const V s66 = x[0] + x[7];
    const V s67 = y[0] + y[7];

    const V p68 = s66 * s67;

    const V s69 = x[0] + x[8];
    const V s70 = y[0] + y[8];

    const V p71 = s69 * s70;

    const V s72 = x[0] + x[9];
    const V s73 = y[0] + y[9];

    const V p74 = s72 * s73;

    const V s75 = x[0] + x[10];
    const V s76 = y[0] + y[10];

    const V p77 = s75 * s76;

    const V s78 = x[0] + x[11];
    const V s79 = y[0] + y[11];

    const V p80 = s78 * s79;

    const V s81 = x[0] + x[12];
    const V s82 = y[0] + y[12];

    const V p83 = s81 * s82;

    const V s84 = x[0] + x[13];
    const V s85 = y[0] + y[13];

    const V p86 = s84 * s85;

    const V s87 = x[0] + x[14];
    const V s88 = y[0] + y[14];

    const V p89 = s87 * s88;

    const V s90 = x[1] + x[2];
    const V s91 = y[1] - y[2];

    const V p92 = s90 * s91;

    const V s93 = x[1] + x[4];
    const V s94 = y[1] - y[4];

    const V p95 = s93 * s94;

    const V s96 = x[1] + x[6];
    const V s97 = y[1] + y[6];

    const V p98 = s96 * s97;

    const V s99 = x[1] + x[8];
    const V s100 = y[1] - y[8];

    const V p101 = s99 * s100;

    const V s102 = x[1] + x[10];
    const V s103 = y[1] + y[10];

    const V p104 = s102 * s103;

    const V s105 = x[1] + x[12];
    const V s106 = y[1] + y[12];

    const V p107 = s105 * s106;

    const V s108 = x[1] + x[14];
    const V s109 = y[1] - y[14];

    const V p110 = s108 * s109;

    const V s111 = x[2] + x[4];
    const V s112 = y[2] - y[4];

    const V p113 = s111 * s112;

    const V s114 = x[2] + x[5];
    const V s115 = y[2] + y[5];

    const V p116 = s114 * s115;

    const V s117 = x[2] + x[8];
    const V s118 = y[2] - y[8];

    const V p119 = s117 * s118;

    const V s120 = x[2] + x[9];
    const V s121 = y[2] + y[9];

    const V p122 = s120 * s121;

    const V s123 = x[2] + x[12];
    const V s124 = y[2] + y[12];

    const V p125 = s123 * s124;

    const V s126 = x[2] + x[13];
    const V s127 = y[2] - y[13];

    const V p128 = s126 * s127;

    const V s129 = x[3] + x[4];
    const V s130 = y[3] + y[4];

    const V p131 = s129 * s130;

    const V s132 = x[3] + x[8];
    const V s133 = y[3] + y[8];

    const V p134 = s132 * s133;

    const V s135 = x[3] + x[12];
    const V s136 = y[3] + y[12];

    const V p137 = s135 * s136;

    const V s138 = x[4] + x[8];
    const V s139 = y[4] - y[8];

    const V p140 = s138 * s139;

    const V s141 = x[4] + x[9];
    const V s142 = y[4] + y[9];

    const V p143 = s141 * s142;

    const V s144 = x[4] + x[10];
    const V s145 = y[4] + y[10];

    const V p146 = s144 * s145;

    const V s147 = x[4] + x[11];
    const V s148 = y[4] - y[11];

    const V p149 = s147 * s148;

    const V s150 = x[5] + x[8];
    const V s151 = y[5] + y[8];

    const V p152 = s150 * s151;

    const V s153 = x[5] + x[10];
    const V s154 = y[5] + y[10];

    const V p155 = s153 * s154;

    const V s156 = x[6] + x[8];
    const V s157 = y[6] + y[8];

    const V p158 = s156 * s157;

    const V s159 = x[6] + x[9];
    const V s160 = y[6] + y[9];

    const V p161 = s159 * s160;

    const V s162 = x[7] + x[8];
    const V s163 = y[7] - y[8];

    const V p164 = s162 * s163;

    out[1] = p50 - s38;
    out[2] = p53 - s30;
    out[3] = p56 - s39 - p92;
    out[4] = p59 - s22;
    out[5] = p62 - s40 - p95;
    out[6] = p65 - s32 - p113;
    out[7] = p68 - s41 + p98 - p116 + p131;
    out[8] = p71 - s15;
    out[9] = p74 - s42 - p101;
    out[10] = p77 - s34 - p119;
    out[11] = p80 - s43 + p104 - p122 + p134;
    out[12] = p83 - s26 - p140;
    out[13] = p86 - s44 + p107 - p143 + p152;
    out[14] = p89 - s36 + p125 - p146 + p158;
    out[15] = p0 - s45 + p46 + p47 - p110 + p128 + p137 - p149 - p155 + p161 - p164;
    out[0] = p0;
