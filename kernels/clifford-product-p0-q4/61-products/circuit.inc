/* Generated from circuit C002078, clifford-product-61-products-p0-q4.txt by
 * tools/circuit_body.py: 61 products and 207 linear gates, of which 40 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 16 negations.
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
    const V s106 = s22 + s3;
    const V s107 = s106 - s1;
    const V s108 = s24 + s107;
    const V s109 = s3 - s107;
    const V s110 = s71 - s51;
    const V s111 = s110 - s48;
    const V s112 = s111 + s79;
    const V s113 = s111 + s51;

    const V p114 = s1 * s51;
    const V p115 = s24 * s79;
    const V p116 = s108 * s48;
    const V p117 = s3 * s112;
    const V p118 = s106 * s110;
    const V p119 = s107 * s111;
    const V p120 = s109 * s113;

    const V s121 = p114 - p119;
    const V s122 = s121 - p120;
    const V s123 = s121 + p118;
    const V s124 = p114 - p115;
    const V s125 = s123 - p116;
    const V s126 = s122 + p117;
    const V s127 = s122 + p118;
    const V s128 = s39 + s5;
    const V s129 = s18 - s128;
    const V s130 = s26 + s129;
    const V s131 = s5 + s129;
    const V s132 = s68 + s57;
    const V s133 = s55 + s132;
    const V s134 = s133 - s81;
    const V s135 = s133 - s57;

    const V p136 = s18 * s57;
    const V p137 = s26 * s81;
    const V p138 = s130 * s55;
    const V p139 = s5 * s134;
    const V p140 = s128 * s132;
    const V p141 = s129 * s133;
    const V p142 = s131 * s135;

    const V s143 = p141 - p136;
    const V s144 = s143 - p142;
    const V s145 = s143 + p140;
    const V s146 = p136 + p137;
    const V s147 = s145 - p138;
    const V s148 = s144 + p139;
    const V s149 = s144 + p140;

    const V p150 = s9 * s61;
    const V p151 = s27 * s83;

    const V s152 = p151 - p150;

    const V p153 = s9 * s75;
    const V p154 = s27 * s53;

    const V s155 = p153 + p154;

    const V p156 = s30 * s61;
    const V p157 = s6 * s83;

    const V s158 = p157 + p156;

    const V p159 = s30 * s75;
    const V p160 = s6 * s53;

    const V s161 = p160 - p159;

    const V p162 = s16 * s62;
    const V p163 = s29 * s82;

    const V s164 = p162 + p163;

    const V p165 = s16 * s74;
    const V p166 = s29 * s54;

    const V s167 = p166 + p165;

    const V p168 = s37 * s62;
    const V p169 = s8 * s82;

    const V s170 = p168 + p169;

    const V p171 = s37 * s74;
    const V p172 = s8 * s54;

    const V s173 = p172 + p171;

    const V p174 = s15 * s60;
    const V p175 = s34 * s78;

    const V s176 = p174 - p175;

    const V p177 = s15 * s76;
    const V p178 = s34 * s47;

    const V s179 = p177 + p178;

    const V p180 = s36 * s60;
    const V p181 = s13 * s78;

    const V s182 = p180 - p181;

    const V p183 = s36 * s76;
    const V p184 = s13 * s47;

    const V s185 = p183 + p184;

    const V p186 = s20 * s43;
    const V p187 = s33 * s63;

    const V s188 = p186 - p187;

    const V p189 = s20 * s65;
    const V p190 = s33 * s45;

    const V s191 = p189 - p190;

    const V p192 = s41 * s43;
    const V p193 = s12 * s63;

    const V s194 = p192 + p193;

    const V p195 = s41 * s65;
    const V p196 = s12 * s45;

    const V s197 = p195 + p196;

    const V p198 = s19 * s42;
    const V p199 = s32 * s64;

    const V s200 = p199 + p198;

    const V p201 = s19 * s66;
    const V p202 = s32 * s44;

    const V s203 = p201 + p202;

    const V p204 = s40 * s42;
    const V p205 = s11 * s64;

    const V s206 = p205 + p204;

    const V p207 = s40 * s66;
    const V p208 = s11 * s44;

    const V s209 = p207 + p208;
    const V s210 = OT_FMA(-s125, s191, 2) - s103;
    const V s211 = s210 - s179;
    const V s212 = s203 - s191;
    const V s213 = OT_FMA(s212, s211, 0.5f);
    const V s214 = OT_FMA(s104 + s126, s194, -2);
    const V s215 = s147 + s210;
    const V s216 = s214 - s148;
    const V s217 = s215 + s216;
    const V s218 = s182 + s214;
    const V s219 = s194 + s206;
    const V s220 = OT_FMA(s219, s218, 0.5f);
    const V s221 = OT_FMA(s170, s218, 0.5f) - s104;
    const V s222 = OT_FMA(s158, s217, 0.5f) + s219 - s126;
    const V s223 = OT_FMA(s155 + s125 + s212, s217, 0.5f);
    const V s224 = OT_FMA(s103, s211, 0.5f) + s167;
    const V s225 = OT_FMA(s102, s200, 2) + s124;
    const V s226 = s225 + s146;
    const V s227 = s188 + s200;
    const V s228 = OT_FMA(s227, s226, -0.5f);
    const V s229 = OT_FMA(s127 + s105, s209, -2);
    const V s230 = s225 + s176;
    const V s231 = s185 + s229;
    const V s232 = s231 - s230;
    const V s233 = s229 - s149;
    const V s234 = s209 - s197;
    const V s235 = OT_FMA(s234, s233, 0.5f);
    const V s236 = OT_FMA(-s161, s233, 0.5f) - s127;
    const V s237 = OT_FMA(-s173, s232, 0.5f) + s234 - s105;
    const V s238 = OT_FMA(s102 + s227, s232, 0.5f) - s164;
    const V s239 = OT_FMA(s124, s226, -0.5f) - s152;
    out[0] = s228 + s236;
    out[15] = s228 - s236;
    out[1] = s223 - s216;
    const V s243 = s213 + s221;
    out[13] = s213 - s221;
    out[3] = s231 - s238;
    out[4] = s224 - s220;
    out[11] = s220 + s224;
    out[10] = s237 + s230;
    out[6] = s235 - s239;
    out[9] = s235 + s239;
    out[8] = s222 - s215;
    out[2] = -s243;
    out[5] = -s237;
    out[7] = s222;
    out[12] = s238;
    out[14] = s223;
