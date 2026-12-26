/* Generated from circuit C001691, clifford-product-64-products-p0-q4-3.txt
 * by tools/circuit_body.py: 64 products and 192 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 8 separate scalings and 0 negations.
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
    const V s33 = s0 + s3;
    const V s34 = s1 + s2;
    const V s35 = s3 - s1;
    const V s36 = s2 - s1;
    const V s37 = s33 + s36;
    const V s38 = s3 - s0;
    const V s39 = s34 + s38;
    const V s40 = s17 - s16;
    const V s41 = s16 + s18;
    const V s42 = s17 + s19;
    const V s43 = s19 - s18;
    const V s44 = s16 + s17;
    const V s45 = s43 + s44;
    const V s46 = s19 - s17;
    const V s47 = s41 + s46;
    const V s48 = s4 - s6;
    const V s49 = s4 + s7;
    const V s50 = s5 + s6;
    const V s51 = s5 - s7;
    const V s52 = s5 - s6;
    const V s53 = s52 - s49;
    const V s54 = s4 - s7;
    const V s55 = s54 - s50;
    const V s56 = s20 - s21;
    const V s57 = s20 + s22;
    const V s58 = s21 + s23;
    const V s59 = s22 - s23;
    const V s60 = s20 + s21;
    const V s61 = s59 - s60;
    const V s62 = s21 - s23;
    const V s63 = s62 - s57;
    const V s64 = s10 - s8;
    const V s65 = s8 + s11;
    const V s66 = s10 - s9;
    const V s67 = s11 + s9;
    const V s68 = s10 + s9;
    const V s69 = s65 + s68;
    const V s70 = s11 - s8;
    const V s71 = s66 + s70;
    const V s72 = s25 + s24;
    const V s73 = s24 + s26;
    const V s74 = s27 - s25;
    const V s75 = s27 - s26;
    const V s76 = s24 - s25;
    const V s77 = s75 + s76;
    const V s78 = s27 + s25;
    const V s79 = s73 + s78;
    const V s80 = s14 - s12;
    const V s81 = s12 + s15;
    const V s82 = s14 - s13;
    const V s83 = s15 + s13;
    const V s84 = s14 + s13;
    const V s85 = s81 + s84;
    const V s86 = s15 - s12;
    const V s87 = s82 + s86;
    const V s88 = s29 + s28;
    const V s89 = s28 + s30;
    const V s90 = s31 - s29;
    const V s91 = s31 - s30;
    const V s92 = s28 - s29;
    const V s93 = s91 + s92;
    const V s94 = s31 + s29;
    const V s95 = s89 + s94;

    const V p96 = s3 * s42;
    const V p97 = s7 * s74;

    const V s98 = p96 - p97;

    const V p99 = s3 * s58;
    const V p100 = s7 * s90;

    const V s101 = p99 + p100;

    const V p102 = s11 * s42;
    const V p103 = s15 * s74;

    const V s104 = p102 + p103;

    const V p105 = s11 * s58;
    const V p106 = s15 * s90;

    const V s107 = p106 - p105;

    const V p108 = s2 * s41;
    const V p109 = s6 * s73;

    const V s110 = p108 - p109;

    const V p111 = s2 * s57;
    const V p112 = s6 * s89;

    const V s113 = p111 + p112;

    const V p114 = s10 * s41;
    const V p115 = s14 * s73;

    const V s116 = p114 + p115;

    const V p117 = s10 * s57;
    const V p118 = s14 * s89;

    const V s119 = p118 - p117;

    const V p120 = s35 * s40;
    const V p121 = s51 * s72;

    const V s122 = p120 - p121;

    const V p123 = s35 * s56;
    const V p124 = s51 * s88;

    const V s125 = p123 - p124;

    const V p126 = s67 * s40;
    const V p127 = s83 * s72;

    const V s128 = p126 - p127;

    const V p129 = s67 * s56;
    const V p130 = s83 * s88;

    const V s131 = p129 - p130;

    const V p132 = s34 * s47;
    const V p133 = s50 * s79;

    const V s134 = p132 - p133;

    const V p135 = s34 * s63;
    const V p136 = s50 * s95;

    const V s137 = p135 - p136;

    const V p138 = s66 * s47;
    const V p139 = s82 * s79;

    const V s140 = p138 + p139;

    const V p141 = s66 * s63;
    const V p142 = s82 * s95;

    const V s143 = p141 + p142;

    const V p144 = s33 * s45;
    const V p145 = s49 * s77;

    const V s146 = p144 - p145;

    const V p147 = s33 * s61;
    const V p148 = s49 * s93;

    const V s149 = p147 - p148;

    const V p150 = s65 * s45;
    const V p151 = s81 * s77;

    const V s152 = p150 + p151;

    const V p153 = s65 * s61;
    const V p154 = s81 * s93;

    const V s155 = p153 + p154;

    const V p156 = s32 * s43;
    const V p157 = s48 * s75;

    const V s158 = p156 + p157;

    const V p159 = s32 * s59;
    const V p160 = s48 * s91;

    const V s161 = p159 + p160;

    const V p162 = s64 * s43;
    const V p163 = s80 * s75;

    const V s164 = p162 + p163;

    const V p165 = s64 * s59;
    const V p166 = s80 * s91;

    const V s167 = p165 + p166;

    const V p168 = s37 * s16;
    const V p169 = s53 * s24;

    const V s170 = p168 + p169;

    const V p171 = s37 * s20;
    const V p172 = s53 * s28;

    const V s173 = p172 - p171;

    const V p174 = s69 * s16;
    const V p175 = s85 * s24;

    const V s176 = p174 + p175;

    const V p177 = s69 * s20;
    const V p178 = s85 * s28;

    const V s179 = p178 - p177;

    const V p180 = s39 * s19;
    const V p181 = s55 * s27;

    const V s182 = p180 + p181;

    const V p183 = s39 * s23;
    const V p184 = s55 * s31;

    const V s185 = p184 - p183;

    const V p186 = s71 * s19;
    const V p187 = s87 * s27;

    const V s188 = p186 + p187;

    const V p189 = s71 * s23;
    const V p190 = s87 * s31;

    const V s191 = p190 - p189;
    const V s192 = s98 - s182;
    const V s193 = s110 - s170;
    const V s194 = s122 - s98 - s193;
    const V s195 = s146 + s158 + s193 - s98;
    const V s196 = s110 + s192 + s158;
    const V s197 = s134 + s192 - s110 - s122;
    const V s198 = s101 + s185;
    const V s199 = s113 + s173;
    const V s200 = s125 + s101 + s199;
    const V s201 = s149 + s101 + s161 - s199;
    const V s202 = s161 - s113 - s198;
    const V s203 = s137 + s113 - s198 - s125;
    const V s204 = s104 - s188;
    const V s205 = s116 - s176;
    const V s206 = s128 - s104 - s205;
    const V s207 = s104 - s152 - s164 - s205;
    const V s208 = s116 + s204 + s164;
    const V s209 = s140 + s204 - s116 - s128;
    const V s210 = s107 - s191;
    const V s211 = s119 - s179;
    const V s212 = s131 - s107 - s211;
    const V s213 = s155 + s167 + s211 - s107;
    const V s214 = s119 + s210 + s167;
    const V s215 = s143 + s210 - s119 - s131;
    const V s216 = s194 + s212;
    const V s217 = 0.5f*s216;
    const V s218 = s206 - s200;
    const V s219 = 0.5f*s218;
    const V s220 = s195 + s213;
    const V s221 = -0.5f*s220;
    const V s222 = s207 + s201;
    const V s223 = 0.5f*s222;
    const V s224 = s196 + s214;
    const V s225 = 0.5f*s224;
    const V s226 = s208 - s202;
    const V s227 = 0.5f*s226;
    const V s228 = s197 + s215;
    const V s229 = 0.5f*s228;
    const V s230 = s209 - s203;
    const V s231 = 0.5f*s230;
    out[15] = s194 - s217;
    out[14] = s219 - s206;
    out[2] = s207 - s223;
    out[3] = s195 + s221;
    out[4] = s227 - s208;
    out[5] = s196 - s225;
    out[9] = s229 - s197;
    out[8] = s209 - s231;
    out[0] = s217;
    out[1] = s219;
    out[6] = s229;
    out[7] = s231;
    out[10] = s225;
    out[11] = s227;
    out[12] = s221;
    out[13] = s223;
