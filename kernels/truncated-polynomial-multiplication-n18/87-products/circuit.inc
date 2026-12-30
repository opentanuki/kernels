/* Generated from circuit C011063,
 * truncated-polynomial-multiplication-87-products-n18.txt by
 * tools/circuit_body.py: 87 products and 311 linear gates, of which 0 are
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
    const V w39 = x[10] * y[10];

    const V w40 = x[2] + x[10];
    const V w41 = y[2] + y[10];

    const V w42 = w40 * w41;

    const V w43 = w42 - w38;
    const V w44 = w43 - w39;

    const V w45 = x[6] * y[6];
    const V w46 = x[14] * y[14];

    const V w47 = x[6] + x[14];
    const V w48 = y[6] + y[14];

    const V w49 = w47 * w48;

    const V w50 = w49 - w45;
    const V w51 = w50 - w46;
    const V w52 = x[2] + x[6];
    const V w53 = x[10] + x[14];
    const V w54 = y[2] + y[6];
    const V w55 = y[10] + y[14];

    const V w56 = w52 * w54;
    const V w57 = w53 * w55;

    const V w58 = w52 + w53;
    const V w59 = w54 + w55;

    const V w60 = w58 * w59;

    const V w61 = w60 - w56;
    const V w62 = w61 - w57;
    const V w63 = w56 - w38;
    const V w64 = w62 - w44;
    const V w65 = w63 - w45;
    const V w66 = w64 - w51;
    const V w67 = w44 + w45;
    const V w68 = x[0] + x[2];
    const V w69 = x[4] + x[6];
    const V w70 = x[8] + x[10];
    const V w71 = x[12] + x[14];
    const V w72 = y[0] + y[2];
    const V w73 = y[4] + y[6];
    const V w74 = y[8] + y[10];
    const V w75 = y[12] + y[14];

    const V w76 = w68 * w72;
    const V w77 = w70 * w74;

    const V w78 = w68 + w70;
    const V w79 = w72 + w74;

    const V w80 = w78 * w79;

    const V w81 = w80 - w76;
    const V w82 = w81 - w77;

    const V w83 = w69 * w73;
    const V w84 = w71 * w75;

    const V w85 = w69 + w71;
    const V w86 = w73 + w75;

    const V w87 = w85 * w86;

    const V w88 = w87 - w83;
    const V w89 = w88 - w84;
    const V w90 = w68 + w69;
    const V w91 = w70 + w71;
    const V w92 = w72 + w73;
    const V w93 = w74 + w75;

    const V w94 = w90 * w92;
    const V w95 = w91 * w93;

    const V w96 = w90 + w91;
    const V w97 = w92 + w93;

    const V w98 = w96 * w97;

    const V w99 = w98 - w94;
    const V w100 = w99 - w95;
    const V w101 = w94 - w76;
    const V w102 = w100 - w82;
    const V w103 = w101 - w83;
    const V w104 = w102 - w89;
    const V w105 = w82 + w83;
    const V w106 = w76 - w0;
    const V w107 = w103 - w34;
    const V w108 = w105 - w36;
    const V w109 = w104 - w35;
    const V w110 = w106 - w38;
    const V w111 = w107 - w65;
    const V w112 = w108 - w67;
    const V w113 = w109 - w66;
    const V w114 = w34 + w38;
    const V w115 = w36 + w65;
    const V w116 = w35 + w67;
    const V w117 = w37 + w66;

    const V w118 = x[1] * y[1];
    const V w119 = x[17] * y[17];

    const V w120 = x[1] + x[17];
    const V w121 = y[1] + y[17];

    const V w122 = w120 * w121;

    const V w123 = w122 - w118;
    const V w124 = w123 - w119;

    const V w125 = x[9] * y[9];

    const V w126 = x[1] + x[9];
    const V w127 = y[1] + y[9];

    const V w128 = w126 * w127;

    const V w129 = w128 - w118;
    const V w130 = w129 - w125;
    const V w131 = w124 + w125;

    const V w132 = x[5] * y[5];
    const V w133 = x[13] * y[13];

    const V w134 = x[5] + x[13];
    const V w135 = y[5] + y[13];

    const V w136 = w134 * w135;

    const V w137 = w136 - w132;
    const V w138 = w137 - w133;
    const V w139 = x[1] + x[5];
    const V w140 = x[9] + x[13];
    const V w141 = y[1] + y[5];
    const V w142 = y[9] + y[13];

    const V w143 = w139 * w141;
    const V w144 = w140 * w142;

    const V w145 = w139 + w140;
    const V w146 = w141 + w142;

    const V w147 = w145 * w146;

    const V w148 = w147 - w143;
    const V w149 = w148 - w144;
    const V w150 = w143 - w118;
    const V w151 = w149 - w130;
    const V w152 = w150 - w132;
    const V w153 = w151 - w138;
    const V w154 = w130 + w132;
    const V w155 = w131 + w138;

    const V w156 = x[3] * y[3];
    const V w157 = x[11] * y[11];

    const V w158 = x[3] + x[11];
    const V w159 = y[3] + y[11];

    const V w160 = w158 * w159;

    const V w161 = w160 - w156;
    const V w162 = w161 - w157;

    const V w163 = x[7] * y[7];
    const V w164 = x[15] * y[15];

    const V w165 = x[7] + x[15];
    const V w166 = y[7] + y[15];

    const V w167 = w165 * w166;

    const V w168 = w167 - w163;
    const V w169 = w168 - w164;
    const V w170 = x[3] + x[7];
    const V w171 = x[11] + x[15];
    const V w172 = y[3] + y[7];
    const V w173 = y[11] + y[15];

    const V w174 = w170 * w172;
    const V w175 = w171 * w173;

    const V w176 = w170 + w171;
    const V w177 = w172 + w173;

    const V w178 = w176 * w177;

    const V w179 = w178 - w174;
    const V w180 = w179 - w175;
    const V w181 = w174 - w156;
    const V w182 = w180 - w162;
    const V w183 = w181 - w163;
    const V w184 = w182 - w169;
    const V w185 = w162 + w163;
    const V w186 = x[1] + x[3];
    const V w187 = x[5] + x[7];
    const V w188 = x[9] + x[11];
    const V w189 = x[13] + x[15];
    const V w190 = y[1] + y[3];
    const V w191 = y[5] + y[7];
    const V w192 = y[9] + y[11];
    const V w193 = y[13] + y[15];

    const V w194 = w186 * w190;
    const V w195 = w188 * w192;

    const V w196 = w186 + w188;
    const V w197 = w190 + w192;

    const V w198 = w196 * w197;

    const V w199 = w198 - w194;
    const V w200 = w199 - w195;

    const V w201 = w187 * w191;
    const V w202 = w189 * w193;

    const V w203 = w187 + w189;
    const V w204 = w191 + w193;

    const V w205 = w203 * w204;

    const V w206 = w205 - w201;
    const V w207 = w206 - w202;
    const V w208 = w186 + w187;
    const V w209 = w188 + w189;
    const V w210 = w190 + w191;
    const V w211 = w192 + w193;

    const V w212 = w208 * w210;
    const V w213 = w209 * w211;

    const V w214 = w208 + w209;
    const V w215 = w210 + w211;

    const V w216 = w214 * w215;

    const V w217 = w216 - w212;
    const V w218 = w217 - w213;
    const V w219 = w212 - w194;
    const V w220 = w218 - w200;
    const V w221 = w219 - w201;
    const V w222 = w220 - w207;
    const V w223 = w200 + w201;
    const V w224 = w194 - w118;
    const V w225 = w221 - w152;
    const V w226 = w223 - w154;
    const V w227 = w222 - w153;
    const V w228 = w224 - w156;
    const V w229 = w225 - w183;
    const V w230 = w226 - w185;
    const V w231 = w227 - w184;
    const V w232 = w152 + w156;
    const V w233 = w154 + w183;
    const V w234 = w153 + w185;
    const V w235 = w155 + w184;
    const V w236 = x[0] + x[1];
    const V w237 = x[2] + x[3];
    const V w238 = x[4] + x[5];
    const V w239 = x[6] + x[7];
    const V w240 = x[8] + x[9];
    const V w241 = x[10] + x[11];
    const V w242 = x[12] + x[13];
    const V w243 = x[14] + x[15];
    const V w244 = x[16] + x[17];
    const V w245 = y[0] + y[1];
    const V w246 = y[2] + y[3];
    const V w247 = y[4] + y[5];
    const V w248 = y[6] + y[7];
    const V w249 = y[8] + y[9];
    const V w250 = y[10] + y[11];
    const V w251 = y[12] + y[13];
    const V w252 = y[14] + y[15];
    const V w253 = y[16] + y[17];

    const V w254 = w236 * w245;
    const V w255 = w244 * w253;

    const V w256 = w236 + w244;
    const V w257 = w245 + w253;

    const V w258 = w256 * w257;

    const V w259 = w258 - w254;
    const V w260 = w259 - w255;

    const V w261 = w240 * w249;

    const V w262 = w236 + w240;
    const V w263 = w245 + w249;

    const V w264 = w262 * w263;

    const V w265 = w264 - w254;
    const V w266 = w265 - w261;
    const V w267 = w260 + w261;

    const V w268 = w238 * w247;
    const V w269 = w242 * w251;

    const V w270 = w238 + w242;
    const V w271 = w247 + w251;

    const V w272 = w270 * w271;

    const V w273 = w272 - w268;
    const V w274 = w273 - w269;
    const V w275 = w236 + w238;
    const V w276 = w240 + w242;
    const V w277 = w245 + w247;
    const V w278 = w249 + w251;

    const V w279 = w275 * w277;
    const V w280 = w276 * w278;

    const V w281 = w275 + w276;
    const V w282 = w277 + w278;

    const V w283 = w281 * w282;

    const V w284 = w283 - w279;
    const V w285 = w284 - w280;
    const V w286 = w279 - w254;
    const V w287 = w285 - w266;
    const V w288 = w286 - w268;
    const V w289 = w287 - w274;
    const V w290 = w266 + w268;
    const V w291 = w267 + w274;

    const V w292 = w237 * w246;
    const V w293 = w241 * w250;

    const V w294 = w237 + w241;
    const V w295 = w246 + w250;

    const V w296 = w294 * w295;

    const V w297 = w296 - w292;
    const V w298 = w297 - w293;

    const V w299 = w239 * w248;
    const V w300 = w243 * w252;

    const V w301 = w239 + w243;
    const V w302 = w248 + w252;

    const V w303 = w301 * w302;

    const V w304 = w303 - w299;
    const V w305 = w304 - w300;
    const V w306 = w237 + w239;
    const V w307 = w241 + w243;
    const V w308 = w246 + w248;
    const V w309 = w250 + w252;

    const V w310 = w306 * w308;
    const V w311 = w307 * w309;

    const V w312 = w306 + w307;
    const V w313 = w308 + w309;

    const V w314 = w312 * w313;

    const V w315 = w314 - w310;
    const V w316 = w315 - w311;
    const V w317 = w310 - w292;
    const V w318 = w316 - w298;
    const V w319 = w317 - w299;
    const V w320 = w318 - w305;
    const V w321 = w298 + w299;
    const V w322 = w236 + w237;
    const V w323 = w238 + w239;
    const V w324 = w240 + w241;
    const V w325 = w242 + w243;
    const V w326 = w245 + w246;
    const V w327 = w247 + w248;
    const V w328 = w249 + w250;
    const V w329 = w251 + w252;

    const V w330 = w322 * w326;
    const V w331 = w324 * w328;

    const V w332 = w322 + w324;
    const V w333 = w326 + w328;

    const V w334 = w332 * w333;

    const V w335 = w334 - w330;
    const V w336 = w335 - w331;

    const V w337 = w323 * w327;
    const V w338 = w325 * w329;

    const V w339 = w323 + w325;
    const V w340 = w327 + w329;

    const V w341 = w339 * w340;

    const V w342 = w341 - w337;
    const V w343 = w342 - w338;
    const V w344 = w322 + w323;
    const V w345 = w324 + w325;
    const V w346 = w326 + w327;
    const V w347 = w328 + w329;

    const V w348 = w344 * w346;
    const V w349 = w345 * w347;

    const V w350 = w344 + w345;
    const V w351 = w346 + w347;

    const V w352 = w350 * w351;

    const V w353 = w352 - w348;
    const V w354 = w353 - w349;
    const V w355 = w348 - w330;
    const V w356 = w354 - w336;
    const V w357 = w355 - w337;
    const V w358 = w356 - w343;
    const V w359 = w336 + w337;
    const V w360 = w330 - w254;
    const V w361 = w357 - w288;
    const V w362 = w359 - w290;
    const V w363 = w358 - w289;
    const V w364 = w360 - w292;
    const V w365 = w361 - w319;
    const V w366 = w362 - w321;
    const V w367 = w363 - w320;
    const V w368 = w288 + w292;
    const V w369 = w290 + w319;
    const V w370 = w289 + w321;
    const V w371 = w291 + w320;
    const V w372 = w254 - w0;
    const V w373 = w364 - w110;
    const V w374 = w368 - w114;
    const V w375 = w365 - w111;
    const V w376 = w369 - w115;
    const V w377 = w366 - w112;
    const V w378 = w370 - w116;
    const V w379 = w367 - w113;
    const V w380 = w371 - w117;
    out[1] = w372 - w118;
    out[3] = w373 - w228;
    out[5] = w374 - w232;
    out[7] = w375 - w229;
    out[9] = w376 - w233;
    out[11] = w377 - w230;
    out[13] = w378 - w234;
    out[15] = w379 - w231;
    out[17] = w380 - w235;
    out[2] = w110 + w118;
    out[4] = w114 + w228;
    out[6] = w111 + w232;
    out[8] = w115 + w229;
    out[10] = w112 + w233;
    out[12] = w116 + w230;
    out[14] = w113 + w234;
    out[16] = w117 + w231;
    out[0] = w0;
