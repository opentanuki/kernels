/* Generated from circuit C012120,
 * truncated-polynomial-squaring-76-products-n20.txt by
 * tools/circuit_body.py: 76 products and 264 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 20 separate scalings and 0 negations.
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
    const V w10 = x[1] + x[6];
    const V w11 = x[2] + x[7];
    const V w12 = x[3] + x[8];
    const V w13 = x[4] + x[9];
    const V w14 = x[5] + w0;
    const V w15 = x[6] + w1;
    const V w16 = x[7] + w2;
    const V w17 = x[8] + w3;
    const V w18 = x[9] + w4;
    const V w19 = w10 + w13;
    const V w20 = w11 + w14;
    const V w21 = w12 + w15;
    const V w22 = w13 + w16;
    const V w23 = w14 + w17;
    const V w24 = w19 + w21;
    const V w25 = w20 + w22;
    const V w26 = w21 + w23;
    const V w27 = w24 + w25;

    const V w28 = x[9] * w27;

    const V w29 = x[9] - x[8];

    const V w30 = w29 * w25;

    const V w31 = w25 + w26;

    const V w32 = x[8] * w31;

    const V w33 = w28 - w30;
    const V w34 = w32 + w30;
    const V w35 = x[9] - x[7];
    const V w36 = w21 + w22;

    const V w37 = w35 * w36;

    const V w38 = w35 - x[8];

    const V w39 = w38 * w22;

    const V w40 = w22 + w23;

    const V w41 = x[8] * w40;

    const V w42 = w37 - w39;
    const V w43 = w41 + w39;
    const V w44 = w21 + w23;

    const V w45 = x[7] * w44;

    const V w46 = w33 - w42;
    const V w47 = w34 - w43;
    const V w48 = w45 + w42;
    const V w49 = x[8] - x[5];
    const V w50 = x[9] - x[6];
    const V w51 = w13 + w15;
    const V w52 = w14 + w16;
    const V w53 = w15 + w17;
    const V w54 = w51 + w52;

    const V w55 = w50 * w54;

    const V w56 = w50 - w49;

    const V w57 = w56 * w52;

    const V w58 = w52 + w53;

    const V w59 = w49 * w58;

    const V w60 = w55 - w57;
    const V w61 = w59 + w57;
    const V w62 = w50 - x[7];
    const V w63 = w15 + w16;

    const V w64 = w62 * w63;

    const V w65 = w62 - w49;

    const V w66 = w65 * w16;

    const V w67 = w16 + w17;

    const V w68 = w49 * w67;

    const V w69 = w64 - w66;
    const V w70 = w68 + w66;
    const V w71 = w15 + w17;

    const V w72 = x[7] * w71;

    const V w73 = w60 - w69;
    const V w74 = w61 - w70;
    const V w75 = w72 + w69;
    const V w76 = w13 + w16;
    const V w77 = w14 + w17;
    const V w78 = w15 + w18;
    const V w79 = w76 + w77;

    const V w80 = x[6] * w79;

    const V w81 = x[6] - x[5];

    const V w82 = w81 * w77;

    const V w83 = w77 + w78;

    const V w84 = x[5] * w83;

    const V w85 = w80 - w82;
    const V w86 = w84 + w82;
    const V w87 = w46 - w73;
    const V w88 = w47 - w74;
    const V w89 = w48 - w75;
    const V w90 = w85 + w73;
    const V w91 = w86 + w74;
    const V w92 = x[5] - x[0];
    const V w93 = x[6] - x[1];
    const V w94 = x[7] - x[2];
    const V w95 = x[8] - x[3];
    const V w96 = x[9] - x[4];
    const V w97 = x[6] + x[9];
    const V w98 = x[7] + w0;
    const V w99 = x[8] + w1;
    const V w100 = x[9] + w2;
    const V w101 = w0 + w3;
    const V w102 = w97 + w99;
    const V w103 = w98 + w100;
    const V w104 = w99 + w101;
    const V w105 = w102 + w103;

    const V w106 = w96 * w105;

    const V w107 = w96 - w95;

    const V w108 = w107 * w103;

    const V w109 = w103 + w104;

    const V w110 = w95 * w109;

    const V w111 = w106 - w108;
    const V w112 = w110 + w108;
    const V w113 = w96 - w94;
    const V w114 = w99 + w100;

    const V w115 = w113 * w114;

    const V w116 = w113 - w95;

    const V w117 = w116 * w100;

    const V w118 = w100 + w101;

    const V w119 = w95 * w118;

    const V w120 = w115 - w117;
    const V w121 = w119 + w117;
    const V w122 = w99 + w101;

    const V w123 = w94 * w122;

    const V w124 = w111 - w120;
    const V w125 = w112 - w121;
    const V w126 = w123 + w120;
    const V w127 = w95 - w92;
    const V w128 = w96 - w93;
    const V w129 = x[9] + w1;
    const V w130 = w0 + w2;
    const V w131 = w1 + w3;
    const V w132 = w129 + w130;

    const V w133 = w128 * w132;

    const V w134 = w128 - w127;

    const V w135 = w134 * w130;

    const V w136 = w130 + w131;

    const V w137 = w127 * w136;

    const V w138 = w133 - w135;
    const V w139 = w137 + w135;
    const V w140 = w128 - w94;
    const V w141 = w1 + w2;

    const V w142 = w140 * w141;

    const V w143 = w140 - w127;

    const V w144 = w143 * w2;

    const V w145 = w2 + w3;

    const V w146 = w127 * w145;

    const V w147 = w142 - w144;
    const V w148 = w146 + w144;
    const V w149 = w1 + w3;

    const V w150 = w94 * w149;

    const V w151 = w138 - w147;
    const V w152 = w139 - w148;
    const V w153 = w150 + w147;
    const V w154 = x[9] + w2;
    const V w155 = w0 + w3;
    const V w156 = w1 + w4;
    const V w157 = w154 + w155;

    const V w158 = w93 * w157;

    const V w159 = w93 - w92;

    const V w160 = w159 * w155;

    const V w161 = w155 + w156;

    const V w162 = w92 * w161;

    const V w163 = w158 - w160;
    const V w164 = w162 + w160;
    const V w165 = w124 - w151;
    const V w166 = w125 - w152;
    const V w167 = w126 - w153;
    const V w168 = w163 + w151;
    const V w169 = w164 + w152;
    const V w170 = x[6] + w1;
    const V w171 = x[7] + w2;
    const V w172 = x[8] + w3;
    const V w173 = x[9] + w4;
    const V w174 = w0 + w5;
    const V w175 = w1 + w6;
    const V w176 = w2 + w7;
    const V w177 = w3 + w8;
    const V w178 = w4 + w9;
    const V w179 = w170 + w173;
    const V w180 = w171 + w174;
    const V w181 = w172 + w175;
    const V w182 = w173 + w176;
    const V w183 = w174 + w177;
    const V w184 = w179 + w181;
    const V w185 = w180 + w182;
    const V w186 = w181 + w183;
    const V w187 = w184 + w185;

    const V w188 = x[4] * w187;

    const V w189 = x[4] - x[3];

    const V w190 = w189 * w185;

    const V w191 = w185 + w186;

    const V w192 = x[3] * w191;

    const V w193 = w188 - w190;
    const V w194 = w192 + w190;
    const V w195 = x[4] - x[2];
    const V w196 = w181 + w182;

    const V w197 = w195 * w196;

    const V w198 = w195 - x[3];

    const V w199 = w198 * w182;

    const V w200 = w182 + w183;

    const V w201 = x[3] * w200;

    const V w202 = w197 - w199;
    const V w203 = w201 + w199;
    const V w204 = w181 + w183;

    const V w205 = x[2] * w204;

    const V w206 = w193 - w202;
    const V w207 = w194 - w203;
    const V w208 = w205 + w202;
    const V w209 = x[3] - x[0];
    const V w210 = x[4] - x[1];
    const V w211 = w173 + w175;
    const V w212 = w174 + w176;
    const V w213 = w175 + w177;
    const V w214 = w211 + w212;

    const V w215 = w210 * w214;

    const V w216 = w210 - w209;

    const V w217 = w216 * w212;

    const V w218 = w212 + w213;

    const V w219 = w209 * w218;

    const V w220 = w215 - w217;
    const V w221 = w219 + w217;
    const V w222 = w210 - x[2];
    const V w223 = w175 + w176;

    const V w224 = w222 * w223;

    const V w225 = w222 - w209;

    const V w226 = w225 * w176;

    const V w227 = w176 + w177;

    const V w228 = w209 * w227;

    const V w229 = w224 - w226;
    const V w230 = w228 + w226;
    const V w231 = w175 + w177;

    const V w232 = x[2] * w231;

    const V w233 = w220 - w229;
    const V w234 = w221 - w230;
    const V w235 = w232 + w229;
    const V w236 = w173 + w176;
    const V w237 = w174 + w177;
    const V w238 = w175 + w178;
    const V w239 = w236 + w237;

    const V w240 = x[1] * w239;

    const V w241 = x[1] - x[0];

    const V w242 = w241 * w237;

    const V w243 = w237 + w238;

    const V w244 = x[0] * w243;

    const V w245 = w240 - w242;
    const V w246 = w244 + w242;
    const V w247 = w206 - w233;
    const V w248 = w207 - w234;
    const V w249 = w208 - w235;
    const V w250 = w245 + w233;
    const V w251 = w246 + w234;
    out[10] = w87 - w165;
    out[11] = w88 - w166;
    out[12] = w89 - w167;
    out[13] = w90 - w168;
    out[14] = w91 - w169;
    out[15] = w247 + w165;
    out[16] = w248 + w166;
    out[17] = w249 + w167;
    out[18] = w250 + w168;
    out[19] = w251 + w169;
    const V w262 = 2*x[5];
    const V w263 = 2*x[6];
    const V w264 = 2*x[7];
    const V w265 = 2*x[8];
    const V w266 = 2*x[9];
    const V w267 = x[1] + x[4];
    const V w268 = x[2] + w262;
    const V w269 = x[3] + w263;
    const V w270 = x[4] + w264;
    const V w271 = w262 + w265;
    const V w272 = w267 + w269;
    const V w273 = w268 + w270;
    const V w274 = w269 + w271;
    const V w275 = w272 + w273;

    const V w276 = x[4] * w275;

    const V w277 = x[4] - x[3];

    const V w278 = w277 * w273;

    const V w279 = w273 + w274;

    const V w280 = x[3] * w279;

    const V w281 = w276 - w278;
    const V w282 = w280 + w278;
    const V w283 = x[4] - x[2];
    const V w284 = w269 + w270;

    const V w285 = w283 * w284;

    const V w286 = w283 - x[3];

    const V w287 = w286 * w270;

    const V w288 = w270 + w271;

    const V w289 = x[3] * w288;

    const V w290 = w285 - w287;
    const V w291 = w289 + w287;
    const V w292 = w269 + w271;

    const V w293 = x[2] * w292;

    const V w294 = w281 - w290;
    const V w295 = w282 - w291;
    const V w296 = w293 + w290;
    const V w297 = x[3] - x[0];
    const V w298 = x[4] - x[1];
    const V w299 = x[4] + w263;
    const V w300 = w262 + w264;
    const V w301 = w263 + w265;
    const V w302 = w299 + w300;

    const V w303 = w298 * w302;

    const V w304 = w298 - w297;

    const V w305 = w304 * w300;

    const V w306 = w300 + w301;

    const V w307 = w297 * w306;

    const V w308 = w303 - w305;
    const V w309 = w307 + w305;
    const V w310 = w298 - x[2];
    const V w311 = w263 + w264;

    const V w312 = w310 * w311;

    const V w313 = w310 - w297;

    const V w314 = w313 * w264;

    const V w315 = w264 + w265;

    const V w316 = w297 * w315;

    const V w317 = w312 - w314;
    const V w318 = w316 + w314;
    const V w319 = w263 + w265;

    const V w320 = x[2] * w319;

    const V w321 = w308 - w317;
    const V w322 = w309 - w318;
    const V w323 = w320 + w317;
    const V w324 = x[4] + w264;
    const V w325 = w262 + w265;
    const V w326 = w263 + w266;
    const V w327 = w324 + w325;

    const V w328 = x[1] * w327;

    const V w329 = x[1] - x[0];

    const V w330 = w329 * w325;

    const V w331 = w325 + w326;

    const V w332 = x[0] * w331;

    const V w333 = w328 - w330;
    const V w334 = w332 + w330;
    out[5] = w294 - w321;
    out[6] = w295 - w322;
    out[7] = w296 - w323;
    out[8] = w333 + w321;
    out[9] = w334 + w322;
    const V w340 = 2*x[2];
    const V w341 = 2*x[3];
    const V w342 = 2*x[4];
    const V w343 = w340 + w341;

    const V w344 = x[1] * w343;

    const V w345 = x[1] - x[0];

    const V w346 = w345 * w341;

    const V w347 = w341 + w342;

    const V w348 = x[0] * w347;

    out[3] = w344 - w346;
    const V w350 = w348 + w346;

    const V w351 = x[2] * x[2];

    out[4] = w350 + w351;
    const V w353 = 2*x[2];

    const V w354 = x[0] * w353;
    const V w355 = x[1] * x[1];

    out[2] = w354 + w355;
    const V w357 = 2*x[1];

    out[1] = x[0] * w357;
    out[0] = x[0] * x[0];
