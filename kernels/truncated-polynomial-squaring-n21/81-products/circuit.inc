/* Generated from circuit C012119,
 * truncated-polynomial-squaring-81-products-n21.txt by
 * tools/circuit_body.py: 81 products and 278 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 22 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V w0 = 2*x[10];
    const V w1 = 2*x[11];
    const V w2 = 2*x[12];
    const V w3 = 2*x[13];
    const V w4 = 2*x[14];
    const V w5 = 2*x[15];
    const V w6 = 2*x[16];
    const V w7 = 2*x[17];
    const V w8 = 2*x[18];
    const V w9 = 2*x[19];
    const V w10 = 2*x[20];
    const V w11 = x[2] + x[7];
    const V w12 = x[3] + x[8];
    const V w13 = x[4] + x[9];
    const V w14 = x[5] + w0;
    const V w15 = x[6] + w1;
    const V w16 = x[7] + w2;
    const V w17 = x[8] + w3;
    const V w18 = x[9] + w4;
    const V w19 = w0 + w5;
    const V w20 = w11 + w14;
    const V w21 = w12 + w15;
    const V w22 = w13 + w16;
    const V w23 = w14 + w17;
    const V w24 = w15 + w18;
    const V w25 = w20 + w22;
    const V w26 = w21 + w23;
    const V w27 = w22 + w24;
    const V w28 = w25 + w26;

    const V w29 = x[9] * w28;

    const V w30 = x[9] - x[8];

    const V w31 = w30 * w26;

    const V w32 = w26 + w27;

    const V w33 = x[8] * w32;

    const V w34 = w29 - w31;
    const V w35 = w33 + w31;
    const V w36 = x[9] - x[7];
    const V w37 = w22 + w23;

    const V w38 = w36 * w37;

    const V w39 = w36 - x[8];

    const V w40 = w39 * w23;

    const V w41 = w23 + w24;

    const V w42 = x[8] * w41;

    const V w43 = w38 - w40;
    const V w44 = w42 + w40;
    const V w45 = w22 + w24;

    const V w46 = x[7] * w45;

    const V w47 = w34 - w43;
    const V w48 = w35 - w44;
    const V w49 = w46 + w43;
    const V w50 = x[8] - x[5];
    const V w51 = x[9] - x[6];
    const V w52 = w14 + w16;
    const V w53 = w15 + w17;
    const V w54 = w16 + w18;
    const V w55 = w52 + w53;

    const V w56 = w51 * w55;

    const V w57 = w51 - w50;

    const V w58 = w57 * w53;

    const V w59 = w53 + w54;

    const V w60 = w50 * w59;

    const V w61 = w56 - w58;
    const V w62 = w60 + w58;
    const V w63 = w51 - x[7];
    const V w64 = w16 + w17;

    const V w65 = w63 * w64;

    const V w66 = w63 - w50;

    const V w67 = w66 * w17;

    const V w68 = w17 + w18;

    const V w69 = w50 * w68;

    const V w70 = w65 - w67;
    const V w71 = w69 + w67;
    const V w72 = w16 + w18;

    const V w73 = x[7] * w72;

    const V w74 = w61 - w70;
    const V w75 = w62 - w71;
    const V w76 = w73 + w70;
    const V w77 = w14 + w17;
    const V w78 = w15 + w18;
    const V w79 = w16 + w19;
    const V w80 = w77 + w78;

    const V w81 = x[6] * w80;

    const V w82 = x[6] - x[5];

    const V w83 = w82 * w78;

    const V w84 = w78 + w79;

    const V w85 = x[5] * w84;

    const V w86 = w81 - w83;
    const V w87 = w85 + w83;
    const V w88 = w47 - w74;
    const V w89 = w48 - w75;
    const V w90 = w49 - w76;
    const V w91 = w86 + w74;
    const V w92 = w87 + w75;
    const V w93 = x[5] - x[0];
    const V w94 = x[6] - x[1];
    const V w95 = x[7] - x[2];
    const V w96 = x[8] - x[3];
    const V w97 = x[9] - x[4];
    const V w98 = x[7] + w0;
    const V w99 = x[8] + w1;
    const V w100 = x[9] + w2;
    const V w101 = w0 + w3;
    const V w102 = w1 + w4;
    const V w103 = w98 + w100;
    const V w104 = w99 + w101;
    const V w105 = w100 + w102;
    const V w106 = w103 + w104;

    const V w107 = w97 * w106;

    const V w108 = w97 - w96;

    const V w109 = w108 * w104;

    const V w110 = w104 + w105;

    const V w111 = w96 * w110;

    const V w112 = w107 - w109;
    const V w113 = w111 + w109;
    const V w114 = w97 - w95;
    const V w115 = w100 + w101;

    const V w116 = w114 * w115;

    const V w117 = w114 - w96;

    const V w118 = w117 * w101;

    const V w119 = w101 + w102;

    const V w120 = w96 * w119;

    const V w121 = w116 - w118;
    const V w122 = w120 + w118;
    const V w123 = w100 + w102;

    const V w124 = w95 * w123;

    const V w125 = w112 - w121;
    const V w126 = w113 - w122;
    const V w127 = w124 + w121;
    const V w128 = w96 - w93;
    const V w129 = w97 - w94;
    const V w130 = w0 + w2;
    const V w131 = w1 + w3;
    const V w132 = w2 + w4;
    const V w133 = w130 + w131;

    const V w134 = w129 * w133;

    const V w135 = w129 - w128;

    const V w136 = w135 * w131;

    const V w137 = w131 + w132;

    const V w138 = w128 * w137;

    const V w139 = w134 - w136;
    const V w140 = w138 + w136;
    const V w141 = w129 - w95;
    const V w142 = w2 + w3;

    const V w143 = w141 * w142;

    const V w144 = w141 - w128;

    const V w145 = w144 * w3;

    const V w146 = w3 + w4;

    const V w147 = w128 * w146;

    const V w148 = w143 - w145;
    const V w149 = w147 + w145;
    const V w150 = w2 + w4;

    const V w151 = w95 * w150;

    const V w152 = w139 - w148;
    const V w153 = w140 - w149;
    const V w154 = w151 + w148;
    const V w155 = w0 + w3;
    const V w156 = w1 + w4;
    const V w157 = w2 + w5;
    const V w158 = w155 + w156;

    const V w159 = w94 * w158;

    const V w160 = w94 - w93;

    const V w161 = w160 * w156;

    const V w162 = w156 + w157;

    const V w163 = w93 * w162;

    const V w164 = w159 - w161;
    const V w165 = w163 + w161;
    const V w166 = w125 - w152;
    const V w167 = w126 - w153;
    const V w168 = w127 - w154;
    const V w169 = w164 + w152;
    const V w170 = w165 + w153;
    const V w171 = x[7] + w2;
    const V w172 = x[8] + w3;
    const V w173 = x[9] + w4;
    const V w174 = w0 + w5;
    const V w175 = w1 + w6;
    const V w176 = w2 + w7;
    const V w177 = w3 + w8;
    const V w178 = w4 + w9;
    const V w179 = w5 + w10;
    const V w180 = w171 + w174;
    const V w181 = w172 + w175;
    const V w182 = w173 + w176;
    const V w183 = w174 + w177;
    const V w184 = w175 + w178;
    const V w185 = w180 + w182;
    const V w186 = w181 + w183;
    const V w187 = w182 + w184;
    const V w188 = w185 + w186;

    const V w189 = x[4] * w188;

    const V w190 = x[4] - x[3];

    const V w191 = w190 * w186;

    const V w192 = w186 + w187;

    const V w193 = x[3] * w192;

    const V w194 = w189 - w191;
    const V w195 = w193 + w191;
    const V w196 = x[4] - x[2];
    const V w197 = w182 + w183;

    const V w198 = w196 * w197;

    const V w199 = w196 - x[3];

    const V w200 = w199 * w183;

    const V w201 = w183 + w184;

    const V w202 = x[3] * w201;

    const V w203 = w198 - w200;
    const V w204 = w202 + w200;
    const V w205 = w182 + w184;

    const V w206 = x[2] * w205;

    const V w207 = w194 - w203;
    const V w208 = w195 - w204;
    const V w209 = w206 + w203;
    const V w210 = x[3] - x[0];
    const V w211 = x[4] - x[1];
    const V w212 = w174 + w176;
    const V w213 = w175 + w177;
    const V w214 = w176 + w178;
    const V w215 = w212 + w213;

    const V w216 = w211 * w215;

    const V w217 = w211 - w210;

    const V w218 = w217 * w213;

    const V w219 = w213 + w214;

    const V w220 = w210 * w219;

    const V w221 = w216 - w218;
    const V w222 = w220 + w218;
    const V w223 = w211 - x[2];
    const V w224 = w176 + w177;

    const V w225 = w223 * w224;

    const V w226 = w223 - w210;

    const V w227 = w226 * w177;

    const V w228 = w177 + w178;

    const V w229 = w210 * w228;

    const V w230 = w225 - w227;
    const V w231 = w229 + w227;
    const V w232 = w176 + w178;

    const V w233 = x[2] * w232;

    const V w234 = w221 - w230;
    const V w235 = w222 - w231;
    const V w236 = w233 + w230;
    const V w237 = w174 + w177;
    const V w238 = w175 + w178;
    const V w239 = w176 + w179;
    const V w240 = w237 + w238;

    const V w241 = x[1] * w240;

    const V w242 = x[1] - x[0];

    const V w243 = w242 * w238;

    const V w244 = w238 + w239;

    const V w245 = x[0] * w244;

    const V w246 = w241 - w243;
    const V w247 = w245 + w243;
    const V w248 = w207 - w234;
    const V w249 = w208 - w235;
    const V w250 = w209 - w236;
    const V w251 = w246 + w234;
    const V w252 = w247 + w235;
    out[11] = w88 - w166;
    out[12] = w89 - w167;
    out[13] = w90 - w168;
    out[14] = w91 - w169;
    out[15] = w92 - w170;
    out[16] = w248 + w166;
    out[17] = w249 + w167;
    out[18] = w250 + w168;
    out[19] = w251 + w169;
    const V w262 = w252 + w170;

    const V w263 = x[10] * x[10];

    out[20] = w262 + w263;
    const V w265 = 2*x[5];
    const V w266 = 2*x[6];
    const V w267 = 2*x[7];
    const V w268 = 2*x[8];
    const V w269 = 2*x[9];
    const V w270 = 2*x[10];
    const V w271 = x[2] + w265;
    const V w272 = x[3] + w266;
    const V w273 = x[4] + w267;
    const V w274 = w265 + w268;
    const V w275 = w266 + w269;
    const V w276 = w271 + w273;
    const V w277 = w272 + w274;
    const V w278 = w273 + w275;
    const V w279 = w276 + w277;

    const V w280 = x[4] * w279;

    const V w281 = x[4] - x[3];

    const V w282 = w281 * w277;

    const V w283 = w277 + w278;

    const V w284 = x[3] * w283;

    const V w285 = w280 - w282;
    const V w286 = w284 + w282;
    const V w287 = x[4] - x[2];
    const V w288 = w273 + w274;

    const V w289 = w287 * w288;

    const V w290 = w287 - x[3];

    const V w291 = w290 * w274;

    const V w292 = w274 + w275;

    const V w293 = x[3] * w292;

    const V w294 = w289 - w291;
    const V w295 = w293 + w291;
    const V w296 = w273 + w275;

    const V w297 = x[2] * w296;

    const V w298 = w285 - w294;
    const V w299 = w286 - w295;
    const V w300 = w297 + w294;
    const V w301 = x[3] - x[0];
    const V w302 = x[4] - x[1];
    const V w303 = w265 + w267;
    const V w304 = w266 + w268;
    const V w305 = w267 + w269;
    const V w306 = w303 + w304;

    const V w307 = w302 * w306;

    const V w308 = w302 - w301;

    const V w309 = w308 * w304;

    const V w310 = w304 + w305;

    const V w311 = w301 * w310;

    const V w312 = w307 - w309;
    const V w313 = w311 + w309;
    const V w314 = w302 - x[2];
    const V w315 = w267 + w268;

    const V w316 = w314 * w315;

    const V w317 = w314 - w301;

    const V w318 = w317 * w268;

    const V w319 = w268 + w269;

    const V w320 = w301 * w319;

    const V w321 = w316 - w318;
    const V w322 = w320 + w318;
    const V w323 = w267 + w269;

    const V w324 = x[2] * w323;

    const V w325 = w312 - w321;
    const V w326 = w313 - w322;
    const V w327 = w324 + w321;
    const V w328 = w265 + w268;
    const V w329 = w266 + w269;
    const V w330 = w267 + w270;
    const V w331 = w328 + w329;

    const V w332 = x[1] * w331;

    const V w333 = x[1] - x[0];

    const V w334 = w333 * w329;

    const V w335 = w329 + w330;

    const V w336 = x[0] * w335;

    const V w337 = w332 - w334;
    const V w338 = w336 + w334;
    out[6] = w298 - w325;
    out[7] = w299 - w326;
    out[8] = w300 - w327;
    out[9] = w337 + w325;
    const V w343 = w338 + w326;

    const V w344 = x[5] * x[5];

    out[10] = w343 + w344;
    const V w346 = 2*x[3];
    const V w347 = 2*x[4];
    const V w348 = 2*x[5];
    const V w349 = x[1] + w346;
    const V w350 = x[2] + w347;
    const V w351 = w346 + w348;
    const V w352 = w349 + w350;

    const V w353 = x[2] * w352;

    const V w354 = x[2] - x[1];

    const V w355 = w354 * w350;

    const V w356 = w350 + w351;

    const V w357 = x[1] * w356;

    const V w358 = w353 - w355;
    const V w359 = w357 + w355;
    const V w360 = x[2] - x[0];
    const V w361 = w346 + w347;

    const V w362 = w360 * w361;

    const V w363 = w360 - x[1];

    const V w364 = w363 * w347;

    const V w365 = w347 + w348;

    const V w366 = x[1] * w365;

    const V w367 = w362 - w364;
    const V w368 = w366 + w364;
    const V w369 = w346 + w348;

    const V w370 = x[0] * w369;

    out[3] = w358 - w367;
    out[4] = w359 - w368;
    out[5] = w370 + w367;
    const V w374 = 2*x[2];

    const V w375 = x[0] * w374;
    const V w376 = x[1] * x[1];

    out[2] = w375 + w376;
    const V w378 = 2*x[1];

    out[1] = x[0] * w378;
    out[0] = x[0] * x[0];
