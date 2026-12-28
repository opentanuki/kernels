/* Generated from circuit C003642,
 * clifford-inner-product-70-products-p0-q4.txt by tools/circuit_body.py: 70
 * products and 255 linear gates, of which 35 are weighted gates OT_FMA(v, u,
 * w), with 27 separate scalings and 15 negations. Inputs x, y and output
 * out. */
    const V z0 = x[0] + x[15];
    const V z1 = y[0] + y[15];

    const V p2 = z0 * z1;

    const V z3 = x[0] - x[15];
    const V z4 = y[0] - y[15];

    const V p5 = z3 * z4;

    const V z6 = OT_FMA(0.5f*p2, p5, 0.5f);
    const V z7 = x[3] + x[12];
    const V z8 = y[3] + y[12];

    const V p9 = z7 * z8;

    const V z10 = x[3] - x[12];
    const V z11 = y[3] - y[12];

    const V p12 = z10 * z11;

    const V z13 = OT_FMA(0.5f*p9, p12, 0.5f);
    const V z14 = x[5] + x[10];
    const V z15 = y[5] + y[10];

    const V p16 = z14 * z15;

    const V z17 = x[5] - x[10];
    const V z18 = y[5] - y[10];

    const V p19 = z17 * z18;

    const V z20 = OT_FMA(0.5f*p16, p19, 0.5f);
    const V z21 = x[9] + x[6];
    const V z22 = y[9] + y[6];

    const V p23 = z21 * z22;

    const V z24 = x[9] - x[6];
    const V z25 = y[9] - y[6];

    const V p26 = z24 * z25;

    const V z27 = OT_FMA(0.5f*p23, p26, 0.5f);
    const V z28 = OT_FMA(0.5f*p2, p5, -0.5f);
    const V z29 = x[1] + x[14];
    const V z30 = x[1] - x[14];
    const V z31 = y[0] + y[1];
    const V z32 = y[15] + y[14];
    const V z33 = z31 + z32;
    const V z34 = z31 - z32;
    const V z35 = z4 + z33;

    const V p36 = z29 * z35;

    const V z37 = z0 - z29;

    const V p38 = z37 * z33;

    const V z39 = z1 + z34;

    const V p40 = z30 * z39;

    const V z41 = z3 - z30;

    const V p42 = z41 * z34;
    const V p43 = x[1] * z31;

    const V z44 = OT_FMA(0.5f*p36, p40, 0.5f);
    const V z45 = OT_FMA(-z44, p43, 2);
    const V z46 = x[2] + x[13];
    const V z47 = x[2] - x[13];
    const V z48 = y[0] + y[2];
    const V z49 = y[15] - y[13];
    const V z50 = z48 - z49;
    const V z51 = z48 + z49;
    const V z52 = z1 + z50;

    const V p53 = z46 * z52;

    const V z54 = z3 - z46;

    const V p55 = z54 * z50;

    const V z56 = z4 + z51;

    const V p57 = z47 * z56;

    const V z58 = z0 - z47;

    const V p59 = z58 * z51;
    const V p60 = x[2] * z48;

    const V z61 = OT_FMA(0.5f*p53, p57, 0.5f);
    const V z62 = OT_FMA(-z61, p60, 2);
    const V z63 = x[4] + x[11];
    const V z64 = x[4] - x[11];
    const V z65 = y[0] + y[4];
    const V z66 = y[15] + y[11];
    const V z67 = z65 + z66;
    const V z68 = z65 - z66;
    const V z69 = z4 + z67;

    const V p70 = z63 * z69;

    const V z71 = z0 - z63;

    const V p72 = z71 * z67;

    const V z73 = z1 + z68;

    const V p74 = z64 * z73;

    const V z75 = z3 - z64;

    const V p76 = z75 * z68;
    const V p77 = x[4] * z65;

    const V z78 = OT_FMA(0.5f*p70, p74, 0.5f);
    const V z79 = OT_FMA(-z78, p77, 2);
    const V z80 = x[8] + x[7];
    const V z81 = x[8] - x[7];
    const V z82 = y[0] + y[8];
    const V z83 = y[15] - y[7];
    const V z84 = z82 - z83;
    const V z85 = z82 + z83;
    const V z86 = z1 + z84;

    const V p87 = z80 * z86;

    const V z88 = z3 - z80;

    const V p89 = z88 * z84;

    const V z90 = z4 + z85;

    const V p91 = z81 * z90;

    const V z92 = z0 - z81;

    const V p93 = z92 * z85;
    const V p94 = x[8] * z82;

    const V z95 = OT_FMA(0.5f*p87, p91, 0.5f);
    const V z96 = OT_FMA(-z95, p94, 2);
    const V bal0 = z96 + z79;
    const V bal1 = z62 + z45;
    const V z97 = bal0 + bal1;
    const V bal2 = -z27 - z20;
    const V bal3 = z6 - z13;
    const V z98 = bal2 + bal3;
    out[0] = z98 - z97;
    const V z100 = z98 + z97;
    const V z101 = z3 + z7;
    const V z102 = z4 + z8;

    const V p103 = z101 * z102;

    const V bal4 = -p9 - p5;
    const V z104 = bal4 + p103;
    const V z105 = z0 + z10;
    const V z106 = z1 + z11;

    const V p107 = z105 * z106;

    const V bal5 = -p12 - p2;
    const V z108 = bal5 + p107;
    const V z109 = z0 + z14;
    const V z110 = z1 + z15;

    const V p111 = z109 * z110;

    const V bal6 = -p16 - p2;
    const V z112 = bal6 + p111;
    const V z113 = z3 + z17;
    const V z114 = z4 + z18;

    const V p115 = z113 * z114;

    const V bal7 = -p19 - p5;
    const V z116 = bal7 + p115;
    const V z117 = z3 + z21;
    const V z118 = z4 + z22;

    const V p119 = z117 * z118;

    const V bal8 = -p23 - p5;
    const V z120 = bal8 + p119;
    const V z121 = z0 + z24;
    const V z122 = z1 + z25;

    const V p123 = z121 * z122;

    const V bal9 = -p26 - p2;
    const V z124 = bal9 + p123;
    const V z125 = x[2] - x[3];
    const V z126 = y[2] + y[3];

    const V p127 = z125 * z126;

    const V z128 = x[4] - x[5];
    const V z129 = y[4] + y[5];

    const V p130 = z128 * z129;

    const V z131 = x[6] + x[7];
    const V z132 = y[6] + y[7];

    const V p133 = z131 * z132;

    const V z134 = x[8] - x[9];
    const V z135 = y[8] + y[9];

    const V p136 = z134 * z135;

    const V z137 = x[10] + x[11];
    const V z138 = y[10] + y[11];

    const V p139 = z137 * z138;

    const V z140 = x[12] + x[13];
    const V z141 = y[12] + y[13];

    const V p142 = z140 * z141;

    const V bal10 = -p142 - p139;
    const V bal11 = bal10 - z100;
    const V bal12 = p136 - p133;
    const V bal13 = bal11 + bal12;
    const V bal14 = p130 + p127;
    const V bal15 = bal13 + bal14;
    const V bal16 = OT_FMA(0.5f*p42, p38, 0.5f);
    const V bal17 = OT_FMA(bal16, p43, 2);
    out[1] = bal15 + bal17;
    const V z144 = x[1] + x[3];
    const V z145 = y[1] - y[3];

    const V p146 = z144 * z145;

    const V z147 = x[4] - x[6];
    const V z148 = y[4] + y[6];

    const V p149 = z147 * z148;

    const V z150 = x[5] - x[7];
    const V z151 = y[5] - y[7];

    const V p152 = z150 * z151;

    const V z153 = x[8] - x[10];
    const V z154 = y[8] + y[10];

    const V p155 = z153 * z154;

    const V z156 = x[9] - x[11];
    const V z157 = y[9] - y[11];

    const V p158 = z156 * z157;

    const V z159 = x[12] + x[14];
    const V z160 = y[12] + y[14];

    const V p161 = z159 * z160;

    const V bal18 = -p161 - p158;
    const V bal19 = bal18 - z100;
    const V bal20 = p155 - p152;
    const V bal21 = bal19 + bal20;
    const V bal22 = p149 + p146;
    const V bal23 = bal21 + bal22;
    const V bal24 = OT_FMA(0.5f*p59, p55, 0.5f);
    const V bal25 = OT_FMA(bal24, p60, 2);
    out[2] = bal23 + bal25;
    const V z163 = x[4] + x[7];
    const V z164 = y[4] + y[7];

    const V p165 = z163 * z164;

    const V z166 = x[8] - x[11];
    const V z167 = y[8] - y[11];

    const V p168 = z166 * z167;

    const V bal26 = z79 - z96;
    const V bal27 = bal26 + p168;
    const V bal28 = bal27 - p165;
    const V bal29 = OT_FMA(0.5f*z108, z104, 0.5f);
    out[3] = bal28 + bal29;
    const V z170 = x[1] + x[5];
    const V z171 = y[1] - y[5];

    const V p172 = z170 * z171;

    const V z173 = x[2] + x[6];
    const V z174 = y[2] - y[6];

    const V p175 = z173 * z174;

    const V z176 = x[3] + x[7];
    const V z177 = y[3] + y[7];

    const V p178 = z176 * z177;

    const V z179 = x[8] - x[12];
    const V z180 = y[8] + y[12];

    const V p181 = z179 * z180;

    const V z182 = x[9] - x[13];
    const V z183 = y[9] - y[13];

    const V p184 = z182 * z183;

    const V z185 = x[10] - x[14];
    const V z186 = y[10] - y[14];

    const V p187 = z185 * z186;

    const V bal30 = -p187 - p184;
    const V bal31 = bal30 - z100;
    const V bal32 = p181 - p178;
    const V bal33 = bal31 + bal32;
    const V bal34 = p175 + p172;
    const V bal35 = bal33 + bal34;
    const V bal36 = OT_FMA(0.5f*p76, p72, 0.5f);
    const V bal37 = OT_FMA(bal36, p77, 2);
    out[4] = bal35 + bal37;
    const V z189 = x[2] - x[7];
    const V z190 = y[2] - y[7];

    const V p191 = z189 * z190;

    const V z192 = x[8] - x[13];
    const V z193 = y[8] - y[13];

    const V p194 = z192 * z193;

    const V bal38 = z62 - z96;
    const V bal39 = bal38 + p194;
    const V bal40 = bal39 - p191;
    const V bal41 = OT_FMA(0.5f*z116, z112, 0.5f);
    out[5] = bal40 + bal41;
    const V z196 = x[1] + x[7];
    const V z197 = y[1] + y[7];

    const V p198 = z196 * z197;

    const V z199 = x[8] - x[14];
    const V z200 = y[8] - y[14];

    const V p201 = z199 * z200;

    const V bal42 = z45 - z96;
    const V bal43 = bal42 + p201;
    const V bal44 = bal43 - p198;
    const V bal45 = OT_FMA(-0.5f*z124, z120, 0.5f);
    out[6] = bal44 + bal45;
    const V bal46 = OT_FMA(-0.5f*p91, p87, 0.5f);
    const V bal47 = z28 + bal46;
    const V bal48 = OT_FMA(-0.5f*p93, p89, 0.5f);
    out[7] = bal47 + bal48;
    const V z204 = x[1] + x[9];
    const V z205 = y[1] - y[9];

    const V p206 = z204 * z205;

    const V z207 = x[2] + x[10];
    const V z208 = y[2] - y[10];

    const V p209 = z207 * z208;

    const V z210 = x[3] + x[11];
    const V z211 = y[3] + y[11];

    const V p212 = z210 * z211;

    const V z213 = x[4] + x[12];
    const V z214 = y[4] - y[12];

    const V p215 = z213 * z214;

    const V z216 = x[5] + x[13];
    const V z217 = y[5] + y[13];

    const V p218 = z216 * z217;

    const V z219 = x[6] + x[14];
    const V z220 = y[6] + y[14];

    const V p221 = z219 * z220;

    const V bal49 = -p221 - p218;
    const V bal50 = bal49 - z100;
    const V bal51 = p215 - p212;
    const V bal52 = bal50 + bal51;
    const V bal53 = p209 + p206;
    const V bal54 = bal52 + bal53;
    const V bal55 = OT_FMA(0.5f*p93, p89, 0.5f);
    const V bal56 = OT_FMA(bal55, p94, 2);
    out[8] = bal54 + bal56;
    const V z223 = x[2] - x[11];
    const V z224 = y[2] - y[11];

    const V p225 = z223 * z224;

    const V z226 = x[4] + x[13];
    const V z227 = y[4] + y[13];

    const V p228 = z226 * z227;

    const V bal57 = z62 - z79;
    const V bal58 = bal57 + p228;
    const V bal59 = bal58 - p225;
    const V bal60 = OT_FMA(0.5f*z124, z120, 0.5f);
    out[9] = bal59 + bal60;
    const V z230 = x[1] + x[11];
    const V z231 = y[1] + y[11];

    const V p232 = z230 * z231;

    const V z233 = x[4] + x[14];
    const V z234 = y[4] + y[14];

    const V p235 = z233 * z234;

    const V bal61 = z45 - z79;
    const V bal62 = bal61 + p235;
    const V bal63 = bal62 - p232;
    const V bal64 = OT_FMA(-0.5f*z116, z112, 0.5f);
    out[10] = bal63 + bal64;
    const V bal65 = OT_FMA(-0.5f*p74, p70, 0.5f);
    const V bal66 = bal65 - z28;
    const V bal67 = OT_FMA(-0.5f*p76, p72, 0.5f);
    out[11] = bal66 + bal67;
    const V z238 = x[1] + x[13];
    const V z239 = y[1] + y[13];

    const V p240 = z238 * z239;

    const V z241 = x[2] - x[14];
    const V z242 = y[2] - y[14];

    const V p243 = z241 * z242;

    const V bal68 = z45 - z62;
    const V bal69 = bal68 + p243;
    const V bal70 = bal69 - p240;
    const V bal71 = OT_FMA(-0.5f*z108, z104, 0.5f);
    out[12] = bal70 + bal71;
    const V bal72 = OT_FMA(-0.5f*p57, p53, 0.5f);
    const V bal73 = z28 + bal72;
    const V bal74 = OT_FMA(-0.5f*p59, p55, 0.5f);
    out[13] = bal73 + bal74;
    const V bal75 = OT_FMA(-0.5f*p40, p36, 0.5f);
    const V bal76 = bal75 - z28;
    const V bal77 = OT_FMA(-0.5f*p42, p38, 0.5f);
    out[14] = bal76 + bal77;
    out[15] = z28;
