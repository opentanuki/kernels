/* Generated from circuit C006230,
 * degenerate-clifford-outer-product-55-products-p0-q0-r4.txt by
 * tools/circuit_body.py: 55 products and 178 linear gates, of which 17 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x, y and output out. */
    const V p0 = x[0] * y[0];

    const V s1 = x[0] + x[1];

    const V p2 = s1 * y[1];

    const V s3 = y[0] - y[1];

    const V p4 = x[1] * s3;

    out[1] = p2 + p4;
    const V s6 = x[0] + x[2];

    const V p7 = s6 * y[2];

    const V s8 = y[0] - y[2];

    const V p9 = x[2] * s8;

    out[2] = p7 + p9;
    const V s11 = x[0] + x[4];

    const V p12 = s11 * y[4];

    const V s13 = y[0] - y[4];

    const V p14 = x[4] * s13;

    out[4] = p12 + p14;
    const V s16 = x[0] + x[8];

    const V p17 = s16 * y[8];

    const V s18 = y[0] - y[8];

    const V p19 = x[8] * s18;

    out[8] = p17 + p19;
    const V s21 = x[0] + x[14];

    const V p22 = s21 * y[14];

    const V s23 = y[0] - y[14];

    const V p24 = x[14] * s23;

    const V s25 = p22 + p24;
    const V s26 = x[0] + x[13];

    const V p27 = s26 * y[13];

    const V s28 = y[0] - y[13];

    const V p29 = x[13] * s28;

    const V s30 = p27 + p29;
    const V s31 = x[0] + x[11];

    const V p32 = s31 * y[11];

    const V s33 = y[0] - y[11];

    const V p34 = x[11] * s33;

    const V s35 = p32 + p34;
    const V s36 = x[0] + x[7];

    const V p37 = s36 * y[7];

    const V s38 = y[0] - y[7];

    const V p39 = x[7] * s38;

    const V s40 = p37 + p39;
    const V s41 = OT_FMA(p19, p0, 2);
    const V s42 = y[1] - y[2];
    const V s43 = y[1] - y[4];
    const V s44 = y[1] - y[8];
    const V s45 = y[2] - y[4];
    const V s46 = y[2] - y[8];
    const V s47 = y[4] - y[8];
    const V bal0 = x[12] - x[10];
    const V s48 = bal0 + x[6];
    const V bal1 = y[12] - y[10];
    const V s49 = bal1 + y[6];

    const V p50 = x[1] * s49;
    const V p51 = s48 * y[1];

    const V s52 = p50 + p51;
    const V bal2 = x[9] - x[12];
    const V s53 = bal2 - x[5];
    const V bal3 = y[9] - y[12];
    const V s54 = bal3 - y[5];

    const V p55 = x[2] * s54;
    const V p56 = s53 * y[2];

    const V s57 = p55 + p56;
    const V bal4 = x[10] - x[9];
    const V s58 = bal4 + x[3];
    const V bal5 = y[10] - y[9];
    const V s59 = bal5 + y[3];

    const V p60 = x[4] * s59;
    const V p61 = s58 * y[4];

    const V s62 = p60 + p61;
    const V bal6 = x[5] - x[6];
    const V s63 = bal6 - x[3];
    const V bal7 = y[5] - y[6];
    const V s64 = bal7 - y[3];

    const V p65 = x[8] * s64;
    const V p66 = s63 * y[8];

    const V s67 = p65 + p66;
    const V bal8 = x[12] - x[8];
    const V s68 = bal8 + x[4];
    const V s69 = s47 + y[12];
    const V s70 = OT_FMA(x[3], s68, 0.5f);
    const V s71 = OT_FMA(y[3], s69, 0.5f);

    const V p72 = s70 * s71;

    const V s73 = s70 - x[0];
    const V s74 = s71 - y[0];

    const V p75 = s73 * s74;

    const V s76 = p75 - p72;
    const V s77 = OT_FMA(x[3], s68, -0.5f);
    const V s78 = OT_FMA(y[3], s69, -0.5f);

    const V p79 = s77 * s78;

    const V s80 = s77 + x[0];
    const V s81 = s78 + y[0];

    const V p82 = s80 * s81;

    const V s83 = p82 - p79;
    const V s84 = p72 - p79;
    const V s85 = s83 - s76;
    const V bal9 = s41 - s83;
    const V bal10 = bal9 - s76;
    const V s86 = bal10 - p14;
    const V bal11 = x[8] - x[10];
    const V s87 = bal11 - x[2];
    const V s88 = s46 + y[10];
    const V s89 = OT_FMA(x[5], s87, 0.5f);
    const V s90 = OT_FMA(y[5], s88, -0.5f);

    const V p91 = s89 * s90;

    const V s92 = s89 + x[0];
    const V s93 = s90 + y[0];

    const V p94 = s92 * s93;

    const V s95 = p94 - p91;
    const V s96 = OT_FMA(x[5], s87, -0.5f);
    const V s97 = OT_FMA(y[5], s88, 0.5f);

    const V p98 = s96 * s97;

    const V s99 = s96 - x[0];
    const V s100 = s97 - y[0];

    const V p101 = s99 * s100;

    const V s102 = p101 - p98;
    const V s103 = p91 - p98;
    const V s104 = s95 - s102;
    const V bal12 = s41 - s102;
    const V bal13 = bal12 - s95;
    const V s105 = bal13 - p9;
    const V bal14 = x[6] - x[4];
    const V s106 = bal14 + x[2];
    const V s107 = s45 + y[6];

    const V p108 = x[9] * s107;
    const V p109 = s106 * y[9];

    const V s110 = p108 + p109;
    const V bal15 = x[9] - x[8];
    const V s111 = bal15 + x[1];
    const V s112 = s44 + y[9];
    const V s113 = OT_FMA(x[6], s111, 0.5f);
    const V s114 = OT_FMA(y[6], s112, 0.5f);

    const V p115 = s113 * s114;

    const V s116 = s113 - x[0];
    const V s117 = s114 - y[0];

    const V p118 = s116 * s117;

    const V s119 = p118 - p115;
    const V s120 = OT_FMA(x[6], s111, -0.5f);
    const V s121 = OT_FMA(y[6], s112, -0.5f);

    const V p122 = s120 * s121;

    const V s123 = s120 + x[0];
    const V s124 = s121 + y[0];

    const V p125 = s123 * s124;

    const V s126 = p125 - p122;
    const V s127 = p115 - p122;
    const V s128 = s126 - s119;
    const V bal16 = s41 - s126;
    const V bal17 = bal16 - s119;
    const V s129 = bal17 - p4;
    const V bal18 = x[4] - x[5];
    const V s130 = bal18 - x[1];
    const V s131 = s43 + y[5];

    const V p132 = x[10] * s131;
    const V p133 = s130 * y[10];

    const V s134 = p133 - p132;
    const V bal19 = x[3] - x[2];
    const V s135 = bal19 + x[1];
    const V s136 = s42 + y[3];

    const V p137 = x[12] * s136;
    const V p138 = s135 * y[12];

    const V s139 = p137 + p138;
    const V s140 = s139 - s84;
    const V s141 = s140 - s57;
    const V s142 = s134 - s103;
    const V s143 = s142 - s62;
    const V s144 = s127 - s110;
    const V s145 = s144 - s67;
    const V bal20 = s145 + s143;
    const V tsum = bal20 + s141;
    const V s146 = OT_FMA(0.5f*s52, tsum, -0.5f);
    const V s147 = x[2] + s1;

    const V p148 = s147 * s42;

    const V s149 = p2 - p7;
    const V bal21 = s149 - p148;
    out[3] = OT_FMA(bal21, s85, 0.5f);
    const V s151 = x[4] + s1;

    const V p152 = s151 * s43;

    const V s153 = p2 - p12;
    const V bal22 = s153 - p152;
    out[5] = OT_FMA(bal22, s104, 0.5f);
    const V s155 = x[8] + s1;

    const V p156 = s155 * s44;

    out[9] = s129 - p156;
    const V s158 = x[4] + s6;

    const V p159 = s158 * s45;

    const V s160 = p7 - p12;
    const V bal23 = s160 - p159;
    out[6] = OT_FMA(bal23, s128, 0.5f);
    const V s162 = x[8] + s6;

    const V p163 = s162 * s46;

    out[10] = s105 - p163;
    const V s165 = x[8] + s11;

    const V p166 = s165 * s47;

    out[12] = s86 - p166;

    const V p168 = x[0] * y[15];
    const V p169 = x[15] * y[0];

    const V s170 = x[14] + s1;
    const V s171 = y[1] - y[14];

    const V p172 = s170 * s171;

    const V s173 = x[13] + s6;
    const V s174 = y[2] - y[13];

    const V p175 = s173 * s174;

    const V s176 = x[11] + s11;
    const V s177 = y[4] - y[11];

    const V p178 = s176 * s177;

    const V s179 = x[7] + s16;
    const V s180 = y[8] - y[7];

    const V p181 = s179 * s180;

    const V ts17 = p168 + p169;
    const V ts16 = p181 + p37;
    const V ts15 = ts16 - p17;
    const V ts14 = p178 + p32;
    const V ts13 = p12 - ts14;
    const V ts12 = p172 + p22;
    const V ts11 = p175 + p27;
    const V ts10 = s149 + ts11;
    const V ts9 = ts10 - ts12;
    const V ts8 = ts13 + ts15;
    const V ts7 = ts17 + ts8;
    const V ts6 = s84 - s146;
    const V ts5 = ts6 + s110;
    const V ts4 = ts5 + s103;
    const V ts3 = ts9 + ts4;
    out[15] = ts7 + ts3;
    const V bal24 = s145 + s146;
    out[7] = bal24 + s40;
    const V bal25 = s143 + s146;
    out[11] = s35 - bal25;
    const V bal26 = s141 + s146;
    out[13] = bal26 + s30;
    const V bal27 = s146 - s67;
    const V bal28 = bal27 - s62;
    const V bal29 = bal28 - s57;
    out[14] = bal29 + s25;
    out[0] = p0;
