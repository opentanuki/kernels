/* Generated from circuit C012132,
 * truncated-polynomial-squaring-113-products-n28.txt by
 * tools/circuit_body.py: 113 products and 447 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 28 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V w0 = 2*x[14];
    const V w1 = 2*x[15];
    const V w2 = 2*x[16];
    const V w3 = 2*x[17];
    const V w4 = 2*x[18];
    const V w5 = 2*x[19];
    const V w6 = 2*x[20];
    const V w7 = 2*x[21];
    const V w8 = 2*x[22];
    const V w9 = 2*x[23];
    const V w10 = 2*x[24];
    const V w11 = 2*x[25];
    const V w12 = 2*x[26];
    const V w13 = 2*x[27];
    const V w14 = x[1] + x[8];
    const V w15 = x[2] + x[9];
    const V w16 = x[3] + x[10];
    const V w17 = x[4] + x[11];
    const V w18 = x[5] + x[12];
    const V w19 = x[6] + x[13];
    const V w20 = x[7] + w0;
    const V w21 = x[8] + w1;
    const V w22 = x[9] + w2;
    const V w23 = x[10] + w3;
    const V w24 = x[11] + w4;
    const V w25 = x[12] + w5;
    const V w26 = x[13] + w6;
    const V w27 = w14 + w18;
    const V w28 = w15 + w19;
    const V w29 = w16 + w20;
    const V w30 = w17 + w21;
    const V w31 = w18 + w22;
    const V w32 = w19 + w23;
    const V w33 = w20 + w24;
    const V w34 = w27 + w29;
    const V w35 = w28 + w30;
    const V w36 = w29 + w31;
    const V w37 = w34 + w35;

    const V w38 = x[13] * w37;

    const V w39 = x[13] - x[12];

    const V w40 = w39 * w35;

    const V w41 = w35 + w36;

    const V w42 = x[12] * w41;

    const V w43 = w38 - w40;
    const V w44 = w42 + w40;
    const V w45 = x[12] - x[10];
    const V w46 = x[13] - x[11];
    const V w47 = w29 + w30;

    const V w48 = w46 * w47;

    const V w49 = w46 - w45;

    const V w50 = w49 * w30;

    const V w51 = w30 + w31;

    const V w52 = w45 * w51;

    const V w53 = w48 - w50;
    const V w54 = w52 + w50;
    const V w55 = w29 + w31;
    const V w56 = w30 + w32;
    const V w57 = w31 + w33;
    const V w58 = w55 + w56;

    const V w59 = x[11] * w58;

    const V w60 = x[11] - x[10];

    const V w61 = w60 * w56;

    const V w62 = w56 + w57;

    const V w63 = x[10] * w62;

    const V w64 = w59 - w61;
    const V w65 = w63 + w61;
    const V w66 = w43 - w53;
    const V w67 = w44 - w54;
    const V w68 = w64 + w53;
    const V w69 = w65 + w54;
    const V w70 = x[11] - x[7];
    const V w71 = x[12] - x[8];
    const V w72 = x[13] - x[9];
    const V w73 = w18 + w20;
    const V w74 = w19 + w21;
    const V w75 = w20 + w22;
    const V w76 = w73 + w74;

    const V w77 = w72 * w76;

    const V w78 = w72 - w71;

    const V w79 = w78 * w74;

    const V w80 = w74 + w75;

    const V w81 = w71 * w80;

    const V w82 = w77 - w79;
    const V w83 = w81 + w79;
    const V w84 = w71 - x[10];
    const V w85 = w72 - w70;
    const V w86 = w20 + w21;

    const V w87 = w85 * w86;

    const V w88 = w85 - w84;

    const V w89 = w88 * w21;

    const V w90 = w21 + w22;

    const V w91 = w84 * w90;

    const V w92 = w87 - w89;
    const V w93 = w91 + w89;
    const V w94 = w20 + w22;
    const V w95 = w21 + w23;
    const V w96 = w22 + w24;
    const V w97 = w94 + w95;

    const V w98 = w70 * w97;

    const V w99 = w70 - x[10];

    const V w100 = w99 * w95;

    const V w101 = w95 + w96;

    const V w102 = x[10] * w101;

    const V w103 = w98 - w100;
    const V w104 = w102 + w100;
    const V w105 = w82 - w92;
    const V w106 = w83 - w93;
    const V w107 = w103 + w92;
    const V w108 = w104 + w93;
    const V w109 = w18 + w22;
    const V w110 = w19 + w23;
    const V w111 = w20 + w24;
    const V w112 = w21 + w25;
    const V w113 = w22 + w26;
    const V w114 = w109 + w111;
    const V w115 = w110 + w112;
    const V w116 = w111 + w113;
    const V w117 = w114 + w115;

    const V w118 = x[9] * w117;

    const V w119 = x[9] - x[8];

    const V w120 = w119 * w115;

    const V w121 = w115 + w116;

    const V w122 = x[8] * w121;

    const V w123 = w118 - w120;
    const V w124 = w122 + w120;
    const V w125 = x[9] - x[7];
    const V w126 = w111 + w112;

    const V w127 = w125 * w126;

    const V w128 = w125 - x[8];

    const V w129 = w128 * w112;

    const V w130 = w112 + w113;

    const V w131 = x[8] * w130;

    const V w132 = w127 - w129;
    const V w133 = w131 + w129;
    const V w134 = w111 + w113;

    const V w135 = x[7] * w134;

    const V w136 = w123 - w132;
    const V w137 = w124 - w133;
    const V w138 = w135 + w132;
    const V w139 = w66 - w105;
    const V w140 = w67 - w106;
    const V w141 = w68 - w107;
    const V w142 = w69 - w108;
    const V w143 = w136 + w105;
    const V w144 = w137 + w106;
    const V w145 = w138 + w107;
    const V w146 = x[7] - x[0];
    const V w147 = x[8] - x[1];
    const V w148 = x[9] - x[2];
    const V w149 = x[10] - x[3];
    const V w150 = x[11] - x[4];
    const V w151 = x[12] - x[5];
    const V w152 = x[13] - x[6];
    const V w153 = x[8] + x[12];
    const V w154 = x[9] + x[13];
    const V w155 = x[10] + w0;
    const V w156 = x[11] + w1;
    const V w157 = x[12] + w2;
    const V w158 = x[13] + w3;
    const V w159 = w0 + w4;
    const V w160 = w153 + w155;
    const V w161 = w154 + w156;
    const V w162 = w155 + w157;
    const V w163 = w160 + w161;

    const V w164 = w152 * w163;

    const V w165 = w152 - w151;

    const V w166 = w165 * w161;

    const V w167 = w161 + w162;

    const V w168 = w151 * w167;

    const V w169 = w164 - w166;
    const V w170 = w168 + w166;
    const V w171 = w151 - w149;
    const V w172 = w152 - w150;
    const V w173 = w155 + w156;

    const V w174 = w172 * w173;

    const V w175 = w172 - w171;

    const V w176 = w175 * w156;

    const V w177 = w156 + w157;

    const V w178 = w171 * w177;

    const V w179 = w174 - w176;
    const V w180 = w178 + w176;
    const V w181 = w155 + w157;
    const V w182 = w156 + w158;
    const V w183 = w157 + w159;
    const V w184 = w181 + w182;

    const V w185 = w150 * w184;

    const V w186 = w150 - w149;

    const V w187 = w186 * w182;

    const V w188 = w182 + w183;

    const V w189 = w149 * w188;

    const V w190 = w185 - w187;
    const V w191 = w189 + w187;
    const V w192 = w169 - w179;
    const V w193 = w170 - w180;
    const V w194 = w190 + w179;
    const V w195 = w191 + w180;
    const V w196 = w150 - w146;
    const V w197 = w151 - w147;
    const V w198 = w152 - w148;
    const V w199 = x[12] + w0;
    const V w200 = x[13] + w1;
    const V w201 = w0 + w2;
    const V w202 = w199 + w200;

    const V w203 = w198 * w202;

    const V w204 = w198 - w197;

    const V w205 = w204 * w200;

    const V w206 = w200 + w201;

    const V w207 = w197 * w206;

    const V w208 = w203 - w205;
    const V w209 = w207 + w205;
    const V w210 = w197 - w149;
    const V w211 = w198 - w196;
    const V w212 = w0 + w1;

    const V w213 = w211 * w212;

    const V w214 = w211 - w210;

    const V w215 = w214 * w1;

    const V w216 = w1 + w2;

    const V w217 = w210 * w216;

    const V w218 = w213 - w215;
    const V w219 = w217 + w215;
    const V w220 = w0 + w2;
    const V w221 = w1 + w3;
    const V w222 = w2 + w4;
    const V w223 = w220 + w221;

    const V w224 = w196 * w223;

    const V w225 = w196 - w149;

    const V w226 = w225 * w221;

    const V w227 = w221 + w222;

    const V w228 = w149 * w227;

    const V w229 = w224 - w226;
    const V w230 = w228 + w226;
    const V w231 = w208 - w218;
    const V w232 = w209 - w219;
    const V w233 = w229 + w218;
    const V w234 = w230 + w219;
    const V w235 = x[12] + w2;
    const V w236 = x[13] + w3;
    const V w237 = w0 + w4;
    const V w238 = w1 + w5;
    const V w239 = w2 + w6;
    const V w240 = w235 + w237;
    const V w241 = w236 + w238;
    const V w242 = w237 + w239;
    const V w243 = w240 + w241;

    const V w244 = w148 * w243;

    const V w245 = w148 - w147;

    const V w246 = w245 * w241;

    const V w247 = w241 + w242;

    const V w248 = w147 * w247;

    const V w249 = w244 - w246;
    const V w250 = w248 + w246;
    const V w251 = w148 - w146;
    const V w252 = w237 + w238;

    const V w253 = w251 * w252;

    const V w254 = w251 - w147;

    const V w255 = w254 * w238;

    const V w256 = w238 + w239;

    const V w257 = w147 * w256;

    const V w258 = w253 - w255;
    const V w259 = w257 + w255;
    const V w260 = w237 + w239;

    const V w261 = w146 * w260;

    const V w262 = w249 - w258;
    const V w263 = w250 - w259;
    const V w264 = w261 + w258;
    const V w265 = w192 - w231;
    const V w266 = w193 - w232;
    const V w267 = w194 - w233;
    const V w268 = w195 - w234;
    const V w269 = w262 + w231;
    const V w270 = w263 + w232;
    const V w271 = w264 + w233;
    const V w272 = x[8] + w1;
    const V w273 = x[9] + w2;
    const V w274 = x[10] + w3;
    const V w275 = x[11] + w4;
    const V w276 = x[12] + w5;
    const V w277 = x[13] + w6;
    const V w278 = w0 + w7;
    const V w279 = w1 + w8;
    const V w280 = w2 + w9;
    const V w281 = w3 + w10;
    const V w282 = w4 + w11;
    const V w283 = w5 + w12;
    const V w284 = w6 + w13;
    const V w285 = w272 + w276;
    const V w286 = w273 + w277;
    const V w287 = w274 + w278;
    const V w288 = w275 + w279;
    const V w289 = w276 + w280;
    const V w290 = w277 + w281;
    const V w291 = w278 + w282;
    const V w292 = w285 + w287;
    const V w293 = w286 + w288;
    const V w294 = w287 + w289;
    const V w295 = w292 + w293;

    const V w296 = x[6] * w295;

    const V w297 = x[6] - x[5];

    const V w298 = w297 * w293;

    const V w299 = w293 + w294;

    const V w300 = x[5] * w299;

    const V w301 = w296 - w298;
    const V w302 = w300 + w298;
    const V w303 = x[5] - x[3];
    const V w304 = x[6] - x[4];
    const V w305 = w287 + w288;

    const V w306 = w304 * w305;

    const V w307 = w304 - w303;

    const V w308 = w307 * w288;

    const V w309 = w288 + w289;

    const V w310 = w303 * w309;

    const V w311 = w306 - w308;
    const V w312 = w310 + w308;
    const V w313 = w287 + w289;
    const V w314 = w288 + w290;
    const V w315 = w289 + w291;
    const V w316 = w313 + w314;

    const V w317 = x[4] * w316;

    const V w318 = x[4] - x[3];

    const V w319 = w318 * w314;

    const V w320 = w314 + w315;

    const V w321 = x[3] * w320;

    const V w322 = w317 - w319;
    const V w323 = w321 + w319;
    const V w324 = w301 - w311;
    const V w325 = w302 - w312;
    const V w326 = w322 + w311;
    const V w327 = w323 + w312;
    const V w328 = x[4] - x[0];
    const V w329 = x[5] - x[1];
    const V w330 = x[6] - x[2];
    const V w331 = w276 + w278;
    const V w332 = w277 + w279;
    const V w333 = w278 + w280;
    const V w334 = w331 + w332;

    const V w335 = w330 * w334;

    const V w336 = w330 - w329;

    const V w337 = w336 * w332;

    const V w338 = w332 + w333;

    const V w339 = w329 * w338;

    const V w340 = w335 - w337;
    const V w341 = w339 + w337;
    const V w342 = w329 - x[3];
    const V w343 = w330 - w328;
    const V w344 = w278 + w279;

    const V w345 = w343 * w344;

    const V w346 = w343 - w342;

    const V w347 = w346 * w279;

    const V w348 = w279 + w280;

    const V w349 = w342 * w348;

    const V w350 = w345 - w347;
    const V w351 = w349 + w347;
    const V w352 = w278 + w280;
    const V w353 = w279 + w281;
    const V w354 = w280 + w282;
    const V w355 = w352 + w353;

    const V w356 = w328 * w355;

    const V w357 = w328 - x[3];

    const V w358 = w357 * w353;

    const V w359 = w353 + w354;

    const V w360 = x[3] * w359;

    const V w361 = w356 - w358;
    const V w362 = w360 + w358;
    const V w363 = w340 - w350;
    const V w364 = w341 - w351;
    const V w365 = w361 + w350;
    const V w366 = w362 + w351;
    const V w367 = w276 + w280;
    const V w368 = w277 + w281;
    const V w369 = w278 + w282;
    const V w370 = w279 + w283;
    const V w371 = w280 + w284;
    const V w372 = w367 + w369;
    const V w373 = w368 + w370;
    const V w374 = w369 + w371;
    const V w375 = w372 + w373;

    const V w376 = x[2] * w375;

    const V w377 = x[2] - x[1];

    const V w378 = w377 * w373;

    const V w379 = w373 + w374;

    const V w380 = x[1] * w379;

    const V w381 = w376 - w378;
    const V w382 = w380 + w378;
    const V w383 = x[2] - x[0];
    const V w384 = w369 + w370;

    const V w385 = w383 * w384;

    const V w386 = w383 - x[1];

    const V w387 = w386 * w370;

    const V w388 = w370 + w371;

    const V w389 = x[1] * w388;

    const V w390 = w385 - w387;
    const V w391 = w389 + w387;
    const V w392 = w369 + w371;

    const V w393 = x[0] * w392;

    const V w394 = w381 - w390;
    const V w395 = w382 - w391;
    const V w396 = w393 + w390;
    const V w397 = w324 - w363;
    const V w398 = w325 - w364;
    const V w399 = w326 - w365;
    const V w400 = w327 - w366;
    const V w401 = w394 + w363;
    const V w402 = w395 + w364;
    const V w403 = w396 + w365;
    out[14] = w139 - w265;
    out[15] = w140 - w266;
    out[16] = w141 - w267;
    out[17] = w142 - w268;
    out[18] = w143 - w269;
    out[19] = w144 - w270;
    out[20] = w145 - w271;
    out[21] = w397 + w265;
    out[22] = w398 + w266;
    out[23] = w399 + w267;
    out[24] = w400 + w268;
    out[25] = w401 + w269;
    out[26] = w402 + w270;
    out[27] = w403 + w271;
    const V w418 = 2*x[7];
    const V w419 = 2*x[8];
    const V w420 = 2*x[9];
    const V w421 = 2*x[10];
    const V w422 = 2*x[11];
    const V w423 = 2*x[12];
    const V w424 = 2*x[13];
    const V w425 = x[1] + x[5];
    const V w426 = x[2] + x[6];
    const V w427 = x[3] + w418;
    const V w428 = x[4] + w419;
    const V w429 = x[5] + w420;
    const V w430 = x[6] + w421;
    const V w431 = w418 + w422;
    const V w432 = w425 + w427;
    const V w433 = w426 + w428;
    const V w434 = w427 + w429;
    const V w435 = w432 + w433;

    const V w436 = x[6] * w435;

    const V w437 = x[6] - x[5];

    const V w438 = w437 * w433;

    const V w439 = w433 + w434;

    const V w440 = x[5] * w439;

    const V w441 = w436 - w438;
    const V w442 = w440 + w438;
    const V w443 = x[5] - x[3];
    const V w444 = x[6] - x[4];
    const V w445 = w427 + w428;

    const V w446 = w444 * w445;

    const V w447 = w444 - w443;

    const V w448 = w447 * w428;

    const V w449 = w428 + w429;

    const V w450 = w443 * w449;

    const V w451 = w446 - w448;
    const V w452 = w450 + w448;
    const V w453 = w427 + w429;
    const V w454 = w428 + w430;
    const V w455 = w429 + w431;
    const V w456 = w453 + w454;

    const V w457 = x[4] * w456;

    const V w458 = x[4] - x[3];

    const V w459 = w458 * w454;

    const V w460 = w454 + w455;

    const V w461 = x[3] * w460;

    const V w462 = w457 - w459;
    const V w463 = w461 + w459;
    const V w464 = w441 - w451;
    const V w465 = w442 - w452;
    const V w466 = w462 + w451;
    const V w467 = w463 + w452;
    const V w468 = x[4] - x[0];
    const V w469 = x[5] - x[1];
    const V w470 = x[6] - x[2];
    const V w471 = x[5] + w418;
    const V w472 = x[6] + w419;
    const V w473 = w418 + w420;
    const V w474 = w471 + w472;

    const V w475 = w470 * w474;

    const V w476 = w470 - w469;

    const V w477 = w476 * w472;

    const V w478 = w472 + w473;

    const V w479 = w469 * w478;

    const V w480 = w475 - w477;
    const V w481 = w479 + w477;
    const V w482 = w469 - x[3];
    const V w483 = w470 - w468;
    const V w484 = w418 + w419;

    const V w485 = w483 * w484;

    const V w486 = w483 - w482;

    const V w487 = w486 * w419;

    const V w488 = w419 + w420;

    const V w489 = w482 * w488;

    const V w490 = w485 - w487;
    const V w491 = w489 + w487;
    const V w492 = w418 + w420;
    const V w493 = w419 + w421;
    const V w494 = w420 + w422;
    const V w495 = w492 + w493;

    const V w496 = w468 * w495;

    const V w497 = w468 - x[3];

    const V w498 = w497 * w493;

    const V w499 = w493 + w494;

    const V w500 = x[3] * w499;

    const V w501 = w496 - w498;
    const V w502 = w500 + w498;
    const V w503 = w480 - w490;
    const V w504 = w481 - w491;
    const V w505 = w501 + w490;
    const V w506 = w502 + w491;
    const V w507 = x[5] + w420;
    const V w508 = x[6] + w421;
    const V w509 = w418 + w422;
    const V w510 = w419 + w423;
    const V w511 = w420 + w424;
    const V w512 = w507 + w509;
    const V w513 = w508 + w510;
    const V w514 = w509 + w511;
    const V w515 = w512 + w513;

    const V w516 = x[2] * w515;

    const V w517 = x[2] - x[1];

    const V w518 = w517 * w513;

    const V w519 = w513 + w514;

    const V w520 = x[1] * w519;

    const V w521 = w516 - w518;
    const V w522 = w520 + w518;
    const V w523 = x[2] - x[0];
    const V w524 = w509 + w510;

    const V w525 = w523 * w524;

    const V w526 = w523 - x[1];

    const V w527 = w526 * w510;

    const V w528 = w510 + w511;

    const V w529 = x[1] * w528;

    const V w530 = w525 - w527;
    const V w531 = w529 + w527;
    const V w532 = w509 + w511;

    const V w533 = x[0] * w532;

    const V w534 = w521 - w530;
    const V w535 = w522 - w531;
    const V w536 = w533 + w530;
    out[7] = w464 - w503;
    out[8] = w465 - w504;
    out[9] = w466 - w505;
    out[10] = w467 - w506;
    out[11] = w534 + w503;
    out[12] = w535 + w504;
    out[13] = w536 + w505;
    const V w544 = 2*x[3];
    const V w545 = 2*x[4];
    const V w546 = 2*x[5];
    const V w547 = 2*x[6];
    const V w548 = x[2] + w545;
    const V w549 = w544 + w546;
    const V w550 = w545 + w547;
    const V w551 = w548 + w549;

    const V w552 = x[2] * w551;

    const V w553 = x[2] - x[1];

    const V w554 = w553 * w549;

    const V w555 = w549 + w550;

    const V w556 = x[1] * w555;

    const V w557 = w552 - w554;
    const V w558 = w556 + w554;
    const V w559 = x[2] - x[0];
    const V w560 = w545 + w546;

    const V w561 = w559 * w560;

    const V w562 = w559 - x[1];

    const V w563 = w562 * w546;

    const V w564 = w546 + w547;

    const V w565 = x[1] * w564;

    const V w566 = w561 - w563;
    const V w567 = w565 + w563;
    const V w568 = w545 + w547;

    const V w569 = x[0] * w568;

    out[4] = w557 - w566;
    out[5] = w558 - w567;
    const V w572 = w569 + w566;

    const V w573 = x[3] * x[3];

    out[6] = w572 + w573;
    const V w575 = 2*x[2];
    const V w576 = 2*x[3];
    const V w577 = x[1] + w575;

    const V w578 = x[1] * w577;

    const V w579 = x[1] - x[0];

    const V w580 = w579 * w575;

    const V w581 = w575 + w576;

    const V w582 = x[0] * w581;

    out[2] = w578 - w580;
    out[3] = w582 + w580;
    const V w585 = 2*x[1];

    out[1] = x[0] * w585;
    out[0] = x[0] * x[0];
