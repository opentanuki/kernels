/* Generated from circuit C002092, clifford-product-63-products-p0-q4.txt by
 * tools/circuit_body.py: 63 products and 185 linear gates, of which 39 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 16 negations.
 * Inputs x, y and output out. */
    const V s0 = x[6] - x[9];
    const V s1 = x[5] + x[10];
    const V s2 = x[3] + x[12];
    const V s3 = x[0] - x[15];
    const V s4 = x[6] + x[9];
    const V s5 = s2 - s4;
    const V s6 = s3 - s4;
    const V s7 = s2 - s1;
    const V s8 = OT_FMA(s7, x[10], 2);
    const V s9 = OT_FMA(-s7, x[3], 2);
    const V s10 = s6 + s8;
    const V s11 = OT_FMA(-s2, s10, 0.5f);
    const V s12 = OT_FMA(s3, s10, -0.5f);
    const V s13 = s10 - s5;
    const V s14 = x[0] + x[15];
    const V s15 = s14 - s1;
    const V s16 = s14 + s0;
    const V s17 = s16 - s9;
    const V s18 = s15 - s17;
    const V s19 = OT_FMA(-s0, s17, 0.5f);
    const V s20 = OT_FMA(s1, s17, 0.5f);
    const V s21 = x[7] + x[8];
    const V s22 = x[11] - x[4];
    const V s23 = x[2] - x[13];
    const V s24 = x[14] + x[1];
    const V s25 = x[7] - x[8];
    const V s26 = s25 + s23;
    const V s27 = s25 - s24;
    const V s28 = s23 - s22;
    const V s29 = OT_FMA(s28, x[4], -2);
    const V s30 = OT_FMA(s28, x[13], 2);
    const V s31 = s27 + s29;
    const V s32 = OT_FMA(-s23, s31, 0.5f);
    const V s33 = OT_FMA(s24, s31, 0.5f);
    const V s34 = s31 - s26;
    const V s35 = x[1] - x[14];
    const V s36 = s35 - s22;
    const V s37 = s35 + s21;
    const V s38 = s37 + s30;
    const V s39 = s36 - s38;
    const V s40 = OT_FMA(-s21, s38, 0.5f);
    const V s41 = OT_FMA(s22, s38, 0.5f);
    const V s42 = y[6] - y[9];
    const V s43 = y[0] + y[15];
    const V s44 = y[10] - y[5];
    const V s45 = y[12] + y[3];
    const V s46 = y[6] + y[9];
    const V s47 = s44 - s46;
    const V s48 = s45 + s46;
    const V s49 = s44 - s43;
    const V s50 = OT_FMA(s49, y[15], 2);
    const V s51 = OT_FMA(-s49, y[10], 2);
    const V s52 = s50 - s48;
    const V s53 = OT_FMA(-s44, s52, 0.5f);
    const V s54 = OT_FMA(s45, s52, 0.5f);
    const V s55 = s52 - s47;
    const V s56 = y[3] - y[12];
    const V s57 = s56 - s43;
    const V s58 = s56 + s42;
    const V s59 = s58 - s51;
    const V s60 = s57 - s59;
    const V s61 = OT_FMA(-s42, s59, 0.5f);
    const V s62 = OT_FMA(s43, s59, 0.5f);
    const V s63 = y[11] - y[4];
    const V s64 = y[13] + y[2];
    const V s65 = y[7] - y[8];
    const V s66 = y[14] + y[1];
    const V s67 = y[4] + y[11];
    const V s68 = s67 + s65;
    const V s69 = s67 + s66;
    const V s70 = s65 + s64;
    const V s71 = OT_FMA(s70, y[13], -2);
    const V s72 = OT_FMA(s70, y[8], 2);
    const V s73 = s69 + s71;
    const V s74 = OT_FMA(-s65, s73, 0.5f);
    const V s75 = OT_FMA(s66, s73, -0.5f);
    const V s76 = s73 - s68;
    const V s77 = y[14] - y[1];
    const V s78 = s77 + s64;
    const V s79 = s77 + s63;
    const V s80 = s79 + s72;
    const V s81 = s78 - s80;
    const V s82 = OT_FMA(-s63, s80, 0.5f);
    const V s83 = OT_FMA(-s64, s80, 0.5f);
    const V s84 = s21 - s2;
    const V s85 = s84 - s0;
    const V s86 = s23 + s85;
    const V s87 = s2 + s85;
    const V s88 = s69 + s58;
    const V s89 = s50 + s88;
    const V s90 = s89 + s72;
    const V s91 = s89 - s58;

    const V p92 = s0 * s58;
    const V p93 = s23 * s72;
    const V p94 = s86 * s50;
    const V p95 = s2 * s90;
    const V p96 = s84 * s88;
    const V p97 = s85 * s89;
    const V p98 = s87 * s91;

    const V s99 = p92 + p97;
    const V s100 = s99 - p98;
    const V s101 = s99 - p96;
    const V s102 = p92 + p93;
    const V s103 = s101 - p94;
    const V s104 = s100 + p95;
    const V s105 = s100 - p96;

    const V p106 = s1 * s51;
    const V p107 = s24 * s79;

    const V s108 = p106 - p107;

    const V p109 = s1 * s71;
    const V p110 = s24 * s48;

    const V s111 = p109 - p110;

    const V p112 = s22 * s51;
    const V p113 = s3 * s79;

    const V s114 = p112 + p113;

    const V p115 = s22 * s71;
    const V p116 = s3 * s48;

    const V s117 = p115 + p116;

    const V p118 = s18 * s57;
    const V p119 = s26 * s81;

    const V s120 = p118 + p119;

    const V p121 = s18 * s68;
    const V p122 = s26 * s55;

    const V s123 = p121 - p122;

    const V p124 = s39 * s57;
    const V p125 = s5 * s81;

    const V s126 = p124 + p125;

    const V p127 = s39 * s68;
    const V p128 = s5 * s55;

    const V s129 = p127 - p128;

    const V p130 = s9 * s61;
    const V p131 = s27 * s83;

    const V s132 = p131 - p130;

    const V p133 = s9 * s75;
    const V p134 = s27 * s53;

    const V s135 = p133 + p134;

    const V p136 = s30 * s61;
    const V p137 = s6 * s83;

    const V s138 = p137 + p136;

    const V p139 = s30 * s75;
    const V p140 = s6 * s53;

    const V s141 = p140 - p139;

    const V p142 = s16 * s62;
    const V p143 = s29 * s82;

    const V s144 = p142 + p143;

    const V p145 = s16 * s74;
    const V p146 = s29 * s54;

    const V s147 = p146 + p145;

    const V p148 = s37 * s62;
    const V p149 = s8 * s82;

    const V s150 = p148 + p149;

    const V p151 = s37 * s74;
    const V p152 = s8 * s54;

    const V s153 = p152 + p151;

    const V p154 = s15 * s60;
    const V p155 = s34 * s78;

    const V s156 = p154 - p155;

    const V p157 = s15 * s76;
    const V p158 = s34 * s47;

    const V s159 = p157 + p158;

    const V p160 = s36 * s60;
    const V p161 = s13 * s78;

    const V s162 = p160 - p161;

    const V p163 = s36 * s76;
    const V p164 = s13 * s47;

    const V s165 = p163 + p164;

    const V p166 = s20 * s43;
    const V p167 = s33 * s63;

    const V s168 = p166 - p167;

    const V p169 = s20 * s65;
    const V p170 = s33 * s45;

    const V s171 = p169 - p170;

    const V p172 = s41 * s43;
    const V p173 = s12 * s63;

    const V s174 = p172 + p173;

    const V p175 = s41 * s65;
    const V p176 = s12 * s45;

    const V s177 = p175 + p176;

    const V p178 = s19 * s42;
    const V p179 = s32 * s64;

    const V s180 = p179 + p178;

    const V p181 = s19 * s66;
    const V p182 = s32 * s44;

    const V s183 = p181 + p182;

    const V p184 = s40 * s42;
    const V p185 = s11 * s64;

    const V s186 = p185 + p184;

    const V p187 = s40 * s66;
    const V p188 = s11 * s44;

    const V s189 = p187 + p188;
    const V s190 = OT_FMA(-s111, s171, 2) - s103;
    const V s191 = s190 - s159;
    const V s192 = s183 - s171;
    const V s193 = OT_FMA(s192, s191, 0.5f);
    const V s194 = OT_FMA(s104 + s114, s174, -2);
    const V s195 = s123 + s190;
    const V s196 = s126 + s194;
    const V s197 = OT_FMA(0.5f*s195, s196, 0.5f);
    const V s198 = s162 + s194;
    const V s199 = s174 + s186;
    const V s200 = OT_FMA(s199, s198, 0.5f);
    const V s201 = OT_FMA(s150, s198, 0.5f) - s104;
    const V s202 = s138 + s197 + s199 - s114;
    const V s203 = s135 + s111 + s192 + s197;
    const V s204 = OT_FMA(s103, s191, 0.5f) + s147;
    const V s205 = OT_FMA(s102, s180, 2) + s108;
    const V s206 = s205 + s120;
    const V s207 = s168 + s180;
    const V s208 = OT_FMA(s207, s206, -0.5f);
    const V s209 = OT_FMA(s117 + s105, s189, -2);
    const V s210 = s205 + s156;
    const V s211 = s165 + s209;
    const V s212 = s211 - s210;
    const V s213 = s209 - s129;
    const V s214 = s189 - s177;
    const V s215 = OT_FMA(s214, s213, 0.5f);
    const V s216 = OT_FMA(-s141, s213, 0.5f) - s117;
    const V s217 = OT_FMA(-s153, s212, 0.5f) + s214 - s105;
    const V s218 = OT_FMA(s102 + s207, s212, 0.5f) - s144;
    const V s219 = OT_FMA(s108, s206, -0.5f) - s132;
    out[0] = s208 + s216;
    out[15] = s208 - s216;
    out[1] = s203 - s196;
    const V s223 = s193 + s201;
    out[13] = s193 - s201;
    out[3] = s211 - s218;
    out[4] = s204 - s200;
    out[11] = s200 + s204;
    out[10] = s217 + s210;
    out[6] = s215 - s219;
    out[9] = s215 + s219;
    out[8] = s202 - s195;
    out[2] = -s223;
    out[5] = -s217;
    out[7] = s202;
    out[12] = s218;
    out[14] = s203;
