/* Generated from circuit C011674, clifford-commutator-97-products-p0-q4.txt
 * by tools/circuit_body.py: 97 products and 275 linear gates, of which 16
 * are weighted gates OT_FMA(v, u, w), with 44 separate scalings and 67
 * negations. Inputs x, y and output out. */
    const V w1 = -2*x[3];
    const V w2 = -2*x[5];
    const V w3 = -2*x[9];
    const V w4 = 2*x[15];
    const V w5 = -x[2];
    const V w6 = -x[4];
    const V w7 = -x[8];
    const V w8 = -x[14];
    const V w9 = -2*y[3];
    const V w10 = -2*y[5];
    const V w11 = -2*y[9];
    const V w12 = 2*y[15];
    const V w13 = -y[2];
    const V w14 = -y[4];
    const V w15 = -y[8];
    const V w16 = -y[14];
    const V w17 = w1 - w3;
    const V w18 = w5 - w3;
    const V w19 = w2 + w7;
    const V w20 = w6 + w7;
    const V w21 = w1 + w5 - w3;
    const V w22 = w2 + w6 + w7;
    const V w23 = w9 - w15;
    const V w24 = -w13 - w15;
    const V w25 = w10 - w11;
    const V w26 = -w14 - w11;
    const V w27 = w13 - w9 + w15;
    const V w28 = w14 - w10 + w11;

    const V w29 = w17 * w23;
    const V w30 = w18 * w24;
    const V w31 = w19 * w25;
    const V w32 = w20 * w26;
    const V w33 = w21 * w27;
    const V w34 = w22 * w28;

    const V w35 = w3 + x[1];

    const V w36 = w35 * y[1];
    const V w37 = w7 * y[1];

    const V w38 = w11 + y[1];

    const V w39 = x[1] * w38;
    const V w40 = x[1] * w15;

    const V w41 = w36 - w39;
    const V w42 = w37 - w40;
    const V w43 = w17 - x[1];
    const V w44 = w23 + y[1];

    const V w45 = w43 * w44;

    const V w46 = w45 - w29 + w39 - w40;
    const V w47 = w18 - x[1];
    const V w48 = w24 - y[1];

    const V w49 = w47 * w48;

    const V w50 = w30 - w49 + w39 + w40;
    const V w51 = w19 + x[1];
    const V w52 = w25 - y[1];

    const V w53 = w51 * w52;

    const V w54 = w31 - w53 - w39 - w40;
    const V w55 = w20 - x[1];
    const V w56 = w26 - y[1];

    const V w57 = w55 * w56;

    const V w58 = w32 - w57 + w39 - w40;
    const V w59 = w46 + w41;
    const V w60 = w50 + w41;
    const V w61 = w54 - w42;
    const V w62 = w58 - w42;
    const V w63 = w29 + w30 + w31 + w32 + w33 + w34;
    const V w64 = w4 + w8;
    const V w65 = y[1] + w16;
    const V w66 = w64 + x[1];
    const V w67 = w65 + w12;

    const V w68 = w66 * w16;
    const V w69 = w8 * w67;
    const V w70 = w4 * y[1];
    const V w71 = x[1] * w12;
    const V w72 = w64 * w65;

    const V w73 = w72 - w70;
    const V w74 = w73 - w69;
    const V w75 = w73 - w68;
    const V w76 = w71 - w70;
    const V w77 = -w76;
    const V w78 = w63 + w74;
    const V w79 = -2*x[4];
    const V w80 = -2*x[5];
    const V w81 = -2*x[12];
    const V w82 = 2*x[13];
    const V w83 = -x[2];
    const V w84 = -x[3];
    const V w85 = -x[10];
    const V w86 = -x[11];
    const V w87 = -2*y[4];
    const V w88 = -2*y[5];
    const V w89 = -2*y[12];
    const V w90 = 2*y[13];
    const V w91 = -y[2];
    const V w92 = -y[3];
    const V w93 = -y[10];
    const V w94 = -y[11];
    const V w95 = w79 - w81;
    const V w96 = w83 - w81;
    const V w97 = w80 + w85;
    const V w98 = w84 + w85;
    const V w99 = w79 + w83 - w81;
    const V w100 = w80 + w84 + w85;
    const V w101 = w87 - w93;
    const V w102 = -w91 - w93;
    const V w103 = w88 - w89;
    const V w104 = -w92 - w89;
    const V w105 = w91 - w87 + w93;
    const V w106 = w92 - w88 + w89;

    const V w107 = w95 * w101;
    const V w108 = w96 * w102;
    const V w109 = w97 * w103;
    const V w110 = w98 * w104;
    const V w111 = w99 * w105;
    const V w112 = w100 * w106;

    const V w113 = w81 + x[6];

    const V w114 = w113 * y[6];
    const V w115 = w85 * y[6];

    const V w116 = w89 + y[6];

    const V w117 = x[6] * w116;
    const V w118 = x[6] * w93;

    const V w119 = w114 - w117;
    const V w120 = w115 - w118;
    const V w121 = w95 - x[6];
    const V w122 = w101 + y[6];

    const V w123 = w121 * w122;

    const V w124 = w123 - w107 + w117 - w118;
    const V w125 = w96 - x[6];
    const V w126 = w102 - y[6];

    const V w127 = w125 * w126;

    const V w128 = w108 - w127 + w117 + w118;
    const V w129 = w97 + x[6];
    const V w130 = w103 - y[6];

    const V w131 = w129 * w130;

    const V w132 = w109 - w131 - w117 - w118;
    const V w133 = w98 - x[6];
    const V w134 = w104 - y[6];

    const V w135 = w133 * w134;

    const V w136 = w110 - w135 + w117 - w118;
    const V w137 = w124 + w119;
    const V w138 = w128 + w119;
    const V w139 = w132 - w120;
    const V w140 = w136 - w120;
    const V w141 = w107 + w108 + w109 + w110 + w111 + w112;
    const V w142 = w82 + w86;
    const V w143 = y[6] + w94;
    const V w144 = w142 + x[6];
    const V w145 = w143 + w90;

    const V w146 = w144 * w94;
    const V w147 = w86 * w145;
    const V w148 = w82 * y[6];
    const V w149 = x[6] * w90;
    const V w150 = w142 * w143;

    const V w151 = w150 - w148;
    const V w152 = w151 - w147;
    const V w153 = w151 - w146;
    const V w154 = w149 - w148;
    const V w155 = -w154;
    const V w156 = w141 + w152;
    const V w157 = 2*x[15];
    const V w158 = -2*x[14];
    const V w159 = 2*x[13];
    const V w160 = 2*x[12];
    const V w161 = -x[8];
    const V w162 = -x[9];
    const V w163 = -x[10];
    const V w164 = -x[11];
    const V w165 = 2*y[15];
    const V w166 = -2*y[14];
    const V w167 = 2*y[13];
    const V w168 = 2*y[12];
    const V w169 = -y[8];
    const V w170 = -y[9];
    const V w171 = -y[10];
    const V w172 = -y[11];
    const V w173 = w157 - w159;
    const V w174 = w161 - w159;
    const V w175 = w158 + w163;
    const V w176 = w162 + w163;
    const V w177 = w157 + w161 - w159;
    const V w178 = w158 + w162 + w163;
    const V w179 = w165 - w171;
    const V w180 = -w169 - w171;
    const V w181 = w166 - w167;
    const V w182 = -w170 - w167;
    const V w183 = w169 - w165 + w171;
    const V w184 = w170 - w166 + w167;

    const V w185 = w173 * w179;
    const V w186 = w174 * w180;
    const V w187 = w175 * w181;
    const V w188 = w176 * w182;
    const V w189 = w177 * w183;
    const V w190 = w178 * w184;

    const V w191 = w159 + x[7];

    const V w192 = w191 * y[7];
    const V w193 = w163 * y[7];

    const V w194 = w167 + y[7];

    const V w195 = x[7] * w194;
    const V w196 = x[7] * w171;

    const V w197 = w192 - w195;
    const V w198 = w193 - w196;
    const V w199 = w173 - x[7];
    const V w200 = w179 + y[7];

    const V w201 = w199 * w200;

    const V w202 = w201 - w185 + w195 - w196;
    const V w203 = w174 - x[7];
    const V w204 = w180 - y[7];

    const V w205 = w203 * w204;

    const V w206 = w186 - w205 + w195 + w196;
    const V w207 = w175 + x[7];
    const V w208 = w181 - y[7];

    const V w209 = w207 * w208;

    const V w210 = w187 - w209 - w195 - w196;
    const V w211 = w176 - x[7];
    const V w212 = w182 - y[7];

    const V w213 = w211 * w212;

    const V w214 = w188 - w213 + w195 - w196;
    const V w215 = w202 + w197;
    const V w216 = w206 + w197;
    const V w217 = w210 - w198;
    const V w218 = w214 - w198;
    const V w219 = w185 + w186 + w187 + w188 + w189 + w190;
    const V w220 = w160 + w164;
    const V w221 = y[7] + w172;
    const V w222 = w220 + x[7];
    const V w223 = w221 + w168;

    const V w224 = w222 * w172;
    const V w225 = w164 * w223;
    const V w226 = w160 * y[7];
    const V w227 = x[7] * w168;
    const V w228 = w220 * w221;

    const V w229 = w228 - w226;
    const V w230 = w229 - w225;
    const V w231 = w229 - w224;
    const V w232 = w227 - w226;
    const V w233 = -w232;
    out[7] = w219 + w230;
    const V w235 = -2*x[10];
    const V w236 = -2*x[15];
    const V w237 = -x[8];
    const V w238 = -x[13];
    const V w239 = -2*y[10];
    const V w240 = -2*y[15];
    const V w241 = -y[8];
    const V w242 = -y[13];
    const V w243 = w235 + w237;
    const V w244 = y[2] + w241;
    const V w245 = w243 + x[2];
    const V w246 = w244 + w239;

    const V w247 = w245 * w241;
    const V w248 = w237 * w246;
    const V w249 = w235 * y[2];
    const V w250 = x[2] * w239;
    const V w251 = w243 * w244;

    const V w252 = w251 - w249;
    const V w253 = w252 - w248;
    const V w254 = w252 - w247;
    const V w255 = w250 - w249;
    const V w256 = -w255;
    const V w257 = w236 + w238;
    const V w258 = y[2] + w242;
    const V w259 = w257 + x[2];
    const V w260 = w258 + w240;

    const V w261 = w259 * w242;
    const V w262 = w238 * w260;
    const V w263 = w236 * y[2];
    const V w264 = x[2] * w240;
    const V w265 = w257 * w258;

    const V w266 = w265 - w263;
    const V w267 = w266 - w262;
    const V w268 = w266 - w261;
    const V w269 = w264 - w263;
    const V w270 = -w269;
    const V w271 = w253 + w267;
    const V w272 = -2*x[10];
    const V w273 = 2*x[14];
    const V w274 = -x[9];
    const V w275 = -x[13];
    const V w276 = -2*y[10];
    const V w277 = 2*y[14];
    const V w278 = -y[9];
    const V w279 = -y[13];
    const V w280 = w272 + w274;
    const V w281 = y[3] + w278;
    const V w282 = w280 + x[3];
    const V w283 = w281 + w276;

    const V w284 = w282 * w278;
    const V w285 = w274 * w283;
    const V w286 = w272 * y[3];
    const V w287 = x[3] * w276;
    const V w288 = w280 * w281;

    const V w289 = w288 - w286;
    const V w290 = w289 - w285;
    const V w291 = w289 - w284;
    const V w292 = w287 - w286;
    const V w293 = -w292;
    const V w294 = w273 + w275;
    const V w295 = y[3] + w279;
    const V w296 = w294 + x[3];
    const V w297 = w295 + w277;

    const V w298 = w296 * w279;
    const V w299 = w275 * w297;
    const V w300 = w273 * y[3];
    const V w301 = x[3] * w277;
    const V w302 = w294 * w295;

    const V w303 = w302 - w300;
    const V w304 = w303 - w299;
    const V w305 = w303 - w298;
    const V w306 = w301 - w300;
    const V w307 = -w306;
    const V w308 = w290 + w304;
    const V w309 = -2*x[12];
    const V w310 = 2*x[15];
    const V w311 = -x[8];
    const V w312 = -x[11];
    const V w313 = -2*y[12];
    const V w314 = 2*y[15];
    const V w315 = -y[8];
    const V w316 = -y[11];
    const V w317 = w309 + w311;
    const V w318 = y[4] + w315;
    const V w319 = w317 + x[4];
    const V w320 = w318 + w313;

    const V w321 = w319 * w315;
    const V w322 = w311 * w320;
    const V w323 = w309 * y[4];
    const V w324 = x[4] * w313;
    const V w325 = w317 * w318;

    const V w326 = w325 - w323;
    const V w327 = w326 - w322;
    const V w328 = w326 - w321;
    const V w329 = w324 - w323;
    const V w330 = -w329;
    const V w331 = w310 + w312;
    const V w332 = y[4] + w316;
    const V w333 = w331 + x[4];
    const V w334 = w332 + w314;

    const V w335 = w333 * w316;
    const V w336 = w312 * w334;
    const V w337 = w310 * y[4];
    const V w338 = x[4] * w314;
    const V w339 = w331 * w332;

    const V w340 = w339 - w337;
    const V w341 = w340 - w336;
    const V w342 = w340 - w335;
    const V w343 = w338 - w337;
    const V w344 = -w343;
    const V w345 = w327 + w341;
    const V w346 = -2*x[12];
    const V w347 = -2*x[14];
    const V w348 = -x[9];
    const V w349 = -x[11];
    const V w350 = -2*y[12];
    const V w351 = -2*y[14];
    const V w352 = -y[9];
    const V w353 = -y[11];
    const V w354 = w346 + w348;
    const V w355 = y[5] + w352;
    const V w356 = w354 + x[5];
    const V w357 = w355 + w350;

    const V w358 = w356 * w352;
    const V w359 = w348 * w357;
    const V w360 = w346 * y[5];
    const V w361 = x[5] * w350;
    const V w362 = w354 * w355;

    const V w363 = w362 - w360;
    const V w364 = w363 - w359;
    const V w365 = w363 - w358;
    const V w366 = w361 - w360;
    const V w367 = -w366;
    const V w368 = w347 + w349;
    const V w369 = y[5] + w353;
    const V w370 = w368 + x[5];
    const V w371 = w369 + w351;

    const V w372 = w370 * w353;
    const V w373 = w349 * w371;
    const V w374 = w347 * y[5];
    const V w375 = x[5] * w351;
    const V w376 = w368 * w369;

    const V w377 = w376 - w374;
    const V w378 = w377 - w373;
    const V w379 = w377 - w372;
    const V w380 = w375 - w374;
    const V w381 = -w380;
    const V w382 = w364 + w378;
    const V w383 = w59 + w137 + w271;
    const V w384 = OT_FMA(w139, w60, -2) + w308;
    const V w385 = OT_FMA(w61, w138, -2) + w345;
    const V w386 = OT_FMA(-2*w62, w140, -2) + w382;
    const V w387 = w41 + w215 + w256 + w330;
    const V w388 = OT_FMA(w217, w42, -2) + w293 + w367;
    const V w389 = OT_FMA(OT_FMA(w119 + w197, w254, -2), w291, -2);
    out[11] = w155 + w233 + w344 + w381;
    const V w391 = OT_FMA(OT_FMA(OT_FMA(-2*w120, w231, 2), w328, -2), w365, -2);
    out[13] = OT_FMA(2*w153, w198, 2) + w270 + w307;
    out[14] = OT_FMA(OT_FMA(OT_FMA(w77, w218, -2), w305, 2), w379, -2);
    out[15] = OT_FMA(OT_FMA(OT_FMA(2*w75, w216, 2), w268, -2), w342, 2);
    out[1] = -w78;
    out[2] = -w383;
    out[3] = -w384;
    out[4] = -w385;
    out[5] = -w386;
    out[6] = -w156;
    out[8] = -w387;
    out[9] = -w388;
    out[10] = -w389;
    out[12] = -w391;
    out[0] = w382 - w382;
