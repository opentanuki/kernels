/* Generated from circuit C011498,
 * cayley-dickson-multiplication-148-products-n4.txt by
 * tools/circuit_body.py: 148 products and 316 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 14 separate scalings and 21
 * negations. Inputs x, y and output out. */
    const V w1 = x[9] * y[8];
    const V w2 = x[8] * y[9];

    const V w3 = w2 - w1;

    const V w4 = x[10] * y[8];
    const V w5 = x[8] * y[10];

    const V w6 = w5 - w4;

    const V w7 = x[11] * y[8];
    const V w8 = x[8] * y[11];

    const V w9 = w8 - w7;

    const V w10 = x[12] * y[8];
    const V w11 = x[8] * y[12];

    const V w12 = w11 - w10;

    const V w13 = x[13] * y[8];
    const V w14 = x[8] * y[13];

    const V w15 = w14 - w13;

    const V w16 = x[14] * y[8];
    const V w17 = x[8] * y[14];

    const V w18 = w17 - w16;

    const V w19 = x[15] * y[8];
    const V w20 = x[8] * y[15];

    const V w21 = w20 - w19;

    const V w22 = x[9] * y[1];
    const V w23 = x[10] * y[2];
    const V w24 = x[11] * y[3];
    const V w25 = x[12] * y[4];
    const V w26 = x[13] * y[5];
    const V w27 = x[14] * y[6];
    const V w28 = x[15] * y[7];
    const V w29 = x[1] * y[9];
    const V w30 = x[2] * y[10];
    const V w31 = x[3] * y[11];
    const V w32 = x[4] * y[12];
    const V w33 = x[5] * y[13];
    const V w34 = x[6] * y[14];
    const V w35 = x[7] * y[15];

    const V w36 = w22 + w23 + w24 + w25 + w26 + w27 + w28 - w29;
    const V w37 = -w30 - w31 - w32 - w33 - w34 - w35;
    const V w38 = w36 + w37;

    const V w39 = x[1] * y[8];
    const V w40 = x[8] * y[1];

    const V w41 = w39 - w40;

    const V w42 = x[2] * y[8];
    const V w43 = x[8] * y[2];

    const V w44 = w42 - w43;

    const V w45 = x[3] * y[8];
    const V w46 = x[8] * y[3];

    const V w47 = w45 - w46;

    const V w48 = x[4] * y[8];
    const V w49 = x[8] * y[4];

    const V w50 = w48 - w49;

    const V w51 = x[5] * y[8];
    const V w52 = x[8] * y[5];

    const V w53 = w51 - w52;

    const V w54 = x[6] * y[8];
    const V w55 = x[8] * y[6];

    const V w56 = w54 - w55;

    const V w57 = x[7] * y[8];
    const V w58 = x[8] * y[7];

    const V w59 = w57 - w58;
    const V w60 = -x[12];
    const V w61 = -w60;
    const V w62 = -x[4];
    const V w63 = x[1] + w61;
    const V w64 = x[9] + w62;
    const V w65 = -x[14];
    const V w66 = -x[15];
    const V w67 = -x[13];
    const V w68 = x[2] + w65;
    const V w69 = x[10] + x[6];
    const V w70 = x[2] - w65;
    const V w71 = x[10] - x[6];
    const V w72 = x[3] + w66;
    const V w73 = x[11] + x[7];
    const V w74 = x[3] - w66;
    const V w75 = x[11] - x[7];
    const V w76 = w68 + w74;
    const V w77 = w69 + w75;
    const V w78 = w70 - w72;
    const V w79 = w71 - w73;
    const V w80 = w63 + w67;
    const V w81 = w64 + x[5];
    const V w82 = w63 - w67;
    const V w83 = w64 - x[5];
    const V w84 = -y[12];
    const V w85 = -w84;
    const V w86 = -y[4];
    const V w87 = y[1] + w85;
    const V w88 = y[9] + w86;
    const V w89 = -y[14];
    const V w90 = -y[15];
    const V w91 = -y[13];
    const V w92 = y[2] + w89;
    const V w93 = y[10] + y[6];
    const V w94 = y[2] - w89;
    const V w95 = y[10] - y[6];
    const V w96 = y[3] + w90;
    const V w97 = y[11] + y[7];
    const V w98 = y[3] - w90;
    const V w99 = y[11] - y[7];
    const V w100 = w92 + w98;
    const V w101 = w93 + w99;
    const V w102 = w94 - w96;
    const V w103 = w95 - w97;
    const V w104 = w87 + w91;
    const V w105 = w88 + y[5];
    const V w106 = w87 - w91;
    const V w107 = w88 - y[5];
    const V w108 = x[1] - x[5];
    const V w109 = x[9] - x[13];
    const V w110 = w108 + w61;
    const V w111 = w109 + w62;
    const V w112 = y[5] - w85;
    const V w113 = y[13] - w86;
    const V w114 = w112 - y[1];
    const V w115 = w113 - y[9];

    const V w116 = x[1] * w85;
    const V w117 = x[9] * w86;

    const V w118 = x[1] + x[9];
    const V w119 = w85 + w86;

    const V w120 = w118 * w119;

    const V w121 = w116 - w117;
    const V w122 = w120 - w116 - w117;

    const V w123 = w61 * y[1];
    const V w124 = w62 * y[9];

    const V w125 = w61 + w62;
    const V w126 = y[1] + y[9];

    const V w127 = w125 * w126;

    const V w128 = w123 - w124;
    const V w129 = w127 - w123 - w124;

    const V w130 = x[5] * w114;
    const V w131 = x[13] * w115;

    const V w132 = x[5] + x[13];
    const V w133 = w114 + w115;

    const V w134 = w132 * w133;

    const V w135 = w130 - w131;
    const V w136 = w134 - w130 - w131;

    const V w137 = w110 * y[5];
    const V w138 = w111 * y[13];

    const V w139 = w110 + w111;
    const V w140 = y[5] + y[13];

    const V w141 = w139 * w140;

    const V w142 = w137 - w138;
    const V w143 = w141 - w137 - w138;

    const V w144 = w108 * w112;
    const V w145 = w109 * w113;

    const V w146 = w108 + w109;
    const V w147 = w112 + w113;

    const V w148 = w146 * w147;

    const V w149 = w144 - w145;
    const V w150 = w148 - w144 - w145;
    const V w151 = w121 + w149;
    const V w152 = w122 + w150;
    const V w153 = w151 - w142;
    const V w154 = w152 - w143;
    const V w155 = w128 - w121;
    const V w156 = w129 - w122;
    const V w157 = w151 + w135;
    const V w158 = w152 + w136;
    const V w159 = w76 - w78;
    const V w160 = w77 - w79;
    const V w161 = w159 + w61;
    const V w162 = w160 + w62;
    const V w163 = w102 - w85;
    const V w164 = w103 - w86;
    const V w165 = w163 - w100;
    const V w166 = w164 - w101;

    const V w167 = w76 * w85;
    const V w168 = w77 * w86;

    const V w169 = w76 + w77;
    const V w170 = w85 + w86;

    const V w171 = w169 * w170;

    const V w172 = w167 - w168;
    const V w173 = w171 - w167 - w168;

    const V w174 = w61 * w100;
    const V w175 = w62 * w101;

    const V w176 = w61 + w62;
    const V w177 = w100 + w101;

    const V w178 = w176 * w177;

    const V w179 = w174 - w175;
    const V w180 = w178 - w174 - w175;

    const V w181 = w78 * w165;
    const V w182 = w79 * w166;

    const V w183 = w78 + w79;
    const V w184 = w165 + w166;

    const V w185 = w183 * w184;

    const V w186 = w181 - w182;
    const V w187 = w185 - w181 - w182;

    const V w188 = w161 * w102;
    const V w189 = w162 * w103;

    const V w190 = w161 + w162;
    const V w191 = w102 + w103;

    const V w192 = w190 * w191;

    const V w193 = w188 - w189;
    const V w194 = w192 - w188 - w189;

    const V w195 = w159 * w163;
    const V w196 = w160 * w164;

    const V w197 = w159 + w160;
    const V w198 = w163 + w164;

    const V w199 = w197 * w198;

    const V w200 = w195 - w196;
    const V w201 = w199 - w195 - w196;
    const V w202 = w172 + w200;
    const V w203 = w173 + w201;
    const V w204 = w202 - w193;
    const V w205 = w203 - w194;
    const V w206 = w179 - w172;
    const V w207 = w180 - w173;
    const V w208 = w202 + w186;
    const V w209 = w203 + w187;
    const V w210 = w80 - w68;
    const V w211 = w81 - w69;
    const V w212 = w210 + w72;
    const V w213 = w211 + w73;
    const V w214 = w92 - w96;
    const V w215 = w93 - w97;
    const V w216 = w214 - w104;
    const V w217 = w215 - w105;

    const V w218 = w80 * w96;
    const V w219 = w81 * w97;

    const V w220 = w80 + w81;
    const V w221 = w96 + w97;

    const V w222 = w220 * w221;

    const V w223 = w218 - w219;
    const V w224 = w222 - w218 - w219;

    const V w225 = w72 * w104;
    const V w226 = w73 * w105;

    const V w227 = w72 + w73;
    const V w228 = w104 + w105;

    const V w229 = w227 * w228;

    const V w230 = w225 - w226;
    const V w231 = w229 - w225 - w226;

    const V w232 = w68 * w216;
    const V w233 = w69 * w217;

    const V w234 = w68 + w69;
    const V w235 = w216 + w217;

    const V w236 = w234 * w235;

    const V w237 = w232 - w233;
    const V w238 = w236 - w232 - w233;

    const V w239 = w212 * w92;
    const V w240 = w213 * w93;

    const V w241 = w212 + w213;
    const V w242 = w92 + w93;

    const V w243 = w241 * w242;

    const V w244 = w239 - w240;
    const V w245 = w243 - w239 - w240;

    const V w246 = w210 * w214;
    const V w247 = w211 * w215;

    const V w248 = w210 + w211;
    const V w249 = w214 + w215;

    const V w250 = w248 * w249;

    const V w251 = w246 - w247;
    const V w252 = w250 - w246 - w247;
    const V w253 = w223 + w251;
    const V w254 = w224 + w252;
    const V w255 = w253 - w244;
    const V w256 = w254 - w245;
    const V w257 = w230 - w223;
    const V w258 = w231 - w224;
    const V w259 = w253 + w237;
    const V w260 = w254 + w238;
    const V w261 = w82 - w70;
    const V w262 = w83 - w71;
    const V w263 = w261 + w74;
    const V w264 = w262 + w75;
    const V w265 = w94 - w98;
    const V w266 = w95 - w99;
    const V w267 = w265 - w106;
    const V w268 = w266 - w107;

    const V w269 = w82 * w98;
    const V w270 = w83 * w99;

    const V w271 = w82 + w83;
    const V w272 = w98 + w99;

    const V w273 = w271 * w272;

    const V w274 = w269 - w270;
    const V w275 = w273 - w269 - w270;

    const V w276 = w74 * w106;
    const V w277 = w75 * w107;

    const V w278 = w74 + w75;
    const V w279 = w106 + w107;

    const V w280 = w278 * w279;

    const V w281 = w276 - w277;
    const V w282 = w280 - w276 - w277;

    const V w283 = w70 * w267;
    const V w284 = w71 * w268;

    const V w285 = w70 + w71;
    const V w286 = w267 + w268;

    const V w287 = w285 * w286;

    const V w288 = w283 - w284;
    const V w289 = w287 - w283 - w284;

    const V w290 = w263 * w94;
    const V w291 = w264 * w95;

    const V w292 = w263 + w264;
    const V w293 = w94 + w95;

    const V w294 = w292 * w293;

    const V w295 = w290 - w291;
    const V w296 = w294 - w290 - w291;

    const V w297 = w261 * w265;
    const V w298 = w262 * w266;

    const V w299 = w261 + w262;
    const V w300 = w265 + w266;

    const V w301 = w299 * w300;

    const V w302 = w297 - w298;
    const V w303 = w301 - w297 - w298;
    const V w304 = w274 + w302;
    const V w305 = w275 + w303;
    const V w306 = w304 - w295;
    const V w307 = w305 - w296;
    const V w308 = w281 - w274;
    const V w309 = w282 - w275;
    const V w310 = w304 + w288;
    const V w311 = w305 + w289;
    const V w312 = w204 + w257;
    const V w313 = w205 + w258;
    const V w314 = w206 + w308;
    const V w315 = w207 + w309;
    const V w316 = w259 - w206;
    const V w317 = w260 - w207;
    const V w318 = w204 + w310;
    const V w319 = w205 + w311;
    const V w320 = w255 + w306;
    const V w321 = w256 + w307;
    const V w322 = 0.5f*w320;
    const V w323 = 0.5f*w321;
    const V w324 = -w154;
    const V w325 = w322 - w324;
    const V w326 = w323 - w153;
    const V w327 = w312 + w314;
    const V w328 = w313 + w315;
    const V w329 = 0.5f*w327;
    const V w330 = 0.5f*w328;
    const V w331 = w316 + w318;
    const V w332 = w317 + w319;
    const V w333 = 0.5f*w331;
    const V w334 = 0.5f*w332;
    const V w335 = w208 + w255 + w306;
    const V w336 = w209 + w256 + w307;
    const V w337 = 0.5f*w335;
    const V w338 = 0.5f*w336;
    const V w339 = -w338;
    const V w340 = -w157 - w339;
    const V w341 = -w158 - w337;
    const V w342 = w255 - w306;
    const V w343 = w256 - w307;
    const V w344 = 0.5f*w342;
    const V w345 = 0.5f*w343;
    const V w346 = w344 - w155;
    const V w347 = w345 - w156;
    const V w348 = -w347;
    const V w349 = w312 - w314;
    const V w350 = w313 - w315;
    const V w351 = 0.5f*w349;
    const V w352 = 0.5f*w350;
    const V w353 = -w352;
    const V w354 = w316 - w318;
    const V w355 = w317 - w319;
    const V w356 = 0.5f*w354;
    const V w357 = 0.5f*w355;
    const V w358 = -w357;
    const V w359 = w3 + w325;
    const V w360 = w6 + w329;
    const V w361 = w9 + w333;
    const V w362 = w12 + w340;
    const V w363 = w15 + w348;
    const V w364 = w18 + w353;
    const V w365 = w21 + w358;
    const V w366 = w41 - w326;
    const V w367 = w44 - w330;
    const V w368 = w47 - w334;
    const V w369 = w50 - w341;
    const V w370 = w53 - w346;
    const V w371 = w56 - w351;
    const V w372 = w59 - w356;

    const V w373 = x[0] * y[0];
    const V w374 = x[1] * y[1];
    const V w375 = x[2] * y[2];
    const V w376 = x[3] * y[3];
    const V w377 = x[4] * y[4];
    const V w378 = x[5] * y[5];
    const V w379 = x[6] * y[6];
    const V w380 = x[7] * y[7];
    const V w381 = x[8] * y[8];
    const V w382 = x[9] * y[9];
    const V w383 = x[10] * y[10];
    const V w384 = x[11] * y[11];
    const V w385 = x[12] * y[12];
    const V w386 = x[13] * y[13];
    const V w387 = x[14] * y[14];
    const V w388 = x[15] * y[15];

    const V w389 = w373 - w374 - w375 - w376 - w377 - w378 - w379 - w380;
    const V w390 = -w381 - w382 - w383 - w384 - w385 - w386 - w387 - w388;
    out[0] = w389 + w390;

    const V w392 = x[1] * y[0];
    const V w393 = x[0] * y[1];

    out[1] = w392 + w393 + w359;

    const V w395 = x[2] * y[0];
    const V w396 = x[0] * y[2];

    out[2] = w395 + w396 + w360;

    const V w398 = x[3] * y[0];
    const V w399 = x[0] * y[3];

    out[3] = w398 + w399 + w361;

    const V w401 = x[4] * y[0];
    const V w402 = x[0] * y[4];

    out[4] = w401 + w402 + w362;

    const V w404 = x[5] * y[0];
    const V w405 = x[0] * y[5];

    out[5] = w404 + w405 + w363;

    const V w407 = x[6] * y[0];
    const V w408 = x[0] * y[6];

    out[6] = w407 + w408 + w364;

    const V w410 = x[7] * y[0];
    const V w411 = x[0] * y[7];

    out[7] = w410 + w411 + w365;

    const V w413 = x[8] * y[0];
    const V w414 = x[0] * y[8];

    out[8] = w413 + w414 + w38;

    const V w416 = x[9] * y[0];
    const V w417 = x[0] * y[9];

    out[9] = w416 + w417 + w366;

    const V w419 = x[10] * y[0];
    const V w420 = x[0] * y[10];

    out[10] = w419 + w420 + w367;

    const V w422 = x[11] * y[0];
    const V w423 = x[0] * y[11];

    out[11] = w422 + w423 + w368;

    const V w425 = x[12] * y[0];
    const V w426 = x[0] * y[12];

    out[12] = w425 + w426 + w369;

    const V w428 = x[13] * y[0];
    const V w429 = x[0] * y[13];

    out[13] = w428 + w429 + w370;

    const V w431 = x[14] * y[0];
    const V w432 = x[0] * y[14];

    out[14] = w431 + w432 + w371;

    const V w434 = x[15] * y[0];
    const V w435 = x[0] * y[15];

    out[15] = w434 + w435 + w372;
