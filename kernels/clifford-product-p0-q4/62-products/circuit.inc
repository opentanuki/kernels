/* Generated from circuit C002085, clifford-product-62-products-p0-q4.txt by
 * tools/circuit_body.py: 62 products and 196 linear gates, of which 39 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 15 negations.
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

    const V p128 = s18 * s57;
    const V p129 = s26 * s81;

    const V s130 = p128 + p129;

    const V p131 = s18 * s68;
    const V p132 = s26 * s55;

    const V s133 = p131 - p132;

    const V p134 = s39 * s57;
    const V p135 = s5 * s81;

    const V s136 = p134 + p135;

    const V p137 = s39 * s68;
    const V p138 = s5 * s55;

    const V s139 = p137 - p138;

    const V p140 = s9 * s61;
    const V p141 = s27 * s83;

    const V s142 = p141 - p140;

    const V p143 = s9 * s75;
    const V p144 = s27 * s53;

    const V s145 = p143 + p144;

    const V p146 = s30 * s61;
    const V p147 = s6 * s83;

    const V s148 = p147 + p146;

    const V p149 = s30 * s75;
    const V p150 = s6 * s53;

    const V s151 = p150 - p149;

    const V p152 = s16 * s62;
    const V p153 = s29 * s82;

    const V s154 = p152 + p153;

    const V p155 = s16 * s74;
    const V p156 = s29 * s54;

    const V s157 = p156 + p155;

    const V p158 = s37 * s62;
    const V p159 = s8 * s82;

    const V s160 = p158 + p159;

    const V p161 = s37 * s74;
    const V p162 = s8 * s54;

    const V s163 = p162 + p161;

    const V p164 = s15 * s60;
    const V p165 = s34 * s78;

    const V s166 = p164 - p165;

    const V p167 = s15 * s76;
    const V p168 = s34 * s47;

    const V s169 = p167 + p168;

    const V p170 = s36 * s60;
    const V p171 = s13 * s78;

    const V s172 = p170 - p171;

    const V p173 = s36 * s76;
    const V p174 = s13 * s47;

    const V s175 = p173 + p174;

    const V p176 = s20 * s43;
    const V p177 = s33 * s63;

    const V s178 = p176 - p177;

    const V p179 = s20 * s65;
    const V p180 = s33 * s45;

    const V s181 = p179 - p180;

    const V p182 = s41 * s43;
    const V p183 = s12 * s63;

    const V s184 = p182 + p183;

    const V p185 = s41 * s65;
    const V p186 = s12 * s45;

    const V s187 = p185 + p186;

    const V p188 = s19 * s42;
    const V p189 = s32 * s64;

    const V s190 = p189 + p188;

    const V p191 = s19 * s66;
    const V p192 = s32 * s44;

    const V s193 = p191 + p192;

    const V p194 = s40 * s42;
    const V p195 = s11 * s64;

    const V s196 = p195 + p194;

    const V p197 = s40 * s66;
    const V p198 = s11 * s44;

    const V s199 = p197 + p198;
    const V s200 = OT_FMA(-s125, s181, 2) - s103;
    const V s201 = s200 - s169;
    const V s202 = s193 - s181;
    const V s203 = OT_FMA(s202, s201, 0.5f);
    const V s204 = OT_FMA(s104 + s126, s184, -2);
    const V s205 = s133 + s200;
    const V s206 = s136 + s204;
    const V s207 = s205 + s206;
    const V s208 = s172 + s204;
    const V s209 = s184 + s196;
    const V s210 = OT_FMA(s209, s208, 0.5f);
    const V s211 = OT_FMA(s160, s208, 0.5f) - s104;
    const V s212 = OT_FMA(s148, s207, 0.5f) + s209 - s126;
    const V s213 = OT_FMA(s145 + s125 + s202, s207, 0.5f);
    const V s214 = OT_FMA(s103, s201, 0.5f) + s157;
    const V s215 = OT_FMA(s102, s190, 2) + s124;
    const V s216 = s215 + s130;
    const V s217 = s178 + s190;
    const V s218 = OT_FMA(s217, s216, -0.5f);
    const V s219 = OT_FMA(s127 + s105, s199, -2);
    const V s220 = s215 + s166;
    const V s221 = s175 + s219;
    const V s222 = OT_FMA(-0.5f*s220, s221, 0.5f);
    const V s223 = s219 - s139;
    const V s224 = s199 - s187;
    const V s225 = OT_FMA(s224, s223, 0.5f);
    const V s226 = OT_FMA(-s151, s223, 0.5f) - s127;
    const V s227 = s222 - s163 + s224 - s105;
    const V s228 = s102 + s217 + s222 - s154;
    const V s229 = OT_FMA(s124, s216, -0.5f) - s142;
    out[0] = s218 + s226;
    out[15] = s218 - s226;
    out[1] = s213 - s206;
    const V s233 = s203 + s211;
    out[13] = s203 - s211;
    out[3] = s221 - s228;
    out[4] = s214 - s210;
    out[11] = s210 + s214;
    out[10] = s227 + s220;
    out[6] = s225 - s229;
    out[9] = s225 + s229;
    out[8] = s212 - s205;
    out[2] = -s233;
    out[5] = -s227;
    out[7] = s212;
    out[12] = s228;
    out[14] = s213;
