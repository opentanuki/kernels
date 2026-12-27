/* Generated from circuit C001660,
 * clifford-inner-product-81-products-p0-q4.txt by tools/circuit_body.py: 81
 * products and 226 linear gates, of which 1 is a weighted gate OT_FMA(v, u,
 * w). Inputs x, y and output out. */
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

    const V s16 = p0 + p15;
    const V s17 = p1 - p14;
    const V s18 = p13 - p2;
    const V s19 = p12 + p3;
    const V s20 = p11 - p4;
    const V s21 = p10 + p5;
    const V s22 = p6 + p9;
    const V s23 = p7 - p8;
    const V s24 = s16 - s17;
    const V s25 = s16 + s18;
    const V s26 = s16 + s20;
    const V s27 = s16 + s23;
    const V s28 = s19 - s23;
    const V s29 = s21 - s23;
    const V s30 = s22 - s23;
    const V s31 = s20 - s22;
    const V s32 = s20 - s21;
    const V s33 = s18 - s19;
    const V s34 = s24 - s30 + s32 + s33;
    const V s35 = s17 - s18 - s20 - s23;
    const V s36 = OT_FMA(s34, s35, 2);
    const V s37 = x[0] + x[1];
    const V s38 = y[0] + y[1];

    const V p39 = s37 * s38;

    const V s40 = x[2] - x[3];
    const V s41 = y[2] + y[3];

    const V p42 = s40 * s41;

    const V s43 = x[4] - x[5];
    const V s44 = y[4] + y[5];

    const V p45 = s43 * s44;

    const V s46 = x[6] + x[7];
    const V s47 = y[6] + y[7];

    const V p48 = s46 * s47;

    const V s49 = x[8] - x[9];
    const V s50 = y[8] + y[9];

    const V p51 = s49 * s50;

    const V s52 = x[10] + x[11];
    const V s53 = y[10] + y[11];

    const V p54 = s52 * s53;

    const V s55 = x[12] + x[13];
    const V s56 = y[12] + y[13];

    const V p57 = s55 * s56;

    const V s58 = x[14] - x[15];
    const V s59 = y[14] + y[15];

    const V p60 = s58 * s59;

    out[1] = p39 + p42 + p45 - p48 + p51 - p54 - p57 - p60 - s36;
    const V s62 = x[0] + x[2];
    const V s63 = y[0] + y[2];

    const V p64 = s62 * s63;

    const V s65 = x[1] + x[3];
    const V s66 = y[1] - y[3];

    const V p67 = s65 * s66;

    const V s68 = x[4] - x[6];
    const V s69 = y[4] + y[6];

    const V p70 = s68 * s69;

    const V s71 = x[5] - x[7];
    const V s72 = y[5] - y[7];

    const V p73 = s71 * s72;

    const V s74 = x[8] - x[10];
    const V s75 = y[8] + y[10];

    const V p76 = s74 * s75;

    const V s77 = x[9] - x[11];
    const V s78 = y[9] - y[11];

    const V p79 = s77 * s78;

    const V s80 = x[12] + x[14];
    const V s81 = y[12] + y[14];

    const V p82 = s80 * s81;

    const V s83 = x[13] + x[15];
    const V s84 = y[13] - y[15];

    const V p85 = s83 * s84;

    out[2] = p64 + p67 + p70 - p73 + p76 - p79 - p82 - p85 - s36;
    const V s87 = s26 + s28;
    const V s88 = x[0] + x[3];
    const V s89 = y[0] + y[3];

    const V p90 = s88 * s89;

    const V s91 = x[4] + x[7];
    const V s92 = y[4] + y[7];

    const V p93 = s91 * s92;

    const V s94 = x[8] - x[11];
    const V s95 = y[8] - y[11];

    const V p96 = s94 * s95;

    const V s97 = x[12] - x[15];
    const V s98 = y[12] - y[15];

    const V p99 = s97 * s98;

    out[3] = p90 - p93 + p96 + p99 - s87;
    const V s101 = x[0] + x[4];
    const V s102 = y[0] + y[4];

    const V p103 = s101 * s102;

    const V s104 = x[1] + x[5];
    const V s105 = y[1] - y[5];

    const V p106 = s104 * s105;

    const V s107 = x[2] + x[6];
    const V s108 = y[2] - y[6];

    const V p109 = s107 * s108;

    const V s110 = x[3] + x[7];
    const V s111 = y[3] + y[7];

    const V p112 = s110 * s111;

    const V s113 = x[8] - x[12];
    const V s114 = y[8] + y[12];

    const V p115 = s113 * s114;

    const V s116 = x[9] - x[13];
    const V s117 = y[9] - y[13];

    const V p118 = s116 * s117;

    const V s119 = x[10] - x[14];
    const V s120 = y[10] - y[14];

    const V p121 = s119 * s120;

    const V s122 = x[11] - x[15];
    const V s123 = y[11] + y[15];

    const V p124 = s122 * s123;

    out[4] = p103 + p106 + p109 - p112 + p115 - p118 - p121 - p124 - s36;
    const V s126 = s25 + s29;
    const V s127 = x[0] + x[5];
    const V s128 = y[0] + y[5];

    const V p129 = s127 * s128;

    const V s130 = x[2] - x[7];
    const V s131 = y[2] - y[7];

    const V p132 = s130 * s131;

    const V s133 = x[8] - x[13];
    const V s134 = y[8] - y[13];

    const V p135 = s133 * s134;

    const V s136 = x[10] + x[15];
    const V s137 = y[10] + y[15];

    const V p138 = s136 * s137;

    out[5] = p129 - p132 + p135 + p138 - s126;
    const V s140 = s24 + s30;
    const V s141 = x[0] + x[6];
    const V s142 = y[0] + y[6];

    const V p143 = s141 * s142;

    const V s144 = x[1] + x[7];
    const V s145 = y[1] + y[7];

    const V p146 = s144 * s145;

    const V s147 = x[8] - x[14];
    const V s148 = y[8] - y[14];

    const V p149 = s147 * s148;

    const V s150 = x[9] - x[15];
    const V s151 = y[9] - y[15];

    const V p152 = s150 * s151;

    out[6] = p143 - p146 + p149 + p152 - s140;
    const V s154 = x[0] + x[7];
    const V s155 = y[0] + y[7];

    const V p156 = s154 * s155;

    const V s157 = x[8] + x[15];
    const V s158 = y[8] - y[15];

    const V p159 = s157 * s158;

    out[7] = p156 - p159 - s27;
    const V s161 = x[0] + x[8];
    const V s162 = y[0] + y[8];

    const V p163 = s161 * s162;

    const V s164 = x[1] + x[9];
    const V s165 = y[1] - y[9];

    const V p166 = s164 * s165;

    const V s167 = x[2] + x[10];
    const V s168 = y[2] - y[10];

    const V p169 = s167 * s168;

    const V s170 = x[3] + x[11];
    const V s171 = y[3] + y[11];

    const V p172 = s170 * s171;

    const V s173 = x[4] + x[12];
    const V s174 = y[4] - y[12];

    const V p175 = s173 * s174;

    const V s176 = x[5] + x[13];
    const V s177 = y[5] + y[13];

    const V p178 = s176 * s177;

    const V s179 = x[6] + x[14];
    const V s180 = y[6] + y[14];

    const V p181 = s179 * s180;

    const V s182 = x[7] + x[15];
    const V s183 = y[7] - y[15];

    const V p184 = s182 * s183;

    out[8] = p163 + p166 + p169 - p172 + p175 - p178 - p181 - p184 - s36;
    const V s186 = s25 - s31;
    const V s187 = x[0] + x[9];
    const V s188 = y[0] + y[9];

    const V p189 = s187 * s188;

    const V s190 = x[2] - x[11];
    const V s191 = y[2] - y[11];

    const V p192 = s190 * s191;

    const V s193 = x[4] + x[13];
    const V s194 = y[4] + y[13];

    const V p195 = s193 * s194;

    const V s196 = x[6] - x[15];
    const V s197 = y[6] - y[15];

    const V p198 = s196 * s197;

    out[9] = p189 - p192 + p195 + p198 - s186;
    const V s200 = s24 - s32;
    const V s201 = x[0] + x[10];
    const V s202 = y[0] + y[10];

    const V p203 = s201 * s202;

    const V s204 = x[1] + x[11];
    const V s205 = y[1] + y[11];

    const V p206 = s204 * s205;

    const V s207 = x[4] + x[14];
    const V s208 = y[4] + y[14];

    const V p209 = s207 * s208;

    const V s210 = x[5] + x[15];
    const V s211 = y[5] + y[15];

    const V p212 = s210 * s211;

    out[10] = p203 - p206 + p209 + p212 - s200;
    const V s214 = x[0] + x[11];
    const V s215 = y[0] + y[11];

    const V p216 = s214 * s215;

    const V s217 = x[4] - x[15];
    const V s218 = y[4] + y[15];

    const V p219 = s217 * s218;

    out[11] = p216 - p219 - s26;
    const V s221 = s24 - s33;
    const V s222 = x[0] + x[12];
    const V s223 = y[0] + y[12];

    const V p224 = s222 * s223;

    const V s225 = x[1] + x[13];
    const V s226 = y[1] + y[13];

    const V p227 = s225 * s226;

    const V s228 = x[2] - x[14];
    const V s229 = y[2] - y[14];

    const V p230 = s228 * s229;

    const V s231 = x[3] - x[15];
    const V s232 = y[3] - y[15];

    const V p233 = s231 * s232;

    out[12] = p224 - p227 + p230 + p233 - s221;
    const V s235 = x[0] + x[13];
    const V s236 = y[0] + y[13];

    const V p237 = s235 * s236;

    const V s238 = x[2] + x[15];
    const V s239 = y[2] - y[15];

    const V p240 = s238 * s239;

    out[13] = p237 - p240 - s25;
    const V s242 = x[0] + x[14];
    const V s243 = y[0] + y[14];

    const V p244 = s242 * s243;

    const V s245 = x[1] - x[15];
    const V s246 = y[1] + y[15];

    const V p247 = s245 * s246;

    out[14] = p244 - p247 - s24;
    const V s249 = x[0] + x[15];
    const V s250 = y[0] + y[15];

    const V p251 = s249 * s250;

    out[15] = p251 - s16;
    out[0] = s34;
