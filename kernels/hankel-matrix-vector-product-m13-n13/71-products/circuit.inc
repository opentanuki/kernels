/* Generated from circuit C012013,
 * hankel-matrix-vector-product-71-products-m13-n13.txt by
 * tools/circuit_body.py: 71 products and 304 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] + x[7];
    const V w1 = x[1] + x[8];
    const V w2 = x[2] + x[9];
    const V w3 = x[3] + x[10];
    const V w4 = x[4] + x[11];
    const V w5 = x[5] + x[12];
    const V w6 = x[6] + x[13];
    const V w7 = x[7] + x[14];
    const V w8 = x[8] + x[15];
    const V w9 = x[9] + x[16];
    const V w10 = x[10] + x[17];
    const V w11 = x[11] + x[18];
    const V w12 = x[12] + x[19];
    const V w13 = w0 + w4;
    const V w14 = w1 + w5;
    const V w15 = w2 + w6;
    const V w16 = w3 + w7;
    const V w17 = w4 + w8;
    const V w18 = w5 + w9;
    const V w19 = w6 + w10;
    const V w20 = w13 + w15;
    const V w21 = w14 + w16;
    const V w22 = w15 + w17;
    const V w23 = w20 + w21;

    const V w24 = y[0] * w23;

    const V w25 = y[0] - y[1];

    const V w26 = w25 * w21;

    const V w27 = w21 + w22;

    const V w28 = y[1] * w27;

    const V w29 = w24 - w26;
    const V w30 = w28 + w26;
    const V w31 = y[1] - y[3];
    const V w32 = y[0] - y[2];
    const V w33 = w15 + w16;

    const V w34 = w32 * w33;

    const V w35 = w32 - w31;

    const V w36 = w35 * w16;

    const V w37 = w16 + w17;

    const V w38 = w31 * w37;

    const V w39 = w34 - w36;
    const V w40 = w38 + w36;
    const V w41 = w15 + w17;
    const V w42 = w16 + w18;
    const V w43 = w17 + w19;
    const V w44 = w41 + w42;

    const V w45 = y[2] * w44;

    const V w46 = y[2] - y[3];

    const V w47 = w46 * w42;

    const V w48 = w42 + w43;

    const V w49 = y[3] * w48;

    const V w50 = w45 - w47;
    const V w51 = w49 + w47;
    const V w52 = w29 - w39;
    const V w53 = w30 - w40;
    const V w54 = w50 + w39;
    const V w55 = w51 + w40;
    const V w56 = y[2] - y[6];
    const V w57 = y[1] - y[5];
    const V w58 = y[0] - y[4];
    const V w59 = w4 + w6;
    const V w60 = w5 + w7;
    const V w61 = w6 + w8;
    const V w62 = w59 + w60;

    const V w63 = w58 * w62;

    const V w64 = w58 - w57;

    const V w65 = w64 * w60;

    const V w66 = w60 + w61;

    const V w67 = w57 * w66;

    const V w68 = w63 - w65;
    const V w69 = w67 + w65;
    const V w70 = w57 - y[3];
    const V w71 = w58 - w56;
    const V w72 = w6 + w7;

    const V w73 = w71 * w72;

    const V w74 = w71 - w70;

    const V w75 = w74 * w7;

    const V w76 = w7 + w8;

    const V w77 = w70 * w76;

    const V w78 = w73 - w75;
    const V w79 = w77 + w75;
    const V w80 = w6 + w8;
    const V w81 = w7 + w9;
    const V w82 = w8 + w10;
    const V w83 = w80 + w81;

    const V w84 = w56 * w83;

    const V w85 = w56 - y[3];

    const V w86 = w85 * w81;

    const V w87 = w81 + w82;

    const V w88 = y[3] * w87;

    const V w89 = w84 - w86;
    const V w90 = w88 + w86;
    const V w91 = w68 - w78;
    const V w92 = w69 - w79;
    const V w93 = w89 + w78;
    const V w94 = w90 + w79;
    const V w95 = w4 + w8;
    const V w96 = w5 + w9;
    const V w97 = w6 + w10;
    const V w98 = w7 + w11;
    const V w99 = w8 + w12;
    const V w100 = w95 + w97;
    const V w101 = w96 + w98;
    const V w102 = w97 + w99;
    const V w103 = w100 + w101;

    const V w104 = y[4] * w103;

    const V w105 = y[4] - y[5];

    const V w106 = w105 * w101;

    const V w107 = w101 + w102;

    const V w108 = y[5] * w107;

    const V w109 = w104 - w106;
    const V w110 = w108 + w106;
    const V w111 = y[4] - y[6];
    const V w112 = w97 + w98;

    const V w113 = w111 * w112;

    const V w114 = w111 - y[5];

    const V w115 = w114 * w98;

    const V w116 = w98 + w99;

    const V w117 = y[5] * w116;

    const V w118 = w113 - w115;
    const V w119 = w117 + w115;
    const V w120 = w97 + w99;

    const V w121 = y[6] * w120;

    const V w122 = w109 - w118;
    const V w123 = w110 - w119;
    const V w124 = w121 + w118;
    const V w125 = w52 - w91;
    const V w126 = w53 - w92;
    const V w127 = w54 - w93;
    const V w128 = w55 - w94;
    const V w129 = w122 + w91;
    const V w130 = w123 + w92;
    const V w131 = w124 + w93;
    const V w132 = y[5] - y[12];
    const V w133 = y[4] - y[11];
    const V w134 = y[3] - y[10];
    const V w135 = y[2] - y[9];
    const V w136 = y[1] - y[8];
    const V w137 = y[0] - y[7];
    const V w138 = x[7] + x[11];
    const V w139 = x[8] + x[12];
    const V w140 = x[9] + x[13];
    const V w141 = x[10] + x[14];
    const V w142 = x[11] + x[15];
    const V w143 = x[12] + x[16];
    const V w144 = x[13] + x[17];
    const V w145 = w138 + w140;
    const V w146 = w139 + w141;
    const V w147 = w140 + w142;
    const V w148 = w145 + w146;

    const V w149 = w137 * w148;

    const V w150 = w137 - w136;

    const V w151 = w150 * w146;

    const V w152 = w146 + w147;

    const V w153 = w136 * w152;

    const V w154 = w149 - w151;
    const V w155 = w153 + w151;
    const V w156 = w136 - w134;
    const V w157 = w137 - w135;
    const V w158 = w140 + w141;

    const V w159 = w157 * w158;

    const V w160 = w157 - w156;

    const V w161 = w160 * w141;

    const V w162 = w141 + w142;

    const V w163 = w156 * w162;

    const V w164 = w159 - w161;
    const V w165 = w163 + w161;
    const V w166 = w140 + w142;
    const V w167 = w141 + w143;
    const V w168 = w142 + w144;
    const V w169 = w166 + w167;

    const V w170 = w135 * w169;

    const V w171 = w135 - w134;

    const V w172 = w171 * w167;

    const V w173 = w167 + w168;

    const V w174 = w134 * w173;

    const V w175 = w170 - w172;
    const V w176 = w174 + w172;
    const V w177 = w154 - w164;
    const V w178 = w155 - w165;
    const V w179 = w175 + w164;
    const V w180 = w176 + w165;
    const V w181 = w135 - y[6];
    const V w182 = w136 - w132;
    const V w183 = w137 - w133;
    const V w184 = x[11] + x[13];
    const V w185 = x[12] + x[14];
    const V w186 = x[13] + x[15];
    const V w187 = w184 + w185;

    const V w188 = w183 * w187;

    const V w189 = w183 - w182;

    const V w190 = w189 * w185;

    const V w191 = w185 + w186;

    const V w192 = w182 * w191;

    const V w193 = w188 - w190;
    const V w194 = w192 + w190;
    const V w195 = w182 - w134;
    const V w196 = w183 - w181;
    const V w197 = x[13] + x[14];

    const V w198 = w196 * w197;

    const V w199 = w196 - w195;

    const V w200 = w199 * x[14];

    const V w201 = x[14] + x[15];

    const V w202 = w195 * w201;

    const V w203 = w198 - w200;
    const V w204 = w202 + w200;
    const V w205 = x[13] + x[15];
    const V w206 = x[14] + x[16];
    const V w207 = x[15] + x[17];
    const V w208 = w205 + w206;

    const V w209 = w181 * w208;

    const V w210 = w181 - w134;

    const V w211 = w210 * w206;

    const V w212 = w206 + w207;

    const V w213 = w134 * w212;

    const V w214 = w209 - w211;
    const V w215 = w213 + w211;
    const V w216 = w193 - w203;
    const V w217 = w194 - w204;
    const V w218 = w214 + w203;
    const V w219 = w215 + w204;
    const V w220 = x[11] + x[15];
    const V w221 = x[12] + x[16];
    const V w222 = x[13] + x[17];
    const V w223 = x[14] + x[18];
    const V w224 = x[15] + x[19];
    const V w225 = w220 + w222;
    const V w226 = w221 + w223;
    const V w227 = w222 + w224;
    const V w228 = w225 + w226;

    const V w229 = w133 * w228;

    const V w230 = w133 - w132;

    const V w231 = w230 * w226;

    const V w232 = w226 + w227;

    const V w233 = w132 * w232;

    const V w234 = w229 - w231;
    const V w235 = w233 + w231;
    const V w236 = w133 - y[6];
    const V w237 = w222 + w223;

    const V w238 = w236 * w237;

    const V w239 = w236 - w132;

    const V w240 = w239 * w223;

    const V w241 = w223 + w224;

    const V w242 = w132 * w241;

    const V w243 = w238 - w240;
    const V w244 = w242 + w240;
    const V w245 = w222 + w224;

    const V w246 = y[6] * w245;

    const V w247 = w234 - w243;
    const V w248 = w235 - w244;
    const V w249 = w246 + w243;
    const V w250 = w177 - w216;
    const V w251 = w178 - w217;
    const V w252 = w179 - w218;
    const V w253 = w180 - w219;
    const V w254 = w247 + w216;
    const V w255 = w248 + w217;
    const V w256 = w249 + w218;
    const V w257 = x[7] + x[14];
    const V w258 = x[8] + x[15];
    const V w259 = x[9] + x[16];
    const V w260 = x[10] + x[17];
    const V w261 = x[11] + x[18];
    const V w262 = x[12] + x[19];
    const V w263 = x[13] + x[20];
    const V w264 = x[14] + x[21];
    const V w265 = x[15] + x[22];
    const V w266 = x[16] + x[23];
    const V w267 = x[17] + x[24];
    const V w268 = w257 + w260;
    const V w269 = w258 + w261;
    const V w270 = w259 + w262;
    const V w271 = w260 + w263;
    const V w272 = w261 + w264;
    const V w273 = w268 + w270;
    const V w274 = w269 + w271;
    const V w275 = w270 + w272;
    const V w276 = w273 + w274;

    const V w277 = y[7] * w276;

    const V w278 = y[7] - y[8];

    const V w279 = w278 * w274;

    const V w280 = w274 + w275;

    const V w281 = y[8] * w280;

    const V w282 = w277 - w279;
    const V w283 = w281 + w279;
    const V w284 = y[7] - y[9];
    const V w285 = w270 + w271;

    const V w286 = w284 * w285;

    const V w287 = w284 - y[8];

    const V w288 = w287 * w271;

    const V w289 = w271 + w272;

    const V w290 = y[8] * w289;

    const V w291 = w286 - w288;
    const V w292 = w290 + w288;
    const V w293 = w270 + w272;

    const V w294 = y[9] * w293;

    const V w295 = w282 - w291;
    const V w296 = w283 - w292;
    const V w297 = w294 + w291;
    const V w298 = y[9] - y[12];
    const V w299 = y[8] - y[11];
    const V w300 = y[7] - y[10];
    const V w301 = w260 + w262;
    const V w302 = w261 + w263;
    const V w303 = w262 + w264;
    const V w304 = w301 + w302;

    const V w305 = w300 * w304;

    const V w306 = w300 - w299;

    const V w307 = w306 * w302;

    const V w308 = w302 + w303;

    const V w309 = w299 * w308;

    const V w310 = w305 - w307;
    const V w311 = w309 + w307;
    const V w312 = w300 - w298;
    const V w313 = w262 + w263;

    const V w314 = w312 * w313;

    const V w315 = w312 - w299;

    const V w316 = w315 * w263;

    const V w317 = w263 + w264;

    const V w318 = w299 * w317;

    const V w319 = w314 - w316;
    const V w320 = w318 + w316;
    const V w321 = w262 + w264;

    const V w322 = w298 * w321;

    const V w323 = w310 - w319;
    const V w324 = w311 - w320;
    const V w325 = w322 + w319;
    const V w326 = w260 + w263;
    const V w327 = w261 + w264;
    const V w328 = w262 + w265;
    const V w329 = w263 + w266;
    const V w330 = w264 + w267;
    const V w331 = w326 + w328;
    const V w332 = w327 + w329;
    const V w333 = w328 + w330;
    const V w334 = w331 + w332;

    const V w335 = y[10] * w334;

    const V w336 = y[10] - y[11];

    const V w337 = w336 * w332;

    const V w338 = w332 + w333;

    const V w339 = y[11] * w338;

    const V w340 = w335 - w337;
    const V w341 = w339 + w337;
    const V w342 = y[10] - y[12];
    const V w343 = w328 + w329;

    const V w344 = w342 * w343;

    const V w345 = w342 - y[11];

    const V w346 = w345 * w329;

    const V w347 = w329 + w330;

    const V w348 = y[11] * w347;

    const V w349 = w344 - w346;
    const V w350 = w348 + w346;
    const V w351 = w328 + w330;

    const V w352 = y[12] * w351;

    const V w353 = w340 - w349;
    const V w354 = w341 - w350;
    const V w355 = w352 + w349;
    const V w356 = w295 - w323;
    const V w357 = w296 - w324;
    const V w358 = w297 - w325;
    const V w359 = w353 + w323;
    const V w360 = w354 + w324;
    const V w361 = w355 + w325;
    out[0] = w125 - w250;
    out[1] = w126 - w251;
    out[2] = w127 - w252;
    out[3] = w128 - w253;
    out[4] = w129 - w254;
    out[5] = w130 - w255;
    out[6] = w131 - w256;
    out[7] = w356 + w250;
    out[8] = w357 + w251;
    out[9] = w358 + w252;
    out[10] = w359 + w253;
    out[11] = w360 + w254;
    out[12] = w361 + w255;
