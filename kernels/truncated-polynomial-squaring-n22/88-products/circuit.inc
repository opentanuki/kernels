/* Generated from circuit C012122,
 * truncated-polynomial-squaring-88-products-n22.txt by
 * tools/circuit_body.py: 88 products and 314 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 22 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V w0 = 2*x[11];
    const V w1 = 2*x[12];
    const V w2 = 2*x[13];
    const V w3 = 2*x[14];
    const V w4 = 2*x[15];
    const V w5 = 2*x[16];
    const V w6 = 2*x[17];
    const V w7 = 2*x[18];
    const V w8 = 2*x[19];
    const V w9 = 2*x[20];
    const V w10 = 2*x[21];
    const V w11 = x[1] + x[7];
    const V w12 = x[2] + x[8];
    const V w13 = x[3] + x[9];
    const V w14 = x[4] + x[10];
    const V w15 = x[5] + w0;
    const V w16 = x[6] + w1;
    const V w17 = x[7] + w2;
    const V w18 = x[8] + w3;
    const V w19 = x[9] + w4;
    const V w20 = x[10] + w5;
    const V w21 = w0 + w6;
    const V w22 = w11 + w14;
    const V w23 = w12 + w15;
    const V w24 = w13 + w16;
    const V w25 = w14 + w17;
    const V w26 = w15 + w18;
    const V w27 = w22 + w24;
    const V w28 = w23 + w25;
    const V w29 = w24 + w26;
    const V w30 = w27 + w28;

    const V w31 = x[10] * w30;

    const V w32 = x[10] - x[9];

    const V w33 = w32 * w28;

    const V w34 = w28 + w29;

    const V w35 = x[9] * w34;

    const V w36 = w31 - w33;
    const V w37 = w35 + w33;
    const V w38 = x[10] - x[8];
    const V w39 = w24 + w25;

    const V w40 = w38 * w39;

    const V w41 = w38 - x[9];

    const V w42 = w41 * w25;

    const V w43 = w25 + w26;

    const V w44 = x[9] * w43;

    const V w45 = w40 - w42;
    const V w46 = w44 + w42;
    const V w47 = w24 + w26;

    const V w48 = x[8] * w47;

    const V w49 = w36 - w45;
    const V w50 = w37 - w46;
    const V w51 = w48 + w45;
    const V w52 = x[8] - x[5];
    const V w53 = x[9] - x[6];
    const V w54 = x[10] - x[7];
    const V w55 = w14 + w16;
    const V w56 = w15 + w17;
    const V w57 = w16 + w18;
    const V w58 = w55 + w56;

    const V w59 = w54 * w58;

    const V w60 = w54 - w53;

    const V w61 = w60 * w56;

    const V w62 = w56 + w57;

    const V w63 = w53 * w62;

    const V w64 = w59 - w61;
    const V w65 = w63 + w61;
    const V w66 = w54 - w52;
    const V w67 = w16 + w17;

    const V w68 = w66 * w67;

    const V w69 = w66 - w53;

    const V w70 = w69 * w17;

    const V w71 = w17 + w18;

    const V w72 = w53 * w71;

    const V w73 = w68 - w70;
    const V w74 = w72 + w70;
    const V w75 = w16 + w18;

    const V w76 = w52 * w75;

    const V w77 = w64 - w73;
    const V w78 = w65 - w74;
    const V w79 = w76 + w73;
    const V w80 = w14 + w17;
    const V w81 = w15 + w18;
    const V w82 = w16 + w19;
    const V w83 = w17 + w20;
    const V w84 = w18 + w21;
    const V w85 = w80 + w82;
    const V w86 = w81 + w83;
    const V w87 = w82 + w84;
    const V w88 = w85 + w86;

    const V w89 = x[7] * w88;

    const V w90 = x[7] - x[6];

    const V w91 = w90 * w86;

    const V w92 = w86 + w87;

    const V w93 = x[6] * w92;

    const V w94 = w89 - w91;
    const V w95 = w93 + w91;
    const V w96 = x[7] - x[5];
    const V w97 = w82 + w83;

    const V w98 = w96 * w97;

    const V w99 = w96 - x[6];

    const V w100 = w99 * w83;

    const V w101 = w83 + w84;

    const V w102 = x[6] * w101;

    const V w103 = w98 - w100;
    const V w104 = w102 + w100;
    const V w105 = w82 + w84;

    const V w106 = x[5] * w105;

    const V w107 = w94 - w103;
    const V w108 = w95 - w104;
    const V w109 = w106 + w103;
    const V w110 = w49 - w77;
    const V w111 = w50 - w78;
    const V w112 = w51 - w79;
    const V w113 = w107 + w77;
    const V w114 = w108 + w78;
    const V w115 = w109 + w79;
    const V w116 = x[6] - x[0];
    const V w117 = x[7] - x[1];
    const V w118 = x[8] - x[2];
    const V w119 = x[9] - x[3];
    const V w120 = x[10] - x[4];
    const V w121 = x[7] + x[10];
    const V w122 = x[8] + w0;
    const V w123 = x[9] + w1;
    const V w124 = x[10] + w2;
    const V w125 = w0 + w3;
    const V w126 = w121 + w123;
    const V w127 = w122 + w124;
    const V w128 = w123 + w125;
    const V w129 = w126 + w127;

    const V w130 = w120 * w129;

    const V w131 = w120 - w119;

    const V w132 = w131 * w127;

    const V w133 = w127 + w128;

    const V w134 = w119 * w133;

    const V w135 = w130 - w132;
    const V w136 = w134 + w132;
    const V w137 = w120 - w118;
    const V w138 = w123 + w124;

    const V w139 = w137 * w138;

    const V w140 = w137 - w119;

    const V w141 = w140 * w124;

    const V w142 = w124 + w125;

    const V w143 = w119 * w142;

    const V w144 = w139 - w141;
    const V w145 = w143 + w141;
    const V w146 = w123 + w125;

    const V w147 = w118 * w146;

    const V w148 = w135 - w144;
    const V w149 = w136 - w145;
    const V w150 = w147 + w144;
    const V w151 = w118 - x[5];
    const V w152 = w119 - w116;
    const V w153 = w120 - w117;
    const V w154 = x[10] + w1;
    const V w155 = w0 + w2;
    const V w156 = w1 + w3;
    const V w157 = w154 + w155;

    const V w158 = w153 * w157;

    const V w159 = w153 - w152;

    const V w160 = w159 * w155;

    const V w161 = w155 + w156;

    const V w162 = w152 * w161;

    const V w163 = w158 - w160;
    const V w164 = w162 + w160;
    const V w165 = w153 - w151;
    const V w166 = w1 + w2;

    const V w167 = w165 * w166;

    const V w168 = w165 - w152;

    const V w169 = w168 * w2;

    const V w170 = w2 + w3;

    const V w171 = w152 * w170;

    const V w172 = w167 - w169;
    const V w173 = w171 + w169;
    const V w174 = w1 + w3;

    const V w175 = w151 * w174;

    const V w176 = w163 - w172;
    const V w177 = w164 - w173;
    const V w178 = w175 + w172;
    const V w179 = x[10] + w2;
    const V w180 = w0 + w3;
    const V w181 = w1 + w4;
    const V w182 = w2 + w5;
    const V w183 = w3 + w6;
    const V w184 = w179 + w181;
    const V w185 = w180 + w182;
    const V w186 = w181 + w183;
    const V w187 = w184 + w185;

    const V w188 = w117 * w187;

    const V w189 = w117 - w116;

    const V w190 = w189 * w185;

    const V w191 = w185 + w186;

    const V w192 = w116 * w191;

    const V w193 = w188 - w190;
    const V w194 = w192 + w190;
    const V w195 = w117 - x[5];
    const V w196 = w181 + w182;

    const V w197 = w195 * w196;

    const V w198 = w195 - w116;

    const V w199 = w198 * w182;

    const V w200 = w182 + w183;

    const V w201 = w116 * w200;

    const V w202 = w197 - w199;
    const V w203 = w201 + w199;
    const V w204 = w181 + w183;

    const V w205 = x[5] * w204;

    const V w206 = w193 - w202;
    const V w207 = w194 - w203;
    const V w208 = w205 + w202;
    const V w209 = w148 - w176;
    const V w210 = w149 - w177;
    const V w211 = w150 - w178;
    const V w212 = w206 + w176;
    const V w213 = w207 + w177;
    const V w214 = w208 + w178;
    const V w215 = x[7] + w2;
    const V w216 = x[8] + w3;
    const V w217 = x[9] + w4;
    const V w218 = x[10] + w5;
    const V w219 = w0 + w6;
    const V w220 = w1 + w7;
    const V w221 = w2 + w8;
    const V w222 = w3 + w9;
    const V w223 = w4 + w10;
    const V w224 = w215 + w218;
    const V w225 = w216 + w219;
    const V w226 = w217 + w220;
    const V w227 = w218 + w221;
    const V w228 = w219 + w222;
    const V w229 = w224 + w226;
    const V w230 = w225 + w227;
    const V w231 = w226 + w228;
    const V w232 = w229 + w230;

    const V w233 = x[4] * w232;

    const V w234 = x[4] - x[3];

    const V w235 = w234 * w230;

    const V w236 = w230 + w231;

    const V w237 = x[3] * w236;

    const V w238 = w233 - w235;
    const V w239 = w237 + w235;
    const V w240 = x[4] - x[2];
    const V w241 = w226 + w227;

    const V w242 = w240 * w241;

    const V w243 = w240 - x[3];

    const V w244 = w243 * w227;

    const V w245 = w227 + w228;

    const V w246 = x[3] * w245;

    const V w247 = w242 - w244;
    const V w248 = w246 + w244;
    const V w249 = w226 + w228;

    const V w250 = x[2] * w249;

    const V w251 = w238 - w247;
    const V w252 = w239 - w248;
    const V w253 = w250 + w247;
    const V w254 = x[3] - x[0];
    const V w255 = x[4] - x[1];
    const V w256 = w218 + w220;
    const V w257 = w219 + w221;
    const V w258 = w220 + w222;
    const V w259 = w256 + w257;

    const V w260 = w255 * w259;

    const V w261 = w255 - w254;

    const V w262 = w261 * w257;

    const V w263 = w257 + w258;

    const V w264 = w254 * w263;

    const V w265 = w260 - w262;
    const V w266 = w264 + w262;
    const V w267 = w255 - x[2];
    const V w268 = w220 + w221;

    const V w269 = w267 * w268;

    const V w270 = w267 - w254;

    const V w271 = w270 * w221;

    const V w272 = w221 + w222;

    const V w273 = w254 * w272;

    const V w274 = w269 - w271;
    const V w275 = w273 + w271;
    const V w276 = w220 + w222;

    const V w277 = x[2] * w276;

    const V w278 = w265 - w274;
    const V w279 = w266 - w275;
    const V w280 = w277 + w274;
    const V w281 = w218 + w221;
    const V w282 = w219 + w222;
    const V w283 = w220 + w223;
    const V w284 = w281 + w282;

    const V w285 = x[1] * w284;

    const V w286 = x[1] - x[0];

    const V w287 = w286 * w282;

    const V w288 = w282 + w283;

    const V w289 = x[0] * w288;

    const V w290 = w285 - w287;
    const V w291 = w289 + w287;
    const V w292 = w251 - w278;
    const V w293 = w252 - w279;
    const V w294 = w253 - w280;
    const V w295 = w290 + w278;
    const V w296 = w291 + w279;
    out[11] = w110 - w209;
    out[12] = w111 - w210;
    out[13] = w112 - w211;
    out[14] = w113 - w212;
    out[15] = w114 - w213;
    out[16] = w115 - w214;
    out[17] = w292 + w209;
    out[18] = w293 + w210;
    out[19] = w294 + w211;
    out[20] = w295 + w212;
    out[21] = w296 + w213;
    const V w308 = 2*x[5];
    const V w309 = 2*x[6];
    const V w310 = 2*x[7];
    const V w311 = 2*x[8];
    const V w312 = 2*x[9];
    const V w313 = 2*x[10];
    const V w314 = x[2] + w308;
    const V w315 = x[3] + w309;
    const V w316 = x[4] + w310;
    const V w317 = w308 + w311;
    const V w318 = w309 + w312;
    const V w319 = w314 + w316;
    const V w320 = w315 + w317;
    const V w321 = w316 + w318;
    const V w322 = w319 + w320;

    const V w323 = x[4] * w322;

    const V w324 = x[4] - x[3];

    const V w325 = w324 * w320;

    const V w326 = w320 + w321;

    const V w327 = x[3] * w326;

    const V w328 = w323 - w325;
    const V w329 = w327 + w325;
    const V w330 = x[4] - x[2];
    const V w331 = w316 + w317;

    const V w332 = w330 * w331;

    const V w333 = w330 - x[3];

    const V w334 = w333 * w317;

    const V w335 = w317 + w318;

    const V w336 = x[3] * w335;

    const V w337 = w332 - w334;
    const V w338 = w336 + w334;
    const V w339 = w316 + w318;

    const V w340 = x[2] * w339;

    const V w341 = w328 - w337;
    const V w342 = w329 - w338;
    const V w343 = w340 + w337;
    const V w344 = x[3] - x[0];
    const V w345 = x[4] - x[1];
    const V w346 = w308 + w310;
    const V w347 = w309 + w311;
    const V w348 = w310 + w312;
    const V w349 = w346 + w347;

    const V w350 = w345 * w349;

    const V w351 = w345 - w344;

    const V w352 = w351 * w347;

    const V w353 = w347 + w348;

    const V w354 = w344 * w353;

    const V w355 = w350 - w352;
    const V w356 = w354 + w352;
    const V w357 = w345 - x[2];
    const V w358 = w310 + w311;

    const V w359 = w357 * w358;

    const V w360 = w357 - w344;

    const V w361 = w360 * w311;

    const V w362 = w311 + w312;

    const V w363 = w344 * w362;

    const V w364 = w359 - w361;
    const V w365 = w363 + w361;
    const V w366 = w310 + w312;

    const V w367 = x[2] * w366;

    const V w368 = w355 - w364;
    const V w369 = w356 - w365;
    const V w370 = w367 + w364;
    const V w371 = w308 + w311;
    const V w372 = w309 + w312;
    const V w373 = w310 + w313;
    const V w374 = w371 + w372;

    const V w375 = x[1] * w374;

    const V w376 = x[1] - x[0];

    const V w377 = w376 * w372;

    const V w378 = w372 + w373;

    const V w379 = x[0] * w378;

    const V w380 = w375 - w377;
    const V w381 = w379 + w377;
    out[6] = w341 - w368;
    out[7] = w342 - w369;
    out[8] = w343 - w370;
    out[9] = w380 + w368;
    const V w386 = w381 + w369;

    const V w387 = x[5] * x[5];

    out[10] = w386 + w387;
    const V w389 = 2*x[3];
    const V w390 = 2*x[4];
    const V w391 = 2*x[5];
    const V w392 = x[1] + w389;
    const V w393 = x[2] + w390;
    const V w394 = w389 + w391;
    const V w395 = w392 + w393;

    const V w396 = x[2] * w395;

    const V w397 = x[2] - x[1];

    const V w398 = w397 * w393;

    const V w399 = w393 + w394;

    const V w400 = x[1] * w399;

    const V w401 = w396 - w398;
    const V w402 = w400 + w398;
    const V w403 = x[2] - x[0];
    const V w404 = w389 + w390;

    const V w405 = w403 * w404;

    const V w406 = w403 - x[1];

    const V w407 = w406 * w390;

    const V w408 = w390 + w391;

    const V w409 = x[1] * w408;

    const V w410 = w405 - w407;
    const V w411 = w409 + w407;
    const V w412 = w389 + w391;

    const V w413 = x[0] * w412;

    out[3] = w401 - w410;
    out[4] = w402 - w411;
    out[5] = w413 + w410;
    const V w417 = 2*x[2];

    const V w418 = x[0] * w417;
    const V w419 = x[1] * x[1];

    out[2] = w418 + w419;
    const V w421 = 2*x[1];

    out[1] = x[0] * w421;
    out[0] = x[0] * x[0];
