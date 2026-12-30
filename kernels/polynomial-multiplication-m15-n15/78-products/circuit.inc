/* Generated from circuit C011972,
 * polynomial-multiplication-78-products-m15-n15.txt by
 * tools/circuit_body.py: 78 products and 337 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[1] * y[1];

    const V w2 = x[0] + x[1];
    const V w3 = y[0] + y[1];

    const V w4 = w2 * w3;

    const V w5 = w0 + w1;
    const V w6 = w4 - w5;

    const V w7 = x[2] * y[2];
    const V w8 = x[3] * y[3];

    const V w9 = x[2] + x[3];
    const V w10 = y[2] + y[3];

    const V w11 = w9 * w10;

    const V w12 = w7 + w8;
    const V w13 = w11 - w12;
    const V w14 = x[0] + x[2];
    const V w15 = x[1] + x[3];
    const V w16 = y[0] + y[2];
    const V w17 = y[1] + y[3];

    const V w18 = w14 * w16;
    const V w19 = w15 * w17;

    const V w20 = w14 + w15;
    const V w21 = w16 + w17;

    const V w22 = w20 * w21;

    const V w23 = w18 + w19;
    const V w24 = w22 - w23;
    const V w25 = w0 + w7;
    const V w26 = w6 + w13;
    const V w27 = w1 + w8;
    const V w28 = w18 - w25;
    const V w29 = w24 - w26;
    const V w30 = w19 - w27;
    const V w31 = w1 + w28;
    const V w32 = w7 + w30;

    const V w33 = x[4] * y[4];
    const V w34 = x[5] * y[5];

    const V w35 = x[4] + x[5];
    const V w36 = y[4] + y[5];

    const V w37 = w35 * w36;

    const V w38 = w33 + w34;
    const V w39 = w37 - w38;

    const V w40 = x[6] * y[6];
    const V w41 = x[7] * y[7];

    const V w42 = x[6] + x[7];
    const V w43 = y[6] + y[7];

    const V w44 = w42 * w43;

    const V w45 = w40 + w41;
    const V w46 = w44 - w45;
    const V w47 = x[4] + x[6];
    const V w48 = x[5] + x[7];
    const V w49 = y[4] + y[6];
    const V w50 = y[5] + y[7];

    const V w51 = w47 * w49;
    const V w52 = w48 * w50;

    const V w53 = w47 + w48;
    const V w54 = w49 + w50;

    const V w55 = w53 * w54;

    const V w56 = w51 + w52;
    const V w57 = w55 - w56;
    const V w58 = w33 + w40;
    const V w59 = w39 + w46;
    const V w60 = w34 + w41;
    const V w61 = w51 - w58;
    const V w62 = w57 - w59;
    const V w63 = w52 - w60;
    const V w64 = w34 + w61;
    const V w65 = w40 + w63;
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

    const V w79 = w74 + w75;
    const V w80 = w78 - w79;

    const V w81 = w68 * w72;
    const V w82 = w69 * w73;

    const V w83 = w68 + w69;
    const V w84 = w72 + w73;

    const V w85 = w83 * w84;

    const V w86 = w81 + w82;
    const V w87 = w85 - w86;
    const V w88 = w66 + w68;
    const V w89 = w67 + w69;
    const V w90 = w70 + w72;
    const V w91 = w71 + w73;

    const V w92 = w88 * w90;
    const V w93 = w89 * w91;

    const V w94 = w88 + w89;
    const V w95 = w90 + w91;

    const V w96 = w94 * w95;

    const V w97 = w92 + w93;
    const V w98 = w96 - w97;
    const V w99 = w74 + w81;
    const V w100 = w80 + w87;
    const V w101 = w75 + w82;
    const V w102 = w92 - w99;
    const V w103 = w98 - w100;
    const V w104 = w93 - w101;
    const V w105 = w75 + w102;
    const V w106 = w81 + w104;
    const V w107 = w0 + w33;
    const V w108 = w6 + w39;
    const V w109 = w31 + w64;
    const V w110 = w29 + w62;
    const V w111 = w32 + w65;
    const V w112 = w13 + w46;
    const V w113 = w8 + w41;
    const V w114 = w74 - w107;
    const V w115 = w80 - w108;
    const V w116 = w105 - w109;
    const V w117 = w103 - w110;
    const V w118 = w106 - w111;
    const V w119 = w87 - w112;
    const V w120 = w82 - w113;
    const V w121 = w32 + w114;
    const V w122 = w13 + w115;
    const V w123 = w8 + w116;
    const V w124 = w33 + w118;
    const V w125 = w39 + w119;
    const V w126 = w64 + w120;

    const V w127 = x[8] * y[8];
    const V w128 = x[9] * y[9];

    const V w129 = x[8] + x[9];
    const V w130 = y[8] + y[9];

    const V w131 = w129 * w130;

    const V w132 = w127 + w128;
    const V w133 = w131 - w132;

    const V w134 = x[10] * y[10];
    const V w135 = x[11] * y[11];

    const V w136 = x[10] + x[11];
    const V w137 = y[10] + y[11];

    const V w138 = w136 * w137;

    const V w139 = w134 + w135;
    const V w140 = w138 - w139;
    const V w141 = x[8] + x[10];
    const V w142 = x[9] + x[11];
    const V w143 = y[8] + y[10];
    const V w144 = y[9] + y[11];

    const V w145 = w141 * w143;
    const V w146 = w142 * w144;

    const V w147 = w141 + w142;
    const V w148 = w143 + w144;

    const V w149 = w147 * w148;

    const V w150 = w145 + w146;
    const V w151 = w149 - w150;
    const V w152 = w127 + w134;
    const V w153 = w133 + w140;
    const V w154 = w128 + w135;
    const V w155 = w145 - w152;
    const V w156 = w151 - w153;
    const V w157 = w146 - w154;
    const V w158 = w128 + w155;
    const V w159 = w134 + w157;

    const V w160 = x[12] * y[12];
    const V w161 = x[13] * y[13];
    const V w162 = x[14] * y[14];

    const V w163 = x[12] + x[13];
    const V w164 = y[12] + y[13];

    const V w165 = w163 * w164;

    const V w166 = w160 + w161;
    const V w167 = w165 - w166;
    const V w168 = x[12] + x[14];
    const V w169 = y[12] + y[14];

    const V w170 = w168 * w169;

    const V w171 = w160 + w162;
    const V w172 = w170 - w171;
    const V w173 = w161 + w172;
    const V w174 = x[13] + x[14];
    const V w175 = y[13] + y[14];

    const V w176 = w174 * w175;

    const V w177 = w161 + w162;
    const V w178 = w176 - w177;
    const V w179 = x[8] + x[12];
    const V w180 = x[9] + x[13];
    const V w181 = x[10] + x[14];
    const V w182 = y[8] + y[12];
    const V w183 = y[9] + y[13];
    const V w184 = y[10] + y[14];

    const V w185 = w179 * w182;
    const V w186 = w180 * w183;

    const V w187 = w179 + w180;
    const V w188 = w182 + w183;

    const V w189 = w187 * w188;

    const V w190 = w185 + w186;
    const V w191 = w189 - w190;

    const V w192 = w181 * w184;
    const V w193 = x[11] * y[11];

    const V w194 = w181 + x[11];
    const V w195 = w184 + y[11];

    const V w196 = w194 * w195;

    const V w197 = w192 + w193;
    const V w198 = w196 - w197;
    const V w199 = w179 + w181;
    const V w200 = w180 + x[11];
    const V w201 = w182 + w184;
    const V w202 = w183 + y[11];

    const V w203 = w199 * w201;
    const V w204 = w200 * w202;

    const V w205 = w199 + w200;
    const V w206 = w201 + w202;

    const V w207 = w205 * w206;

    const V w208 = w203 + w204;
    const V w209 = w207 - w208;
    const V w210 = w185 + w192;
    const V w211 = w191 + w198;
    const V w212 = w186 + w193;
    const V w213 = w203 - w210;
    const V w214 = w209 - w211;
    const V w215 = w204 - w212;
    const V w216 = w186 + w213;
    const V w217 = w192 + w215;
    const V w218 = w127 + w160;
    const V w219 = w133 + w167;
    const V w220 = w158 + w173;
    const V w221 = w156 + w178;
    const V w222 = w159 + w162;
    const V w223 = w185 - w218;
    const V w224 = w191 - w219;
    const V w225 = w216 - w220;
    const V w226 = w214 - w221;
    const V w227 = w217 - w222;
    const V w228 = w198 - w140;
    const V w230 = w159 + w223;
    const V w231 = w140 + w224;
    const V w232 = w135 + w225;
    const V w233 = w160 + w227;
    const V w234 = w167 + w228;
    const V w235 = x[0] + x[8];
    const V w236 = x[1] + x[9];
    const V w237 = x[2] + x[10];
    const V w238 = x[3] + x[11];
    const V w239 = x[4] + x[12];
    const V w240 = x[5] + x[13];
    const V w241 = x[6] + x[14];
    const V w242 = y[0] + y[8];
    const V w243 = y[1] + y[9];
    const V w244 = y[2] + y[10];
    const V w245 = y[3] + y[11];
    const V w246 = y[4] + y[12];
    const V w247 = y[5] + y[13];
    const V w248 = y[6] + y[14];

    const V w249 = w235 * w242;
    const V w250 = w236 * w243;

    const V w251 = w235 + w236;
    const V w252 = w242 + w243;

    const V w253 = w251 * w252;

    const V w254 = w249 + w250;
    const V w255 = w253 - w254;

    const V w256 = w237 * w244;
    const V w257 = w238 * w245;

    const V w258 = w237 + w238;
    const V w259 = w244 + w245;

    const V w260 = w258 * w259;

    const V w261 = w256 + w257;
    const V w262 = w260 - w261;
    const V w263 = w235 + w237;
    const V w264 = w236 + w238;
    const V w265 = w242 + w244;
    const V w266 = w243 + w245;

    const V w267 = w263 * w265;
    const V w268 = w264 * w266;

    const V w269 = w263 + w264;
    const V w270 = w265 + w266;

    const V w271 = w269 * w270;

    const V w272 = w267 + w268;
    const V w273 = w271 - w272;
    const V w274 = w249 + w256;
    const V w275 = w255 + w262;
    const V w276 = w250 + w257;
    const V w277 = w267 - w274;
    const V w278 = w273 - w275;
    const V w279 = w268 - w276;
    const V w280 = w250 + w277;
    const V w281 = w256 + w279;

    const V w282 = w239 * w246;
    const V w283 = w240 * w247;

    const V w284 = w239 + w240;
    const V w285 = w246 + w247;

    const V w286 = w284 * w285;

    const V w287 = w282 + w283;
    const V w288 = w286 - w287;

    const V w289 = w241 * w248;
    const V w290 = x[7] * y[7];

    const V w291 = w241 + x[7];
    const V w292 = w248 + y[7];

    const V w293 = w291 * w292;

    const V w294 = w289 + w290;
    const V w295 = w293 - w294;
    const V w296 = w239 + w241;
    const V w297 = w240 + x[7];
    const V w298 = w246 + w248;
    const V w299 = w247 + y[7];

    const V w300 = w296 * w298;
    const V w301 = w297 * w299;

    const V w302 = w296 + w297;
    const V w303 = w298 + w299;

    const V w304 = w302 * w303;

    const V w305 = w300 + w301;
    const V w306 = w304 - w305;
    const V w307 = w282 + w289;
    const V w308 = w288 + w295;
    const V w309 = w283 + w290;
    const V w310 = w300 - w307;
    const V w311 = w306 - w308;
    const V w312 = w301 - w309;
    const V w313 = w283 + w310;
    const V w314 = w289 + w312;
    const V w315 = w235 + w239;
    const V w316 = w236 + w240;
    const V w317 = w237 + w241;
    const V w318 = w238 + x[7];
    const V w319 = w242 + w246;
    const V w320 = w243 + w247;
    const V w321 = w244 + w248;
    const V w322 = w245 + y[7];

    const V w323 = w315 * w319;
    const V w324 = w316 * w320;

    const V w325 = w315 + w316;
    const V w326 = w319 + w320;

    const V w327 = w325 * w326;

    const V w328 = w323 + w324;
    const V w329 = w327 - w328;

    const V w330 = w317 * w321;
    const V w331 = w318 * w322;

    const V w332 = w317 + w318;
    const V w333 = w321 + w322;

    const V w334 = w332 * w333;

    const V w335 = w330 + w331;
    const V w336 = w334 - w335;
    const V w337 = w315 + w317;
    const V w338 = w316 + w318;
    const V w339 = w319 + w321;
    const V w340 = w320 + w322;

    const V w341 = w337 * w339;
    const V w342 = w338 * w340;

    const V w343 = w337 + w338;
    const V w344 = w339 + w340;

    const V w345 = w343 * w344;

    const V w346 = w341 + w342;
    const V w347 = w345 - w346;
    const V w348 = w323 + w330;
    const V w349 = w329 + w336;
    const V w350 = w324 + w331;
    const V w351 = w341 - w348;
    const V w352 = w347 - w349;
    const V w353 = w342 - w350;
    const V w354 = w324 + w351;
    const V w355 = w330 + w353;
    const V w356 = w249 + w282;
    const V w357 = w255 + w288;
    const V w358 = w280 + w313;
    const V w359 = w278 + w311;
    const V w360 = w281 + w314;
    const V w361 = w262 + w295;
    const V w362 = w257 + w290;
    const V w363 = w323 - w356;
    const V w364 = w329 - w357;
    const V w365 = w354 - w358;
    const V w366 = w352 - w359;
    const V w367 = w355 - w360;
    const V w368 = w336 - w361;
    const V w369 = w331 - w362;
    const V w370 = w281 + w363;
    const V w371 = w262 + w364;
    const V w372 = w257 + w365;
    const V w373 = w282 + w367;
    const V w374 = w288 + w368;
    const V w375 = w313 + w369;
    const V w376 = w0 + w127;
    const V w377 = w6 + w133;
    const V w378 = w31 + w158;
    const V w379 = w29 + w156;
    const V w380 = w121 + w230;
    const V w381 = w122 + w231;
    const V w382 = w123 + w232;
    const V w383 = w117 + w226;
    const V w384 = w124 + w233;
    const V w385 = w125 + w234;
    const V w386 = w126 + w173;
    const V w387 = w62 + w178;
    const V w388 = w65 + w162;
    const V w389 = w249 - w376;
    const V w390 = w255 - w377;
    const V w391 = w280 - w378;
    const V w392 = w278 - w379;
    const V w393 = w370 - w380;
    const V w394 = w371 - w381;
    const V w395 = w372 - w382;
    out[15] = w366 - w383;
    const V w397 = w373 - w384;
    const V w398 = w374 - w385;
    const V w399 = w375 - w386;
    const V w400 = w311 - w387;
    const V w401 = w314 - w388;
    const V w402 = w295 - w46;
    out[8] = w124 + w389;
    out[9] = w125 + w390;
    out[10] = w126 + w391;
    out[11] = w62 + w392;
    out[12] = w65 + w393;
    out[13] = w46 + w394;
    out[14] = w41 + w395;
    out[16] = w127 + w397;
    out[17] = w133 + w398;
    out[18] = w158 + w399;
    out[19] = w156 + w400;
    out[20] = w230 + w401;
    out[21] = w231 + w402;
    out[0] = w0;
    out[1] = w6;
    out[2] = w31;
    out[3] = w29;
    out[4] = w121;
    out[5] = w122;
    out[6] = w123;
    out[7] = w117;
    out[22] = w232;
    out[23] = w226;
    out[24] = w233;
    out[25] = w234;
    out[26] = w173;
    out[27] = w178;
    out[28] = w162;
