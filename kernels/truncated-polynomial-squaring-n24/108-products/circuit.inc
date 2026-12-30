/* Generated from circuit C011194,
 * truncated-polynomial-squaring-108-products-n24.txt by
 * tools/circuit_body.py: 108 products and 242 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 54 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V w0 = x[0] * x[0];
    const V w1 = x[0] * x[8];

    const V w2 = 2*w1;

    const V w3 = x[0] * x[16];

    const V w4 = 2*w3;

    const V w5 = x[8] * x[8];

    const V w6 = w4 + w5;

    const V w7 = x[4] * x[4];
    const V w8 = x[4] * x[12];

    const V w9 = 2*w8;

    const V w10 = x[4] * x[20];

    const V w11 = 2*w10;

    const V w12 = x[12] * x[12];

    const V w13 = w11 + w12;
    const V w14 = x[0] + x[4];
    const V w15 = x[8] + x[12];
    const V w16 = x[16] + x[20];

    const V w17 = w14 * w14;
    const V w18 = w14 * w15;

    const V w19 = 2*w18;

    const V w20 = w14 * w16;

    const V w21 = 2*w20;

    const V w22 = w15 * w15;

    const V w23 = w21 + w22;
    const V w24 = w17 - w0;
    const V w25 = w19 - w2;
    const V w26 = w23 - w6;
    const V w27 = w24 - w7;
    const V w28 = w25 - w9;
    const V w29 = w26 - w13;
    const V w30 = w2 + w7;
    const V w31 = w6 + w9;

    const V w32 = x[2] * x[2];
    const V w33 = x[2] * x[10];

    const V w34 = 2*w33;

    const V w35 = x[2] * x[18];

    const V w36 = 2*w35;

    const V w37 = x[10] * x[10];

    const V w38 = w36 + w37;

    const V w39 = x[6] * x[6];
    const V w40 = x[6] * x[14];

    const V w41 = 2*w40;

    const V w42 = x[6] * x[22];

    const V w43 = 2*w42;

    const V w44 = x[14] * x[14];

    const V w45 = w43 + w44;
    const V w46 = x[2] + x[6];
    const V w47 = x[10] + x[14];
    const V w48 = x[18] + x[22];

    const V w49 = w46 * w46;
    const V w50 = w46 * w47;

    const V w51 = 2*w50;

    const V w52 = w46 * w48;

    const V w53 = 2*w52;

    const V w54 = w47 * w47;

    const V w55 = w53 + w54;
    const V w56 = w49 - w32;
    const V w57 = w51 - w34;
    const V w58 = w55 - w38;
    const V w59 = w56 - w39;
    const V w60 = w57 - w41;
    const V w61 = w58 - w45;
    const V w62 = w34 + w39;
    const V w63 = w38 + w41;
    const V w64 = x[0] + x[2];
    const V w65 = x[4] + x[6];
    const V w66 = x[8] + x[10];
    const V w67 = x[12] + x[14];
    const V w68 = x[16] + x[18];
    const V w69 = x[20] + x[22];

    const V w70 = w64 * w64;
    const V w71 = w64 * w66;

    const V w72 = 2*w71;

    const V w73 = w64 * w68;

    const V w74 = 2*w73;

    const V w75 = w66 * w66;

    const V w76 = w74 + w75;

    const V w77 = w65 * w65;
    const V w78 = w65 * w67;

    const V w79 = 2*w78;

    const V w80 = w65 * w69;

    const V w81 = 2*w80;

    const V w82 = w67 * w67;

    const V w83 = w81 + w82;
    const V w84 = w64 + w65;
    const V w85 = w66 + w67;
    const V w86 = w68 + w69;

    const V w87 = w84 * w84;
    const V w88 = w84 * w85;

    const V w89 = 2*w88;

    const V w90 = w84 * w86;

    const V w91 = 2*w90;

    const V w92 = w85 * w85;

    const V w93 = w91 + w92;
    const V w94 = w87 - w70;
    const V w95 = w89 - w72;
    const V w96 = w93 - w76;
    const V w97 = w94 - w77;
    const V w98 = w95 - w79;
    const V w99 = w96 - w83;
    const V w100 = w72 + w77;
    const V w101 = w76 + w79;
    const V w102 = w70 - w0;
    const V w103 = w97 - w27;
    const V w104 = w100 - w30;
    const V w105 = w98 - w28;
    const V w106 = w101 - w31;
    const V w107 = w99 - w29;
    const V w108 = w102 - w32;
    const V w109 = w103 - w59;
    const V w110 = w104 - w62;
    const V w111 = w105 - w60;
    const V w112 = w106 - w63;
    const V w113 = w107 - w61;
    const V w114 = w27 + w32;
    const V w115 = w30 + w59;
    const V w116 = w28 + w62;
    const V w117 = w31 + w60;
    const V w118 = w29 + w63;

    const V w119 = x[1] * x[1];
    const V w120 = x[1] * x[9];

    const V w121 = 2*w120;

    const V w122 = x[1] * x[17];

    const V w123 = 2*w122;

    const V w124 = x[9] * x[9];

    const V w125 = w123 + w124;

    const V w126 = x[5] * x[5];
    const V w127 = x[5] * x[13];

    const V w128 = 2*w127;

    const V w129 = x[5] * x[21];

    const V w130 = 2*w129;

    const V w131 = x[13] * x[13];

    const V w132 = w130 + w131;
    const V w133 = x[1] + x[5];
    const V w134 = x[9] + x[13];
    const V w135 = x[17] + x[21];

    const V w136 = w133 * w133;
    const V w137 = w133 * w134;

    const V w138 = 2*w137;

    const V w139 = w133 * w135;

    const V w140 = 2*w139;

    const V w141 = w134 * w134;

    const V w142 = w140 + w141;
    const V w143 = w136 - w119;
    const V w144 = w138 - w121;
    const V w145 = w142 - w125;
    const V w146 = w143 - w126;
    const V w147 = w144 - w128;
    const V w148 = w145 - w132;
    const V w149 = w121 + w126;
    const V w150 = w125 + w128;

    const V w151 = x[3] * x[3];
    const V w152 = x[3] * x[11];

    const V w153 = 2*w152;

    const V w154 = x[3] * x[19];

    const V w155 = 2*w154;

    const V w156 = x[11] * x[11];

    const V w157 = w155 + w156;

    const V w158 = x[7] * x[7];
    const V w159 = x[7] * x[15];

    const V w160 = 2*w159;

    const V w161 = x[7] * x[23];

    const V w162 = 2*w161;

    const V w163 = x[15] * x[15];

    const V w164 = w162 + w163;
    const V w165 = x[3] + x[7];
    const V w166 = x[11] + x[15];
    const V w167 = x[19] + x[23];

    const V w168 = w165 * w165;
    const V w169 = w165 * w166;

    const V w170 = 2*w169;

    const V w171 = w165 * w167;

    const V w172 = 2*w171;

    const V w173 = w166 * w166;

    const V w174 = w172 + w173;
    const V w175 = w168 - w151;
    const V w176 = w170 - w153;
    const V w177 = w174 - w157;
    const V w178 = w175 - w158;
    const V w179 = w176 - w160;
    const V w180 = w177 - w164;
    const V w181 = w153 + w158;
    const V w182 = w157 + w160;
    const V w183 = x[1] + x[3];
    const V w184 = x[5] + x[7];
    const V w185 = x[9] + x[11];
    const V w186 = x[13] + x[15];
    const V w187 = x[17] + x[19];
    const V w188 = x[21] + x[23];

    const V w189 = w183 * w183;
    const V w190 = w183 * w185;

    const V w191 = 2*w190;

    const V w192 = w183 * w187;

    const V w193 = 2*w192;

    const V w194 = w185 * w185;

    const V w195 = w193 + w194;

    const V w196 = w184 * w184;
    const V w197 = w184 * w186;

    const V w198 = 2*w197;

    const V w199 = w184 * w188;

    const V w200 = 2*w199;

    const V w201 = w186 * w186;

    const V w202 = w200 + w201;
    const V w203 = w183 + w184;
    const V w204 = w185 + w186;
    const V w205 = w187 + w188;

    const V w206 = w203 * w203;
    const V w207 = w203 * w204;

    const V w208 = 2*w207;

    const V w209 = w203 * w205;

    const V w210 = 2*w209;

    const V w211 = w204 * w204;

    const V w212 = w210 + w211;
    const V w213 = w206 - w189;
    const V w214 = w208 - w191;
    const V w215 = w212 - w195;
    const V w216 = w213 - w196;
    const V w217 = w214 - w198;
    const V w218 = w215 - w202;
    const V w219 = w191 + w196;
    const V w220 = w195 + w198;
    const V w221 = w189 - w119;
    const V w222 = w216 - w146;
    const V w223 = w219 - w149;
    const V w224 = w217 - w147;
    const V w225 = w220 - w150;
    const V w226 = w218 - w148;
    const V w227 = w221 - w151;
    const V w228 = w222 - w178;
    const V w229 = w223 - w181;
    const V w230 = w224 - w179;
    const V w231 = w225 - w182;
    const V w232 = w226 - w180;
    const V w233 = w146 + w151;
    const V w234 = w149 + w178;
    const V w235 = w147 + w181;
    const V w236 = w150 + w179;
    const V w237 = w148 + w182;
    const V w238 = x[0] + x[1];
    const V w239 = x[2] + x[3];
    const V w240 = x[4] + x[5];
    const V w241 = x[6] + x[7];
    const V w242 = x[8] + x[9];
    const V w243 = x[10] + x[11];
    const V w244 = x[12] + x[13];
    const V w245 = x[14] + x[15];
    const V w246 = x[16] + x[17];
    const V w247 = x[18] + x[19];
    const V w248 = x[20] + x[21];
    const V w249 = x[22] + x[23];

    const V w250 = w238 * w238;
    const V w251 = w238 * w242;

    const V w252 = 2*w251;

    const V w253 = w238 * w246;

    const V w254 = 2*w253;

    const V w255 = w242 * w242;

    const V w256 = w254 + w255;

    const V w257 = w240 * w240;
    const V w258 = w240 * w244;

    const V w259 = 2*w258;

    const V w260 = w240 * w248;

    const V w261 = 2*w260;

    const V w262 = w244 * w244;

    const V w263 = w261 + w262;
    const V w264 = w238 + w240;
    const V w265 = w242 + w244;
    const V w266 = w246 + w248;

    const V w267 = w264 * w264;
    const V w268 = w264 * w265;

    const V w269 = 2*w268;

    const V w270 = w264 * w266;

    const V w271 = 2*w270;

    const V w272 = w265 * w265;

    const V w273 = w271 + w272;
    const V w274 = w267 - w250;
    const V w275 = w269 - w252;
    const V w276 = w273 - w256;
    const V w277 = w274 - w257;
    const V w278 = w275 - w259;
    const V w279 = w276 - w263;
    const V w280 = w252 + w257;
    const V w281 = w256 + w259;

    const V w282 = w239 * w239;
    const V w283 = w239 * w243;

    const V w284 = 2*w283;

    const V w285 = w239 * w247;

    const V w286 = 2*w285;

    const V w287 = w243 * w243;

    const V w288 = w286 + w287;

    const V w289 = w241 * w241;
    const V w290 = w241 * w245;

    const V w291 = 2*w290;

    const V w292 = w241 * w249;

    const V w293 = 2*w292;

    const V w294 = w245 * w245;

    const V w295 = w293 + w294;
    const V w296 = w239 + w241;
    const V w297 = w243 + w245;
    const V w298 = w247 + w249;

    const V w299 = w296 * w296;
    const V w300 = w296 * w297;

    const V w301 = 2*w300;

    const V w302 = w296 * w298;

    const V w303 = 2*w302;

    const V w304 = w297 * w297;

    const V w305 = w303 + w304;
    const V w306 = w299 - w282;
    const V w307 = w301 - w284;
    const V w308 = w305 - w288;
    const V w309 = w306 - w289;
    const V w310 = w307 - w291;
    const V w311 = w308 - w295;
    const V w312 = w284 + w289;
    const V w313 = w288 + w291;
    const V w314 = w238 + w239;
    const V w315 = w240 + w241;
    const V w316 = w242 + w243;
    const V w317 = w244 + w245;
    const V w318 = w246 + w247;
    const V w319 = w248 + w249;

    const V w320 = w314 * w314;
    const V w321 = w314 * w316;

    const V w322 = 2*w321;

    const V w323 = w314 * w318;

    const V w324 = 2*w323;

    const V w325 = w316 * w316;

    const V w326 = w324 + w325;

    const V w327 = w315 * w315;
    const V w328 = w315 * w317;

    const V w329 = 2*w328;

    const V w330 = w315 * w319;

    const V w331 = 2*w330;

    const V w332 = w317 * w317;

    const V w333 = w331 + w332;
    const V w334 = w314 + w315;
    const V w335 = w316 + w317;
    const V w336 = w318 + w319;

    const V w337 = w334 * w334;
    const V w338 = w334 * w335;

    const V w339 = 2*w338;

    const V w340 = w334 * w336;

    const V w341 = 2*w340;

    const V w342 = w335 * w335;

    const V w343 = w341 + w342;
    const V w344 = w337 - w320;
    const V w345 = w339 - w322;
    const V w346 = w343 - w326;
    const V w347 = w344 - w327;
    const V w348 = w345 - w329;
    const V w349 = w346 - w333;
    const V w350 = w322 + w327;
    const V w351 = w326 + w329;
    const V w352 = w320 - w250;
    const V w353 = w347 - w277;
    const V w354 = w350 - w280;
    const V w355 = w348 - w278;
    const V w356 = w351 - w281;
    const V w357 = w349 - w279;
    const V w358 = w352 - w282;
    const V w359 = w353 - w309;
    const V w360 = w354 - w312;
    const V w361 = w355 - w310;
    const V w362 = w356 - w313;
    const V w363 = w357 - w311;
    const V w364 = w277 + w282;
    const V w365 = w280 + w309;
    const V w366 = w278 + w312;
    const V w367 = w281 + w310;
    const V w368 = w279 + w313;
    const V w369 = w250 - w0;
    const V w370 = w358 - w108;
    const V w371 = w364 - w114;
    const V w372 = w359 - w109;
    const V w373 = w365 - w115;
    const V w374 = w360 - w110;
    const V w375 = w366 - w116;
    const V w376 = w361 - w111;
    const V w377 = w367 - w117;
    const V w378 = w362 - w112;
    const V w379 = w368 - w118;
    const V w380 = w363 - w113;
    out[1] = w369 - w119;
    out[3] = w370 - w227;
    out[5] = w371 - w233;
    out[7] = w372 - w228;
    out[9] = w373 - w234;
    out[11] = w374 - w229;
    out[13] = w375 - w235;
    out[15] = w376 - w230;
    out[17] = w377 - w236;
    out[19] = w378 - w231;
    out[21] = w379 - w237;
    out[23] = w380 - w232;
    out[2] = w108 + w119;
    out[4] = w114 + w227;
    out[6] = w109 + w233;
    out[8] = w115 + w228;
    out[10] = w110 + w234;
    out[12] = w116 + w229;
    out[14] = w111 + w235;
    out[16] = w117 + w230;
    out[18] = w112 + w236;
    out[20] = w118 + w231;
    out[22] = w113 + w237;
    out[0] = w0;
