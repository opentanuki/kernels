/* Generated from circuit C006490,
 * clifford-inner-product-144-products-p0-q4.txt by tools/circuit_body.py:
 * 144 products and 133 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 1 negation. Inputs x, y and output
 * out. */
    const V p0 = x[0] * y[0];
    const V p1 = x[1] * y[1];
    const V p2 = x[2] * y[2];
    const V p3 = x[3] * y[3];
    const V p4 = x[4] * y[4];
    const V p5 = x[5] * y[5];
    const V p6 = x[6] * y[6];
    const V p7 = x[7] * y[7];
    const V p8 = x[8] * y[8];
    const V p9 = x[9] * y[9];
    const V p10 = x[10] * y[10];
    const V p11 = x[11] * y[11];
    const V p12 = x[12] * y[12];
    const V p13 = x[13] * y[13];
    const V p14 = x[14] * y[14];
    const V p15 = x[15] * y[15];

    const V z16 = p0 - p1;
    const V z17 = p14 + p15;
    const V z18 = z16 + z17;
    const V z19 = p2 + p3;
    const V z20 = p4 + p5;
    const V z21 = z19 + z20;
    const V z22 = p6 - p7;
    const V z23 = p8 + p9;
    const V z24 = z22 + z23;
    const V z25 = z21 + z24;
    const V z26 = p10 - p11;
    const V z27 = p12 - p13;
    const V z28 = z26 + z27;
    const V z29 = z18 - z28;
    const V z30 = z25 - z29;

    const V p31 = x[0] * y[1];
    const V p32 = x[1] * y[0];
    const V p33 = x[2] * y[3];
    const V p34 = x[3] * y[2];
    const V p35 = x[4] * y[5];
    const V p36 = x[5] * y[4];
    const V p37 = x[6] * y[7];
    const V p38 = x[7] * y[6];
    const V p39 = x[8] * y[9];
    const V p40 = x[9] * y[8];
    const V p41 = x[10] * y[11];
    const V p42 = x[11] * y[10];
    const V p43 = x[12] * y[13];
    const V p44 = x[13] * y[12];
    const V p45 = x[14] * y[15];
    const V p46 = x[15] * y[14];

    const V z47 = p31 + p32;
    const V z48 = p33 - p34;
    const V z49 = z47 + z48;
    const V z50 = p35 - p36;
    const V z51 = p37 + p38;
    const V z52 = z50 - z51;
    const V z53 = z49 + z52;
    const V z54 = p39 - p40;
    const V z55 = p41 + p42;
    const V z56 = z54 - z55;
    const V z57 = p43 + p44;
    const V z58 = p45 - p46;
    const V z59 = z57 + z58;
    const V z60 = z56 - z59;
    out[1] = z53 + z60;

    const V p62 = x[0] * y[2];
    const V p63 = x[2] * y[0];
    const V p64 = x[1] * y[3];
    const V p65 = x[3] * y[1];
    const V p66 = x[4] * y[6];
    const V p67 = x[6] * y[4];
    const V p68 = x[5] * y[7];
    const V p69 = x[7] * y[5];
    const V p70 = x[8] * y[10];
    const V p71 = x[10] * y[8];
    const V p72 = x[9] * y[11];
    const V p73 = x[11] * y[9];
    const V p74 = x[12] * y[14];
    const V p75 = x[14] * y[12];
    const V p76 = x[13] * y[15];
    const V p77 = x[15] * y[13];

    const V z78 = p62 + p63;
    const V z79 = p64 - p65;
    const V z80 = z78 - z79;
    const V z81 = p66 - p67;
    const V z82 = p68 + p69;
    const V z83 = z81 + z82;
    const V z84 = z80 + z83;
    const V z85 = p70 - p71;
    const V z86 = p72 + p73;
    const V z87 = z85 + z86;
    const V z88 = p74 + p75;
    const V z89 = p76 - p77;
    const V z90 = z88 - z89;
    const V z91 = z87 - z90;
    out[2] = z84 + z91;

    const V p93 = x[0] * y[3];
    const V p94 = x[3] * y[0];
    const V p95 = x[4] * y[7];
    const V p96 = x[7] * y[4];
    const V p97 = x[8] * y[11];
    const V p98 = x[11] * y[8];
    const V p99 = x[12] * y[15];
    const V p100 = x[15] * y[12];

    const V z101 = p93 + p94;
    const V z102 = p95 + p96;
    const V z103 = z101 - z102;
    const V z104 = p97 + p98;
    const V z105 = p99 + p100;
    const V z106 = z104 + z105;
    out[3] = z103 - z106;

    const V p108 = x[0] * y[4];
    const V p109 = x[4] * y[0];
    const V p110 = x[1] * y[5];
    const V p111 = x[5] * y[1];
    const V p112 = x[2] * y[6];
    const V p113 = x[6] * y[2];
    const V p114 = x[3] * y[7];
    const V p115 = x[7] * y[3];
    const V p116 = x[8] * y[12];
    const V p117 = x[12] * y[8];
    const V p118 = x[9] * y[13];
    const V p119 = x[13] * y[9];
    const V p120 = x[10] * y[14];
    const V p121 = x[14] * y[10];
    const V p122 = x[11] * y[15];
    const V p123 = x[15] * y[11];

    const V z124 = p108 + p109;
    const V z125 = p110 - p111;
    const V z126 = z124 - z125;
    const V z127 = p112 - p113;
    const V z128 = p114 + p115;
    const V z129 = z127 + z128;
    const V z130 = z126 - z129;
    const V z131 = p116 - p117;
    const V z132 = p118 + p119;
    const V z133 = z131 + z132;
    const V z134 = p120 + p121;
    const V z135 = p122 - p123;
    const V z136 = z134 - z135;
    const V z137 = z133 + z136;
    out[4] = z130 + z137;

    const V p139 = x[0] * y[5];
    const V p140 = x[5] * y[0];
    const V p141 = x[2] * y[7];
    const V p142 = x[7] * y[2];
    const V p143 = x[8] * y[13];
    const V p144 = x[13] * y[8];
    const V p145 = x[10] * y[15];
    const V p146 = x[15] * y[10];

    const V z147 = p139 + p140;
    const V z148 = p141 + p142;
    const V z149 = z147 + z148;
    const V z150 = p143 + p144;
    const V z151 = p145 + p146;
    const V z152 = z150 - z151;
    out[5] = z149 - z152;

    const V p154 = x[0] * y[6];
    const V p155 = x[6] * y[0];
    const V p156 = x[1] * y[7];
    const V p157 = x[7] * y[1];
    const V p158 = x[8] * y[14];
    const V p159 = x[14] * y[8];
    const V p160 = x[9] * y[15];
    const V p161 = x[15] * y[9];

    const V z162 = p154 + p155;
    const V z163 = p156 + p157;
    const V z164 = z162 - z163;
    const V z165 = p158 + p159;
    const V z166 = p160 + p161;
    const V z167 = z165 + z166;
    out[6] = z164 - z167;

    const V p169 = x[0] * y[7];
    const V p170 = x[7] * y[0];
    const V p171 = x[8] * y[15];
    const V p172 = x[15] * y[8];

    const V z173 = p169 + p170;
    const V z174 = p171 - p172;
    out[7] = z173 + z174;

    const V p176 = x[0] * y[8];
    const V p177 = x[8] * y[0];
    const V p178 = x[1] * y[9];
    const V p179 = x[9] * y[1];
    const V p180 = x[2] * y[10];
    const V p181 = x[10] * y[2];
    const V p182 = x[3] * y[11];
    const V p183 = x[11] * y[3];
    const V p184 = x[4] * y[12];
    const V p185 = x[12] * y[4];
    const V p186 = x[5] * y[13];
    const V p187 = x[13] * y[5];
    const V p188 = x[6] * y[14];
    const V p189 = x[14] * y[6];
    const V p190 = x[7] * y[15];
    const V p191 = x[15] * y[7];

    const V z192 = p176 + p177;
    const V z193 = p178 - p179;
    const V z194 = z192 - z193;
    const V z195 = p180 - p181;
    const V z196 = p182 + p183;
    const V z197 = z195 + z196;
    const V z198 = z194 - z197;
    const V z199 = p184 - p185;
    const V z200 = p186 + p187;
    const V z201 = z199 + z200;
    const V z202 = p188 + p189;
    const V z203 = p190 - p191;
    const V z204 = z202 - z203;
    const V z205 = z201 + z204;
    out[8] = z198 - z205;

    const V p207 = x[0] * y[9];
    const V p208 = x[9] * y[0];
    const V p209 = x[2] * y[11];
    const V p210 = x[11] * y[2];
    const V p211 = x[4] * y[13];
    const V p212 = x[13] * y[4];
    const V p213 = x[6] * y[15];
    const V p214 = x[15] * y[6];

    const V z215 = p207 + p208;
    const V z216 = p209 + p210;
    const V z217 = z215 + z216;
    const V z218 = p211 + p212;
    const V z219 = p213 + p214;
    const V z220 = z218 - z219;
    out[9] = z217 + z220;

    const V p222 = x[0] * y[10];
    const V p223 = x[10] * y[0];
    const V p224 = x[1] * y[11];
    const V p225 = x[11] * y[1];
    const V p226 = x[4] * y[14];
    const V p227 = x[14] * y[4];
    const V p228 = x[5] * y[15];
    const V p229 = x[15] * y[5];

    const V z230 = p222 + p223;
    const V z231 = p224 + p225;
    const V z232 = z230 - z231;
    const V z233 = p226 + p227;
    const V z234 = p228 + p229;
    const V z235 = z233 + z234;
    out[10] = z232 + z235;

    const V p237 = x[0] * y[11];
    const V p238 = x[11] * y[0];
    const V p239 = x[4] * y[15];
    const V p240 = x[15] * y[4];

    const V z241 = p237 + p238;
    const V z242 = p239 - p240;
    out[11] = z241 - z242;

    const V p244 = x[0] * y[12];
    const V p245 = x[12] * y[0];
    const V p246 = x[1] * y[13];
    const V p247 = x[13] * y[1];
    const V p248 = x[2] * y[14];
    const V p249 = x[14] * y[2];
    const V p250 = x[3] * y[15];
    const V p251 = x[15] * y[3];

    const V z252 = p244 + p245;
    const V z253 = p246 + p247;
    const V z254 = z252 - z253;
    const V z255 = p248 + p249;
    const V z256 = p250 + p251;
    const V z257 = z255 + z256;
    out[12] = z254 - z257;

    const V p259 = x[0] * y[13];
    const V p260 = x[13] * y[0];
    const V p261 = x[2] * y[15];
    const V p262 = x[15] * y[2];

    const V z263 = p259 + p260;
    const V z264 = p261 - p262;
    out[13] = z263 + z264;
    const V z266 = x[0] + x[14];
    const V z267 = y[0] + y[14];

    const V p268 = z266 * z267;

    const V z269 = x[1] - x[15];
    const V z270 = y[1] + y[15];

    const V p271 = z269 * z270;

    const V z272 = p268 - p271;
    out[14] = z272 - z18;

    const V p274 = x[0] * y[15];
    const V p275 = x[15] * y[0];

    out[15] = p274 + p275;
    out[0] = -z30;
