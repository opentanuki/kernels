/* Generated from circuit C011062,
 * truncated-polynomial-multiplication-83-products-n17-2.txt by
 * tools/circuit_body.py: 83 products and 293 linear gates, of which 0 are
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
    const V w119 = x[9] * y[9];

    const V w120 = x[1] + x[9];
    const V w121 = y[1] + y[9];

    const V w122 = w120 * w121;

    const V w123 = w122 - w118;
    const V w124 = w123 - w119;

    const V w125 = x[5] * y[5];
    const V w126 = x[13] * y[13];

    const V w127 = x[5] + x[13];
    const V w128 = y[5] + y[13];

    const V w129 = w127 * w128;

    const V w130 = w129 - w125;
    const V w131 = w130 - w126;
    const V w132 = x[1] + x[5];
    const V w133 = x[9] + x[13];
    const V w134 = y[1] + y[5];
    const V w135 = y[9] + y[13];

    const V w136 = w132 * w134;
    const V w137 = w133 * w135;

    const V w138 = w132 + w133;
    const V w139 = w134 + w135;

    const V w140 = w138 * w139;

    const V w141 = w140 - w136;
    const V w142 = w141 - w137;
    const V w143 = w136 - w118;
    const V w144 = w142 - w124;
    const V w145 = w143 - w125;
    const V w146 = w144 - w131;
    const V w147 = w124 + w125;

    const V w148 = x[3] * y[3];
    const V w149 = x[11] * y[11];

    const V w150 = x[3] + x[11];
    const V w151 = y[3] + y[11];

    const V w152 = w150 * w151;

    const V w153 = w152 - w148;
    const V w154 = w153 - w149;

    const V w155 = x[7] * y[7];
    const V w156 = x[15] * y[15];

    const V w157 = x[7] + x[15];
    const V w158 = y[7] + y[15];

    const V w159 = w157 * w158;

    const V w160 = w159 - w155;
    const V w161 = w160 - w156;
    const V w162 = x[3] + x[7];
    const V w163 = x[11] + x[15];
    const V w164 = y[3] + y[7];
    const V w165 = y[11] + y[15];

    const V w166 = w162 * w164;
    const V w167 = w163 * w165;

    const V w168 = w162 + w163;
    const V w169 = w164 + w165;

    const V w170 = w168 * w169;

    const V w171 = w170 - w166;
    const V w172 = w171 - w167;
    const V w173 = w166 - w148;
    const V w174 = w172 - w154;
    const V w175 = w173 - w155;
    const V w176 = w174 - w161;
    const V w177 = w154 + w155;
    const V w178 = x[1] + x[3];
    const V w179 = x[5] + x[7];
    const V w180 = x[9] + x[11];
    const V w181 = x[13] + x[15];
    const V w182 = y[1] + y[3];
    const V w183 = y[5] + y[7];
    const V w184 = y[9] + y[11];
    const V w185 = y[13] + y[15];

    const V w186 = w178 * w182;
    const V w187 = w180 * w184;

    const V w188 = w178 + w180;
    const V w189 = w182 + w184;

    const V w190 = w188 * w189;

    const V w191 = w190 - w186;
    const V w192 = w191 - w187;

    const V w193 = w179 * w183;
    const V w194 = w181 * w185;

    const V w195 = w179 + w181;
    const V w196 = w183 + w185;

    const V w197 = w195 * w196;

    const V w198 = w197 - w193;
    const V w199 = w198 - w194;
    const V w200 = w178 + w179;
    const V w201 = w180 + w181;
    const V w202 = w182 + w183;
    const V w203 = w184 + w185;

    const V w204 = w200 * w202;
    const V w205 = w201 * w203;

    const V w206 = w200 + w201;
    const V w207 = w202 + w203;

    const V w208 = w206 * w207;

    const V w209 = w208 - w204;
    const V w210 = w209 - w205;
    const V w211 = w204 - w186;
    const V w212 = w210 - w192;
    const V w213 = w211 - w193;
    const V w214 = w212 - w199;
    const V w215 = w192 + w193;
    const V w216 = w186 - w118;
    const V w217 = w213 - w145;
    const V w218 = w215 - w147;
    const V w219 = w214 - w146;
    const V w220 = w216 - w148;
    const V w221 = w217 - w175;
    const V w222 = w218 - w177;
    const V w223 = w219 - w176;
    const V w224 = w145 + w148;
    const V w225 = w147 + w175;
    const V w226 = w146 + w177;
    const V w227 = x[0] + x[1];
    const V w228 = x[2] + x[3];
    const V w229 = x[4] + x[5];
    const V w230 = x[6] + x[7];
    const V w231 = x[8] + x[9];
    const V w232 = x[10] + x[11];
    const V w233 = x[12] + x[13];
    const V w234 = x[14] + x[15];
    const V w235 = y[0] + y[1];
    const V w236 = y[2] + y[3];
    const V w237 = y[4] + y[5];
    const V w238 = y[6] + y[7];
    const V w239 = y[8] + y[9];
    const V w240 = y[10] + y[11];
    const V w241 = y[12] + y[13];
    const V w242 = y[14] + y[15];

    const V w243 = w227 * w235;
    const V w244 = w231 * w239;

    const V w245 = w227 + w231;
    const V w246 = w235 + w239;

    const V w247 = w245 * w246;

    const V w248 = w247 - w243;
    const V w249 = w248 - w244;

    const V w250 = w229 * w237;
    const V w251 = w233 * w241;

    const V w252 = w229 + w233;
    const V w253 = w237 + w241;

    const V w254 = w252 * w253;

    const V w255 = w254 - w250;
    const V w256 = w255 - w251;
    const V w257 = w227 + w229;
    const V w258 = w231 + w233;
    const V w259 = w235 + w237;
    const V w260 = w239 + w241;

    const V w261 = w257 * w259;
    const V w262 = w258 * w260;

    const V w263 = w257 + w258;
    const V w264 = w259 + w260;

    const V w265 = w263 * w264;

    const V w266 = w265 - w261;
    const V w267 = w266 - w262;
    const V w268 = w261 - w243;
    const V w269 = w267 - w249;
    const V w270 = w268 - w250;
    const V w271 = w269 - w256;
    const V w272 = w249 + w250;

    const V w273 = w228 * w236;
    const V w274 = w232 * w240;

    const V w275 = w228 + w232;
    const V w276 = w236 + w240;

    const V w277 = w275 * w276;

    const V w278 = w277 - w273;
    const V w279 = w278 - w274;

    const V w280 = w230 * w238;
    const V w281 = w234 * w242;

    const V w282 = w230 + w234;
    const V w283 = w238 + w242;

    const V w284 = w282 * w283;

    const V w285 = w284 - w280;
    const V w286 = w285 - w281;
    const V w287 = w228 + w230;
    const V w288 = w232 + w234;
    const V w289 = w236 + w238;
    const V w290 = w240 + w242;

    const V w291 = w287 * w289;
    const V w292 = w288 * w290;

    const V w293 = w287 + w288;
    const V w294 = w289 + w290;

    const V w295 = w293 * w294;

    const V w296 = w295 - w291;
    const V w297 = w296 - w292;
    const V w298 = w291 - w273;
    const V w299 = w297 - w279;
    const V w300 = w298 - w280;
    const V w301 = w299 - w286;
    const V w302 = w279 + w280;
    const V w303 = w227 + w228;
    const V w304 = w229 + w230;
    const V w305 = w231 + w232;
    const V w306 = w233 + w234;
    const V w307 = w235 + w236;
    const V w308 = w237 + w238;
    const V w309 = w239 + w240;
    const V w310 = w241 + w242;

    const V w311 = w303 * w307;
    const V w312 = w305 * w309;

    const V w313 = w303 + w305;
    const V w314 = w307 + w309;

    const V w315 = w313 * w314;

    const V w316 = w315 - w311;
    const V w317 = w316 - w312;

    const V w318 = w304 * w308;
    const V w319 = w306 * w310;

    const V w320 = w304 + w306;
    const V w321 = w308 + w310;

    const V w322 = w320 * w321;

    const V w323 = w322 - w318;
    const V w324 = w323 - w319;
    const V w325 = w303 + w304;
    const V w326 = w305 + w306;
    const V w327 = w307 + w308;
    const V w328 = w309 + w310;

    const V w329 = w325 * w327;
    const V w330 = w326 * w328;

    const V w331 = w325 + w326;
    const V w332 = w327 + w328;

    const V w333 = w331 * w332;

    const V w334 = w333 - w329;
    const V w335 = w334 - w330;
    const V w336 = w329 - w311;
    const V w337 = w335 - w317;
    const V w338 = w336 - w318;
    const V w339 = w337 - w324;
    const V w340 = w317 + w318;
    const V w341 = w311 - w243;
    const V w342 = w338 - w270;
    const V w343 = w340 - w272;
    const V w344 = w339 - w271;
    const V w345 = w341 - w273;
    const V w346 = w342 - w300;
    const V w347 = w343 - w302;
    const V w348 = w344 - w301;
    const V w349 = w270 + w273;
    const V w350 = w272 + w300;
    const V w351 = w271 + w302;
    const V w352 = w243 - w0;
    const V w353 = w345 - w110;
    const V w354 = w349 - w114;
    const V w355 = w346 - w111;
    const V w356 = w350 - w115;
    const V w357 = w347 - w112;
    const V w358 = w351 - w116;
    const V w359 = w348 - w113;
    out[1] = w352 - w118;
    out[3] = w353 - w220;
    out[5] = w354 - w224;
    out[7] = w355 - w221;
    out[9] = w356 - w225;
    out[11] = w357 - w222;
    out[13] = w358 - w226;
    out[15] = w359 - w223;
    out[2] = w110 + w118;
    out[4] = w114 + w220;
    out[6] = w111 + w224;
    out[8] = w115 + w221;
    out[10] = w112 + w225;
    out[12] = w116 + w222;
    out[14] = w113 + w226;
    out[16] = w117 + w223;
    out[0] = w0;
