/* Generated from circuit C001547, clifford-product-64-products-p0-q4.txt by
 * tools/circuit_body.py: 64 products and 180 linear gates, of which 32 are
 * weighted gates OT_FMA(v, u, w), with 8 separate scalings and 7 negations.
 * Inputs x, y and output out. */
    const V s0 = x[0] + x[15];
    const V s1 = x[3] - x[12];
    const V s2 = x[10] + x[5];
    const V s3 = x[6] - x[9];
    const V s4 = x[14] + x[1];
    const V s5 = x[2] - x[13];
    const V s6 = x[4] + x[11];
    const V s7 = x[7] - x[8];
    const V s8 = x[1] - x[14];
    const V s9 = x[13] + x[2];
    const V s10 = x[11] - x[4];
    const V s11 = x[7] + x[8];
    const V s12 = x[0] - x[15];
    const V s13 = x[12] + x[3];
    const V s14 = x[10] - x[5];
    const V s15 = x[6] + x[9];
    const V s16 = y[0] + y[15];
    const V s17 = y[3] - y[12];
    const V s18 = y[10] + y[5];
    const V s19 = y[6] - y[9];
    const V s20 = y[14] + y[1];
    const V s21 = y[2] - y[13];
    const V s22 = y[4] + y[11];
    const V s23 = y[7] - y[8];
    const V s24 = y[1] - y[14];
    const V s25 = y[13] + y[2];
    const V s26 = y[11] - y[4];
    const V s27 = y[7] + y[8];
    const V s28 = y[0] - y[15];
    const V s29 = y[12] + y[3];
    const V s30 = y[10] - y[5];
    const V s31 = y[6] + y[9];
    const V s32 = s2 - s0;
    const V s33 = s2 + s1;
    const V s34 = s3 + s0;
    const V s35 = s3 - s1;
    const V s36 = s32 + s35;
    const V s37 = OT_FMA(s36, s0, 2);
    const V s38 = OT_FMA(s36, s1, 2);
    const V s39 = s17 - s16;
    const V s40 = s18 + s16;
    const V s41 = s19 + s17;
    const V s42 = s19 - s18;
    const V s43 = s39 + s42;
    const V s44 = OT_FMA(s43, s16, 2);
    const V s45 = OT_FMA(-s43, s19, 2);
    const V s46 = s4 - s6;
    const V s47 = s6 + s5;
    const V s48 = s7 + s4;
    const V s49 = s5 - s7;
    const V s50 = s46 + s49;
    const V s51 = OT_FMA(s50, s4, -2);
    const V s52 = OT_FMA(s50, s5, -2);
    const V s53 = s20 - s21;
    const V s54 = s22 + s20;
    const V s55 = s23 + s21;
    const V s56 = s22 - s23;
    const V s57 = s53 + s56;
    const V s58 = OT_FMA(s57, s20, -2);
    const V s59 = OT_FMA(s57, s23, 2);
    const V s60 = s10 - s8;
    const V s61 = s10 - s9;
    const V s62 = s11 + s8;
    const V s63 = s11 + s9;
    const V s64 = s60 + s63;
    const V s65 = OT_FMA(s64, s8, 2);
    const V s66 = OT_FMA(s64, s9, -2);
    const V s67 = s25 + s24;
    const V s68 = s26 + s24;
    const V s69 = s27 - s25;
    const V s70 = s27 - s26;
    const V s71 = s70 - s67;
    const V s72 = OT_FMA(s71, s24, 2);
    const V s73 = OT_FMA(-s71, s27, 2);
    const V s74 = s14 - s12;
    const V s75 = s14 - s13;
    const V s76 = s15 + s12;
    const V s77 = s15 + s13;
    const V s78 = s74 + s77;
    const V s79 = OT_FMA(s78, s12, 2);
    const V s80 = OT_FMA(s78, s13, -2);
    const V s81 = s29 + s28;
    const V s82 = s30 + s28;
    const V s83 = s31 - s29;
    const V s84 = s31 - s30;
    const V s85 = s84 - s81;
    const V s86 = OT_FMA(s85, s28, 2);
    const V s87 = OT_FMA(-s85, s31, 2);

    const V p88 = s3 * s41;
    const V p89 = s7 * s69;

    const V s90 = p88 - p89;

    const V p91 = s3 * s55;
    const V p92 = s7 * s83;

    const V s93 = p91 + p92;

    const V p94 = s11 * s41;
    const V p95 = s15 * s69;

    const V s96 = p94 + p95;

    const V p97 = s11 * s55;
    const V p98 = s15 * s83;

    const V s99 = p98 - p97;

    const V p100 = s2 * s40;
    const V p101 = s6 * s68;

    const V s102 = p100 - p101;

    const V p103 = s2 * s54;
    const V p104 = s6 * s82;

    const V s105 = p103 + p104;

    const V p106 = s10 * s40;
    const V p107 = s14 * s68;

    const V s108 = p106 + p107;

    const V p109 = s10 * s54;
    const V p110 = s14 * s82;

    const V s111 = p110 - p109;

    const V p112 = s35 * s39;
    const V p113 = s49 * s67;

    const V s114 = p112 - p113;

    const V p115 = s35 * s53;
    const V p116 = s49 * s81;

    const V s117 = p115 - p116;

    const V p118 = s63 * s39;
    const V p119 = s77 * s67;

    const V s120 = p118 - p119;

    const V p121 = s63 * s53;
    const V p122 = s77 * s81;

    const V s123 = p121 - p122;

    const V p124 = s33 * s45;
    const V p125 = s47 * s73;

    const V s126 = p124 - p125;

    const V p127 = s33 * s59;
    const V p128 = s47 * s87;

    const V s129 = p127 + p128;

    const V p130 = s61 * s45;
    const V p131 = s75 * s73;

    const V s132 = p130 + p131;

    const V p133 = s61 * s59;
    const V p134 = s75 * s87;

    const V s135 = p134 - p133;

    const V p136 = s34 * s44;
    const V p137 = s48 * s72;

    const V s138 = p136 - p137;

    const V p139 = s34 * s58;
    const V p140 = s48 * s86;

    const V s141 = p139 - p140;

    const V p142 = s62 * s44;
    const V p143 = s76 * s72;

    const V s144 = p142 + p143;

    const V p145 = s62 * s58;
    const V p146 = s76 * s86;

    const V s147 = p145 + p146;

    const V p148 = s32 * s42;
    const V p149 = s46 * s70;

    const V s150 = p148 + p149;

    const V p151 = s32 * s56;
    const V p152 = s46 * s84;

    const V s153 = p151 + p152;

    const V p154 = s60 * s42;
    const V p155 = s74 * s70;

    const V s156 = p154 + p155;

    const V p157 = s60 * s56;
    const V p158 = s74 * s84;

    const V s159 = p157 + p158;

    const V p160 = s37 * s16;
    const V p161 = s51 * s24;

    const V s162 = p160 + p161;

    const V p163 = s37 * s20;
    const V p164 = s51 * s28;

    const V s165 = p164 - p163;

    const V p166 = s65 * s16;
    const V p167 = s79 * s24;

    const V s168 = p166 + p167;

    const V p169 = s65 * s20;
    const V p170 = s79 * s28;

    const V s171 = p170 - p169;

    const V p172 = s38 * s19;
    const V p173 = s52 * s27;

    const V s174 = p172 + p173;

    const V p175 = s38 * s23;
    const V p176 = s52 * s31;

    const V s177 = p176 - p175;

    const V p178 = s66 * s19;
    const V p179 = s80 * s27;

    const V s180 = p178 + p179;

    const V p181 = s66 * s23;
    const V p182 = s80 * s31;

    const V s183 = p182 - p181;
    const V s184 = s102 + s90;
    const V s185 = s184 - s174;
    const V s186 = s184 - s162;
    const V s187 = s126 + s185;
    const V s188 = s187 - s114;
    const V s189 = OT_FMA(s188, s102, -2);
    const V s190 = s185 + s150;
    const V s191 = s138 + s150;
    const V s192 = s191 + s186;
    const V s193 = OT_FMA(s192, s90, -2);
    const V s194 = s114 - s186;
    const V s195 = s105 + s93;
    const V s196 = s195 + s177;
    const V s197 = s195 + s165;
    const V s198 = s129 + s196;
    const V s199 = s198 + s117;
    const V s200 = OT_FMA(-s199, s105, 2);
    const V s201 = s153 - s196;
    const V s202 = s141 + s153;
    const V s203 = s202 - s197;
    const V s204 = OT_FMA(s203, s93, 2);
    const V s205 = s117 + s197;
    const V s206 = s108 + s96;
    const V s207 = s206 - s180;
    const V s208 = s206 - s168;
    const V s209 = s132 + s207;
    const V s210 = s209 - s120;
    const V s211 = OT_FMA(s210, s108, -2);
    const V s212 = s207 + s156;
    const V s213 = s144 + s156;
    const V s214 = s213 + s208;
    const V s215 = OT_FMA(s214, s96, -2);
    const V s216 = s120 - s208;
    const V s217 = s111 + s99;
    const V s218 = s217 - s183;
    const V s219 = s217 - s171;
    const V s220 = s135 + s218;
    const V s221 = s220 - s123;
    const V s222 = OT_FMA(s221, s111, -2);
    const V s223 = s218 + s159;
    const V s224 = s147 + s159;
    const V s225 = s224 + s219;
    const V s226 = OT_FMA(s225, s99, -2);
    const V s227 = s123 - s219;
    const V s228 = OT_FMA(0.5f*s194, s227, 0.5f);
    const V s229 = OT_FMA(0.5f*s216, s205, -0.5f);
    out[15] = s194 - s228;
    const V s231 = s216 - s229;
    const V s232 = OT_FMA(-0.5f*s193, s226, -0.5f);
    const V s233 = OT_FMA(-0.5f*s215, s204, 0.5f);
    out[3] = s193 + s232;
    const V s235 = s215 + s233;
    const V s236 = OT_FMA(0.5f*s190, s223, 0.5f);
    const V s237 = OT_FMA(0.5f*s212, s201, -0.5f);
    out[5] = s190 - s236;
    const V s239 = s212 - s237;
    const V s240 = OT_FMA(0.5f*s189, s222, 0.5f);
    const V s241 = OT_FMA(0.5f*s211, s200, -0.5f);
    out[9] = s240 - s189;
    out[8] = s211 - s241;
    out[14] = -s231;
    out[2] = -s235;
    out[4] = -s239;
    out[0] = s228;
    out[1] = s229;
    out[6] = s240;
    out[7] = s241;
    out[10] = s236;
    out[11] = s237;
    out[12] = s232;
    out[13] = s233;
