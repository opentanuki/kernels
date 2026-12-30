/* Generated from circuit C010711,
 * matrix-multiplication-105-products-m4-n6-p6.txt by tools/circuit_body.py:
 * 105 products and 529 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 49 negations. Inputs x, y and output
 * out. */
    const V w1 = x[0] + x[15];
    const V w2 = x[1] + x[16];
    const V w3 = x[2] + x[17];
    const V w4 = x[6] + x[21];
    const V w5 = x[7] + x[22];
    const V w6 = x[8] + x[23];
    const V w7 = y[0] + y[21];
    const V w8 = y[1] + y[22];
    const V w9 = y[2] + y[23];
    const V w10 = y[6] + y[27];
    const V w11 = y[7] + y[28];
    const V w12 = y[8] + y[29];
    const V w13 = y[12] + y[33];
    const V w14 = y[13] + y[34];
    const V w15 = y[14] + y[35];
    const V w16 = w1 + w4;
    const V w17 = -w13 - w8 + w7;

    const V w18 = w16 * w17;

    const V w19 = -w9 - w10 + w7;

    const V w20 = w1 * w19;

    const V w21 = w12 + w8 - w11;

    const V w22 = w5 * w21;

    const V w23 = w2 + w5;
    const V w24 = -w14 - w10 + w11;

    const V w25 = w23 * w24;

    const V w26 = -w9 - w14 + w15;

    const V w27 = w6 * w26;

    const V w28 = -w13 - w12 + w15;

    const V w29 = w3 * w28;

    const V w30 = w4 + w5;

    const V w31 = w30 * w8;

    const V w32 = w1 + w2;

    const V w33 = w32 * w10;

    const V w34 = w1 - w5;
    const V w35 = w8 - w10;

    const V w36 = w34 * w35;

    const V w37 = w2 + w3 + w5 + w6;

    const V w38 = w37 * w14;

    const V w39 = w2 + w3;

    const V w40 = w39 * w12;

    const V w41 = -w2 - w3 - w5;
    const V w42 = w12 - w14;

    const V w43 = w41 * w42;

    const V w44 = w4 + w6;
    const V w45 = -w9;

    const V w46 = w44 * w45;

    const V w47 = w1 + w3 + w4 + w6;

    const V w48 = w47 * w13;

    const V w49 = w1 + w4 + w6;
    const V w50 = w13 - w9;

    const V w51 = w49 * w50;

    const V w52 = w20 + w33 + w46 + w48 - w51;
    const V w53 = w22 + w25 + w33 + w36 + w40 + w43;
    const V w54 = w29 + w40 + w46 + w48 - w51;
    const V w55 = w18 - w20 + w31 + w36 - w46 + w51;
    const V w56 = w31 - w22 + w38 - w40 - w43;
    const V w57 = w27 + w38 - w40 - w43 - w46;
    const V w58 = x[12] + x[15];
    const V w59 = x[13] + x[16];
    const V w60 = x[14] + x[17];
    const V w61 = x[18] + x[21];
    const V w62 = x[19] + x[22];
    const V w63 = x[20] + x[23];
    const V w64 = w58 + w61;
    const V w65 = -y[12] - y[1] + y[0];

    const V w66 = w64 * w65;

    const V w67 = -y[2] - y[6] + y[0];

    const V w68 = w58 * w67;

    const V w69 = y[8] + y[1] - y[7];

    const V w70 = w62 * w69;

    const V w71 = w59 + w62;
    const V w72 = -y[13] - y[6] + y[7];

    const V w73 = w71 * w72;

    const V w74 = -y[2] - y[13] + y[14];

    const V w75 = w63 * w74;

    const V w76 = -y[12] - y[8] + y[14];

    const V w77 = w60 * w76;

    const V w78 = w61 + w62;

    const V w79 = w78 * y[1];

    const V w80 = w58 + w59;

    const V w81 = w80 * y[6];

    const V w82 = w58 - w62;
    const V w83 = y[1] - y[6];

    const V w84 = w82 * w83;

    const V w85 = w59 + w60 + w62 + w63;

    const V w86 = w85 * y[13];

    const V w87 = w59 + w60;

    const V w88 = w87 * y[8];

    const V w89 = -w59 - w60 - w62;
    const V w90 = y[8] - y[13];

    const V w91 = w89 * w90;

    const V w92 = w61 + w63;
    const V w93 = -y[2];

    const V w94 = w92 * w93;

    const V w95 = w58 + w60 + w61 + w63;

    const V w96 = w95 * y[12];

    const V w97 = w58 + w61 + w63;
    const V w98 = y[12] - y[2];

    const V w99 = w97 * w98;

    const V w100 = w68 + w81 + w94 + w96 - w99;
    const V w101 = w70 + w73 + w81 + w84 + w88 + w91;
    const V w102 = w77 + w88 + w94 + w96 - w99;
    const V w103 = w66 - w68 + w79 + w84 - w94 + w99;
    const V w104 = w79 - w70 + w86 - w88 - w91;
    const V w105 = w75 + w86 - w88 - w91 - w94;
    const V w106 = y[3] - y[21];
    const V w107 = y[4] - y[22];
    const V w108 = y[5] - y[23];
    const V w109 = y[9] - y[27];
    const V w110 = y[10] - y[28];
    const V w111 = y[11] - y[29];
    const V w112 = y[15] - y[33];
    const V w113 = y[16] - y[34];
    const V w114 = y[17] - y[35];
    const V w115 = x[0] + x[6];
    const V w116 = -w112 - w107 + w106;

    const V w117 = w115 * w116;

    const V w118 = -w108 - w109 + w106;

    const V w119 = x[0] * w118;

    const V w120 = w111 + w107 - w110;

    const V w121 = x[7] * w120;

    const V w122 = x[1] + x[7];
    const V w123 = -w113 - w109 + w110;

    const V w124 = w122 * w123;

    const V w125 = -w108 - w113 + w114;

    const V w126 = x[8] * w125;

    const V w127 = -w112 - w111 + w114;

    const V w128 = x[2] * w127;

    const V w129 = x[6] + x[7];

    const V w130 = w129 * w107;

    const V w131 = x[0] + x[1];

    const V w132 = w131 * w109;

    const V w133 = x[0] - x[7];
    const V w134 = w107 - w109;

    const V w135 = w133 * w134;

    const V w136 = x[1] + x[2] + x[7] + x[8];

    const V w137 = w136 * w113;

    const V w138 = x[1] + x[2];

    const V w139 = w138 * w111;

    const V w140 = -x[1] - x[2] - x[7];
    const V w141 = w111 - w113;

    const V w142 = w140 * w141;

    const V w143 = x[6] + x[8];
    const V w144 = -w108;

    const V w145 = w143 * w144;

    const V w146 = x[0] + x[2] + x[6] + x[8];

    const V w147 = w146 * w112;

    const V w148 = x[0] + x[6] + x[8];
    const V w149 = w112 - w108;

    const V w150 = w148 * w149;

    const V w151 = w119 + w132 + w145 + w147 - w150;
    const V w152 = w121 + w124 + w132 + w135 + w139 + w142;
    const V w153 = w128 + w139 + w145 + w147 - w150;
    const V w154 = w117 - w119 + w130 + w135 - w145 + w150;
    const V w155 = w130 - w121 + w137 - w139 - w142;
    const V w156 = w126 + w137 - w139 - w142 - w145;
    const V w157 = y[18] - y[0];
    const V w158 = y[19] - y[1];
    const V w159 = y[20] - y[2];
    const V w160 = y[24] - y[6];
    const V w161 = y[25] - y[7];
    const V w162 = y[26] - y[8];
    const V w163 = y[30] - y[12];
    const V w164 = y[31] - y[13];
    const V w165 = y[32] - y[14];
    const V w166 = x[15] + x[21];
    const V w167 = -w163 - w158 + w157;

    const V w168 = w166 * w167;

    const V w169 = -w159 - w160 + w157;

    const V w170 = x[15] * w169;

    const V w171 = w162 + w158 - w161;

    const V w172 = x[22] * w171;

    const V w173 = x[16] + x[22];
    const V w174 = -w164 - w160 + w161;

    const V w175 = w173 * w174;

    const V w176 = -w159 - w164 + w165;

    const V w177 = x[23] * w176;

    const V w178 = -w163 - w162 + w165;

    const V w179 = x[17] * w178;

    const V w180 = x[21] + x[22];

    const V w181 = w180 * w158;

    const V w182 = x[15] + x[16];

    const V w183 = w182 * w160;

    const V w184 = x[15] - x[22];
    const V w185 = w158 - w160;

    const V w186 = w184 * w185;

    const V w187 = x[16] + x[17] + x[22] + x[23];

    const V w188 = w187 * w164;

    const V w189 = x[16] + x[17];

    const V w190 = w189 * w162;

    const V w191 = -x[16] - x[17] - x[22];
    const V w192 = w162 - w164;

    const V w193 = w191 * w192;

    const V w194 = x[21] + x[23];
    const V w195 = -w159;

    const V w196 = w194 * w195;

    const V w197 = x[15] + x[17] + x[21] + x[23];

    const V w198 = w197 * w163;

    const V w199 = x[15] + x[21] + x[23];
    const V w200 = w163 - w159;

    const V w201 = w199 * w200;

    const V w202 = w170 + w183 + w196 + w198 - w201;
    const V w203 = w172 + w175 + w183 + w186 + w190 + w193;
    const V w204 = w179 + w190 + w196 + w198 - w201;
    const V w205 = w168 - w170 + w181 + w186 - w196 + w201;
    const V w206 = w181 - w172 + w188 - w190 - w193;
    const V w207 = w177 + w188 - w190 - w193 - w196;
    const V w208 = x[0] + x[3];
    const V w209 = x[1] + x[4];
    const V w210 = x[2] + x[5];
    const V w211 = x[6] + x[9];
    const V w212 = x[7] + x[10];
    const V w213 = x[8] + x[11];
    const V w214 = w208 + w211;
    const V w215 = -y[33] - y[22] + y[21];

    const V w216 = w214 * w215;

    const V w217 = -y[23] - y[27] + y[21];

    const V w218 = w208 * w217;

    const V w219 = y[29] + y[22] - y[28];

    const V w220 = w212 * w219;

    const V w221 = w209 + w212;
    const V w222 = -y[34] - y[27] + y[28];

    const V w223 = w221 * w222;

    const V w224 = -y[23] - y[34] + y[35];

    const V w225 = w213 * w224;

    const V w226 = -y[33] - y[29] + y[35];

    const V w227 = w210 * w226;

    const V w228 = w211 + w212;

    const V w229 = w228 * y[22];

    const V w230 = w208 + w209;

    const V w231 = w230 * y[27];

    const V w232 = w208 - w212;
    const V w233 = y[22] - y[27];

    const V w234 = w232 * w233;

    const V w235 = w209 + w210 + w212 + w213;

    const V w236 = w235 * y[34];

    const V w237 = w209 + w210;

    const V w238 = w237 * y[29];

    const V w239 = -w209 - w210 - w212;
    const V w240 = y[29] - y[34];

    const V w241 = w239 * w240;

    const V w242 = w211 + w213;
    const V w243 = -y[23];

    const V w244 = w242 * w243;

    const V w245 = w208 + w210 + w211 + w213;

    const V w246 = w245 * y[33];

    const V w247 = w208 + w211 + w213;
    const V w248 = y[33] - y[23];

    const V w249 = w247 * w248;

    const V w250 = w218 + w231 + w244 + w246 - w249;
    const V w251 = w220 + w223 + w231 + w234 + w238 + w241;
    const V w252 = w227 + w238 + w244 + w246 - w249;
    const V w253 = w216 - w218 + w229 + w234 - w244 + w249;
    const V w254 = w229 - w220 + w236 - w238 - w241;
    const V w255 = w225 + w236 - w238 - w241 - w244;
    const V w256 = x[12] - x[0];
    const V w257 = x[13] - x[1];
    const V w258 = x[14] - x[2];
    const V w259 = x[18] - x[6];
    const V w260 = x[19] - x[7];
    const V w261 = x[20] - x[8];
    const V w262 = y[0] + y[3];
    const V w263 = y[1] + y[4];
    const V w264 = y[2] + y[5];
    const V w265 = y[6] + y[9];
    const V w266 = y[7] + y[10];
    const V w267 = y[8] + y[11];
    const V w268 = y[12] + y[15];
    const V w269 = y[13] + y[16];
    const V w270 = y[14] + y[17];
    const V w271 = w256 + w259;
    const V w272 = -w268 - w263 + w262;

    const V w273 = w271 * w272;

    const V w274 = -w264 - w265 + w262;

    const V w275 = w256 * w274;

    const V w276 = w267 + w263 - w266;

    const V w277 = w260 * w276;

    const V w278 = w257 + w260;
    const V w279 = -w269 - w265 + w266;

    const V w280 = w278 * w279;

    const V w281 = -w264 - w269 + w270;

    const V w282 = w261 * w281;

    const V w283 = -w268 - w267 + w270;

    const V w284 = w258 * w283;

    const V w285 = w259 + w260;

    const V w286 = w285 * w263;

    const V w287 = w256 + w257;

    const V w288 = w287 * w265;

    const V w289 = w256 - w260;
    const V w290 = w263 - w265;

    const V w291 = w289 * w290;

    const V w292 = w257 + w258 + w260 + w261;

    const V w293 = w292 * w269;

    const V w294 = w257 + w258;

    const V w295 = w294 * w267;

    const V w296 = -w257 - w258 - w260;
    const V w297 = w267 - w269;

    const V w298 = w296 * w297;

    const V w299 = w259 + w261;
    const V w300 = -w264;

    const V w301 = w299 * w300;

    const V w302 = w256 + w258 + w259 + w261;

    const V w303 = w302 * w268;

    const V w304 = w256 + w259 + w261;
    const V w305 = w268 - w264;

    const V w306 = w304 * w305;

    const V w307 = w275 + w288 + w301 + w303 - w306;
    const V w308 = w277 + w280 + w288 + w291 + w295 + w298;
    const V w309 = w284 + w295 + w301 + w303 - w306;
    const V w310 = w273 - w275 + w286 + w291 - w301 + w306;
    const V w311 = w286 - w277 + w293 - w295 - w298;
    const V w312 = w282 + w293 - w295 - w298 - w301;
    const V w313 = x[3] - x[15];
    const V w314 = x[4] - x[16];
    const V w315 = x[5] - x[17];
    const V w316 = x[9] - x[21];
    const V w317 = x[10] - x[22];
    const V w318 = x[11] - x[23];
    const V w319 = y[18] + y[21];
    const V w320 = y[19] + y[22];
    const V w321 = y[20] + y[23];
    const V w322 = y[24] + y[27];
    const V w323 = y[25] + y[28];
    const V w324 = y[26] + y[29];
    const V w325 = y[30] + y[33];
    const V w326 = y[31] + y[34];
    const V w327 = y[32] + y[35];
    const V w328 = w313 + w316;
    const V w329 = -w325 - w320 + w319;

    const V w330 = w328 * w329;

    const V w331 = -w321 - w322 + w319;

    const V w332 = w313 * w331;

    const V w333 = w324 + w320 - w323;

    const V w334 = w317 * w333;

    const V w335 = w314 + w317;
    const V w336 = -w326 - w322 + w323;

    const V w337 = w335 * w336;

    const V w338 = -w321 - w326 + w327;

    const V w339 = w318 * w338;

    const V w340 = -w325 - w324 + w327;

    const V w341 = w315 * w340;

    const V w342 = w316 + w317;

    const V w343 = w342 * w320;

    const V w344 = w313 + w314;

    const V w345 = w344 * w322;

    const V w346 = w313 - w317;
    const V w347 = w320 - w322;

    const V w348 = w346 * w347;

    const V w349 = w314 + w315 + w317 + w318;

    const V w350 = w349 * w326;

    const V w351 = w314 + w315;

    const V w352 = w351 * w324;

    const V w353 = -w314 - w315 - w317;
    const V w354 = w324 - w326;

    const V w355 = w353 * w354;

    const V w356 = w316 + w318;
    const V w357 = -w321;

    const V w358 = w356 * w357;

    const V w359 = w313 + w315 + w316 + w318;

    const V w360 = w359 * w325;

    const V w361 = w313 + w316 + w318;
    const V w362 = w325 - w321;

    const V w363 = w361 * w362;

    const V w364 = w332 + w345 + w358 + w360 - w363;
    const V w365 = w334 + w337 + w345 + w348 + w352 + w355;
    const V w366 = w341 + w352 + w358 + w360 - w363;
    const V w367 = w330 - w332 + w343 + w348 - w358 + w363;
    const V w368 = w343 - w334 + w350 - w352 - w355;
    const V w369 = w339 + w350 - w352 - w355 - w358;
    out[0] = w52 + w202 - w250 + w364;
    out[1] = w53 + w203 - w251 + w365;
    out[2] = w54 + w204 - w252 + w366;
    out[3] = w151 + w250;
    out[4] = w152 + w251;
    out[5] = w153 + w252;
    out[6] = w55 + w205 - w253 + w367;
    out[7] = w56 + w206 - w254 + w368;
    out[8] = w57 + w207 - w255 + w369;
    out[9] = w154 + w253;
    out[10] = w155 + w254;
    out[11] = w156 + w255;
    out[12] = w100 + w202;
    out[13] = w101 + w203;
    out[14] = w102 + w204;
    out[15] = w52 - w100 + w151 + w307;
    out[16] = w53 - w101 + w152 + w308;
    out[17] = w54 - w102 + w153 + w309;
    out[18] = w103 + w205;
    out[19] = w104 + w206;
    out[20] = w105 + w207;
    out[21] = w55 - w103 + w154 + w310;
    out[22] = w56 - w104 + w155 + w311;
    out[23] = w57 - w105 + w156 + w312;
