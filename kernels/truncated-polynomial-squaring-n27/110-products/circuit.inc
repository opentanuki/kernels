/* Generated from circuit C012131,
 * truncated-polynomial-squaring-110-products-n27.txt by
 * tools/circuit_body.py: 110 products and 423 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 28 separate scalings and 0 negations.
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
    const V w13 = 2*x[26];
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
    const V w26 = w1 + w8;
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

    const V w38 = x[12] * w37;

    const V w39 = x[12] - x[11];

    const V w40 = w39 * w35;

    const V w41 = w35 + w36;

    const V w42 = x[11] * w41;

    const V w43 = w38 - w40;
    const V w44 = w42 + w40;
    const V w45 = x[11] - x[9];
    const V w46 = x[12] - x[10];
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

    const V w59 = x[10] * w58;

    const V w60 = x[10] - x[9];

    const V w61 = w60 * w56;

    const V w62 = w56 + w57;

    const V w63 = x[9] * w62;

    const V w64 = w59 - w61;
    const V w65 = w63 + w61;
    const V w66 = w43 - w53;
    const V w67 = w44 - w54;
    const V w68 = w64 + w53;
    const V w69 = w65 + w54;
    const V w70 = x[10] - x[6];
    const V w71 = x[11] - x[7];
    const V w72 = x[12] - x[8];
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
    const V w84 = w71 - x[9];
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

    const V w99 = w70 - x[9];

    const V w100 = w99 * w95;

    const V w101 = w95 + w96;

    const V w102 = x[9] * w101;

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

    const V w118 = x[8] * w117;

    const V w119 = x[8] - x[7];

    const V w120 = w119 * w115;

    const V w121 = w115 + w116;

    const V w122 = x[7] * w121;

    const V w123 = w118 - w120;
    const V w124 = w122 + w120;
    const V w125 = x[8] - x[6];
    const V w126 = w111 + w112;

    const V w127 = w125 * w126;

    const V w128 = w125 - x[7];

    const V w129 = w128 * w112;

    const V w130 = w112 + w113;

    const V w131 = x[7] * w130;

    const V w132 = w127 - w129;
    const V w133 = w131 + w129;
    const V w134 = w111 + w113;

    const V w135 = x[6] * w134;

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
    const V w152 = x[9] + w0;
    const V w153 = x[10] + w1;
    const V w154 = x[11] + w2;
    const V w155 = x[12] + w3;
    const V w156 = w0 + w4;
    const V w157 = w1 + w5;
    const V w158 = w2 + w6;
    const V w159 = w152 + w154;
    const V w160 = w153 + w155;
    const V w161 = w154 + w156;
    const V w162 = w159 + w160;

    const V w163 = w151 * w162;

    const V w164 = w151 - w150;

    const V w165 = w164 * w160;

    const V w166 = w160 + w161;

    const V w167 = w150 * w166;

    const V w168 = w163 - w165;
    const V w169 = w167 + w165;
    const V w170 = w150 - w148;
    const V w171 = w151 - w149;
    const V w172 = w154 + w155;

    const V w173 = w171 * w172;

    const V w174 = w171 - w170;

    const V w175 = w174 * w155;

    const V w176 = w155 + w156;

    const V w177 = w170 * w176;

    const V w178 = w173 - w175;
    const V w179 = w177 + w175;
    const V w180 = w154 + w156;
    const V w181 = w155 + w157;
    const V w182 = w156 + w158;
    const V w183 = w180 + w181;

    const V w184 = w149 * w183;

    const V w185 = w149 - w148;

    const V w186 = w185 * w181;

    const V w187 = w181 + w182;

    const V w188 = w148 * w187;

    const V w189 = w184 - w186;
    const V w190 = w188 + w186;
    const V w191 = w168 - w178;
    const V w192 = w169 - w179;
    const V w193 = w189 + w178;
    const V w194 = w190 + w179;
    const V w195 = w149 - x[6];
    const V w196 = w150 - w146;
    const V w197 = w151 - w147;
    const V w198 = w0 + w2;
    const V w199 = w1 + w3;
    const V w200 = w2 + w4;
    const V w201 = w198 + w199;

    const V w202 = w197 * w201;

    const V w203 = w197 - w196;

    const V w204 = w203 * w199;

    const V w205 = w199 + w200;

    const V w206 = w196 * w205;

    const V w207 = w202 - w204;
    const V w208 = w206 + w204;
    const V w209 = w196 - w148;
    const V w210 = w197 - w195;
    const V w211 = w2 + w3;

    const V w212 = w210 * w211;

    const V w213 = w210 - w209;

    const V w214 = w213 * w3;

    const V w215 = w3 + w4;

    const V w216 = w209 * w215;

    const V w217 = w212 - w214;
    const V w218 = w216 + w214;
    const V w219 = w2 + w4;
    const V w220 = w3 + w5;
    const V w221 = w4 + w6;
    const V w222 = w219 + w220;

    const V w223 = w195 * w222;

    const V w224 = w195 - w148;

    const V w225 = w224 * w220;

    const V w226 = w220 + w221;

    const V w227 = w148 * w226;

    const V w228 = w223 - w225;
    const V w229 = w227 + w225;
    const V w230 = w207 - w217;
    const V w231 = w208 - w218;
    const V w232 = w228 + w217;
    const V w233 = w229 + w218;
    const V w234 = w0 + w4;
    const V w235 = w1 + w5;
    const V w236 = w2 + w6;
    const V w237 = w3 + w7;
    const V w238 = w4 + w8;
    const V w239 = w234 + w236;
    const V w240 = w235 + w237;
    const V w241 = w236 + w238;
    const V w242 = w239 + w240;

    const V w243 = w147 * w242;

    const V w244 = w147 - w146;

    const V w245 = w244 * w240;

    const V w246 = w240 + w241;

    const V w247 = w146 * w246;

    const V w248 = w243 - w245;
    const V w249 = w247 + w245;
    const V w250 = w147 - x[6];
    const V w251 = w236 + w237;

    const V w252 = w250 * w251;

    const V w253 = w250 - w146;

    const V w254 = w253 * w237;

    const V w255 = w237 + w238;

    const V w256 = w146 * w255;

    const V w257 = w252 - w254;
    const V w258 = w256 + w254;
    const V w259 = w236 + w238;

    const V w260 = x[6] * w259;

    const V w261 = w248 - w257;
    const V w262 = w249 - w258;
    const V w263 = w260 + w257;
    const V w264 = w191 - w230;
    const V w265 = w192 - w231;
    const V w266 = w193 - w232;
    const V w267 = w194 - w233;
    const V w268 = w261 + w230;
    const V w269 = w262 + w231;
    const V w270 = w263 + w232;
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
    const V w281 = w6 + w13;
    const V w282 = w271 + w274;
    const V w283 = w272 + w275;
    const V w284 = w273 + w276;
    const V w285 = w274 + w277;
    const V w286 = w275 + w278;
    const V w287 = w282 + w284;
    const V w288 = w283 + w285;
    const V w289 = w284 + w286;
    const V w290 = w287 + w288;

    const V w291 = x[5] * w290;

    const V w292 = x[5] - x[4];

    const V w293 = w292 * w288;

    const V w294 = w288 + w289;

    const V w295 = x[4] * w294;

    const V w296 = w291 - w293;
    const V w297 = w295 + w293;
    const V w298 = x[5] - x[3];
    const V w299 = w284 + w285;

    const V w300 = w298 * w299;

    const V w301 = w298 - x[4];

    const V w302 = w301 * w285;

    const V w303 = w285 + w286;

    const V w304 = x[4] * w303;

    const V w305 = w300 - w302;
    const V w306 = w304 + w302;
    const V w307 = w284 + w286;

    const V w308 = x[3] * w307;

    const V w309 = w296 - w305;
    const V w310 = w297 - w306;
    const V w311 = w308 + w305;
    const V w312 = x[3] - x[0];
    const V w313 = x[4] - x[1];
    const V w314 = x[5] - x[2];
    const V w315 = w274 + w276;
    const V w316 = w275 + w277;
    const V w317 = w276 + w278;
    const V w318 = w315 + w316;

    const V w319 = w314 * w318;

    const V w320 = w314 - w313;

    const V w321 = w320 * w316;

    const V w322 = w316 + w317;

    const V w323 = w313 * w322;

    const V w324 = w319 - w321;
    const V w325 = w323 + w321;
    const V w326 = w314 - w312;
    const V w327 = w276 + w277;

    const V w328 = w326 * w327;

    const V w329 = w326 - w313;

    const V w330 = w329 * w277;

    const V w331 = w277 + w278;

    const V w332 = w313 * w331;

    const V w333 = w328 - w330;
    const V w334 = w332 + w330;
    const V w335 = w276 + w278;

    const V w336 = w312 * w335;

    const V w337 = w324 - w333;
    const V w338 = w325 - w334;
    const V w339 = w336 + w333;
    const V w340 = w274 + w277;
    const V w341 = w275 + w278;
    const V w342 = w276 + w279;
    const V w343 = w277 + w280;
    const V w344 = w278 + w281;
    const V w345 = w340 + w342;
    const V w346 = w341 + w343;
    const V w347 = w342 + w344;
    const V w348 = w345 + w346;

    const V w349 = x[2] * w348;

    const V w350 = x[2] - x[1];

    const V w351 = w350 * w346;

    const V w352 = w346 + w347;

    const V w353 = x[1] * w352;

    const V w354 = w349 - w351;
    const V w355 = w353 + w351;
    const V w356 = x[2] - x[0];
    const V w357 = w342 + w343;

    const V w358 = w356 * w357;

    const V w359 = w356 - x[1];

    const V w360 = w359 * w343;

    const V w361 = w343 + w344;

    const V w362 = x[1] * w361;

    const V w363 = w358 - w360;
    const V w364 = w362 + w360;
    const V w365 = w342 + w344;

    const V w366 = x[0] * w365;

    const V w367 = w354 - w363;
    const V w368 = w355 - w364;
    const V w369 = w366 + w363;
    const V w370 = w309 - w337;
    const V w371 = w310 - w338;
    const V w372 = w311 - w339;
    const V w373 = w367 + w337;
    const V w374 = w368 + w338;
    const V w375 = w369 + w339;
    out[14] = w139 - w264;
    out[15] = w140 - w265;
    out[16] = w141 - w266;
    out[17] = w142 - w267;
    out[18] = w143 - w268;
    out[19] = w144 - w269;
    out[20] = w145 - w270;
    out[21] = w370 + w264;
    out[22] = w371 + w265;
    out[23] = w372 + w266;
    out[24] = w373 + w267;
    out[25] = w374 + w268;
    const V w388 = w375 + w269;

    const V w389 = x[13] * x[13];

    out[26] = w388 + w389;
    const V w391 = 2*x[7];
    const V w392 = 2*x[8];
    const V w393 = 2*x[9];
    const V w394 = 2*x[10];
    const V w395 = 2*x[11];
    const V w396 = 2*x[12];
    const V w397 = 2*x[13];
    const V w398 = x[1] + x[5];
    const V w399 = x[2] + x[6];
    const V w400 = x[3] + w391;
    const V w401 = x[4] + w392;
    const V w402 = x[5] + w393;
    const V w403 = x[6] + w394;
    const V w404 = w391 + w395;
    const V w405 = w398 + w400;
    const V w406 = w399 + w401;
    const V w407 = w400 + w402;
    const V w408 = w405 + w406;

    const V w409 = x[6] * w408;

    const V w410 = x[6] - x[5];

    const V w411 = w410 * w406;

    const V w412 = w406 + w407;

    const V w413 = x[5] * w412;

    const V w414 = w409 - w411;
    const V w415 = w413 + w411;
    const V w416 = x[5] - x[3];
    const V w417 = x[6] - x[4];
    const V w418 = w400 + w401;

    const V w419 = w417 * w418;

    const V w420 = w417 - w416;

    const V w421 = w420 * w401;

    const V w422 = w401 + w402;

    const V w423 = w416 * w422;

    const V w424 = w419 - w421;
    const V w425 = w423 + w421;
    const V w426 = w400 + w402;
    const V w427 = w401 + w403;
    const V w428 = w402 + w404;
    const V w429 = w426 + w427;

    const V w430 = x[4] * w429;

    const V w431 = x[4] - x[3];

    const V w432 = w431 * w427;

    const V w433 = w427 + w428;

    const V w434 = x[3] * w433;

    const V w435 = w430 - w432;
    const V w436 = w434 + w432;
    const V w437 = w414 - w424;
    const V w438 = w415 - w425;
    const V w439 = w435 + w424;
    const V w440 = w436 + w425;
    const V w441 = x[4] - x[0];
    const V w442 = x[5] - x[1];
    const V w443 = x[6] - x[2];
    const V w444 = x[5] + w391;
    const V w445 = x[6] + w392;
    const V w446 = w391 + w393;
    const V w447 = w444 + w445;

    const V w448 = w443 * w447;

    const V w449 = w443 - w442;

    const V w450 = w449 * w445;

    const V w451 = w445 + w446;

    const V w452 = w442 * w451;

    const V w453 = w448 - w450;
    const V w454 = w452 + w450;
    const V w455 = w442 - x[3];
    const V w456 = w443 - w441;
    const V w457 = w391 + w392;

    const V w458 = w456 * w457;

    const V w459 = w456 - w455;

    const V w460 = w459 * w392;

    const V w461 = w392 + w393;

    const V w462 = w455 * w461;

    const V w463 = w458 - w460;
    const V w464 = w462 + w460;
    const V w465 = w391 + w393;
    const V w466 = w392 + w394;
    const V w467 = w393 + w395;
    const V w468 = w465 + w466;

    const V w469 = w441 * w468;

    const V w470 = w441 - x[3];

    const V w471 = w470 * w466;

    const V w472 = w466 + w467;

    const V w473 = x[3] * w472;

    const V w474 = w469 - w471;
    const V w475 = w473 + w471;
    const V w476 = w453 - w463;
    const V w477 = w454 - w464;
    const V w478 = w474 + w463;
    const V w479 = w475 + w464;
    const V w480 = x[5] + w393;
    const V w481 = x[6] + w394;
    const V w482 = w391 + w395;
    const V w483 = w392 + w396;
    const V w484 = w393 + w397;
    const V w485 = w480 + w482;
    const V w486 = w481 + w483;
    const V w487 = w482 + w484;
    const V w488 = w485 + w486;

    const V w489 = x[2] * w488;

    const V w490 = x[2] - x[1];

    const V w491 = w490 * w486;

    const V w492 = w486 + w487;

    const V w493 = x[1] * w492;

    const V w494 = w489 - w491;
    const V w495 = w493 + w491;
    const V w496 = x[2] - x[0];
    const V w497 = w482 + w483;

    const V w498 = w496 * w497;

    const V w499 = w496 - x[1];

    const V w500 = w499 * w483;

    const V w501 = w483 + w484;

    const V w502 = x[1] * w501;

    const V w503 = w498 - w500;
    const V w504 = w502 + w500;
    const V w505 = w482 + w484;

    const V w506 = x[0] * w505;

    const V w507 = w494 - w503;
    const V w508 = w495 - w504;
    const V w509 = w506 + w503;
    out[7] = w437 - w476;
    out[8] = w438 - w477;
    out[9] = w439 - w478;
    out[10] = w440 - w479;
    out[11] = w507 + w476;
    out[12] = w508 + w477;
    out[13] = w509 + w478;
    const V w517 = 2*x[3];
    const V w518 = 2*x[4];
    const V w519 = 2*x[5];
    const V w520 = 2*x[6];
    const V w521 = x[2] + w518;
    const V w522 = w517 + w519;
    const V w523 = w518 + w520;
    const V w524 = w521 + w522;

    const V w525 = x[2] * w524;

    const V w526 = x[2] - x[1];

    const V w527 = w526 * w522;

    const V w528 = w522 + w523;

    const V w529 = x[1] * w528;

    const V w530 = w525 - w527;
    const V w531 = w529 + w527;
    const V w532 = x[2] - x[0];
    const V w533 = w518 + w519;

    const V w534 = w532 * w533;

    const V w535 = w532 - x[1];

    const V w536 = w535 * w519;

    const V w537 = w519 + w520;

    const V w538 = x[1] * w537;

    const V w539 = w534 - w536;
    const V w540 = w538 + w536;
    const V w541 = w518 + w520;

    const V w542 = x[0] * w541;

    out[4] = w530 - w539;
    out[5] = w531 - w540;
    const V w545 = w542 + w539;

    const V w546 = x[3] * x[3];

    out[6] = w545 + w546;
    const V w548 = 2*x[2];
    const V w549 = 2*x[3];
    const V w550 = x[1] + w548;

    const V w551 = x[1] * w550;

    const V w552 = x[1] - x[0];

    const V w553 = w552 * w548;

    const V w554 = w548 + w549;

    const V w555 = x[0] * w554;

    out[2] = w551 - w553;
    out[3] = w555 + w553;
    const V w558 = 2*x[1];

    out[1] = x[0] * w558;
    out[0] = x[0] * x[0];
