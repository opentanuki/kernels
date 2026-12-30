/* Generated from circuit C011036,
 * truncated-polynomial-multiplication-83-products-n17.txt by
 * tools/circuit_body.py: 83 products and 332 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[1] * y[1];

    const V w2 = x[0] + x[1];
    const V w3 = y[0] + y[1];

    const V w4 = w2 * w3;

    const V w5 = w4 - w0;
    const V w6 = w5 - w1;

    const V w7 = x[2] * y[2];
    const V w8 = x[3] * y[3];

    const V w9 = x[2] + x[3];
    const V w10 = y[2] + y[3];

    const V w11 = w9 * w10;

    const V w12 = w11 - w7;
    const V w13 = w12 - w8;
    const V w14 = x[0] + x[2];
    const V w15 = x[1] + x[3];
    const V w16 = y[0] + y[2];
    const V w17 = y[1] + y[3];

    const V w18 = w14 * w16;
    const V w19 = w15 * w17;

    const V w20 = w14 + w15;
    const V w21 = w16 + w17;

    const V w22 = w20 * w21;

    const V w23 = w22 - w18;
    const V w24 = w23 - w19;
    const V w25 = w18 - w0;
    const V w26 = w24 - w6;
    const V w27 = w19 - w1;
    const V w28 = w25 - w7;
    const V w29 = w26 - w13;
    const V w30 = w27 - w8;
    const V w31 = w1 + w28;
    const V w32 = w30 + w7;

    const V w33 = x[4] * y[4];
    const V w34 = x[5] * y[5];

    const V w35 = x[4] + x[5];
    const V w36 = y[4] + y[5];

    const V w37 = w35 * w36;

    const V w38 = w37 - w33;
    const V w39 = w38 - w34;

    const V w40 = x[6] * y[6];
    const V w41 = x[7] * y[7];

    const V w42 = x[6] + x[7];
    const V w43 = y[6] + y[7];

    const V w44 = w42 * w43;

    const V w45 = w44 - w40;
    const V w46 = w45 - w41;
    const V w47 = x[4] + x[6];
    const V w48 = x[5] + x[7];
    const V w49 = y[4] + y[6];
    const V w50 = y[5] + y[7];

    const V w51 = w47 * w49;
    const V w52 = w48 * w50;

    const V w53 = w47 + w48;
    const V w54 = w49 + w50;

    const V w55 = w53 * w54;

    const V w56 = w55 - w51;
    const V w57 = w56 - w52;
    const V w58 = w51 - w33;
    const V w59 = w57 - w39;
    const V w60 = w52 - w34;
    const V w61 = w58 - w40;
    const V w62 = w59 - w46;
    const V w63 = w60 - w41;
    const V w64 = w34 + w61;
    const V w65 = w63 + w40;
    const V w66 = x[0] + x[4];
    const V w67 = x[1] + x[5];
    const V w68 = x[2] + x[6];
    const V w69 = x[3] + x[7];
    const V w70 = y[0] + y[4];
    const V w71 = y[1] + y[5];
    const V w72 = y[2] + y[6];
    const V w73 = y[3] + y[7];

    const V w74 = w66 * w70;
    const V w75 = w67 * w71;

    const V w76 = w66 + w67;
    const V w77 = w70 + w71;

    const V w78 = w76 * w77;

    const V w79 = w78 - w74;
    const V w80 = w79 - w75;

    const V w81 = w68 * w72;
    const V w82 = w69 * w73;

    const V w83 = w68 + w69;
    const V w84 = w72 + w73;

    const V w85 = w83 * w84;

    const V w86 = w85 - w81;
    const V w87 = w86 - w82;
    const V w88 = w66 + w68;
    const V w89 = w67 + w69;
    const V w90 = w70 + w72;
    const V w91 = w71 + w73;

    const V w92 = w88 * w90;
    const V w93 = w89 * w91;

    const V w94 = w88 + w89;
    const V w95 = w90 + w91;

    const V w96 = w94 * w95;

    const V w97 = w96 - w92;
    const V w98 = w97 - w93;
    const V w99 = w92 - w74;
    const V w100 = w98 - w80;
    const V w101 = w93 - w75;
    const V w102 = w99 - w81;
    const V w103 = w100 - w87;
    const V w104 = w101 - w82;
    const V w105 = w75 + w102;
    const V w106 = w104 + w81;
    const V w107 = w74 - w0;
    const V w108 = w80 - w6;
    const V w109 = w105 - w31;
    const V w110 = w103 - w29;
    const V w111 = w106 - w32;
    const V w112 = w87 - w13;
    const V w113 = w82 - w8;
    const V w114 = w107 - w33;
    const V w115 = w108 - w39;
    const V w116 = w109 - w64;
    const V w117 = w110 - w62;
    const V w118 = w111 - w65;
    const V w119 = w112 - w46;
    const V w120 = w113 - w41;
    const V w121 = w32 + w114;
    const V w122 = w13 + w115;
    const V w123 = w8 + w116;
    const V w124 = w118 + w33;
    const V w125 = w119 + w39;
    const V w126 = w120 + w64;

    const V w127 = x[8] * y[8];
    const V w128 = x[9] * y[9];

    const V w129 = x[8] + x[9];
    const V w130 = y[8] + y[9];

    const V w131 = w129 * w130;

    const V w132 = w131 - w127;
    const V w133 = w132 - w128;

    const V w134 = x[10] * y[10];
    const V w135 = x[11] * y[11];

    const V w136 = x[10] + x[11];
    const V w137 = y[10] + y[11];

    const V w138 = w136 * w137;

    const V w139 = w138 - w134;
    const V w140 = w139 - w135;
    const V w141 = x[8] + x[10];
    const V w142 = x[9] + x[11];
    const V w143 = y[8] + y[10];
    const V w144 = y[9] + y[11];

    const V w145 = w141 * w143;
    const V w146 = w142 * w144;

    const V w147 = w141 + w142;
    const V w148 = w143 + w144;

    const V w149 = w147 * w148;

    const V w150 = w149 - w145;
    const V w151 = w150 - w146;
    const V w152 = w145 - w127;
    const V w153 = w151 - w133;
    const V w154 = w146 - w128;
    const V w155 = w152 - w134;
    const V w156 = w153 - w140;
    const V w157 = w154 - w135;
    const V w158 = w128 + w155;
    const V w159 = w157 + w134;

    const V w160 = x[12] * y[12];
    const V w161 = x[13] * y[13];

    const V w162 = x[12] + x[13];
    const V w163 = y[12] + y[13];

    const V w164 = w162 * w163;

    const V w165 = w164 - w160;
    const V w166 = w165 - w161;

    const V w167 = x[14] * y[14];
    const V w168 = x[15] * y[15];

    const V w169 = x[14] + x[15];
    const V w170 = y[14] + y[15];

    const V w171 = w169 * w170;

    const V w172 = w171 - w167;
    const V w173 = w172 - w168;
    const V w174 = x[12] + x[14];
    const V w175 = x[13] + x[15];
    const V w176 = y[12] + y[14];
    const V w177 = y[13] + y[15];

    const V w178 = w174 * w176;
    const V w179 = w175 * w177;

    const V w180 = w174 + w175;
    const V w181 = w176 + w177;

    const V w182 = w180 * w181;

    const V w183 = w182 - w178;
    const V w184 = w183 - w179;
    const V w185 = w178 - w160;
    const V w186 = w184 - w166;
    const V w187 = w179 - w161;
    const V w188 = w185 - w167;
    const V w189 = w186 - w173;
    const V w190 = w187 - w168;
    const V w191 = w161 + w188;
    const V w192 = w190 + w167;
    const V w193 = x[8] + x[12];
    const V w194 = x[9] + x[13];
    const V w195 = x[10] + x[14];
    const V w196 = x[11] + x[15];
    const V w197 = y[8] + y[12];
    const V w198 = y[9] + y[13];
    const V w199 = y[10] + y[14];
    const V w200 = y[11] + y[15];

    const V w201 = w193 * w197;
    const V w202 = w194 * w198;

    const V w203 = w193 + w194;
    const V w204 = w197 + w198;

    const V w205 = w203 * w204;

    const V w206 = w205 - w201;
    const V w207 = w206 - w202;

    const V w208 = w195 * w199;
    const V w209 = w196 * w200;

    const V w210 = w195 + w196;
    const V w211 = w199 + w200;

    const V w212 = w210 * w211;

    const V w213 = w212 - w208;
    const V w214 = w213 - w209;
    const V w215 = w193 + w195;
    const V w216 = w194 + w196;
    const V w217 = w197 + w199;
    const V w218 = w198 + w200;

    const V w219 = w215 * w217;
    const V w220 = w216 * w218;

    const V w221 = w215 + w216;
    const V w222 = w217 + w218;

    const V w223 = w221 * w222;

    const V w224 = w223 - w219;
    const V w225 = w224 - w220;
    const V w226 = w219 - w201;
    const V w227 = w225 - w207;
    const V w228 = w220 - w202;
    const V w229 = w226 - w208;
    const V w230 = w227 - w214;
    const V w231 = w228 - w209;
    const V w232 = w202 + w229;
    const V w233 = w231 + w208;
    const V w234 = w201 - w127;
    const V w235 = w207 - w133;
    const V w236 = w232 - w158;
    const V w237 = w230 - w156;
    const V w238 = w233 - w159;
    const V w241 = w234 - w160;
    const V w242 = w235 - w166;
    const V w243 = w236 - w191;
    const V w244 = w237 - w189;
    const V w245 = w238 - w192;
    const V w248 = w159 + w241;
    const V w249 = w140 + w242;
    const V w250 = w135 + w243;
    const V w251 = w245 + w160;
    const V w254 = x[0] + x[8];
    const V w255 = x[1] + x[9];
    const V w256 = x[2] + x[10];
    const V w257 = x[3] + x[11];
    const V w258 = x[4] + x[12];
    const V w259 = x[5] + x[13];
    const V w260 = x[6] + x[14];
    const V w261 = x[7] + x[15];
    const V w262 = y[0] + y[8];
    const V w263 = y[1] + y[9];
    const V w264 = y[2] + y[10];
    const V w265 = y[3] + y[11];
    const V w266 = y[4] + y[12];
    const V w267 = y[5] + y[13];
    const V w268 = y[6] + y[14];
    const V w269 = y[7] + y[15];

    const V w270 = w254 * w262;
    const V w271 = w255 * w263;

    const V w272 = w254 + w255;
    const V w273 = w262 + w263;

    const V w274 = w272 * w273;

    const V w275 = w274 - w270;
    const V w276 = w275 - w271;

    const V w277 = w256 * w264;
    const V w278 = w257 * w265;

    const V w279 = w256 + w257;
    const V w280 = w264 + w265;

    const V w281 = w279 * w280;

    const V w282 = w281 - w277;
    const V w283 = w282 - w278;
    const V w284 = w254 + w256;
    const V w285 = w255 + w257;
    const V w286 = w262 + w264;
    const V w287 = w263 + w265;

    const V w288 = w284 * w286;
    const V w289 = w285 * w287;

    const V w290 = w284 + w285;
    const V w291 = w286 + w287;

    const V w292 = w290 * w291;

    const V w293 = w292 - w288;
    const V w294 = w293 - w289;
    const V w295 = w288 - w270;
    const V w296 = w294 - w276;
    const V w297 = w289 - w271;
    const V w298 = w295 - w277;
    const V w299 = w296 - w283;
    const V w300 = w297 - w278;
    const V w301 = w271 + w298;
    const V w302 = w300 + w277;

    const V w303 = w258 * w266;
    const V w304 = w259 * w267;

    const V w305 = w258 + w259;
    const V w306 = w266 + w267;

    const V w307 = w305 * w306;

    const V w308 = w307 - w303;
    const V w309 = w308 - w304;

    const V w310 = w260 * w268;
    const V w311 = w261 * w269;

    const V w312 = w260 + w261;
    const V w313 = w268 + w269;

    const V w314 = w312 * w313;

    const V w315 = w314 - w310;
    const V w316 = w315 - w311;
    const V w317 = w258 + w260;
    const V w318 = w259 + w261;
    const V w319 = w266 + w268;
    const V w320 = w267 + w269;

    const V w321 = w317 * w319;
    const V w322 = w318 * w320;

    const V w323 = w317 + w318;
    const V w324 = w319 + w320;

    const V w325 = w323 * w324;

    const V w326 = w325 - w321;
    const V w327 = w326 - w322;
    const V w328 = w321 - w303;
    const V w329 = w327 - w309;
    const V w330 = w322 - w304;
    const V w331 = w328 - w310;
    const V w332 = w329 - w316;
    const V w333 = w330 - w311;
    const V w334 = w304 + w331;
    const V w335 = w333 + w310;
    const V w336 = w254 + w258;
    const V w337 = w255 + w259;
    const V w338 = w256 + w260;
    const V w339 = w257 + w261;
    const V w340 = w262 + w266;
    const V w341 = w263 + w267;
    const V w342 = w264 + w268;
    const V w343 = w265 + w269;

    const V w344 = w336 * w340;
    const V w345 = w337 * w341;

    const V w346 = w336 + w337;
    const V w347 = w340 + w341;

    const V w348 = w346 * w347;

    const V w349 = w348 - w344;
    const V w350 = w349 - w345;

    const V w351 = w338 * w342;
    const V w352 = w339 * w343;

    const V w353 = w338 + w339;
    const V w354 = w342 + w343;

    const V w355 = w353 * w354;

    const V w356 = w355 - w351;
    const V w357 = w356 - w352;
    const V w358 = w336 + w338;
    const V w359 = w337 + w339;
    const V w360 = w340 + w342;
    const V w361 = w341 + w343;

    const V w362 = w358 * w360;
    const V w363 = w359 * w361;

    const V w364 = w358 + w359;
    const V w365 = w360 + w361;

    const V w366 = w364 * w365;

    const V w367 = w366 - w362;
    const V w368 = w367 - w363;
    const V w369 = w362 - w344;
    const V w370 = w368 - w350;
    const V w371 = w363 - w345;
    const V w372 = w369 - w351;
    const V w373 = w370 - w357;
    const V w374 = w371 - w352;
    const V w375 = w345 + w372;
    const V w376 = w374 + w351;
    const V w377 = w344 - w270;
    const V w378 = w350 - w276;
    const V w379 = w375 - w301;
    const V w380 = w373 - w299;
    const V w381 = w376 - w302;
    const V w384 = w377 - w303;
    const V w385 = w378 - w309;
    const V w386 = w379 - w334;
    const V w387 = w380 - w332;
    const V w388 = w381 - w335;
    const V w391 = w302 + w384;
    const V w392 = w283 + w385;
    const V w393 = w278 + w386;
    const V w394 = w388 + w303;
    const V w397 = w270 - w0;
    const V w398 = w276 - w6;
    const V w399 = w301 - w31;
    const V w400 = w299 - w29;
    const V w401 = w391 - w121;
    const V w402 = w392 - w122;
    const V w403 = w393 - w123;
    const V w404 = w387 - w117;
    const V w405 = w394 - w124;
    const V w412 = w397 - w127;
    const V w413 = w398 - w133;
    const V w414 = w399 - w158;
    const V w415 = w400 - w156;
    const V w416 = w401 - w248;
    const V w417 = w402 - w249;
    const V w418 = w403 - w250;
    out[15] = w404 - w244;
    const V w420 = w405 - w251;
    out[8] = w124 + w412;
    out[9] = w125 + w413;
    out[10] = w126 + w414;
    out[11] = w62 + w415;
    out[12] = w65 + w416;
    out[13] = w46 + w417;
    out[14] = w41 + w418;
    const V w434 = w420 + w127;

    const V w441 = x[16] * y[0];
    const V w442 = x[0] * y[16];

    const V w443 = w434 + w441;
    out[16] = w443 + w442;
    out[0] = w0;
    out[1] = w6;
    out[2] = w31;
    out[3] = w29;
    out[4] = w121;
    out[5] = w122;
    out[6] = w123;
    out[7] = w117;
