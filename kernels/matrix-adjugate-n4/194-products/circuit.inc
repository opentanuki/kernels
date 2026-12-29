/* Generated from circuit C011731, matrix-adjugate-194-products-n4.txt by
 * tools/circuit_body.py: 194 products and 161 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 26 negations.
 * Inputs x and output out. */
    const V w1 = x[1] * x[5];
    const V w2 = x[2] * x[9];
    const V w3 = x[3] * x[13];

    const V w4 = w1 + w2;
    const V w5 = w4 + w3;

    const V w6 = x[1] * x[6];
    const V w7 = x[2] * x[10];
    const V w8 = x[3] * x[14];

    const V w9 = w6 + w7;
    const V w10 = w9 + w8;

    const V w11 = x[1] * x[7];
    const V w12 = x[2] * x[11];
    const V w13 = x[3] * x[15];

    const V w14 = w11 + w12;
    const V w15 = w14 + w13;
    const V w76 = -x[0];

    const V w77 = x[1] * x[4];
    const V w78 = x[2] * x[8];
    const V w79 = x[3] * x[12];

    const V w80 = w77 + w78;
    const V w81 = w80 + w79;
    const V w82 = -w81;

    const V w83 = w5 * x[4];
    const V w84 = w10 * x[8];
    const V w85 = w15 * x[12];

    const V w86 = w83 + w84;
    const V w87 = w86 + w85;
    const V w88 = -w87;

    const V w95 = x[6] * x[10];
    const V w96 = x[7] * x[14];

    const V w97 = w95 + w96;

    const V w98 = x[6] * x[11];
    const V w99 = x[7] * x[15];

    const V w100 = w98 + w99;
    const V w119 = -x[5];

    const V w120 = x[6] * x[9];
    const V w121 = x[7] * x[13];

    const V w122 = w120 + w121;
    const V w123 = -w122;

    const V w124 = w97 * x[9];
    const V w125 = w100 * x[13];

    const V w126 = w124 + w125;
    const V w127 = -w126;

    const V w132 = x[11] * x[15];

    const V w135 = -x[10];

    const V w136 = x[11] * x[14];

    const V w137 = -w136;

    const V w138 = w132 * x[14];

    const V w139 = -w138;
    const V w142 = -x[15];
    const V w143 = w119 + w76;

    const V w144 = w76 * w119;

    const V w145 = w123 + w144;
    const V w146 = w145 + w82;

    const V w147 = w76 * w123;
    const V w148 = w82 * w119;

    const V w149 = w127 + w147;
    const V w150 = w148 + w88;
    const V w151 = w149 + w150;
    const V w159 = w142 + w135;

    const V w160 = w135 * w142;

    const V w161 = w160 + w137;

    const V w162 = w137 * w142;

    const V w163 = w162 + w139;
    const V w166 = w159 + w143;

    const V w167 = w143 * w159;

    const V w168 = w161 + w167;
    const V w169 = w168 + w146;

    const V w170 = w143 * w161;
    const V w171 = w146 * w159;

    const V w172 = w163 + w170;
    const V w173 = w171 + w151;
    const V w174 = w172 + w173;

    const V w182 = x[0] * x[0];
    const V w183 = x[1] * x[4];
    const V w184 = x[2] * x[8];
    const V w185 = x[3] * x[12];

    const V w186 = w182 + w183;
    const V w187 = w184 + w185;
    const V w188 = w186 + w187;

    const V w189 = x[0] * x[1];
    const V w190 = x[1] * x[5];
    const V w191 = x[2] * x[9];
    const V w192 = x[3] * x[13];

    const V w193 = w189 + w190;
    const V w194 = w191 + w192;
    const V w195 = w193 + w194;

    const V w196 = x[0] * x[2];
    const V w197 = x[1] * x[6];
    const V w198 = x[2] * x[10];
    const V w199 = x[3] * x[14];

    const V w200 = w196 + w197;
    const V w201 = w198 + w199;
    const V w202 = w200 + w201;

    const V w203 = x[0] * x[3];
    const V w204 = x[1] * x[7];
    const V w205 = x[2] * x[11];
    const V w206 = x[3] * x[15];

    const V w207 = w203 + w204;
    const V w208 = w205 + w206;
    const V w209 = w207 + w208;

    const V w210 = x[4] * x[0];
    const V w211 = x[5] * x[4];
    const V w212 = x[6] * x[8];
    const V w213 = x[7] * x[12];

    const V w214 = w210 + w211;
    const V w215 = w212 + w213;
    const V w216 = w214 + w215;

    const V w217 = x[4] * x[1];
    const V w218 = x[5] * x[5];
    const V w219 = x[6] * x[9];
    const V w220 = x[7] * x[13];

    const V w221 = w217 + w218;
    const V w222 = w219 + w220;
    const V w223 = w221 + w222;

    const V w224 = x[4] * x[2];
    const V w225 = x[5] * x[6];
    const V w226 = x[6] * x[10];
    const V w227 = x[7] * x[14];

    const V w228 = w224 + w225;
    const V w229 = w226 + w227;
    const V w230 = w228 + w229;

    const V w231 = x[4] * x[3];
    const V w232 = x[5] * x[7];
    const V w233 = x[6] * x[11];
    const V w234 = x[7] * x[15];

    const V w235 = w231 + w232;
    const V w236 = w233 + w234;
    const V w237 = w235 + w236;

    const V w238 = x[8] * x[0];
    const V w239 = x[9] * x[4];
    const V w240 = x[10] * x[8];
    const V w241 = x[11] * x[12];

    const V w242 = w238 + w239;
    const V w243 = w240 + w241;
    const V w244 = w242 + w243;

    const V w245 = x[8] * x[1];
    const V w246 = x[9] * x[5];
    const V w247 = x[10] * x[9];
    const V w248 = x[11] * x[13];

    const V w249 = w245 + w246;
    const V w250 = w247 + w248;
    const V w251 = w249 + w250;

    const V w252 = x[8] * x[2];
    const V w253 = x[9] * x[6];
    const V w254 = x[10] * x[10];
    const V w255 = x[11] * x[14];

    const V w256 = w252 + w253;
    const V w257 = w254 + w255;
    const V w258 = w256 + w257;

    const V w259 = x[8] * x[3];
    const V w260 = x[9] * x[7];
    const V w261 = x[10] * x[11];
    const V w262 = x[11] * x[15];

    const V w263 = w259 + w260;
    const V w264 = w261 + w262;
    const V w265 = w263 + w264;

    const V w266 = x[12] * x[0];
    const V w267 = x[13] * x[4];
    const V w268 = x[14] * x[8];
    const V w269 = x[15] * x[12];

    const V w270 = w266 + w267;
    const V w271 = w268 + w269;
    const V w272 = w270 + w271;

    const V w273 = x[12] * x[1];
    const V w274 = x[13] * x[5];
    const V w275 = x[14] * x[9];
    const V w276 = x[15] * x[13];

    const V w277 = w273 + w274;
    const V w278 = w275 + w276;
    const V w279 = w277 + w278;

    const V w280 = x[12] * x[2];
    const V w281 = x[13] * x[6];
    const V w282 = x[14] * x[10];
    const V w283 = x[15] * x[14];

    const V w284 = w280 + w281;
    const V w285 = w282 + w283;
    const V w286 = w284 + w285;

    const V w287 = x[12] * x[3];
    const V w288 = x[13] * x[7];
    const V w289 = x[14] * x[11];
    const V w290 = x[15] * x[15];

    const V w291 = w287 + w288;
    const V w292 = w289 + w290;
    const V w293 = w291 + w292;

    const V w294 = x[0] * w188;
    const V w295 = x[1] * w216;
    const V w296 = x[2] * w244;
    const V w297 = x[3] * w272;

    const V w298 = w294 + w295;
    const V w299 = w296 + w297;
    const V w300 = w298 + w299;

    const V w301 = x[0] * w195;
    const V w302 = x[1] * w223;
    const V w303 = x[2] * w251;
    const V w304 = x[3] * w279;

    const V w305 = w301 + w302;
    const V w306 = w303 + w304;
    const V w307 = w305 + w306;

    const V w308 = x[0] * w202;
    const V w309 = x[1] * w230;
    const V w310 = x[2] * w258;
    const V w311 = x[3] * w286;

    const V w312 = w308 + w309;
    const V w313 = w310 + w311;
    const V w314 = w312 + w313;

    const V w315 = x[0] * w209;
    const V w316 = x[1] * w237;
    const V w317 = x[2] * w265;
    const V w318 = x[3] * w293;

    const V w319 = w315 + w316;
    const V w320 = w317 + w318;
    const V w321 = w319 + w320;

    const V w322 = x[4] * w188;
    const V w323 = x[5] * w216;
    const V w324 = x[6] * w244;
    const V w325 = x[7] * w272;

    const V w326 = w322 + w323;
    const V w327 = w324 + w325;
    const V w328 = w326 + w327;

    const V w329 = x[4] * w195;
    const V w330 = x[5] * w223;
    const V w331 = x[6] * w251;
    const V w332 = x[7] * w279;

    const V w333 = w329 + w330;
    const V w334 = w331 + w332;
    const V w335 = w333 + w334;

    const V w336 = x[4] * w202;
    const V w337 = x[5] * w230;
    const V w338 = x[6] * w258;
    const V w339 = x[7] * w286;

    const V w340 = w336 + w337;
    const V w341 = w338 + w339;
    const V w342 = w340 + w341;

    const V w343 = x[4] * w209;
    const V w344 = x[5] * w237;
    const V w345 = x[6] * w265;
    const V w346 = x[7] * w293;

    const V w347 = w343 + w344;
    const V w348 = w345 + w346;
    const V w349 = w347 + w348;

    const V w350 = x[8] * w188;
    const V w351 = x[9] * w216;
    const V w352 = x[10] * w244;
    const V w353 = x[11] * w272;

    const V w354 = w350 + w351;
    const V w355 = w352 + w353;
    const V w356 = w354 + w355;

    const V w357 = x[8] * w195;
    const V w358 = x[9] * w223;
    const V w359 = x[10] * w251;
    const V w360 = x[11] * w279;

    const V w361 = w357 + w358;
    const V w362 = w359 + w360;
    const V w363 = w361 + w362;

    const V w364 = x[8] * w202;
    const V w365 = x[9] * w230;
    const V w366 = x[10] * w258;
    const V w367 = x[11] * w286;

    const V w368 = w364 + w365;
    const V w369 = w366 + w367;
    const V w370 = w368 + w369;

    const V w371 = x[8] * w209;
    const V w372 = x[9] * w237;
    const V w373 = x[10] * w265;
    const V w374 = x[11] * w293;

    const V w375 = w371 + w372;
    const V w376 = w373 + w374;
    const V w377 = w375 + w376;

    const V w378 = x[12] * w188;
    const V w379 = x[13] * w216;
    const V w380 = x[14] * w244;
    const V w381 = x[15] * w272;

    const V w382 = w378 + w379;
    const V w383 = w380 + w381;
    const V w384 = w382 + w383;

    const V w385 = x[12] * w195;
    const V w386 = x[13] * w223;
    const V w387 = x[14] * w251;
    const V w388 = x[15] * w279;

    const V w389 = w385 + w386;
    const V w390 = w387 + w388;
    const V w391 = w389 + w390;

    const V w392 = x[12] * w202;
    const V w393 = x[13] * w230;
    const V w394 = x[14] * w258;
    const V w395 = x[15] * w286;

    const V w396 = w392 + w393;
    const V w397 = w394 + w395;
    const V w398 = w396 + w397;

    const V w399 = x[12] * w209;
    const V w400 = x[13] * w237;
    const V w401 = x[14] * w265;
    const V w402 = x[15] * w293;

    const V w403 = w399 + w400;
    const V w404 = w401 + w402;
    const V w405 = w403 + w404;

    const V w406 = w166 * w188;
    const V w407 = w169 * x[0];

    const V w408 = w300 + w406;
    const V w409 = w407 + w174;
    const V w410 = w408 + w409;

    const V w411 = w166 * w195;
    const V w412 = w169 * x[1];

    const V w413 = w307 + w411;
    const V w414 = w413 + w412;

    const V w415 = w166 * w202;
    const V w416 = w169 * x[2];

    const V w417 = w314 + w415;
    const V w418 = w417 + w416;

    const V w419 = w166 * w209;
    const V w420 = w169 * x[3];

    const V w421 = w321 + w419;
    const V w422 = w421 + w420;

    const V w423 = w166 * w216;
    const V w424 = w169 * x[4];

    const V w425 = w328 + w423;
    const V w426 = w425 + w424;

    const V w427 = w166 * w223;
    const V w428 = w169 * x[5];

    const V w429 = w335 + w427;
    const V w430 = w428 + w174;
    const V w431 = w429 + w430;

    const V w432 = w166 * w230;
    const V w433 = w169 * x[6];

    const V w434 = w342 + w432;
    const V w435 = w434 + w433;

    const V w436 = w166 * w237;
    const V w437 = w169 * x[7];

    const V w438 = w349 + w436;
    const V w439 = w438 + w437;

    const V w440 = w166 * w244;
    const V w441 = w169 * x[8];

    const V w442 = w356 + w440;
    const V w443 = w442 + w441;

    const V w444 = w166 * w251;
    const V w445 = w169 * x[9];

    const V w446 = w363 + w444;
    const V w447 = w446 + w445;

    const V w448 = w166 * w258;
    const V w449 = w169 * x[10];

    const V w450 = w370 + w448;
    const V w451 = w449 + w174;
    const V w452 = w450 + w451;

    const V w453 = w166 * w265;
    const V w454 = w169 * x[11];

    const V w455 = w377 + w453;
    const V w456 = w455 + w454;

    const V w457 = w166 * w272;
    const V w458 = w169 * x[12];

    const V w459 = w384 + w457;
    const V w460 = w459 + w458;

    const V w461 = w166 * w279;
    const V w462 = w169 * x[13];

    const V w463 = w391 + w461;
    const V w464 = w463 + w462;

    const V w465 = w166 * w286;
    const V w466 = w169 * x[14];

    const V w467 = w398 + w465;
    const V w468 = w467 + w466;

    const V w469 = w166 * w293;
    const V w470 = w169 * x[15];

    const V w471 = w405 + w469;
    const V w472 = w470 + w174;
    const V w473 = w471 + w472;
    out[0] = -w410;
    out[1] = -w414;
    out[2] = -w418;
    out[3] = -w422;
    out[4] = -w426;
    out[5] = -w431;
    out[6] = -w435;
    out[7] = -w439;
    out[8] = -w443;
    out[9] = -w447;
    out[10] = -w452;
    out[11] = -w456;
    out[12] = -w460;
    out[13] = -w464;
    out[14] = -w468;
    out[15] = -w473;
