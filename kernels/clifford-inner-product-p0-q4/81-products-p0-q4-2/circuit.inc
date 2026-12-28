/* Generated from circuit C003744,
 * clifford-inner-product-81-products-p0-q4-2.txt by tools/circuit_body.py:
 * 81 products and 224 linear gates, of which 2 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 8 negations. Inputs x, y and output
 * out. */
    const V p0 = x[1] * y[1];
    const V p1 = x[14] * y[14];

    const V z2 = p0 - p1;

    const V p3 = x[2] * y[2];
    const V p4 = x[13] * y[13];

    const V z5 = p3 - p4;

    const V p6 = x[3] * y[3];
    const V p7 = x[12] * y[12];

    const V z8 = p6 + p7;

    const V p9 = x[4] * y[4];
    const V p10 = x[11] * y[11];

    const V z11 = p9 - p10;

    const V p12 = x[5] * y[5];
    const V p13 = x[10] * y[10];

    const V z14 = p12 + p13;

    const V p15 = x[6] * y[6];
    const V p16 = x[9] * y[9];

    const V z17 = p15 + p16;

    const V p18 = x[7] * y[7];
    const V p19 = x[8] * y[8];

    const V z20 = p18 - p19;

    const V p21 = x[0] * y[0];
    const V p22 = x[15] * y[15];

    const V z23 = p21 + p22;
    const V z24 = z23 - z2;
    const V z25 = z23 - z5;
    const V z26 = z23 - z11;
    const V z27 = z23 + z20;
    const V z28 = z8 + z5;
    const V z29 = z14 + z11;
    const V z30 = z17 - z20;
    const V z31 = z24 - z28;
    const V z32 = z29 + z30;
    const V z33 = z31 - z32;
    const V z34 = z24 + z28;
    const V z35 = z24 + z29;
    const V z36 = z24 + z30;
    const V z37 = z14 + z5;
    const V z38 = z27 + z37;
    const V z39 = z29 - z38;
    const V z40 = z39 - z30;
    const V z41 = z28 + z39;
    const V z42 = OT_FMA(z41, z26, 2);
    const V z43 = z31 + z32;
    const V z44 = OT_FMA(z33, z41, 2);
    const V z45 = x[0] + x[1];
    const V z46 = y[0] + y[1];

    const V p47 = z45 * z46;

    const V z48 = x[2] - x[3];
    const V z49 = y[2] + y[3];

    const V p50 = z48 * z49;

    const V z51 = x[4] + x[5];
    const V z52 = y[4] - y[5];

    const V p53 = z51 * z52;

    const V z54 = x[6] - x[7];
    const V z55 = y[6] - y[7];

    const V p56 = z54 * z55;

    const V z57 = x[8] + x[9];
    const V z58 = y[8] - y[9];

    const V p59 = z57 * z58;

    const V z60 = x[10] - x[11];
    const V z61 = y[10] - y[11];

    const V p62 = z60 * z61;

    const V z63 = x[12] + x[13];
    const V z64 = y[12] + y[13];

    const V p65 = z63 * z64;

    const V z66 = x[14] - x[15];
    const V z67 = y[14] + y[15];

    const V p68 = z66 * z67;

    const V bal0 = -p68 - p65;
    const V bal1 = z44 + bal0;
    const V bal2 = p62 - p59;
    const V bal3 = bal1 + bal2;
    const V bal4 = p56 - p53;
    const V bal5 = bal3 + bal4;
    const V bal6 = p50 + p47;
    out[1] = bal5 + bal6;
    const V z70 = x[0] + x[2];
    const V z71 = y[0] + y[2];

    const V p72 = z70 * z71;

    const V z73 = x[1] + x[3];
    const V z74 = y[1] - y[3];

    const V p75 = z73 * z74;

    const V z76 = x[4] + x[6];
    const V z77 = y[4] - y[6];

    const V p78 = z76 * z77;

    const V z79 = x[5] + x[7];
    const V z80 = y[5] + y[7];

    const V p81 = z79 * z80;

    const V z82 = x[8] + x[10];
    const V z83 = y[8] - y[10];

    const V p84 = z82 * z83;

    const V z85 = x[9] + x[11];
    const V z86 = y[9] + y[11];

    const V p87 = z85 * z86;

    const V z88 = x[12] + x[14];
    const V z89 = y[12] + y[14];

    const V p90 = z88 * z89;

    const V z91 = x[13] + x[15];
    const V z92 = y[13] - y[15];

    const V p93 = z91 * z92;

    const V bal7 = -p93 - p90;
    const V bal8 = z44 + bal7;
    const V bal9 = p87 - p84;
    const V bal10 = bal8 + bal9;
    const V bal11 = p81 - p78;
    const V bal12 = bal10 + bal11;
    const V bal13 = p75 + p72;
    out[2] = bal12 + bal13;
    const V z95 = x[0] + x[3];
    const V z96 = y[0] + y[3];

    const V p97 = z95 * z96;

    const V z98 = x[4] + x[7];
    const V z99 = y[4] + y[7];

    const V p100 = z98 * z99;

    const V z101 = x[8] - x[11];
    const V z102 = y[8] - y[11];

    const V p103 = z101 * z102;

    const V z104 = x[12] - x[15];
    const V z105 = y[12] - y[15];

    const V p106 = z104 * z105;

    const V bal14 = p106 - z42;
    const V bal15 = bal14 + p103;
    const V bal16 = bal15 - p100;
    out[3] = bal16 + p97;
    const V z108 = x[0] + x[4];
    const V z109 = y[0] + y[4];

    const V p110 = z108 * z109;

    const V z111 = x[1] - x[5];
    const V z112 = y[1] + y[5];

    const V p113 = z111 * z112;

    const V z114 = x[2] - x[6];
    const V z115 = y[2] + y[6];

    const V p116 = z114 * z115;

    const V z117 = x[3] + x[7];
    const V z118 = y[3] + y[7];

    const V p119 = z117 * z118;

    const V z120 = x[8] - x[12];
    const V z121 = y[8] + y[12];

    const V p122 = z120 * z121;

    const V z123 = x[9] + x[13];
    const V z124 = y[9] + y[13];

    const V p125 = z123 * z124;

    const V z126 = x[10] + x[14];
    const V z127 = y[10] + y[14];

    const V p128 = z126 * z127;

    const V z129 = x[11] - x[15];
    const V z130 = y[11] + y[15];

    const V p131 = z129 * z130;

    const V bal17 = p128 - p131;
    const V bal18 = bal17 - z43;
    const V bal19 = p125 + p122;
    const V bal20 = bal18 + bal19;
    const V bal21 = -p119 - p116;
    const V bal22 = bal20 + bal21;
    const V bal23 = p110 - p113;
    out[4] = bal22 + bal23;
    const V z133 = x[0] + x[5];
    const V z134 = y[0] + y[5];

    const V p135 = z133 * z134;

    const V z136 = x[2] + x[7];
    const V z137 = y[2] + y[7];

    const V p138 = z136 * z137;

    const V z139 = x[8] + x[13];
    const V z140 = y[8] + y[13];

    const V p141 = z139 * z140;

    const V z142 = x[10] + x[15];
    const V z143 = y[10] + y[15];

    const V p144 = z142 * z143;

    const V bal24 = p144 - z38;
    const V bal25 = bal24 - p141;
    const V bal26 = bal25 + p138;
    out[5] = bal26 + p135;
    const V z146 = x[0] + x[6];
    const V z147 = y[0] + y[6];

    const V p148 = z146 * z147;

    const V z149 = x[1] + x[7];
    const V z150 = y[1] + y[7];

    const V p151 = z149 * z150;

    const V z152 = x[8] - x[14];
    const V z153 = y[8] - y[14];

    const V p154 = z152 * z153;

    const V z155 = x[9] - x[15];
    const V z156 = y[9] - y[15];

    const V p157 = z155 * z156;

    const V bal27 = p157 - z36;
    const V bal28 = bal27 + p154;
    const V bal29 = bal28 - p151;
    out[6] = bal29 + p148;
    const V z159 = x[0] + x[7];
    const V z160 = y[0] + y[7];

    const V p161 = z159 * z160;

    const V z162 = x[8] + x[15];
    const V z163 = y[8] - y[15];

    const V p164 = z162 * z163;

    const V bal30 = -z27 - p164;
    out[7] = bal30 + p161;
    const V z166 = x[0] + x[8];
    const V z167 = y[0] + y[8];

    const V p168 = z166 * z167;

    const V z169 = x[1] - x[9];
    const V z170 = y[1] + y[9];

    const V p171 = z169 * z170;

    const V z172 = x[2] - x[10];
    const V z173 = y[2] + y[10];

    const V p174 = z172 * z173;

    const V z175 = x[3] + x[11];
    const V z176 = y[3] + y[11];

    const V p177 = z175 * z176;

    const V z178 = x[4] + x[12];
    const V z179 = y[4] - y[12];

    const V p180 = z178 * z179;

    const V z181 = x[5] - x[13];
    const V z182 = y[5] - y[13];

    const V p183 = z181 * z182;

    const V z184 = x[6] - x[14];
    const V z185 = y[6] - y[14];

    const V p186 = z184 * z185;

    const V z187 = x[7] + x[15];
    const V z188 = y[7] - y[15];

    const V p189 = z187 * z188;

    const V bal31 = p186 - p189;
    const V bal32 = bal31 - z43;
    const V bal33 = p183 + p180;
    const V bal34 = bal32 + bal33;
    const V bal35 = -p177 - p174;
    const V bal36 = bal34 + bal35;
    const V bal37 = p168 - p171;
    out[8] = bal36 + bal37;
    const V z191 = x[0] + x[9];
    const V z192 = y[0] + y[9];

    const V p193 = z191 * z192;

    const V z194 = x[2] + x[11];
    const V z195 = y[2] + y[11];

    const V p196 = z194 * z195;

    const V z197 = x[4] - x[13];
    const V z198 = y[4] - y[13];

    const V p199 = z197 * z198;

    const V z200 = x[6] - x[15];
    const V z201 = y[6] - y[15];

    const V p202 = z200 * z201;

    const V bal38 = z40 + p202;
    const V bal39 = bal38 - p199;
    const V bal40 = bal39 + p196;
    out[9] = bal40 + p193;
    const V z204 = x[0] + x[10];
    const V z205 = y[0] + y[10];

    const V p206 = z204 * z205;

    const V z207 = x[1] + x[11];
    const V z208 = y[1] + y[11];

    const V p209 = z207 * z208;

    const V z210 = x[4] + x[14];
    const V z211 = y[4] + y[14];

    const V p212 = z210 * z211;

    const V z213 = x[5] + x[15];
    const V z214 = y[5] + y[15];

    const V p215 = z213 * z214;

    const V bal41 = p215 - z35;
    const V bal42 = bal41 + p212;
    const V bal43 = bal42 - p209;
    out[10] = bal43 + p206;
    const V z217 = x[0] + x[11];
    const V z218 = y[0] + y[11];

    const V p219 = z217 * z218;

    const V z220 = x[4] - x[15];
    const V z221 = y[4] + y[15];

    const V p222 = z220 * z221;

    const V bal44 = -z26 - p222;
    out[11] = bal44 + p219;
    const V z224 = x[0] + x[12];
    const V z225 = y[0] + y[12];

    const V p226 = z224 * z225;

    const V z227 = x[1] + x[13];
    const V z228 = y[1] + y[13];

    const V p229 = z227 * z228;

    const V z230 = x[2] - x[14];
    const V z231 = y[2] - y[14];

    const V p232 = z230 * z231;

    const V z233 = x[3] - x[15];
    const V z234 = y[3] - y[15];

    const V p235 = z233 * z234;

    const V bal45 = p235 - z34;
    const V bal46 = bal45 + p232;
    const V bal47 = bal46 - p229;
    out[12] = bal47 + p226;
    const V z237 = x[0] + x[13];
    const V z238 = y[0] + y[13];

    const V p239 = z237 * z238;

    const V z240 = x[2] + x[15];
    const V z241 = y[2] - y[15];

    const V p242 = z240 * z241;

    const V bal48 = -z25 - p242;
    out[13] = bal48 + p239;
    const V z244 = x[0] + x[14];
    const V z245 = y[0] + y[14];

    const V p246 = z244 * z245;

    const V z247 = x[1] - x[15];
    const V z248 = y[1] + y[15];

    const V p249 = z247 * z248;

    const V bal49 = -z24 - p249;
    out[14] = bal49 + p246;
    const V z251 = x[0] + x[15];
    const V z252 = y[0] + y[15];

    const V p253 = z251 * z252;

    out[15] = p253 - z23;
    out[0] = z33;
