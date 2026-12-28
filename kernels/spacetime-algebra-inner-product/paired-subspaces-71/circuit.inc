/* Generated from circuit C003765,
 * spacetime-algebra-inner-product-paired-subspaces-71.txt by
 * tools/circuit_body.py: 71 products and 248 linear gates, of which 25 are
 * weighted gates OT_FMA(v, u, w), with 12 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V z0 = x[0] + x[14];
    const V z1 = y[0] + y[14];

    const V p2 = z0 * z1;

    const V z3 = x[0] - x[14];
    const V z4 = y[0] - y[14];

    const V p5 = z3 * z4;

    const V z6 = OT_FMA(0.5f*p2, p5, 0.5f);
    const V z7 = x[12] + x[2];
    const V z8 = y[12] + y[2];

    const V p9 = z7 * z8;

    const V z10 = x[12] - x[2];
    const V z11 = y[2] - y[12];

    const V p12 = z10 * z11;

    const V z13 = OT_FMA(0.5f*p12, p9, -0.5f);
    const V z14 = x[10] + x[4];
    const V z15 = y[10] + y[4];

    const V p16 = z14 * z15;

    const V z17 = x[10] - x[4];
    const V z18 = y[4] - y[10];

    const V p19 = z17 * z18;

    const V z20 = OT_FMA(0.5f*p19, p16, -0.5f);
    const V z21 = x[6] + x[8];
    const V z22 = y[6] + y[8];

    const V p23 = z21 * z22;

    const V z24 = x[6] - x[8];
    const V z25 = y[8] - y[6];

    const V p26 = z24 * z25;

    const V z27 = OT_FMA(0.5f*p26, p23, -0.5f);
    const V z28 = z3 + z7;
    const V z29 = z4 + z8;

    const V p30 = z28 * z29;

    const V z31 = z0 - z10;
    const V z32 = z1 + z11;

    const V p33 = z31 * z32;

    const V z34 = x[10] + x[8];
    const V z35 = y[8] - y[10];

    const V p36 = z34 * z35;

    const V z37 = x[6] - x[4];
    const V z38 = y[4] + y[6];

    const V p39 = z37 * z38;

    const V z40 = z0 + z14;
    const V z41 = z1 + z15;

    const V p42 = z40 * z41;

    const V z43 = z3 - z17;
    const V z44 = z18 + z4;

    const V p45 = z43 * z44;

    const V z46 = x[12] + x[8];
    const V z47 = y[8] - y[12];

    const V p48 = z46 * z47;

    const V z49 = x[2] + x[6];
    const V z50 = y[2] - y[6];

    const V p51 = z49 * z50;

    const V z52 = z21 + z3;
    const V z53 = z22 + z4;

    const V p54 = z52 * z53;

    const V z55 = z0 - z24;
    const V z56 = z1 + z25;

    const V p57 = z55 * z56;

    const V z58 = x[10] - x[2];
    const V z59 = y[10] + y[2];

    const V p60 = z58 * z59;

    const V z61 = x[12] + x[4];
    const V z62 = y[4] - y[12];

    const V p63 = z61 * z62;

    const V z64 = x[1] - x[15];
    const V z65 = y[1] + y[15];

    const V p66 = z64 * z65;

    const V z67 = x[1] + x[15];
    const V z68 = y[1] - y[15];

    const V p69 = z67 * z68;

    const V z70 = OT_FMA(0.5f*p66, p69, 0.5f);
    const V z71 = x[3] - x[13];
    const V z72 = y[13] + y[3];

    const V p73 = z71 * z72;

    const V z74 = x[13] + x[3];
    const V z75 = y[3] - y[13];

    const V p76 = z74 * z75;

    const V z77 = OT_FMA(0.5f*p73, p76, 0.5f);
    const V z78 = x[5] - x[11];
    const V z79 = y[11] + y[5];

    const V p80 = z78 * z79;

    const V z81 = x[11] + x[5];
    const V z82 = y[5] - y[11];

    const V p83 = z81 * z82;

    const V z84 = OT_FMA(0.5f*p80, p83, 0.5f);
    const V z85 = x[9] - x[7];
    const V z86 = y[7] + y[9];

    const V p87 = z85 * z86;

    const V z88 = x[7] + x[9];
    const V z89 = y[9] - y[7];

    const V p90 = z88 * z89;

    const V z91 = OT_FMA(0.5f*p87, p90, 0.5f);
    const V z92 = z67 - z71;
    const V z93 = z68 + z72;

    const V p94 = z92 * z93;

    const V z95 = z64 - z74;
    const V z96 = z65 + z75;

    const V p97 = z95 * z96;

    const V z98 = x[9] - x[11];
    const V z99 = y[9] - y[11];

    const V p100 = z98 * z99;

    const V z101 = x[5] + x[7];
    const V z102 = y[5] + y[7];

    const V p103 = z101 * z102;

    const V z104 = z64 - z78;
    const V z105 = z65 + z79;

    const V p106 = z104 * z105;

    const V z107 = z67 - z81;
    const V z108 = z68 + z82;

    const V p109 = z107 * z108;

    const V z110 = x[9] - x[13];
    const V z111 = y[9] - y[13];

    const V p112 = z110 * z111;

    const V z113 = x[3] - x[7];
    const V z114 = y[3] - y[7];

    const V p115 = z113 * z114;

    const V z116 = z67 - z85;
    const V z117 = z68 + z86;

    const V p118 = z116 * z117;

    const V z119 = z64 - z88;
    const V z120 = z65 + z89;

    const V p121 = z119 * z120;

    const V z122 = x[11] + x[3];
    const V z123 = y[11] + y[3];

    const V p124 = z122 * z123;

    const V z125 = x[5] - x[13];
    const V z126 = y[5] - y[13];

    const V p127 = z125 * z126;

    const V z128 = z6 + z70;
    const V z129 = z13 + z77;
    const V z130 = z20 + z84;
    const V z131 = z27 + z91;
    const V z132 = p2 + p66 - z128;
    const V z133 = p73 - p9 - z129;
    const V z134 = p80 - p16 - z130;
    const V z135 = p87 - p23 - z131;
    const V z136 = z129 + z130;
    const V z137 = z128 + z131;
    const V z138 = z136 - z137;
    const V z139 = z136 + z137;
    const V z140 = z130 + z131;
    const V z141 = OT_FMA(-z139, z140, 2);
    const V z142 = p30 + p94;
    const V z143 = p33 + p97;
    const V z144 = p106 + p42;
    const V z145 = p109 + p45;
    const V z146 = p118 + p54;
    const V z147 = p121 + p57;
    const V z148 = x[0] + x[1];
    const V z149 = y[0] + y[1];

    const V p150 = z148 * z149;

    const V z151 = x[0] - x[1];
    const V z152 = y[0] - y[1];

    const V p153 = z151 * z152;

    const V z154 = x[14] - x[15];
    const V z155 = y[14] + y[15];

    const V p156 = z154 * z155;

    const V z157 = OT_FMA(0.5f*p150, p153, 0.5f);
    const V z158 = z157 - z70;
    const V z159 = x[3] - x[2];
    const V z160 = y[2] + y[3];

    const V p161 = z159 * z160;

    const V z162 = x[2] + x[3];
    const V z163 = y[2] - y[3];

    const V p164 = z162 * z163;

    const V z165 = x[13] - x[12];
    const V z166 = y[12] - y[13];

    const V p167 = z165 * z166;

    const V z168 = OT_FMA(0.5f*p161, p164, -0.5f);
    const V z169 = z168 - z77;
    const V z170 = z13 - z168;
    const V z171 = x[5] - x[4];
    const V z172 = y[4] + y[5];

    const V p173 = z171 * z172;

    const V z174 = x[4] + x[5];
    const V z175 = y[4] - y[5];

    const V p176 = z174 * z175;

    const V z177 = x[11] - x[10];
    const V z178 = y[10] - y[11];

    const V p179 = z177 * z178;

    const V z180 = OT_FMA(0.5f*p173, p176, -0.5f);
    const V z181 = z180 - z84;
    const V z182 = z20 - z180;
    const V z183 = x[9] - x[8];
    const V z184 = y[8] + y[9];

    const V p185 = z183 * z184;

    const V z186 = x[8] + x[9];
    const V z187 = y[8] - y[9];

    const V p188 = z186 * z187;

    const V z189 = x[7] - x[6];
    const V z190 = y[6] - y[7];

    const V p191 = z189 * z190;

    const V z192 = OT_FMA(0.5f*p185, p188, -0.5f);
    const V z193 = z192 - z91;
    const V z194 = z27 - z192;
    const V z195 = z158 + z169;
    const V z196 = z158 + z181;
    const V z197 = z158 + z193;
    const V z198 = x[0] + x[3];
    const V z199 = y[0] + y[3];

    const V p200 = z198 * z199;

    const V z201 = x[15] - x[12];
    const V z202 = y[12] - y[15];

    const V p203 = z201 * z202;

    const V z204 = x[4] + x[7];
    const V z205 = y[4] + y[7];

    const V p206 = z204 * z205;

    const V z207 = x[11] - x[8];
    const V z208 = y[8] - y[11];

    const V p209 = z207 * z208;

    const V z210 = x[0] + x[13];
    const V z211 = y[0] + y[13];

    const V p212 = z210 * z211;

    const V z213 = x[15] + x[2];
    const V z214 = y[2] - y[15];

    const V p215 = z213 * z214;

    const V z216 = x[0] + x[5];
    const V z217 = y[0] + y[5];

    const V p218 = z216 * z217;

    const V z219 = x[10] + x[15];
    const V z220 = y[10] + y[15];

    const V p221 = z219 * z220;

    const V z222 = x[7] - x[2];
    const V z223 = y[2] - y[7];

    const V p224 = z222 * z223;

    const V z225 = x[13] - x[8];
    const V z226 = y[8] - y[13];

    const V p227 = z225 * z226;

    const V z228 = x[0] + x[11];
    const V z229 = y[0] + y[11];

    const V p230 = z228 * z229;

    const V z231 = x[15] - x[4];
    const V z232 = y[15] + y[4];

    const V p233 = z231 * z232;

    const V z234 = x[0] + x[9];
    const V z235 = y[0] + y[9];

    const V p236 = z234 * z235;

    const V z237 = x[15] - x[6];
    const V z238 = y[6] - y[15];

    const V p239 = z237 * z238;

    const V z240 = x[11] - x[2];
    const V z241 = y[2] - y[11];

    const V p242 = z240 * z241;

    const V z243 = x[13] + x[4];
    const V z244 = y[13] + y[4];

    const V p245 = z243 * z244;

    const V z246 = x[0] + x[7];
    const V z247 = y[0] + y[7];

    const V p248 = z246 * z247;

    const V z249 = x[15] + x[8];
    const V z250 = y[8] - y[15];

    const V p251 = z249 * z250;

    const V z252 = x[0] + x[15];
    const V z253 = y[0] + y[15];

    const V p254 = z252 * z253;

    out[1] = z139 - p153 - p156 - p161 - p167 - p173 - p179 - p185 - p191;
    out[2] = OT_FMA(OT_FMA(p100 + z138, z142, 0.5f), z143, 0.5f) - p103 - p36 - p39;
    out[3] = p200 + z170 + z193 - p203 - p206 - p209 - z196;
    out[4] = OT_FMA(OT_FMA(p112 + p51 + z138, z144, 0.5f), z145, 0.5f) - p115 - p48;
    out[5] = p218 + p221 + p224 + z182 + z193 - p227 - z195;
    out[6] = OT_FMA(OT_FMA(z132 + z135, z146, 0.5f), z147, -0.5f);
    out[7] = p248 - p251 - z197;
    out[8] = OT_FMA(OT_FMA(p124 + p60 + p63 + z141, z146, 0.5f), z147, 0.5f) - p127;
    out[9] = p236 + p242 + p245 + z181 + z194 - p239 - z195;
    out[10] = OT_FMA(OT_FMA(z134, z144, 0.5f) - z132, z145, -0.5f);
    out[11] = p230 + p233 - z196;
    out[12] = OT_FMA(OT_FMA(z132 + z133, z142, 0.5f), z143, -0.5f);
    out[13] = p212 - p215 - z195;
    out[15] = p254 - z158;
    out[0] = z139;
    out[14] = z132;
