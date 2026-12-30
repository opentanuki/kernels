/* Generated from circuit C011066,
 * truncated-polynomial-multiplication-91-products-n19.txt by
 * tools/circuit_body.py: 91 products and 328 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[16] * y[16];

    const V w2 = x[0] + x[16];
    const V w3 = y[0] + y[16];

    const V w4 = w2 * w3;

    const V w5 = w4 - w0;
    const V w6 = w5 - w1;

    const V w7 = x[8] * y[8];

    const V w8 = x[0] + x[8];
    const V w9 = y[0] + y[8];

    const V w10 = w8 * w9;

    const V w11 = w10 - w0;
    const V w12 = w11 - w7;
    const V w13 = w6 + w7;

    const V w14 = x[4] * y[4];
    const V w15 = x[12] * y[12];

    const V w16 = x[4] + x[12];
    const V w17 = y[4] + y[12];

    const V w18 = w16 * w17;

    const V w19 = w18 - w14;
    const V w20 = w19 - w15;
    const V w21 = x[0] + x[4];
    const V w22 = x[8] + x[12];
    const V w23 = y[0] + y[4];
    const V w24 = y[8] + y[12];

    const V w25 = w21 * w23;
    const V w26 = w22 * w24;

    const V w27 = w21 + w22;
    const V w28 = w23 + w24;

    const V w29 = w27 * w28;

    const V w30 = w29 - w25;
    const V w31 = w30 - w26;
    const V w32 = w25 - w0;
    const V w33 = w31 - w12;
    const V w34 = w32 - w14;
    const V w35 = w33 - w20;
    const V w36 = w12 + w14;
    const V w37 = w13 + w20;

    const V w38 = x[2] * y[2];
    const V w39 = x[18] * y[18];

    const V w40 = x[2] + x[18];
    const V w41 = y[2] + y[18];

    const V w42 = w40 * w41;

    const V w43 = w42 - w38;
    const V w44 = w43 - w39;

    const V w45 = x[10] * y[10];

    const V w46 = x[2] + x[10];
    const V w47 = y[2] + y[10];

    const V w48 = w46 * w47;

    const V w49 = w48 - w38;
    const V w50 = w49 - w45;
    const V w51 = w44 + w45;

    const V w52 = x[6] * y[6];
    const V w53 = x[14] * y[14];

    const V w54 = x[6] + x[14];
    const V w55 = y[6] + y[14];

    const V w56 = w54 * w55;

    const V w57 = w56 - w52;
    const V w58 = w57 - w53;
    const V w59 = x[2] + x[6];
    const V w60 = x[10] + x[14];
    const V w61 = y[2] + y[6];
    const V w62 = y[10] + y[14];

    const V w63 = w59 * w61;
    const V w64 = w60 * w62;

    const V w65 = w59 + w60;
    const V w66 = w61 + w62;

    const V w67 = w65 * w66;

    const V w68 = w67 - w63;
    const V w69 = w68 - w64;
    const V w70 = w63 - w38;
    const V w71 = w69 - w50;
    const V w72 = w70 - w52;
    const V w73 = w71 - w58;
    const V w74 = w50 + w52;
    const V w75 = w51 + w58;
    const V w76 = x[0] + x[2];
    const V w77 = x[4] + x[6];
    const V w78 = x[8] + x[10];
    const V w79 = x[12] + x[14];
    const V w80 = x[16] + x[18];
    const V w81 = y[0] + y[2];
    const V w82 = y[4] + y[6];
    const V w83 = y[8] + y[10];
    const V w84 = y[12] + y[14];
    const V w85 = y[16] + y[18];

    const V w86 = w76 * w81;
    const V w87 = w80 * w85;

    const V w88 = w76 + w80;
    const V w89 = w81 + w85;

    const V w90 = w88 * w89;

    const V w91 = w90 - w86;
    const V w92 = w91 - w87;

    const V w93 = w78 * w83;

    const V w94 = w76 + w78;
    const V w95 = w81 + w83;

    const V w96 = w94 * w95;

    const V w97 = w96 - w86;
    const V w98 = w97 - w93;
    const V w99 = w92 + w93;

    const V w100 = w77 * w82;
    const V w101 = w79 * w84;

    const V w102 = w77 + w79;
    const V w103 = w82 + w84;

    const V w104 = w102 * w103;

    const V w105 = w104 - w100;
    const V w106 = w105 - w101;
    const V w107 = w76 + w77;
    const V w108 = w78 + w79;
    const V w109 = w81 + w82;
    const V w110 = w83 + w84;

    const V w111 = w107 * w109;
    const V w112 = w108 * w110;

    const V w113 = w107 + w108;
    const V w114 = w109 + w110;

    const V w115 = w113 * w114;

    const V w116 = w115 - w111;
    const V w117 = w116 - w112;
    const V w118 = w111 - w86;
    const V w119 = w117 - w98;
    const V w120 = w118 - w100;
    const V w121 = w119 - w106;
    const V w122 = w98 + w100;
    const V w123 = w99 + w106;
    const V w124 = w86 - w0;
    const V w125 = w120 - w34;
    const V w126 = w122 - w36;
    const V w127 = w121 - w35;
    const V w128 = w123 - w37;
    const V w129 = w124 - w38;
    const V w130 = w125 - w72;
    const V w131 = w126 - w74;
    const V w132 = w127 - w73;
    const V w133 = w128 - w75;
    const V w134 = w34 + w38;
    const V w135 = w36 + w72;
    const V w136 = w35 + w74;
    const V w137 = w37 + w73;

    const V w138 = x[1] * y[1];
    const V w139 = x[17] * y[17];

    const V w140 = x[1] + x[17];
    const V w141 = y[1] + y[17];

    const V w142 = w140 * w141;

    const V w143 = w142 - w138;
    const V w144 = w143 - w139;

    const V w145 = x[9] * y[9];

    const V w146 = x[1] + x[9];
    const V w147 = y[1] + y[9];

    const V w148 = w146 * w147;

    const V w149 = w148 - w138;
    const V w150 = w149 - w145;
    const V w151 = w144 + w145;

    const V w152 = x[5] * y[5];
    const V w153 = x[13] * y[13];

    const V w154 = x[5] + x[13];
    const V w155 = y[5] + y[13];

    const V w156 = w154 * w155;

    const V w157 = w156 - w152;
    const V w158 = w157 - w153;
    const V w159 = x[1] + x[5];
    const V w160 = x[9] + x[13];
    const V w161 = y[1] + y[5];
    const V w162 = y[9] + y[13];

    const V w163 = w159 * w161;
    const V w164 = w160 * w162;

    const V w165 = w159 + w160;
    const V w166 = w161 + w162;

    const V w167 = w165 * w166;

    const V w168 = w167 - w163;
    const V w169 = w168 - w164;
    const V w170 = w163 - w138;
    const V w171 = w169 - w150;
    const V w172 = w170 - w152;
    const V w173 = w171 - w158;
    const V w174 = w150 + w152;
    const V w175 = w151 + w158;

    const V w176 = x[3] * y[3];
    const V w177 = x[11] * y[11];

    const V w178 = x[3] + x[11];
    const V w179 = y[3] + y[11];

    const V w180 = w178 * w179;

    const V w181 = w180 - w176;
    const V w182 = w181 - w177;

    const V w183 = x[7] * y[7];
    const V w184 = x[15] * y[15];

    const V w185 = x[7] + x[15];
    const V w186 = y[7] + y[15];

    const V w187 = w185 * w186;

    const V w188 = w187 - w183;
    const V w189 = w188 - w184;
    const V w190 = x[3] + x[7];
    const V w191 = x[11] + x[15];
    const V w192 = y[3] + y[7];
    const V w193 = y[11] + y[15];

    const V w194 = w190 * w192;
    const V w195 = w191 * w193;

    const V w196 = w190 + w191;
    const V w197 = w192 + w193;

    const V w198 = w196 * w197;

    const V w199 = w198 - w194;
    const V w200 = w199 - w195;
    const V w201 = w194 - w176;
    const V w202 = w200 - w182;
    const V w203 = w201 - w183;
    const V w204 = w202 - w189;
    const V w205 = w182 + w183;
    const V w206 = x[1] + x[3];
    const V w207 = x[5] + x[7];
    const V w208 = x[9] + x[11];
    const V w209 = x[13] + x[15];
    const V w210 = y[1] + y[3];
    const V w211 = y[5] + y[7];
    const V w212 = y[9] + y[11];
    const V w213 = y[13] + y[15];

    const V w214 = w206 * w210;
    const V w215 = w208 * w212;

    const V w216 = w206 + w208;
    const V w217 = w210 + w212;

    const V w218 = w216 * w217;

    const V w219 = w218 - w214;
    const V w220 = w219 - w215;

    const V w221 = w207 * w211;
    const V w222 = w209 * w213;

    const V w223 = w207 + w209;
    const V w224 = w211 + w213;

    const V w225 = w223 * w224;

    const V w226 = w225 - w221;
    const V w227 = w226 - w222;
    const V w228 = w206 + w207;
    const V w229 = w208 + w209;
    const V w230 = w210 + w211;
    const V w231 = w212 + w213;

    const V w232 = w228 * w230;
    const V w233 = w229 * w231;

    const V w234 = w228 + w229;
    const V w235 = w230 + w231;

    const V w236 = w234 * w235;

    const V w237 = w236 - w232;
    const V w238 = w237 - w233;
    const V w239 = w232 - w214;
    const V w240 = w238 - w220;
    const V w241 = w239 - w221;
    const V w242 = w240 - w227;
    const V w243 = w220 + w221;
    const V w244 = w214 - w138;
    const V w245 = w241 - w172;
    const V w246 = w243 - w174;
    const V w247 = w242 - w173;
    const V w248 = w244 - w176;
    const V w249 = w245 - w203;
    const V w250 = w246 - w205;
    const V w251 = w247 - w204;
    const V w252 = w172 + w176;
    const V w253 = w174 + w203;
    const V w254 = w173 + w205;
    const V w255 = w175 + w204;
    const V w256 = x[0] + x[1];
    const V w257 = x[2] + x[3];
    const V w258 = x[4] + x[5];
    const V w259 = x[6] + x[7];
    const V w260 = x[8] + x[9];
    const V w261 = x[10] + x[11];
    const V w262 = x[12] + x[13];
    const V w263 = x[14] + x[15];
    const V w264 = x[16] + x[17];
    const V w265 = y[0] + y[1];
    const V w266 = y[2] + y[3];
    const V w267 = y[4] + y[5];
    const V w268 = y[6] + y[7];
    const V w269 = y[8] + y[9];
    const V w270 = y[10] + y[11];
    const V w271 = y[12] + y[13];
    const V w272 = y[14] + y[15];
    const V w273 = y[16] + y[17];

    const V w274 = w256 * w265;
    const V w275 = w264 * w273;

    const V w276 = w256 + w264;
    const V w277 = w265 + w273;

    const V w278 = w276 * w277;

    const V w279 = w278 - w274;
    const V w280 = w279 - w275;

    const V w281 = w260 * w269;

    const V w282 = w256 + w260;
    const V w283 = w265 + w269;

    const V w284 = w282 * w283;

    const V w285 = w284 - w274;
    const V w286 = w285 - w281;
    const V w287 = w280 + w281;

    const V w288 = w258 * w267;
    const V w289 = w262 * w271;

    const V w290 = w258 + w262;
    const V w291 = w267 + w271;

    const V w292 = w290 * w291;

    const V w293 = w292 - w288;
    const V w294 = w293 - w289;
    const V w295 = w256 + w258;
    const V w296 = w260 + w262;
    const V w297 = w265 + w267;
    const V w298 = w269 + w271;

    const V w299 = w295 * w297;
    const V w300 = w296 * w298;

    const V w301 = w295 + w296;
    const V w302 = w297 + w298;

    const V w303 = w301 * w302;

    const V w304 = w303 - w299;
    const V w305 = w304 - w300;
    const V w306 = w299 - w274;
    const V w307 = w305 - w286;
    const V w308 = w306 - w288;
    const V w309 = w307 - w294;
    const V w310 = w286 + w288;
    const V w311 = w287 + w294;

    const V w312 = w257 * w266;
    const V w313 = w261 * w270;

    const V w314 = w257 + w261;
    const V w315 = w266 + w270;

    const V w316 = w314 * w315;

    const V w317 = w316 - w312;
    const V w318 = w317 - w313;

    const V w319 = w259 * w268;
    const V w320 = w263 * w272;

    const V w321 = w259 + w263;
    const V w322 = w268 + w272;

    const V w323 = w321 * w322;

    const V w324 = w323 - w319;
    const V w325 = w324 - w320;
    const V w326 = w257 + w259;
    const V w327 = w261 + w263;
    const V w328 = w266 + w268;
    const V w329 = w270 + w272;

    const V w330 = w326 * w328;
    const V w331 = w327 * w329;

    const V w332 = w326 + w327;
    const V w333 = w328 + w329;

    const V w334 = w332 * w333;

    const V w335 = w334 - w330;
    const V w336 = w335 - w331;
    const V w337 = w330 - w312;
    const V w338 = w336 - w318;
    const V w339 = w337 - w319;
    const V w340 = w338 - w325;
    const V w341 = w318 + w319;
    const V w342 = w256 + w257;
    const V w343 = w258 + w259;
    const V w344 = w260 + w261;
    const V w345 = w262 + w263;
    const V w346 = w265 + w266;
    const V w347 = w267 + w268;
    const V w348 = w269 + w270;
    const V w349 = w271 + w272;

    const V w350 = w342 * w346;
    const V w351 = w344 * w348;

    const V w352 = w342 + w344;
    const V w353 = w346 + w348;

    const V w354 = w352 * w353;

    const V w355 = w354 - w350;
    const V w356 = w355 - w351;

    const V w357 = w343 * w347;
    const V w358 = w345 * w349;

    const V w359 = w343 + w345;
    const V w360 = w347 + w349;

    const V w361 = w359 * w360;

    const V w362 = w361 - w357;
    const V w363 = w362 - w358;
    const V w364 = w342 + w343;
    const V w365 = w344 + w345;
    const V w366 = w346 + w347;
    const V w367 = w348 + w349;

    const V w368 = w364 * w366;
    const V w369 = w365 * w367;

    const V w370 = w364 + w365;
    const V w371 = w366 + w367;

    const V w372 = w370 * w371;

    const V w373 = w372 - w368;
    const V w374 = w373 - w369;
    const V w375 = w368 - w350;
    const V w376 = w374 - w356;
    const V w377 = w375 - w357;
    const V w378 = w376 - w363;
    const V w379 = w356 + w357;
    const V w380 = w350 - w274;
    const V w381 = w377 - w308;
    const V w382 = w379 - w310;
    const V w383 = w378 - w309;
    const V w384 = w380 - w312;
    const V w385 = w381 - w339;
    const V w386 = w382 - w341;
    const V w387 = w383 - w340;
    const V w388 = w308 + w312;
    const V w389 = w310 + w339;
    const V w390 = w309 + w341;
    const V w391 = w311 + w340;
    const V w392 = w274 - w0;
    const V w393 = w384 - w129;
    const V w394 = w388 - w134;
    const V w395 = w385 - w130;
    const V w396 = w389 - w135;
    const V w397 = w386 - w131;
    const V w398 = w390 - w136;
    const V w399 = w387 - w132;
    const V w400 = w391 - w137;
    out[1] = w392 - w138;
    out[3] = w393 - w248;
    out[5] = w394 - w252;
    out[7] = w395 - w249;
    out[9] = w396 - w253;
    out[11] = w397 - w250;
    out[13] = w398 - w254;
    out[15] = w399 - w251;
    out[17] = w400 - w255;
    out[2] = w129 + w138;
    out[4] = w134 + w248;
    out[6] = w130 + w252;
    out[8] = w135 + w249;
    out[10] = w131 + w253;
    out[12] = w136 + w250;
    out[14] = w132 + w254;
    out[16] = w137 + w251;
    out[18] = w133 + w255;
    out[0] = w0;
