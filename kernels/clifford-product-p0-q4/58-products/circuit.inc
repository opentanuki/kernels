/* Generated from circuit C002052, clifford-product-58-products-p0-q4.txt by
 * tools/circuit_body.py: 58 products and 236 linear gates, of which 40 are
 * weighted gates OT_FMA(v, u, w), with 14 separate scalings and 13
 * negations. Inputs x, y and output out. */
    const V s0 = x[0] + x[15];
    const V s1 = x[3] - x[12];
    const V s2 = x[10] + x[5];
    const V s3 = x[6] - x[9];
    const V s4 = s0 - s2;
    const V s5 = s2 + s1;
    const V s6 = s3 + s0;
    const V s7 = s1 - s3;
    const V s8 = s4 + s7;
    const V s9 = OT_FMA(-s8, s0, 2);
    const V s10 = OT_FMA(s8, s1, -2);
    const V s11 = x[14] + x[1];
    const V s12 = x[2] - x[13];
    const V s13 = x[4] + x[11];
    const V s14 = x[7] - x[8];
    const V s15 = s13 - s11;
    const V s16 = s13 + s12;
    const V s17 = s14 + s11;
    const V s18 = s14 - s12;
    const V s19 = s15 + s18;
    const V s20 = OT_FMA(s19, s11, 2);
    const V s21 = OT_FMA(s19, s12, 2);
    const V s22 = x[0] - x[15];
    const V s23 = x[12] + x[3];
    const V s24 = x[10] - x[5];
    const V s25 = x[6] + x[9];
    const V s26 = s22 - s24;
    const V s27 = s24 - s23;
    const V s28 = s25 + s22;
    const V s29 = s23 + s25;
    const V s30 = s26 - s29;
    const V s31 = OT_FMA(-s30, s22, 2);
    const V s32 = OT_FMA(s30, s23, 2);
    const V s33 = OT_FMA(2*x[15], x[1], -2);
    const V s34 = OT_FMA(2*x[3], x[13], 2);
    const V s35 = OT_FMA(2*x[5], x[11], -2);
    const V s36 = OT_FMA(2*x[9], x[7], 2);
    const V s37 = s33 - s35;
    const V s38 = s35 + s34;
    const V s39 = s33 - s36;
    const V s40 = s34 + s36;
    const V s41 = s37 + s40;
    const V s42 = OT_FMA(-s41, s33, 2);
    const V s43 = OT_FMA(s41, s34, -2);
    const V s44 = x[11] - x[4];
    const V s45 = x[7] + x[8];
    const V s46 = y[0] + y[15];
    const V s47 = y[3] - y[12];
    const V s48 = y[10] + y[5];
    const V s49 = y[6] - y[9];
    const V s50 = s46 - s47;
    const V s51 = s48 + s46;
    const V s52 = s49 + s47;
    const V s53 = s48 - s49;
    const V s54 = s50 + s53;
    const V s55 = OT_FMA(-s54, s46, 2);
    const V s56 = OT_FMA(s54, s49, 2);
    const V s57 = y[1] - y[14];
    const V s58 = y[13] + y[2];
    const V s59 = y[11] - y[4];
    const V s60 = y[7] + y[8];
    const V s61 = s57 + s58;
    const V s62 = s59 + s57;
    const V s63 = s60 - s58;
    const V s64 = s59 - s60;
    const V s65 = s61 + s64;
    const V s66 = OT_FMA(-s65, s57, 2);
    const V s67 = OT_FMA(s65, s60, 2);
    const V s68 = y[0] - y[15];
    const V s69 = y[12] + y[3];
    const V s70 = y[10] - y[5];
    const V s71 = y[6] + y[9];
    const V s72 = s68 + s69;
    const V s73 = s70 + s68;
    const V s74 = s71 - s69;
    const V s75 = s70 - s71;
    const V s76 = s72 + s75;
    const V s77 = OT_FMA(-s76, s68, 2);
    const V s78 = OT_FMA(s76, s71, 2);
    const V s79 = OT_FMA(2*y[0], y[14], 2);
    const V s80 = OT_FMA(-2*y[12], y[2], 2);
    const V s81 = OT_FMA(2*y[10], y[4], 2);
    const V s82 = OT_FMA(2*y[6], y[8], -2);
    const V s83 = s79 - s80;
    const V s84 = s81 - s82;
    const V s85 = s83 + s84;
    const V s86 = OT_FMA(-s85, s79, 2);
    const V s87 = OT_FMA(s85, s82, 2);
    const V s88 = y[11] + y[1];
    const V s89 = y[7] - y[13];
    const V s90 = OT_FMA(s63, s89, -2);
    const V s91 = OT_FMA(s62, s88, -2);

    const V p92 = s3 * s52;
    const V p93 = s14 * s63;

    const V s94 = p92 - p93;

    const V p95 = s3 * s90;
    const V p96 = s14 * s74;

    const V s97 = p95 - p96;

    const V p98 = s45 * s52;
    const V p99 = s25 * s63;

    const V s100 = p98 + p99;

    const V p101 = s45 * s90;
    const V p102 = s25 * s74;

    const V s103 = p101 + p102;

    const V p104 = s2 * s51;
    const V p105 = s13 * s62;

    const V s106 = p104 - p105;

    const V p107 = s2 * s91;
    const V p108 = s13 * s73;

    const V s109 = p107 - p108;

    const V p110 = s44 * s51;
    const V p111 = s24 * s62;

    const V s112 = p110 + p111;

    const V p113 = s44 * s91;
    const V p114 = s24 * s73;

    const V s115 = p113 + p114;
    const V s116 = s40 - s18;
    const V s117 = s116 - s7;
    const V s118 = s116 - s29;
    const V s119 = s61 + s83;
    const V s120 = s119 - s72;
    const V s121 = s50 - s119;

    const V p122 = s7 * s50;
    const V p123 = s18 * s61;
    const V p124 = s40 * s72;
    const V p125 = s29 * s83;
    const V p126 = s117 * s120;
    const V p127 = s116 * s119;
    const V p128 = s118 * s121;

    const V s129 = p126 - p127 - p128;
    const V s130 = p122 + s129;
    const V s131 = p123 - s129;
    const V s132 = p124 + p128;
    const V s133 = p126 - p125;
    const V s134 = s16 + s38;
    const V s135 = s5 - s134;
    const V s136 = s27 + s134;
    const V s137 = s67 + s87;
    const V s138 = s78 - s137;
    const V s139 = s137 - s56;

    const V p140 = s5 * s56;
    const V p141 = s16 * s67;
    const V p142 = s38 * s78;
    const V p143 = s27 * s87;
    const V p144 = s135 * s138;
    const V p145 = s134 * s137;
    const V p146 = s136 * s139;

    const V s147 = p146 + p144 - p145;
    const V s148 = p140 + s147;
    const V s149 = p141 + s147;
    const V s150 = p142 - p146;
    const V s151 = p143 + p144;
    const V s152 = s17 + s39;
    const V s153 = s6 - s152;
    const V s154 = s28 + s152;
    const V s155 = s66 + s86;
    const V s156 = s77 - s155;
    const V s157 = s155 - s55;

    const V p158 = s6 * s55;
    const V p159 = s17 * s66;
    const V p160 = s39 * s77;
    const V p161 = s28 * s86;
    const V p162 = s153 * s156;
    const V p163 = s152 * s155;
    const V p164 = s154 * s157;

    const V s165 = p164 + p162 - p163;
    const V s166 = p158 + s165;
    const V s167 = p159 + s165;
    const V s168 = p160 - p164;
    const V s169 = p161 + p162;
    const V s170 = s37 - s15;
    const V s171 = s170 - s4;
    const V s172 = s26 + s170;
    const V s173 = s64 + s84;
    const V s174 = s173 - s75;
    const V s175 = s53 - s173;

    const V p176 = s4 * s53;
    const V p177 = s15 * s64;
    const V p178 = s37 * s75;
    const V p179 = s26 * s84;
    const V p180 = s171 * s174;
    const V p181 = s170 * s173;
    const V p182 = s172 * s175;

    const V s183 = p180 - p181 - p182;
    const V s184 = p176 + s183;
    const V s185 = p177 - s183;
    const V s186 = p178 + p182;
    const V s187 = p179 + p180;
    const V s188 = s20 + s42;
    const V s189 = s9 - s188;
    const V s190 = s31 + s188;
    const V s191 = s57 + s79;
    const V s192 = s68 - s191;
    const V s193 = s191 - s46;

    const V p194 = s9 * s46;
    const V p195 = s20 * s57;
    const V p196 = s42 * s68;
    const V p197 = s31 * s79;
    const V p198 = s189 * s192;
    const V p199 = s188 * s191;
    const V p200 = s190 * s193;

    const V s201 = p200 + p198 - p199;
    const V s202 = p194 + s201;
    const V s203 = p195 + s201;
    const V s204 = p196 - p200;
    const V s205 = p197 + p198;
    const V s206 = s43 - s21;
    const V s207 = s206 - s10;
    const V s208 = s32 + s206;
    const V s209 = s60 + s82;
    const V s210 = s71 - s209;
    const V s211 = s209 - s49;

    const V p212 = s10 * s49;
    const V p213 = s21 * s60;
    const V p214 = s43 * s71;
    const V p215 = s32 * s82;
    const V p216 = s207 * s210;
    const V p217 = s206 * s209;
    const V p218 = s208 * s211;

    const V s219 = p217 + p216 - p218;
    const V s220 = s219 - p212;
    const V s221 = p213 + s219;
    const V s222 = p218 - p214;
    const V s223 = p215 - p216;
    const V s224 = s94 + s103;
    const V s225 = s106 + s115;
    const V s226 = s225 + s224;
    const V s227 = s226 + s221;
    const V s228 = s226 + s203;
    const V s229 = OT_FMA(0.5f*s131, s228, -0.5f);
    const V s230 = s185 + s228 - s167;
    const V s231 = OT_FMA(-s224, s230, 0.5f);
    const V s232 = OT_FMA(0.5f*s227, s185, 0.5f);
    const V s233 = s227 - s149 - s131;
    const V s234 = OT_FMA(-s225, s233, 0.5f);
    const V s235 = s109 + s97;
    const V s236 = s235 - s222;
    const V s237 = s235 - s204;
    const V s238 = s150 + s236;
    const V s239 = s238 - s132;
    const V s240 = OT_FMA(s239, s109, -2);
    const V s241 = s236 + s186;
    const V s242 = s168 + s186;
    const V s243 = s242 + s237;
    const V s244 = OT_FMA(s243, s97, -2);
    const V s245 = s132 - s237;
    const V s246 = s112 + s100;
    const V s247 = s246 - s223;
    const V s248 = s246 + s205;
    const V s249 = s247 - s151;
    const V s250 = s249 + s133;
    const V s251 = OT_FMA(s250, s112, -2);
    const V s252 = s247 - s187;
    const V s253 = s169 + s187;
    const V s254 = s248 - s253;
    const V s255 = OT_FMA(s254, s100, -2);
    const V s256 = s133 + s248;
    const V s257 = s130 + s202;
    const V s258 = s202 - s166 - s184;
    const V s259 = s220 - s184;
    const V s260 = s130 + s220 - s148;
    const V s261 = s115 + s103;
    const V s262 = OT_FMA(-s261, s103, 2);
    const V s263 = OT_FMA(-s261, s115, 2);
    const V s264 = OT_FMA(0.5f*s256, s245, 0.5f);
    const V s265 = OT_FMA(-0.5f*s255, s244, 0.5f);
    const V s266 = OT_FMA(0.5f*s252, s241, -0.5f);
    const V s267 = OT_FMA(0.5f*s251, s240, -0.5f);
    out[0] = s229 + s257;
    out[15] = s229 + s261;
    out[14] = s264 - s257 - s245;
    out[2] = s258 - s244 + s265;
    out[3] = s231 + s262;
    out[12] = s258 - s231;
    out[4] = s259 - s241 - s266;
    out[5] = s232 - s261;
    out[10] = s232 - s259;
    out[6] = s234 - s260;
    out[9] = -s234 - s263;
    out[8] = s240 - s260 + s267;
    out[1] = -s264;
    out[7] = s267;
    out[11] = s266;
    out[13] = s265;
