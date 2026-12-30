/* Generated from circuit C012128,
 * truncated-polynomial-squaring-106-products-n26.txt by
 * tools/circuit_body.py: 106 products and 402 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 27 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V w0 = 2*x[13];
    const V w1 = 2*x[14];
    const V w2 = 2*x[15];
    const V w3 = 2*x[16];
    const V w4 = 2*x[17];
    const V w5 = 2*x[18];
    const V w6 = 2*x[19];
    const V w7 = 2*x[20];
    const V w8 = 2*x[21];
    const V w9 = 2*x[22];
    const V w10 = 2*x[23];
    const V w11 = 2*x[24];
    const V w12 = 2*x[25];
    const V w13 = x[1] + x[8];
    const V w14 = x[2] + x[9];
    const V w15 = x[3] + x[10];
    const V w16 = x[4] + x[11];
    const V w17 = x[5] + x[12];
    const V w18 = x[6] + w0;
    const V w19 = x[7] + w1;
    const V w20 = x[8] + w2;
    const V w21 = x[9] + w3;
    const V w22 = x[10] + w4;
    const V w23 = x[11] + w5;
    const V w24 = x[12] + w6;
    const V w25 = w0 + w7;
    const V w26 = w13 + w17;
    const V w27 = w14 + w18;
    const V w28 = w15 + w19;
    const V w29 = w16 + w20;
    const V w30 = w17 + w21;
    const V w31 = w18 + w22;
    const V w32 = w19 + w23;
    const V w33 = w26 + w28;
    const V w34 = w27 + w29;
    const V w35 = w28 + w30;
    const V w36 = w33 + w34;

    const V w37 = x[12] * w36;

    const V w38 = x[12] - x[11];

    const V w39 = w38 * w34;

    const V w40 = w34 + w35;

    const V w41 = x[11] * w40;

    const V w42 = w37 - w39;
    const V w43 = w41 + w39;
    const V w44 = x[11] - x[9];
    const V w45 = x[12] - x[10];
    const V w46 = w28 + w29;

    const V w47 = w45 * w46;

    const V w48 = w45 - w44;

    const V w49 = w48 * w29;

    const V w50 = w29 + w30;

    const V w51 = w44 * w50;

    const V w52 = w47 - w49;
    const V w53 = w51 + w49;
    const V w54 = w28 + w30;
    const V w55 = w29 + w31;
    const V w56 = w30 + w32;
    const V w57 = w54 + w55;

    const V w58 = x[10] * w57;

    const V w59 = x[10] - x[9];

    const V w60 = w59 * w55;

    const V w61 = w55 + w56;

    const V w62 = x[9] * w61;

    const V w63 = w58 - w60;
    const V w64 = w62 + w60;
    const V w65 = w42 - w52;
    const V w66 = w43 - w53;
    const V w67 = w63 + w52;
    const V w68 = w64 + w53;
    const V w69 = x[10] - x[6];
    const V w70 = x[11] - x[7];
    const V w71 = x[12] - x[8];
    const V w72 = w17 + w19;
    const V w73 = w18 + w20;
    const V w74 = w19 + w21;
    const V w75 = w72 + w73;

    const V w76 = w71 * w75;

    const V w77 = w71 - w70;

    const V w78 = w77 * w73;

    const V w79 = w73 + w74;

    const V w80 = w70 * w79;

    const V w81 = w76 - w78;
    const V w82 = w80 + w78;
    const V w83 = w70 - x[9];
    const V w84 = w71 - w69;
    const V w85 = w19 + w20;

    const V w86 = w84 * w85;

    const V w87 = w84 - w83;

    const V w88 = w87 * w20;

    const V w89 = w20 + w21;

    const V w90 = w83 * w89;

    const V w91 = w86 - w88;
    const V w92 = w90 + w88;
    const V w93 = w19 + w21;
    const V w94 = w20 + w22;
    const V w95 = w21 + w23;
    const V w96 = w93 + w94;

    const V w97 = w69 * w96;

    const V w98 = w69 - x[9];

    const V w99 = w98 * w94;

    const V w100 = w94 + w95;

    const V w101 = x[9] * w100;

    const V w102 = w97 - w99;
    const V w103 = w101 + w99;
    const V w104 = w81 - w91;
    const V w105 = w82 - w92;
    const V w106 = w102 + w91;
    const V w107 = w103 + w92;
    const V w108 = w17 + w21;
    const V w109 = w18 + w22;
    const V w110 = w19 + w23;
    const V w111 = w20 + w24;
    const V w112 = w21 + w25;
    const V w113 = w108 + w110;
    const V w114 = w109 + w111;
    const V w115 = w110 + w112;
    const V w116 = w113 + w114;

    const V w117 = x[8] * w116;

    const V w118 = x[8] - x[7];

    const V w119 = w118 * w114;

    const V w120 = w114 + w115;

    const V w121 = x[7] * w120;

    const V w122 = w117 - w119;
    const V w123 = w121 + w119;
    const V w124 = x[8] - x[6];
    const V w125 = w110 + w111;

    const V w126 = w124 * w125;

    const V w127 = w124 - x[7];

    const V w128 = w127 * w111;

    const V w129 = w111 + w112;

    const V w130 = x[7] * w129;

    const V w131 = w126 - w128;
    const V w132 = w130 + w128;
    const V w133 = w110 + w112;

    const V w134 = x[6] * w133;

    const V w135 = w122 - w131;
    const V w136 = w123 - w132;
    const V w137 = w134 + w131;
    const V w138 = w65 - w104;
    const V w139 = w66 - w105;
    const V w140 = w67 - w106;
    const V w141 = w68 - w107;
    const V w142 = w135 + w104;
    const V w143 = w136 + w105;
    const V w144 = w137 + w106;
    const V w145 = x[7] - x[0];
    const V w146 = x[8] - x[1];
    const V w147 = x[9] - x[2];
    const V w148 = x[10] - x[3];
    const V w149 = x[11] - x[4];
    const V w150 = x[12] - x[5];
    const V w151 = x[8] + x[12];
    const V w152 = x[9] + w0;
    const V w153 = x[10] + w1;
    const V w154 = x[11] + w2;
    const V w155 = x[12] + w3;
    const V w156 = w0 + w4;
    const V w157 = w1 + w5;
    const V w158 = w151 + w153;
    const V w159 = w152 + w154;
    const V w160 = w153 + w155;
    const V w161 = w158 + w159;

    const V w162 = w150 * w161;

    const V w163 = w150 - w149;

    const V w164 = w163 * w159;

    const V w165 = w159 + w160;

    const V w166 = w149 * w165;

    const V w167 = w162 - w164;
    const V w168 = w166 + w164;
    const V w169 = w149 - w147;
    const V w170 = w150 - w148;
    const V w171 = w153 + w154;

    const V w172 = w170 * w171;

    const V w173 = w170 - w169;

    const V w174 = w173 * w154;

    const V w175 = w154 + w155;

    const V w176 = w169 * w175;

    const V w177 = w172 - w174;
    const V w178 = w176 + w174;
    const V w179 = w153 + w155;
    const V w180 = w154 + w156;
    const V w181 = w155 + w157;
    const V w182 = w179 + w180;

    const V w183 = w148 * w182;

    const V w184 = w148 - w147;

    const V w185 = w184 * w180;

    const V w186 = w180 + w181;

    const V w187 = w147 * w186;

    const V w188 = w183 - w185;
    const V w189 = w187 + w185;
    const V w190 = w167 - w177;
    const V w191 = w168 - w178;
    const V w192 = w188 + w177;
    const V w193 = w189 + w178;
    const V w194 = w148 - x[6];
    const V w195 = w149 - w145;
    const V w196 = w150 - w146;
    const V w197 = x[12] + w1;
    const V w198 = w0 + w2;
    const V w199 = w1 + w3;
    const V w200 = w197 + w198;

    const V w201 = w196 * w200;

    const V w202 = w196 - w195;

    const V w203 = w202 * w198;

    const V w204 = w198 + w199;

    const V w205 = w195 * w204;

    const V w206 = w201 - w203;
    const V w207 = w205 + w203;
    const V w208 = w195 - w147;
    const V w209 = w196 - w194;
    const V w210 = w1 + w2;

    const V w211 = w209 * w210;

    const V w212 = w209 - w208;

    const V w213 = w212 * w2;

    const V w214 = w2 + w3;

    const V w215 = w208 * w214;

    const V w216 = w211 - w213;
    const V w217 = w215 + w213;
    const V w218 = w1 + w3;
    const V w219 = w2 + w4;
    const V w220 = w3 + w5;
    const V w221 = w218 + w219;

    const V w222 = w194 * w221;

    const V w223 = w194 - w147;

    const V w224 = w223 * w219;

    const V w225 = w219 + w220;

    const V w226 = w147 * w225;

    const V w227 = w222 - w224;
    const V w228 = w226 + w224;
    const V w229 = w206 - w216;
    const V w230 = w207 - w217;
    const V w231 = w227 + w216;
    const V w232 = w228 + w217;
    const V w233 = x[12] + w3;
    const V w234 = w0 + w4;
    const V w235 = w1 + w5;
    const V w236 = w2 + w6;
    const V w237 = w3 + w7;
    const V w238 = w233 + w235;
    const V w239 = w234 + w236;
    const V w240 = w235 + w237;
    const V w241 = w238 + w239;

    const V w242 = w146 * w241;

    const V w243 = w146 - w145;

    const V w244 = w243 * w239;

    const V w245 = w239 + w240;

    const V w246 = w145 * w245;

    const V w247 = w242 - w244;
    const V w248 = w246 + w244;
    const V w249 = w146 - x[6];
    const V w250 = w235 + w236;

    const V w251 = w249 * w250;

    const V w252 = w249 - w145;

    const V w253 = w252 * w236;

    const V w254 = w236 + w237;

    const V w255 = w145 * w254;

    const V w256 = w251 - w253;
    const V w257 = w255 + w253;
    const V w258 = w235 + w237;

    const V w259 = x[6] * w258;

    const V w260 = w247 - w256;
    const V w261 = w248 - w257;
    const V w262 = w259 + w256;
    const V w263 = w190 - w229;
    const V w264 = w191 - w230;
    const V w265 = w192 - w231;
    const V w266 = w193 - w232;
    const V w267 = w260 + w229;
    const V w268 = w261 + w230;
    const V w269 = w262 + w231;
    const V w270 = x[8] + w2;
    const V w271 = x[9] + w3;
    const V w272 = x[10] + w4;
    const V w273 = x[11] + w5;
    const V w274 = x[12] + w6;
    const V w275 = w0 + w7;
    const V w276 = w1 + w8;
    const V w277 = w2 + w9;
    const V w278 = w3 + w10;
    const V w279 = w4 + w11;
    const V w280 = w5 + w12;
    const V w281 = w270 + w273;
    const V w282 = w271 + w274;
    const V w283 = w272 + w275;
    const V w284 = w273 + w276;
    const V w285 = w274 + w277;
    const V w286 = w281 + w283;
    const V w287 = w282 + w284;
    const V w288 = w283 + w285;
    const V w289 = w286 + w287;

    const V w290 = x[5] * w289;

    const V w291 = x[5] - x[4];

    const V w292 = w291 * w287;

    const V w293 = w287 + w288;

    const V w294 = x[4] * w293;

    const V w295 = w290 - w292;
    const V w296 = w294 + w292;
    const V w297 = x[5] - x[3];
    const V w298 = w283 + w284;

    const V w299 = w297 * w298;

    const V w300 = w297 - x[4];

    const V w301 = w300 * w284;

    const V w302 = w284 + w285;

    const V w303 = x[4] * w302;

    const V w304 = w299 - w301;
    const V w305 = w303 + w301;
    const V w306 = w283 + w285;

    const V w307 = x[3] * w306;

    const V w308 = w295 - w304;
    const V w309 = w296 - w305;
    const V w310 = w307 + w304;
    const V w311 = x[3] - x[0];
    const V w312 = x[4] - x[1];
    const V w313 = x[5] - x[2];
    const V w314 = w273 + w275;
    const V w315 = w274 + w276;
    const V w316 = w275 + w277;
    const V w317 = w314 + w315;

    const V w318 = w313 * w317;

    const V w319 = w313 - w312;

    const V w320 = w319 * w315;

    const V w321 = w315 + w316;

    const V w322 = w312 * w321;

    const V w323 = w318 - w320;
    const V w324 = w322 + w320;
    const V w325 = w313 - w311;
    const V w326 = w275 + w276;

    const V w327 = w325 * w326;

    const V w328 = w325 - w312;

    const V w329 = w328 * w276;

    const V w330 = w276 + w277;

    const V w331 = w312 * w330;

    const V w332 = w327 - w329;
    const V w333 = w331 + w329;
    const V w334 = w275 + w277;

    const V w335 = w311 * w334;

    const V w336 = w323 - w332;
    const V w337 = w324 - w333;
    const V w338 = w335 + w332;
    const V w339 = w273 + w276;
    const V w340 = w274 + w277;
    const V w341 = w275 + w278;
    const V w342 = w276 + w279;
    const V w343 = w277 + w280;
    const V w344 = w339 + w341;
    const V w345 = w340 + w342;
    const V w346 = w341 + w343;
    const V w347 = w344 + w345;

    const V w348 = x[2] * w347;

    const V w349 = x[2] - x[1];

    const V w350 = w349 * w345;

    const V w351 = w345 + w346;

    const V w352 = x[1] * w351;

    const V w353 = w348 - w350;
    const V w354 = w352 + w350;
    const V w355 = x[2] - x[0];
    const V w356 = w341 + w342;

    const V w357 = w355 * w356;

    const V w358 = w355 - x[1];

    const V w359 = w358 * w342;

    const V w360 = w342 + w343;

    const V w361 = x[1] * w360;

    const V w362 = w357 - w359;
    const V w363 = w361 + w359;
    const V w364 = w341 + w343;

    const V w365 = x[0] * w364;

    const V w366 = w353 - w362;
    const V w367 = w354 - w363;
    const V w368 = w365 + w362;
    const V w369 = w308 - w336;
    const V w370 = w309 - w337;
    const V w371 = w310 - w338;
    const V w372 = w366 + w336;
    const V w373 = w367 + w337;
    const V w374 = w368 + w338;
    out[13] = w138 - w263;
    out[14] = w139 - w264;
    out[15] = w140 - w265;
    out[16] = w141 - w266;
    out[17] = w142 - w267;
    out[18] = w143 - w268;
    out[19] = w144 - w269;
    out[20] = w369 + w263;
    out[21] = w370 + w264;
    out[22] = w371 + w265;
    out[23] = w372 + w266;
    out[24] = w373 + w267;
    out[25] = w374 + w268;
    const V w388 = 2*x[6];
    const V w389 = 2*x[7];
    const V w390 = 2*x[8];
    const V w391 = 2*x[9];
    const V w392 = 2*x[10];
    const V w393 = 2*x[11];
    const V w394 = 2*x[12];
    const V w395 = x[2] + x[5];
    const V w396 = x[3] + w388;
    const V w397 = x[4] + w389;
    const V w398 = x[5] + w390;
    const V w399 = w388 + w391;
    const V w400 = w395 + w397;
    const V w401 = w396 + w398;
    const V w402 = w397 + w399;
    const V w403 = w400 + w401;

    const V w404 = x[5] * w403;

    const V w405 = x[5] - x[4];

    const V w406 = w405 * w401;

    const V w407 = w401 + w402;

    const V w408 = x[4] * w407;

    const V w409 = w404 - w406;
    const V w410 = w408 + w406;
    const V w411 = x[5] - x[3];
    const V w412 = w397 + w398;

    const V w413 = w411 * w412;

    const V w414 = w411 - x[4];

    const V w415 = w414 * w398;

    const V w416 = w398 + w399;

    const V w417 = x[4] * w416;

    const V w418 = w413 - w415;
    const V w419 = w417 + w415;
    const V w420 = w397 + w399;

    const V w421 = x[3] * w420;

    const V w422 = w409 - w418;
    const V w423 = w410 - w419;
    const V w424 = w421 + w418;
    const V w425 = x[3] - x[0];
    const V w426 = x[4] - x[1];
    const V w427 = x[5] - x[2];
    const V w428 = x[5] + w389;
    const V w429 = w388 + w390;
    const V w430 = w389 + w391;
    const V w431 = w428 + w429;

    const V w432 = w427 * w431;

    const V w433 = w427 - w426;

    const V w434 = w433 * w429;

    const V w435 = w429 + w430;

    const V w436 = w426 * w435;

    const V w437 = w432 - w434;
    const V w438 = w436 + w434;
    const V w439 = w427 - w425;
    const V w440 = w389 + w390;

    const V w441 = w439 * w440;

    const V w442 = w439 - w426;

    const V w443 = w442 * w390;

    const V w444 = w390 + w391;

    const V w445 = w426 * w444;

    const V w446 = w441 - w443;
    const V w447 = w445 + w443;
    const V w448 = w389 + w391;

    const V w449 = w425 * w448;

    const V w450 = w437 - w446;
    const V w451 = w438 - w447;
    const V w452 = w449 + w446;
    const V w453 = x[5] + w390;
    const V w454 = w388 + w391;
    const V w455 = w389 + w392;
    const V w456 = w390 + w393;
    const V w457 = w391 + w394;
    const V w458 = w453 + w455;
    const V w459 = w454 + w456;
    const V w460 = w455 + w457;
    const V w461 = w458 + w459;

    const V w462 = x[2] * w461;

    const V w463 = x[2] - x[1];

    const V w464 = w463 * w459;

    const V w465 = w459 + w460;

    const V w466 = x[1] * w465;

    const V w467 = w462 - w464;
    const V w468 = w466 + w464;
    const V w469 = x[2] - x[0];
    const V w470 = w455 + w456;

    const V w471 = w469 * w470;

    const V w472 = w469 - x[1];

    const V w473 = w472 * w456;

    const V w474 = w456 + w457;

    const V w475 = x[1] * w474;

    const V w476 = w471 - w473;
    const V w477 = w475 + w473;
    const V w478 = w455 + w457;

    const V w479 = x[0] * w478;

    const V w480 = w467 - w476;
    const V w481 = w468 - w477;
    const V w482 = w479 + w476;
    out[7] = w422 - w450;
    out[8] = w423 - w451;
    out[9] = w424 - w452;
    out[10] = w480 + w450;
    out[11] = w481 + w451;
    const V w488 = w482 + w452;

    const V w489 = x[6] * x[6];

    out[12] = w488 + w489;
    const V w491 = 2*x[3];
    const V w492 = 2*x[4];
    const V w493 = 2*x[5];
    const V w494 = 2*x[6];
    const V w495 = x[2] + w492;
    const V w496 = w491 + w493;
    const V w497 = w492 + w494;
    const V w498 = w495 + w496;

    const V w499 = x[2] * w498;

    const V w500 = x[2] - x[1];

    const V w501 = w500 * w496;

    const V w502 = w496 + w497;

    const V w503 = x[1] * w502;

    const V w504 = w499 - w501;
    const V w505 = w503 + w501;
    const V w506 = x[2] - x[0];
    const V w507 = w492 + w493;

    const V w508 = w506 * w507;

    const V w509 = w506 - x[1];

    const V w510 = w509 * w493;

    const V w511 = w493 + w494;

    const V w512 = x[1] * w511;

    const V w513 = w508 - w510;
    const V w514 = w512 + w510;
    const V w515 = w492 + w494;

    const V w516 = x[0] * w515;

    out[4] = w504 - w513;
    out[5] = w505 - w514;
    const V w519 = w516 + w513;

    const V w520 = x[3] * x[3];

    out[6] = w519 + w520;
    const V w522 = 2*x[2];
    const V w523 = 2*x[3];
    const V w524 = x[1] + w522;

    const V w525 = x[1] * w524;

    const V w526 = x[1] - x[0];

    const V w527 = w526 * w522;

    const V w528 = w522 + w523;

    const V w529 = x[0] * w528;

    out[2] = w525 - w527;
    out[3] = w529 + w527;
    const V w532 = 2*x[1];

    out[1] = x[0] * w532;
    out[0] = x[0] * x[0];
