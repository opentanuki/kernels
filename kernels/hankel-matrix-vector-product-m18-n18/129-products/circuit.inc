/* Generated from circuit C012021,
 * hankel-matrix-vector-product-129-products-m18-n18.txt by
 * tools/circuit_body.py: 129 products and 565 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] + x[9];
    const V w1 = x[1] + x[10];
    const V w2 = x[2] + x[11];
    const V w3 = x[3] + x[12];
    const V w4 = x[4] + x[13];
    const V w5 = x[5] + x[14];
    const V w6 = x[6] + x[15];
    const V w7 = x[7] + x[16];
    const V w8 = x[8] + x[17];
    const V w9 = x[9] + x[18];
    const V w10 = x[10] + x[19];
    const V w11 = x[11] + x[20];
    const V w12 = x[12] + x[21];
    const V w13 = x[13] + x[22];
    const V w14 = x[14] + x[23];
    const V w15 = x[15] + x[24];
    const V w16 = x[16] + x[25];
    const V w17 = w0 + w5;
    const V w18 = w1 + w6;
    const V w19 = w2 + w7;
    const V w20 = w3 + w8;
    const V w21 = w4 + w9;
    const V w22 = w5 + w10;
    const V w23 = w6 + w11;
    const V w24 = w7 + w12;
    const V w25 = w8 + w13;
    const V w26 = w17 + w20;
    const V w27 = w18 + w21;
    const V w28 = w19 + w22;
    const V w29 = w20 + w23;
    const V w30 = w21 + w24;
    const V w31 = w26 + w28;
    const V w32 = w27 + w29;
    const V w33 = w28 + w30;
    const V w34 = w31 + w32;

    const V w35 = y[0] * w34;

    const V w36 = y[0] - y[1];

    const V w37 = w36 * w32;

    const V w38 = w32 + w33;

    const V w39 = y[1] * w38;

    const V w40 = w35 - w37;
    const V w41 = w39 + w37;
    const V w42 = y[0] - y[2];
    const V w43 = w28 + w29;

    const V w44 = w42 * w43;

    const V w45 = w42 - y[1];

    const V w46 = w45 * w29;

    const V w47 = w29 + w30;

    const V w48 = y[1] * w47;

    const V w49 = w44 - w46;
    const V w50 = w48 + w46;
    const V w51 = w28 + w30;

    const V w52 = y[2] * w51;

    const V w53 = w40 - w49;
    const V w54 = w41 - w50;
    const V w55 = w52 + w49;
    const V w56 = y[1] - y[4];
    const V w57 = y[0] - y[3];
    const V w58 = w20 + w22;
    const V w59 = w21 + w23;
    const V w60 = w22 + w24;
    const V w61 = w58 + w59;

    const V w62 = w57 * w61;

    const V w63 = w57 - w56;

    const V w64 = w63 * w59;

    const V w65 = w59 + w60;

    const V w66 = w56 * w65;

    const V w67 = w62 - w64;
    const V w68 = w66 + w64;
    const V w69 = w57 - y[2];
    const V w70 = w22 + w23;

    const V w71 = w69 * w70;

    const V w72 = w69 - w56;

    const V w73 = w72 * w23;

    const V w74 = w23 + w24;

    const V w75 = w56 * w74;

    const V w76 = w71 - w73;
    const V w77 = w75 + w73;
    const V w78 = w22 + w24;

    const V w79 = y[2] * w78;

    const V w80 = w67 - w76;
    const V w81 = w68 - w77;
    const V w82 = w79 + w76;
    const V w83 = w20 + w23;
    const V w84 = w21 + w24;
    const V w85 = w22 + w25;
    const V w86 = w83 + w84;

    const V w87 = y[3] * w86;

    const V w88 = y[3] - y[4];

    const V w89 = w88 * w84;

    const V w90 = w84 + w85;

    const V w91 = y[4] * w90;

    const V w92 = w87 - w89;
    const V w93 = w91 + w89;
    const V w94 = w53 - w80;
    const V w95 = w54 - w81;
    const V w96 = w55 - w82;
    const V w97 = w92 + w80;
    const V w98 = w93 + w81;
    const V w99 = y[3] - y[8];
    const V w100 = y[2] - y[7];
    const V w101 = y[1] - y[6];
    const V w102 = y[0] - y[5];
    const V w103 = w5 + w8;
    const V w104 = w6 + w9;
    const V w105 = w7 + w10;
    const V w106 = w8 + w11;
    const V w107 = w9 + w12;
    const V w108 = w103 + w105;
    const V w109 = w104 + w106;
    const V w110 = w105 + w107;
    const V w111 = w108 + w109;

    const V w112 = w102 * w111;

    const V w113 = w102 - w101;

    const V w114 = w113 * w109;

    const V w115 = w109 + w110;

    const V w116 = w101 * w115;

    const V w117 = w112 - w114;
    const V w118 = w116 + w114;
    const V w119 = w102 - w100;
    const V w120 = w105 + w106;

    const V w121 = w119 * w120;

    const V w122 = w119 - w101;

    const V w123 = w122 * w106;

    const V w124 = w106 + w107;

    const V w125 = w101 * w124;

    const V w126 = w121 - w123;
    const V w127 = w125 + w123;
    const V w128 = w105 + w107;

    const V w129 = w100 * w128;

    const V w130 = w117 - w126;
    const V w131 = w118 - w127;
    const V w132 = w129 + w126;
    const V w133 = w101 - y[4];
    const V w134 = w102 - w99;
    const V w135 = w8 + w10;
    const V w136 = w9 + w11;
    const V w137 = w10 + w12;
    const V w138 = w135 + w136;

    const V w139 = w134 * w138;

    const V w140 = w134 - w133;

    const V w141 = w140 * w136;

    const V w142 = w136 + w137;

    const V w143 = w133 * w142;

    const V w144 = w139 - w141;
    const V w145 = w143 + w141;
    const V w146 = w134 - w100;
    const V w147 = w10 + w11;

    const V w148 = w146 * w147;

    const V w149 = w146 - w133;

    const V w150 = w149 * w11;

    const V w151 = w11 + w12;

    const V w152 = w133 * w151;

    const V w153 = w148 - w150;
    const V w154 = w152 + w150;
    const V w155 = w10 + w12;

    const V w156 = w100 * w155;

    const V w157 = w144 - w153;
    const V w158 = w145 - w154;
    const V w159 = w156 + w153;
    const V w160 = w8 + w11;
    const V w161 = w9 + w12;
    const V w162 = w10 + w13;
    const V w163 = w160 + w161;

    const V w164 = w99 * w163;

    const V w165 = w99 - y[4];

    const V w166 = w165 * w161;

    const V w167 = w161 + w162;

    const V w168 = y[4] * w167;

    const V w169 = w164 - w166;
    const V w170 = w168 + w166;
    const V w171 = w130 - w157;
    const V w172 = w131 - w158;
    const V w173 = w132 - w159;
    const V w174 = w169 + w157;
    const V w175 = w170 + w158;
    const V w176 = w5 + w10;
    const V w177 = w6 + w11;
    const V w178 = w7 + w12;
    const V w179 = w8 + w13;
    const V w180 = w9 + w14;
    const V w181 = w10 + w15;
    const V w182 = w11 + w16;
    const V w183 = w176 + w178;
    const V w184 = w177 + w179;
    const V w185 = w178 + w180;
    const V w186 = w183 + w184;

    const V w187 = y[5] * w186;

    const V w188 = y[5] - y[6];

    const V w189 = w188 * w184;

    const V w190 = w184 + w185;

    const V w191 = y[6] * w190;

    const V w192 = w187 - w189;
    const V w193 = w191 + w189;
    const V w194 = y[6] - y[8];
    const V w195 = y[5] - y[7];
    const V w196 = w178 + w179;

    const V w197 = w195 * w196;

    const V w198 = w195 - w194;

    const V w199 = w198 * w179;

    const V w200 = w179 + w180;

    const V w201 = w194 * w200;

    const V w202 = w197 - w199;
    const V w203 = w201 + w199;
    const V w204 = w178 + w180;
    const V w205 = w179 + w181;
    const V w206 = w180 + w182;
    const V w207 = w204 + w205;

    const V w208 = y[7] * w207;

    const V w209 = y[7] - y[8];

    const V w210 = w209 * w205;

    const V w211 = w205 + w206;

    const V w212 = y[8] * w211;

    const V w213 = w208 - w210;
    const V w214 = w212 + w210;
    const V w215 = w192 - w202;
    const V w216 = w193 - w203;
    const V w217 = w213 + w202;
    const V w218 = w214 + w203;
    const V w219 = w94 - w171;
    const V w220 = w95 - w172;
    const V w221 = w96 - w173;
    const V w222 = w97 - w174;
    const V w223 = w98 - w175;
    const V w224 = w215 + w171;
    const V w225 = w216 + w172;
    const V w226 = w217 + w173;
    const V w227 = w218 + w174;
    const V w228 = y[8] - y[17];
    const V w229 = y[7] - y[16];
    const V w230 = y[6] - y[15];
    const V w231 = y[5] - y[14];
    const V w232 = y[4] - y[13];
    const V w233 = y[3] - y[12];
    const V w234 = y[2] - y[11];
    const V w235 = y[1] - y[10];
    const V w236 = y[0] - y[9];
    const V w237 = x[9] + x[14];
    const V w238 = x[10] + x[15];
    const V w239 = x[11] + x[16];
    const V w240 = x[12] + x[17];
    const V w241 = x[13] + x[18];
    const V w242 = x[14] + x[19];
    const V w243 = x[15] + x[20];
    const V w244 = x[16] + x[21];
    const V w245 = x[17] + x[22];
    const V w246 = w237 + w240;
    const V w247 = w238 + w241;
    const V w248 = w239 + w242;
    const V w249 = w240 + w243;
    const V w250 = w241 + w244;
    const V w251 = w246 + w248;
    const V w252 = w247 + w249;
    const V w253 = w248 + w250;
    const V w254 = w251 + w252;

    const V w255 = w236 * w254;

    const V w256 = w236 - w235;

    const V w257 = w256 * w252;

    const V w258 = w252 + w253;

    const V w259 = w235 * w258;

    const V w260 = w255 - w257;
    const V w261 = w259 + w257;
    const V w262 = w236 - w234;
    const V w263 = w248 + w249;

    const V w264 = w262 * w263;

    const V w265 = w262 - w235;

    const V w266 = w265 * w249;

    const V w267 = w249 + w250;

    const V w268 = w235 * w267;

    const V w269 = w264 - w266;
    const V w270 = w268 + w266;
    const V w271 = w248 + w250;

    const V w272 = w234 * w271;

    const V w273 = w260 - w269;
    const V w274 = w261 - w270;
    const V w275 = w272 + w269;
    const V w276 = w235 - w232;
    const V w277 = w236 - w233;
    const V w278 = w240 + w242;
    const V w279 = w241 + w243;
    const V w280 = w242 + w244;
    const V w281 = w278 + w279;

    const V w282 = w277 * w281;

    const V w283 = w277 - w276;

    const V w284 = w283 * w279;

    const V w285 = w279 + w280;

    const V w286 = w276 * w285;

    const V w287 = w282 - w284;
    const V w288 = w286 + w284;
    const V w289 = w277 - w234;
    const V w290 = w242 + w243;

    const V w291 = w289 * w290;

    const V w292 = w289 - w276;

    const V w293 = w292 * w243;

    const V w294 = w243 + w244;

    const V w295 = w276 * w294;

    const V w296 = w291 - w293;
    const V w297 = w295 + w293;
    const V w298 = w242 + w244;

    const V w299 = w234 * w298;

    const V w300 = w287 - w296;
    const V w301 = w288 - w297;
    const V w302 = w299 + w296;
    const V w303 = w240 + w243;
    const V w304 = w241 + w244;
    const V w305 = w242 + w245;
    const V w306 = w303 + w304;

    const V w307 = w233 * w306;

    const V w308 = w233 - w232;

    const V w309 = w308 * w304;

    const V w310 = w304 + w305;

    const V w311 = w232 * w310;

    const V w312 = w307 - w309;
    const V w313 = w311 + w309;
    const V w314 = w273 - w300;
    const V w315 = w274 - w301;
    const V w316 = w275 - w302;
    const V w317 = w312 + w300;
    const V w318 = w313 + w301;
    const V w319 = w233 - w228;
    const V w320 = w234 - w229;
    const V w321 = w235 - w230;
    const V w322 = w236 - w231;
    const V w323 = x[14] + x[17];
    const V w324 = x[15] + x[18];
    const V w325 = x[16] + x[19];
    const V w326 = x[17] + x[20];
    const V w327 = x[18] + x[21];
    const V w328 = w323 + w325;
    const V w329 = w324 + w326;
    const V w330 = w325 + w327;
    const V w331 = w328 + w329;

    const V w332 = w322 * w331;

    const V w333 = w322 - w321;

    const V w334 = w333 * w329;

    const V w335 = w329 + w330;

    const V w336 = w321 * w335;

    const V w337 = w332 - w334;
    const V w338 = w336 + w334;
    const V w339 = w322 - w320;
    const V w340 = w325 + w326;

    const V w341 = w339 * w340;

    const V w342 = w339 - w321;

    const V w343 = w342 * w326;

    const V w344 = w326 + w327;

    const V w345 = w321 * w344;

    const V w346 = w341 - w343;
    const V w347 = w345 + w343;
    const V w348 = w325 + w327;

    const V w349 = w320 * w348;

    const V w350 = w337 - w346;
    const V w351 = w338 - w347;
    const V w352 = w349 + w346;
    const V w353 = w321 - w232;
    const V w354 = w322 - w319;
    const V w355 = x[17] + x[19];
    const V w356 = x[18] + x[20];
    const V w357 = x[19] + x[21];
    const V w358 = w355 + w356;

    const V w359 = w354 * w358;

    const V w360 = w354 - w353;

    const V w361 = w360 * w356;

    const V w362 = w356 + w357;

    const V w363 = w353 * w362;

    const V w364 = w359 - w361;
    const V w365 = w363 + w361;
    const V w366 = w354 - w320;
    const V w367 = x[19] + x[20];

    const V w368 = w366 * w367;

    const V w369 = w366 - w353;

    const V w370 = w369 * x[20];

    const V w371 = x[20] + x[21];

    const V w372 = w353 * w371;

    const V w373 = w368 - w370;
    const V w374 = w372 + w370;
    const V w375 = x[19] + x[21];

    const V w376 = w320 * w375;

    const V w377 = w364 - w373;
    const V w378 = w365 - w374;
    const V w379 = w376 + w373;
    const V w380 = x[17] + x[20];
    const V w381 = x[18] + x[21];
    const V w382 = x[19] + x[22];
    const V w383 = w380 + w381;

    const V w384 = w319 * w383;

    const V w385 = w319 - w232;

    const V w386 = w385 * w381;

    const V w387 = w381 + w382;

    const V w388 = w232 * w387;

    const V w389 = w384 - w386;
    const V w390 = w388 + w386;
    const V w391 = w350 - w377;
    const V w392 = w351 - w378;
    const V w393 = w352 - w379;
    const V w394 = w389 + w377;
    const V w395 = w390 + w378;
    const V w396 = x[14] + x[19];
    const V w397 = x[15] + x[20];
    const V w398 = x[16] + x[21];
    const V w399 = x[17] + x[22];
    const V w400 = x[18] + x[23];
    const V w401 = x[19] + x[24];
    const V w402 = x[20] + x[25];
    const V w403 = w396 + w398;
    const V w404 = w397 + w399;
    const V w405 = w398 + w400;
    const V w406 = w403 + w404;

    const V w407 = w231 * w406;

    const V w408 = w231 - w230;

    const V w409 = w408 * w404;

    const V w410 = w404 + w405;

    const V w411 = w230 * w410;

    const V w412 = w407 - w409;
    const V w413 = w411 + w409;
    const V w414 = w230 - w228;
    const V w415 = w231 - w229;
    const V w416 = w398 + w399;

    const V w417 = w415 * w416;

    const V w418 = w415 - w414;

    const V w419 = w418 * w399;

    const V w420 = w399 + w400;

    const V w421 = w414 * w420;

    const V w422 = w417 - w419;
    const V w423 = w421 + w419;
    const V w424 = w398 + w400;
    const V w425 = w399 + w401;
    const V w426 = w400 + w402;
    const V w427 = w424 + w425;

    const V w428 = w229 * w427;

    const V w429 = w229 - w228;

    const V w430 = w429 * w425;

    const V w431 = w425 + w426;

    const V w432 = w228 * w431;

    const V w433 = w428 - w430;
    const V w434 = w432 + w430;
    const V w435 = w412 - w422;
    const V w436 = w413 - w423;
    const V w437 = w433 + w422;
    const V w438 = w434 + w423;
    const V w439 = w314 - w391;
    const V w440 = w315 - w392;
    const V w441 = w316 - w393;
    const V w442 = w317 - w394;
    const V w443 = w318 - w395;
    const V w444 = w435 + w391;
    const V w445 = w436 + w392;
    const V w446 = w437 + w393;
    const V w447 = w438 + w394;
    const V w448 = x[9] + x[18];
    const V w449 = x[10] + x[19];
    const V w450 = x[11] + x[20];
    const V w451 = x[12] + x[21];
    const V w452 = x[13] + x[22];
    const V w453 = x[14] + x[23];
    const V w454 = x[15] + x[24];
    const V w455 = x[16] + x[25];
    const V w456 = x[17] + x[26];
    const V w457 = x[18] + x[27];
    const V w458 = x[19] + x[28];
    const V w459 = x[20] + x[29];
    const V w460 = x[21] + x[30];
    const V w461 = x[22] + x[31];
    const V w462 = x[23] + x[32];
    const V w463 = x[24] + x[33];
    const V w464 = x[25] + x[34];
    const V w465 = w448 + w453;
    const V w466 = w449 + w454;
    const V w467 = w450 + w455;
    const V w468 = w451 + w456;
    const V w469 = w452 + w457;
    const V w470 = w453 + w458;
    const V w471 = w454 + w459;
    const V w472 = w455 + w460;
    const V w473 = w456 + w461;
    const V w474 = w465 + w468;
    const V w475 = w466 + w469;
    const V w476 = w467 + w470;
    const V w477 = w468 + w471;
    const V w478 = w469 + w472;
    const V w479 = w474 + w476;
    const V w480 = w475 + w477;
    const V w481 = w476 + w478;
    const V w482 = w479 + w480;

    const V w483 = y[9] * w482;

    const V w484 = y[9] - y[10];

    const V w485 = w484 * w480;

    const V w486 = w480 + w481;

    const V w487 = y[10] * w486;

    const V w488 = w483 - w485;
    const V w489 = w487 + w485;
    const V w490 = y[9] - y[11];
    const V w491 = w476 + w477;

    const V w492 = w490 * w491;

    const V w493 = w490 - y[10];

    const V w494 = w493 * w477;

    const V w495 = w477 + w478;

    const V w496 = y[10] * w495;

    const V w497 = w492 - w494;
    const V w498 = w496 + w494;
    const V w499 = w476 + w478;

    const V w500 = y[11] * w499;

    const V w501 = w488 - w497;
    const V w502 = w489 - w498;
    const V w503 = w500 + w497;
    const V w504 = y[10] - y[13];
    const V w505 = y[9] - y[12];
    const V w506 = w468 + w470;
    const V w507 = w469 + w471;
    const V w508 = w470 + w472;
    const V w509 = w506 + w507;

    const V w510 = w505 * w509;

    const V w511 = w505 - w504;

    const V w512 = w511 * w507;

    const V w513 = w507 + w508;

    const V w514 = w504 * w513;

    const V w515 = w510 - w512;
    const V w516 = w514 + w512;
    const V w517 = w505 - y[11];
    const V w518 = w470 + w471;

    const V w519 = w517 * w518;

    const V w520 = w517 - w504;

    const V w521 = w520 * w471;

    const V w522 = w471 + w472;

    const V w523 = w504 * w522;

    const V w524 = w519 - w521;
    const V w525 = w523 + w521;
    const V w526 = w470 + w472;

    const V w527 = y[11] * w526;

    const V w528 = w515 - w524;
    const V w529 = w516 - w525;
    const V w530 = w527 + w524;
    const V w531 = w468 + w471;
    const V w532 = w469 + w472;
    const V w533 = w470 + w473;
    const V w534 = w531 + w532;

    const V w535 = y[12] * w534;

    const V w536 = y[12] - y[13];

    const V w537 = w536 * w532;

    const V w538 = w532 + w533;

    const V w539 = y[13] * w538;

    const V w540 = w535 - w537;
    const V w541 = w539 + w537;
    const V w542 = w501 - w528;
    const V w543 = w502 - w529;
    const V w544 = w503 - w530;
    const V w545 = w540 + w528;
    const V w546 = w541 + w529;
    const V w547 = y[12] - y[17];
    const V w548 = y[11] - y[16];
    const V w549 = y[10] - y[15];
    const V w550 = y[9] - y[14];
    const V w551 = w453 + w456;
    const V w552 = w454 + w457;
    const V w553 = w455 + w458;
    const V w554 = w456 + w459;
    const V w555 = w457 + w460;
    const V w556 = w551 + w553;
    const V w557 = w552 + w554;
    const V w558 = w553 + w555;
    const V w559 = w556 + w557;

    const V w560 = w550 * w559;

    const V w561 = w550 - w549;

    const V w562 = w561 * w557;

    const V w563 = w557 + w558;

    const V w564 = w549 * w563;

    const V w565 = w560 - w562;
    const V w566 = w564 + w562;
    const V w567 = w550 - w548;
    const V w568 = w553 + w554;

    const V w569 = w567 * w568;

    const V w570 = w567 - w549;

    const V w571 = w570 * w554;

    const V w572 = w554 + w555;

    const V w573 = w549 * w572;

    const V w574 = w569 - w571;
    const V w575 = w573 + w571;
    const V w576 = w553 + w555;

    const V w577 = w548 * w576;

    const V w578 = w565 - w574;
    const V w579 = w566 - w575;
    const V w580 = w577 + w574;
    const V w581 = w549 - y[13];
    const V w582 = w550 - w547;
    const V w583 = w456 + w458;
    const V w584 = w457 + w459;
    const V w585 = w458 + w460;
    const V w586 = w583 + w584;

    const V w587 = w582 * w586;

    const V w588 = w582 - w581;

    const V w589 = w588 * w584;

    const V w590 = w584 + w585;

    const V w591 = w581 * w590;

    const V w592 = w587 - w589;
    const V w593 = w591 + w589;
    const V w594 = w582 - w548;
    const V w595 = w458 + w459;

    const V w596 = w594 * w595;

    const V w597 = w594 - w581;

    const V w598 = w597 * w459;

    const V w599 = w459 + w460;

    const V w600 = w581 * w599;

    const V w601 = w596 - w598;
    const V w602 = w600 + w598;
    const V w603 = w458 + w460;

    const V w604 = w548 * w603;

    const V w605 = w592 - w601;
    const V w606 = w593 - w602;
    const V w607 = w604 + w601;
    const V w608 = w456 + w459;
    const V w609 = w457 + w460;
    const V w610 = w458 + w461;
    const V w611 = w608 + w609;

    const V w612 = w547 * w611;

    const V w613 = w547 - y[13];

    const V w614 = w613 * w609;

    const V w615 = w609 + w610;

    const V w616 = y[13] * w615;

    const V w617 = w612 - w614;
    const V w618 = w616 + w614;
    const V w619 = w578 - w605;
    const V w620 = w579 - w606;
    const V w621 = w580 - w607;
    const V w622 = w617 + w605;
    const V w623 = w618 + w606;
    const V w624 = w453 + w458;
    const V w625 = w454 + w459;
    const V w626 = w455 + w460;
    const V w627 = w456 + w461;
    const V w628 = w457 + w462;
    const V w629 = w458 + w463;
    const V w630 = w459 + w464;
    const V w631 = w624 + w626;
    const V w632 = w625 + w627;
    const V w633 = w626 + w628;
    const V w634 = w631 + w632;

    const V w635 = y[14] * w634;

    const V w636 = y[14] - y[15];

    const V w637 = w636 * w632;

    const V w638 = w632 + w633;

    const V w639 = y[15] * w638;

    const V w640 = w635 - w637;
    const V w641 = w639 + w637;
    const V w642 = y[15] - y[17];
    const V w643 = y[14] - y[16];
    const V w644 = w626 + w627;

    const V w645 = w643 * w644;

    const V w646 = w643 - w642;

    const V w647 = w646 * w627;

    const V w648 = w627 + w628;

    const V w649 = w642 * w648;

    const V w650 = w645 - w647;
    const V w651 = w649 + w647;
    const V w652 = w626 + w628;
    const V w653 = w627 + w629;
    const V w654 = w628 + w630;
    const V w655 = w652 + w653;

    const V w656 = y[16] * w655;

    const V w657 = y[16] - y[17];

    const V w658 = w657 * w653;

    const V w659 = w653 + w654;

    const V w660 = y[17] * w659;

    const V w661 = w656 - w658;
    const V w662 = w660 + w658;
    const V w663 = w640 - w650;
    const V w664 = w641 - w651;
    const V w665 = w661 + w650;
    const V w666 = w662 + w651;
    const V w667 = w542 - w619;
    const V w668 = w543 - w620;
    const V w669 = w544 - w621;
    const V w670 = w545 - w622;
    const V w671 = w546 - w623;
    const V w672 = w663 + w619;
    const V w673 = w664 + w620;
    const V w674 = w665 + w621;
    const V w675 = w666 + w622;
    out[0] = w219 - w439;
    out[1] = w220 - w440;
    out[2] = w221 - w441;
    out[3] = w222 - w442;
    out[4] = w223 - w443;
    out[5] = w224 - w444;
    out[6] = w225 - w445;
    out[7] = w226 - w446;
    out[8] = w227 - w447;
    out[9] = w667 + w439;
    out[10] = w668 + w440;
    out[11] = w669 + w441;
    out[12] = w670 + w442;
    out[13] = w671 + w443;
    out[14] = w672 + w444;
    out[15] = w673 + w445;
    out[16] = w674 + w446;
    out[17] = w675 + w447;
