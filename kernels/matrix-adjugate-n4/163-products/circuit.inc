/* Generated from circuit C011730, matrix-adjugate-163-products-n4.txt by
 * tools/circuit_body.py: 163 products and 168 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 16 negations.
 * Inputs x and output out. */
    const V w0 = x[0] + x[5];
    const V w1 = w0 + x[10];
    const V w2 = w1 + x[15];

    const V w3 = x[0] * x[0];
    const V w4 = x[1] * x[4];

    const V w5 = w3 + w4;

    const V w6 = x[2] * x[8];

    const V w7 = w5 + w6;

    const V w8 = x[3] * x[12];

    const V w9 = w7 + w8;

    const V w10 = x[0] * x[1];
    const V w11 = x[1] * x[5];

    const V w12 = w10 + w11;

    const V w13 = x[2] * x[9];

    const V w14 = w12 + w13;

    const V w15 = x[3] * x[13];

    const V w16 = w14 + w15;

    const V w17 = x[0] * x[2];
    const V w18 = x[1] * x[6];

    const V w19 = w17 + w18;

    const V w20 = x[2] * x[10];

    const V w21 = w19 + w20;

    const V w22 = x[3] * x[14];

    const V w23 = w21 + w22;

    const V w24 = x[0] * x[3];
    const V w25 = x[1] * x[7];

    const V w26 = w24 + w25;

    const V w27 = x[2] * x[11];

    const V w28 = w26 + w27;

    const V w29 = x[3] * x[15];

    const V w30 = w28 + w29;

    const V w31 = x[4] * x[0];
    const V w32 = x[5] * x[4];

    const V w33 = w31 + w32;

    const V w34 = x[6] * x[8];

    const V w35 = w33 + w34;

    const V w36 = x[7] * x[12];

    const V w37 = w35 + w36;

    const V w38 = x[4] * x[1];
    const V w39 = x[5] * x[5];

    const V w40 = w38 + w39;

    const V w41 = x[6] * x[9];

    const V w42 = w40 + w41;

    const V w43 = x[7] * x[13];

    const V w44 = w42 + w43;

    const V w45 = x[4] * x[2];
    const V w46 = x[5] * x[6];

    const V w47 = w45 + w46;

    const V w48 = x[6] * x[10];

    const V w49 = w47 + w48;

    const V w50 = x[7] * x[14];

    const V w51 = w49 + w50;

    const V w52 = x[4] * x[3];
    const V w53 = x[5] * x[7];

    const V w54 = w52 + w53;

    const V w55 = x[6] * x[11];

    const V w56 = w54 + w55;

    const V w57 = x[7] * x[15];

    const V w58 = w56 + w57;

    const V w59 = x[8] * x[0];
    const V w60 = x[9] * x[4];

    const V w61 = w59 + w60;

    const V w62 = x[10] * x[8];

    const V w63 = w61 + w62;

    const V w64 = x[11] * x[12];

    const V w65 = w63 + w64;

    const V w66 = x[8] * x[1];
    const V w67 = x[9] * x[5];

    const V w68 = w66 + w67;

    const V w69 = x[10] * x[9];

    const V w70 = w68 + w69;

    const V w71 = x[11] * x[13];

    const V w72 = w70 + w71;

    const V w73 = x[8] * x[2];
    const V w74 = x[9] * x[6];

    const V w75 = w73 + w74;

    const V w76 = x[10] * x[10];

    const V w77 = w75 + w76;

    const V w78 = x[11] * x[14];

    const V w79 = w77 + w78;

    const V w80 = x[8] * x[3];
    const V w81 = x[9] * x[7];

    const V w82 = w80 + w81;

    const V w83 = x[10] * x[11];

    const V w84 = w82 + w83;

    const V w85 = x[11] * x[15];

    const V w86 = w84 + w85;

    const V w87 = x[12] * x[0];
    const V w88 = x[13] * x[4];

    const V w89 = w87 + w88;

    const V w90 = x[14] * x[8];

    const V w91 = w89 + w90;

    const V w92 = x[15] * x[12];

    const V w93 = w91 + w92;

    const V w94 = x[12] * x[1];
    const V w95 = x[13] * x[5];

    const V w96 = w94 + w95;

    const V w97 = x[14] * x[9];

    const V w98 = w96 + w97;

    const V w99 = x[15] * x[13];

    const V w100 = w98 + w99;

    const V w101 = x[12] * x[2];
    const V w102 = x[13] * x[6];

    const V w103 = w101 + w102;

    const V w104 = x[14] * x[10];

    const V w105 = w103 + w104;

    const V w106 = x[15] * x[14];

    const V w107 = w105 + w106;

    const V w108 = x[12] * x[3];
    const V w109 = x[13] * x[7];

    const V w110 = w108 + w109;

    const V w111 = x[14] * x[11];

    const V w112 = w110 + w111;

    const V w113 = x[15] * x[15];

    const V w114 = w112 + w113;
    const V w115 = w9 + w44;
    const V w116 = w115 + w79;
    const V w117 = w116 + w114;

    const V w118 = x[0] * w9;
    const V w119 = x[1] * w37;

    const V w120 = w118 + w119;

    const V w121 = x[2] * w65;

    const V w122 = w120 + w121;

    const V w123 = x[3] * w93;

    const V w124 = w122 + w123;

    const V w125 = x[4] * w16;

    const V w126 = w124 + w125;

    const V w127 = x[5] * w44;

    const V w128 = w126 + w127;

    const V w129 = x[6] * w72;

    const V w130 = w128 + w129;

    const V w131 = x[7] * w100;

    const V w132 = w130 + w131;

    const V w133 = x[8] * w23;

    const V w134 = w132 + w133;

    const V w135 = x[9] * w51;

    const V w136 = w134 + w135;

    const V w137 = x[10] * w79;

    const V w138 = w136 + w137;

    const V w139 = x[11] * w107;

    const V w140 = w138 + w139;

    const V w141 = x[12] * w30;

    const V w142 = w140 + w141;

    const V w143 = x[13] * w58;

    const V w144 = w142 + w143;

    const V w145 = x[14] * w86;

    const V w146 = w144 + w145;

    const V w147 = x[15] * w114;

    const V w148 = w146 + w147;

    const V w264 = w2 * w2;

    const V w265 = w117 - w264;
    const V w266 = 0.5f*w265;

    const V w267 = w2 * w117;
    const V w268 = w266 * w2;

    const V w269 = w267 + w268;
    const V w270 = w148 - w269;
    const V w271 = OT_RATIO(1, 3)*w270;
    const V w283 = x[0] - w2;
    const V w284 = x[5] - w2;
    const V w285 = x[10] - w2;
    const V w286 = x[15] - w2;

    const V w287 = w283 * x[0];

    const V w288 = w287 + w4;
    const V w289 = w288 + w6;
    const V w290 = w289 + w8;

    const V w291 = w283 * x[1];

    const V w292 = w291 + w11;
    const V w293 = w292 + w13;
    const V w294 = w293 + w15;

    const V w295 = w283 * x[2];

    const V w296 = w295 + w18;
    const V w297 = w296 + w20;
    const V w298 = w297 + w22;

    const V w299 = w283 * x[3];

    const V w300 = w299 + w25;
    const V w301 = w300 + w27;
    const V w302 = w301 + w29;

    const V w303 = w284 * x[4];

    const V w304 = w31 + w303;
    const V w305 = w304 + w34;
    const V w306 = w305 + w36;

    const V w307 = w284 * x[5];

    const V w308 = w38 + w307;
    const V w309 = w308 + w41;
    const V w310 = w309 + w43;

    const V w311 = w284 * x[6];

    const V w312 = w45 + w311;
    const V w313 = w312 + w48;
    const V w314 = w313 + w50;

    const V w315 = w284 * x[7];

    const V w316 = w52 + w315;
    const V w317 = w316 + w55;
    const V w318 = w317 + w57;

    const V w319 = w285 * x[8];

    const V w320 = w61 + w319;
    const V w321 = w320 + w64;

    const V w322 = w285 * x[9];

    const V w323 = w68 + w322;
    const V w324 = w323 + w71;

    const V w325 = w285 * x[10];

    const V w326 = w75 + w325;
    const V w327 = w326 + w78;

    const V w328 = w285 * x[11];

    const V w329 = w82 + w328;
    const V w330 = w329 + w85;

    const V w331 = w286 * x[12];

    const V w332 = w91 + w331;

    const V w333 = w286 * x[13];

    const V w334 = w98 + w333;

    const V w335 = w286 * x[14];

    const V w336 = w105 + w335;

    const V w337 = w286 * x[15];

    const V w338 = w112 + w337;
    const V w339 = w290 - w266;
    const V w340 = w310 - w266;
    const V w341 = w327 - w266;
    const V w342 = w338 - w266;

    const V w343 = w339 * x[0];
    const V w344 = w294 * x[4];

    const V w345 = w343 + w344;

    const V w346 = w298 * x[8];

    const V w347 = w345 + w346;

    const V w348 = w302 * x[12];

    const V w349 = w347 + w348;

    const V w350 = w339 * x[1];
    const V w351 = w294 * x[5];

    const V w352 = w350 + w351;

    const V w353 = w298 * x[9];

    const V w354 = w352 + w353;

    const V w355 = w302 * x[13];

    const V w356 = w354 + w355;

    const V w357 = w339 * x[2];
    const V w358 = w294 * x[6];

    const V w359 = w357 + w358;

    const V w360 = w298 * x[10];

    const V w361 = w359 + w360;

    const V w362 = w302 * x[14];

    const V w363 = w361 + w362;

    const V w364 = w339 * x[3];
    const V w365 = w294 * x[7];

    const V w366 = w364 + w365;

    const V w367 = w298 * x[11];

    const V w368 = w366 + w367;

    const V w369 = w302 * x[15];

    const V w370 = w368 + w369;

    const V w371 = w306 * x[0];
    const V w372 = w340 * x[4];

    const V w373 = w371 + w372;

    const V w374 = w314 * x[8];

    const V w375 = w373 + w374;

    const V w376 = w318 * x[12];

    const V w377 = w375 + w376;

    const V w378 = w306 * x[1];
    const V w379 = w340 * x[5];

    const V w380 = w378 + w379;

    const V w381 = w314 * x[9];

    const V w382 = w380 + w381;

    const V w383 = w318 * x[13];

    const V w384 = w382 + w383;

    const V w385 = w306 * x[2];
    const V w386 = w340 * x[6];

    const V w387 = w385 + w386;

    const V w388 = w314 * x[10];

    const V w389 = w387 + w388;

    const V w390 = w318 * x[14];

    const V w391 = w389 + w390;

    const V w392 = w306 * x[3];
    const V w393 = w340 * x[7];

    const V w394 = w392 + w393;

    const V w395 = w314 * x[11];

    const V w396 = w394 + w395;

    const V w397 = w318 * x[15];

    const V w398 = w396 + w397;

    const V w399 = w321 * x[0];
    const V w400 = w324 * x[4];

    const V w401 = w399 + w400;

    const V w402 = w341 * x[8];

    const V w403 = w401 + w402;

    const V w404 = w330 * x[12];

    const V w405 = w403 + w404;

    const V w406 = w321 * x[1];
    const V w407 = w324 * x[5];

    const V w408 = w406 + w407;

    const V w409 = w341 * x[9];

    const V w410 = w408 + w409;

    const V w411 = w330 * x[13];

    const V w412 = w410 + w411;

    const V w413 = w321 * x[2];
    const V w414 = w324 * x[6];

    const V w415 = w413 + w414;

    const V w416 = w341 * x[10];

    const V w417 = w415 + w416;

    const V w418 = w330 * x[14];

    const V w419 = w417 + w418;

    const V w420 = w321 * x[3];
    const V w421 = w324 * x[7];

    const V w422 = w420 + w421;

    const V w423 = w341 * x[11];

    const V w424 = w422 + w423;

    const V w425 = w330 * x[15];

    const V w426 = w424 + w425;

    const V w427 = w332 * x[0];
    const V w428 = w334 * x[4];

    const V w429 = w427 + w428;

    const V w430 = w336 * x[8];

    const V w431 = w429 + w430;

    const V w432 = w342 * x[12];

    const V w433 = w431 + w432;

    const V w434 = w332 * x[1];
    const V w435 = w334 * x[5];

    const V w436 = w434 + w435;

    const V w437 = w336 * x[9];

    const V w438 = w436 + w437;

    const V w439 = w342 * x[13];

    const V w440 = w438 + w439;

    const V w441 = w332 * x[2];
    const V w442 = w334 * x[6];

    const V w443 = w441 + w442;

    const V w444 = w336 * x[10];

    const V w445 = w443 + w444;

    const V w446 = w342 * x[14];

    const V w447 = w445 + w446;

    const V w448 = w332 * x[3];
    const V w449 = w334 * x[7];

    const V w450 = w448 + w449;

    const V w451 = w336 * x[11];

    const V w452 = w450 + w451;

    const V w453 = w342 * x[15];

    const V w454 = w452 + w453;
    const V w455 = w349 - w271;
    const V w456 = w384 - w271;
    const V w457 = w419 - w271;
    const V w458 = w454 - w271;
    out[0] = -w455;
    out[1] = -w356;
    out[2] = -w363;
    out[3] = -w370;
    out[4] = -w377;
    out[5] = -w456;
    out[6] = -w391;
    out[7] = -w398;
    out[8] = -w405;
    out[9] = -w412;
    out[10] = -w457;
    out[11] = -w426;
    out[12] = -w433;
    out[13] = -w440;
    out[14] = -w447;
    out[15] = -w458;
