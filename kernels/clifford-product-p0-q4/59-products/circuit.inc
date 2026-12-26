/* Generated from circuit C002070, clifford-product-59-products-p0-q4.txt by
 * tools/circuit_body.py: 59 products and 229 linear gates, of which 39 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 14 negations.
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
    const V s88 = s58 + s69;
    const V s89 = s72 + s88;
    const V s90 = s89 + s50;
    const V s91 = s69 - s89;

    const V p92 = s0 * s69;
    const V p93 = s23 * s50;
    const V p94 = s86 * s72;
    const V p95 = s2 * s90;
    const V p96 = s84 * s88;
    const V p97 = s85 * s89;
    const V p98 = s87 * s91;

    const V s99 = p97 + p92;
    const V s100 = s99 + p98;
    const V s101 = p96 - s99;
    const V s102 = p92 + p93;
    const V s103 = s101 + p94;
    const V s104 = s100 + p95;
    const V s105 = p96 - s100;
    const V s106 = s22 + s3;
    const V s107 = s106 - s1;
    const V s108 = s24 + s107;
    const V s109 = s3 - s107;
    const V s110 = s51 - s71;
    const V s111 = s79 - s110;
    const V s112 = s111 - s48;
    const V s113 = s111 - s71;

    const V p114 = s1 * s71;
    const V p115 = s24 * s48;
    const V p116 = s108 * s79;
    const V p117 = s3 * s112;
    const V p118 = s106 * s110;
    const V p119 = s107 * s111;
    const V p120 = s109 * s113;

    const V s121 = p114 + p119;
    const V s122 = s121 + p120;
    const V s123 = s121 + p118;
    const V s124 = p114 - p115;
    const V s125 = s123 - p116;
    const V s126 = s122 - p117;
    const V s127 = s122 + p118;
    const V s128 = s39 + s5;
    const V s129 = s18 - s128;
    const V s130 = s26 + s129;
    const V s131 = s5 + s129;
    const V s132 = s57 + s68;
    const V s133 = s81 - s132;
    const V s134 = s133 - s55;
    const V s135 = s133 + s68;

    const V p136 = s18 * s68;
    const V p137 = s26 * s55;
    const V p138 = s130 * s81;
    const V p139 = s5 * s134;
    const V p140 = s128 * s132;
    const V p141 = s129 * s133;
    const V p142 = s131 * s135;

    const V s143 = p136 + p141;
    const V s144 = s143 - p142;
    const V s145 = s143 - p140;
    const V s146 = p136 - p137;
    const V s147 = s145 - p138;
    const V s148 = s144 + p139;
    const V s149 = s144 - p140;
    const V s150 = s6 - s30;
    const V s151 = s150 - s9;
    const V s152 = s27 - s151;
    const V s153 = s6 - s151;
    const V s154 = s75 - s61;
    const V s155 = s83 - s154;
    const V s156 = s155 + s53;
    const V s157 = s155 + s75;

    const V p158 = s9 * s75;
    const V p159 = s27 * s53;
    const V p160 = s152 * s83;
    const V p161 = s6 * s156;
    const V p162 = s150 * s154;
    const V p163 = s151 * s155;
    const V p164 = s153 * s157;

    const V s165 = p163 - p158;
    const V s166 = s165 + p164;
    const V s167 = s165 + p162;
    const V s168 = p158 + p159;
    const V s169 = s167 + p160;
    const V s170 = s166 - p161;
    const V s171 = s166 + p162;
    const V s172 = s37 - s8;
    const V s173 = s172 - s16;
    const V s174 = s29 + s173;
    const V s175 = s8 + s173;
    const V s176 = s62 + s74;
    const V s177 = s82 + s176;
    const V s178 = s54 + s177;
    const V s179 = s74 - s177;

    const V p180 = s16 * s74;
    const V p181 = s29 * s54;
    const V p182 = s174 * s82;
    const V p183 = s8 * s178;
    const V p184 = s172 * s176;
    const V p185 = s173 * s177;
    const V p186 = s175 * s179;

    const V s187 = p180 + p185;
    const V s188 = s187 + p186;
    const V s189 = p184 - s187;
    const V s190 = p181 + p180;
    const V s191 = s189 + p182;
    const V s192 = p183 + s188;
    const V s193 = p184 - s188;

    const V p194 = s15 * s76;
    const V p195 = s34 * s47;

    const V s196 = p194 + p195;

    const V p197 = s15 * s60;
    const V p198 = s34 * s78;

    const V s199 = p197 - p198;

    const V p200 = s36 * s76;
    const V p201 = s13 * s47;

    const V s202 = p200 + p201;

    const V p203 = s36 * s60;
    const V p204 = s13 * s78;

    const V s205 = p203 - p204;

    const V p206 = s20 * s65;
    const V p207 = s33 * s45;

    const V s208 = p206 - p207;

    const V p209 = s20 * s43;
    const V p210 = s33 * s63;

    const V s211 = p209 - p210;

    const V p212 = s41 * s65;
    const V p213 = s12 * s45;

    const V s214 = p212 + p213;

    const V p215 = s41 * s43;
    const V p216 = s12 * s63;

    const V s217 = p215 + p216;

    const V p218 = s19 * s66;
    const V p219 = s32 * s44;

    const V s220 = p218 + p219;

    const V p221 = s19 * s42;
    const V p222 = s32 * s64;

    const V s223 = p222 + p221;

    const V p224 = s40 * s66;
    const V p225 = s11 * s44;

    const V s226 = p224 + p225;

    const V p227 = s40 * s42;
    const V p228 = s11 * s64;

    const V s229 = p228 + p227;
    const V s230 = OT_FMA(s102, s208, 2) - s124;
    const V s231 = s230 - s196;
    const V s232 = s220 - s208;
    const V s233 = OT_FMA(s232, s231, 0.5f);
    const V s234 = OT_FMA(s105 + s127, s217, -2);
    const V s235 = s146 + s230;
    const V s236 = s234 - s149;
    const V s237 = s235 + s236;
    const V s238 = s205 + s234;
    const V s239 = s217 + s229;
    const V s240 = OT_FMA(s239, s238, 0.5f);
    const V s241 = OT_FMA(s193, s238, 0.5f) - s105;
    const V s242 = OT_FMA(s171, s237, 0.5f) + s239 - s127;
    const V s243 = OT_FMA(s168 + s124 + s232, s237, 0.5f);
    const V s244 = OT_FMA(s190, s231, 0.5f) - s102;
    const V s245 = OT_FMA(s103, s223, 2) + s125;
    const V s246 = OT_FMA(0.5f*s147, s245, -0.5f);
    const V s247 = s211 + s223;
    const V s248 = s246 + s247;
    const V s249 = OT_FMA(s126 - s104, s226, -2);
    const V s250 = s245 + s199;
    const V s251 = s202 + s249;
    const V s252 = s251 - s250;
    const V s253 = s249 - s148;
    const V s254 = s226 - s214;
    const V s255 = OT_FMA(s254, s253, 0.5f);
    const V s256 = OT_FMA(s170, s253, 0.5f) - s126;
    const V s257 = OT_FMA(-s192, s252, 0.5f) + s254 + s104;
    const V s258 = OT_FMA(s103 + s247, s252, 0.5f) - s191;
    const V s259 = s125 + s246 - s169;
    out[0] = s248 + s256;
    out[15] = s248 - s256;
    out[1] = s243 - s236;
    const V s263 = s233 + s241;
    out[13] = s233 - s241;
    out[3] = s251 - s258;
    out[4] = s244 - s240;
    out[11] = s240 + s244;
    out[10] = s257 + s250;
    out[6] = s255 - s259;
    out[9] = s255 + s259;
    out[8] = s242 - s235;
    out[2] = -s263;
    out[5] = -s257;
    out[7] = s242;
    out[12] = s258;
    out[14] = s243;
