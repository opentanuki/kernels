/* Generated from circuit C011789, spacetime-algebra-product-92-products.txt
 * by tools/circuit_body.py: 92 products and 264 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 24 separate scalings and 7 negations.
 * Inputs x, y and output out. */
    const V w0 = x[0] + x[12];
    const V w1 = x[1] + x[13];
    const V w2 = x[2] + x[14];
    const V w3 = x[4] + x[8];
    const V w4 = x[3] + x[15];
    const V w5 = x[5] + x[9];
    const V w6 = x[6] + x[10];
    const V w7 = x[7] + x[11];
    const V w8 = x[0] + x[3];
    const V w9 = x[1] - x[2];
    const V w10 = x[4] + x[7];
    const V w11 = x[6] - x[5];
    const V w12 = x[0] - x[3];
    const V w13 = x[1] + x[2];
    const V w14 = x[4] - x[7];
    const V w15 = x[6] + x[5];
    const V w16 = y[0] + y[3];
    const V w17 = y[12] + y[15];
    const V w18 = w16 + w17;

    const V w19 = w18 * w8;

    const V w20 = y[1] + y[2];
    const V w21 = y[13] + y[14];
    const V w22 = w20 + w21;

    const V w23 = w22 * w9;

    const V w24 = w19 + w23;
    const V w25 = y[4] - y[8];
    const V w26 = y[7] - y[11];
    const V w27 = w25 + w26;

    const V w28 = w27 * w10;

    const V w29 = w24 - w28;
    const V w30 = y[5] - y[9];
    const V w31 = y[6] - y[10];
    const V w32 = w30 + w31;

    const V w33 = w32 * w11;

    const V w34 = w29 - w33;
    const V w35 = y[5] + y[9];
    const V w36 = y[6] + y[10];
    const V w37 = w36 - w35;

    const V w38 = w37 * w8;

    const V w39 = y[4] + y[8];
    const V w40 = y[7] + y[11];
    const V w41 = w40 - w39;

    const V w42 = w41 * w9;

    const V w43 = w38 + w42;
    const V w44 = y[1] - y[2];
    const V w45 = y[13] - y[14];
    const V w46 = w44 - w45;

    const V w47 = w46 * w10;

    const V w48 = w43 + w47;
    const V w49 = y[0] - y[3];
    const V w50 = y[12] - y[15];
    const V w51 = w49 - w50;

    const V w52 = w51 * w11;

    const V w53 = w48 + w52;
    const V w54 = w44 + w45;

    const V w55 = w54 * w8;

    const V w56 = w49 + w50;

    const V w57 = w56 * w9;

    const V w58 = w55 + w57;
    const V w59 = w31 - w30;

    const V w60 = w59 * w10;

    const V w61 = w60 - w58;
    const V w62 = w26 - w25;

    const V w63 = w62 * w11;

    const V w64 = w61 + w63;
    const V w65 = w39 + w40;

    const V w66 = w65 * w8;

    const V w67 = w35 + w36;

    const V w68 = w67 * w9;

    const V w69 = w66 + w68;
    const V w70 = w16 - w17;

    const V w71 = w70 * w10;

    const V w72 = w69 + w71;
    const V w73 = w20 - w21;

    const V w74 = w73 * w11;

    const V w75 = w72 + w74;
    const V w76 = 0.5f*w34;
    const V w77 = 0.5f*w53;
    const V w78 = 0.5f*w64;
    const V w79 = 0.5f*w75;
    const V w80 = w49 + w50;

    const V w81 = w80 * w12;

    const V w82 = w44 + w45;

    const V w83 = w82 * w13;

    const V w84 = w81 + w83;
    const V w85 = w26 - w25;

    const V w86 = w85 * w14;

    const V w87 = w84 + w86;
    const V w88 = w30 - w31;

    const V w89 = w88 * w15;

    const V w90 = w87 + w89;
    const V w91 = w35 + w36;

    const V w92 = w91 * w12;

    const V w93 = w39 + w40;

    const V w94 = w93 * w13;

    const V w95 = w92 + w94;
    const V w96 = w21 - w20;

    const V w97 = w96 * w14;

    const V w98 = w95 + w97;
    const V w99 = w16 - w17;

    const V w100 = w99 * w15;

    const V w101 = w98 + w100;
    const V w102 = w20 + w21;

    const V w103 = w102 * w12;

    const V w104 = w16 + w17;

    const V w105 = w104 * w13;

    const V w106 = w103 + w105;
    const V w107 = w30 + w31;

    const V w108 = w107 * w14;

    const V w109 = w106 + w108;
    const V w110 = w25 + w26;

    const V w111 = w110 * w15;

    const V w112 = w109 - w111;
    const V w113 = w39 - w40;

    const V w114 = w113 * w12;

    const V w115 = w35 - w36;

    const V w116 = w115 * w13;

    const V w117 = w114 + w116;
    const V w118 = w49 - w50;

    const V w119 = w118 * w14;

    const V w120 = w117 + w119;
    const V w121 = w45 - w44;

    const V w122 = w121 * w15;

    const V w123 = w120 + w122;
    const V w124 = 0.5f*w90;
    const V w125 = 0.5f*w101;
    const V w126 = 0.5f*w112;
    const V w127 = 0.5f*w123;
    const V w128 = w76 + w124;
    const V w129 = w77 + w125;
    const V w130 = w78 + w126;
    const V w131 = w79 + w127;
    const V w132 = w76 - w124;
    const V w133 = w77 - w125;
    const V w134 = w78 - w126;
    const V w135 = w79 - w127;
    const V w136 = x[12] + x[15];
    const V w137 = x[13] - x[14];
    const V w138 = x[8] + x[11];
    const V w139 = x[10] - x[9];
    const V w140 = x[12] - x[15];
    const V w141 = x[13] + x[14];
    const V w142 = x[8] - x[11];
    const V w143 = x[10] + x[9];
    const V w144 = w17 - w16;

    const V w145 = w144 * w136;

    const V w146 = w21 - w20;

    const V w147 = w146 * w137;

    const V w148 = w145 + w147;
    const V w149 = w39 + w40;

    const V w150 = w149 * w138;

    const V w151 = w148 + w150;
    const V w152 = w35 + w36;

    const V w153 = w152 * w139;

    const V w154 = w151 + w153;
    const V w155 = w45 - w44;

    const V w156 = w155 * w136;

    const V w157 = w50 - w49;

    const V w158 = w157 * w137;

    const V w159 = w156 + w158;
    const V w160 = w36 - w35;

    const V w161 = w160 * w138;

    const V w162 = w159 + w161;
    const V w163 = w40 - w39;

    const V w164 = w163 * w139;

    const V w165 = w162 + w164;
    const V w166 = w25 + w26;

    const V w167 = w166 * w136;

    const V w168 = w30 + w31;

    const V w169 = w168 * w137;

    const V w170 = w167 + w169;
    const V w171 = w16 + w17;

    const V w172 = w171 * w138;

    const V w173 = w170 + w172;
    const V w174 = w20 + w21;

    const V w175 = w174 * w139;

    const V w176 = w173 + w175;
    const V w177 = w30 - w31;

    const V w178 = w177 * w136;

    const V w179 = w25 - w26;

    const V w180 = w179 * w137;

    const V w181 = w178 + w180;
    const V w182 = w44 + w45;

    const V w183 = w182 * w138;

    const V w184 = w181 - w183;
    const V w185 = w49 + w50;

    const V w186 = w185 * w139;

    const V w187 = w184 - w186;
    const V w188 = 0.5f*w154;
    const V w189 = 0.5f*w165;
    const V w190 = 0.5f*w176;
    const V w191 = 0.5f*w187;
    const V w192 = w50 - w49;

    const V w193 = w192 * w140;

    const V w194 = w45 - w44;

    const V w195 = w194 * w141;

    const V w196 = w193 + w195;
    const V w197 = w39 - w40;

    const V w198 = w197 * w142;

    const V w199 = w196 + w198;
    const V w200 = w36 - w35;

    const V w201 = w200 * w143;

    const V w202 = w199 + w201;
    const V w203 = w21 - w20;

    const V w204 = w203 * w140;

    const V w205 = w17 - w16;

    const V w206 = w205 * w141;

    const V w207 = w204 + w206;
    const V w208 = w35 + w36;

    const V w209 = w208 * w142;

    const V w210 = w207 - w209;
    const V w211 = w39 + w40;

    const V w212 = w211 * w143;

    const V w213 = w210 + w212;
    const V w214 = w26 - w25;

    const V w215 = w214 * w140;

    const V w216 = w31 - w30;

    const V w217 = w216 * w141;

    const V w218 = w215 + w217;
    const V w219 = w49 + w50;

    const V w220 = w219 * w142;

    const V w221 = w218 - w220;
    const V w222 = w44 + w45;

    const V w223 = w222 * w143;

    const V w224 = w221 + w223;
    const V w225 = w30 + w31;

    const V w226 = w225 * w140;

    const V w227 = w25 + w26;

    const V w228 = w227 * w141;

    const V w229 = w226 + w228;
    const V w230 = w20 + w21;

    const V w231 = w230 * w142;

    const V w232 = w231 - w229;
    const V w233 = w16 + w17;

    const V w234 = w233 * w143;

    const V w235 = w232 - w234;
    const V w236 = 0.5f*w202;
    const V w237 = 0.5f*w213;
    const V w238 = 0.5f*w224;
    const V w239 = 0.5f*w235;
    const V w240 = w188 + w236;
    const V w241 = w189 + w237;
    const V w242 = w238 - w190;
    const V w243 = w191 + w239;
    const V w244 = w188 - w236;
    const V w245 = w189 - w237;
    const V w246 = w190 + w238;
    const V w247 = w191 - w239;
    const V w248 = w3 + w0;
    const V w249 = w1 + w5;
    const V w250 = w2 + w6;
    const V w251 = w7 + w4;
    const V w252 = w3 + w7;
    const V w253 = w1 - w2;
    const V w254 = w3 - w7;
    const V w255 = w1 + w2;
    const V w256 = y[8] - y[12];
    const V w257 = y[11] - y[15];
    const V w258 = w256 + w257;

    const V w259 = w258 * w252;

    const V w260 = y[9] + y[10];
    const V w261 = y[13] + y[14];
    const V w262 = w260 + w261;

    const V w263 = w262 * w253;

    const V w264 = w259 + w263;
    const V w265 = y[9] - y[10];
    const V w266 = y[13] - y[14];
    const V w267 = w265 - w266;

    const V w268 = w267 * w252;

    const V w269 = y[8] + y[12];
    const V w270 = y[11] + y[15];
    const V w271 = w270 - w269;

    const V w272 = w271 * w253;

    const V w273 = w268 + w272;
    const V w274 = 0.5f*w264;
    const V w275 = 0.5f*w273;
    const V w276 = w257 - w256;

    const V w277 = w276 * w254;

    const V w278 = w265 + w266;

    const V w279 = w278 * w255;

    const V w280 = w277 - w279;
    const V w281 = w260 - w261;

    const V w282 = w281 * w254;

    const V w283 = w269 + w270;

    const V w284 = w283 * w255;

    const V w285 = w282 - w284;
    const V w286 = 0.5f*w280;
    const V w287 = 0.5f*w285;
    const V w288 = w286 - w274;
    const V w289 = w275 + w287;
    const V w290 = w274 + w286;
    const V w291 = w275 - w287;
    const V w292 = w0 + w4;
    const V w293 = w5 - w6;
    const V w294 = w0 - w4;
    const V w295 = w5 + w6;
    const V w296 = w269 + w270;

    const V w297 = w296 * w292;

    const V w298 = w261 - w260;

    const V w299 = w298 * w293;

    const V w300 = w297 + w299;
    const V w301 = w265 + w266;

    const V w302 = w301 * w292;

    const V w303 = w256 - w257;

    const V w304 = w303 * w293;

    const V w305 = w302 + w304;
    const V w306 = 0.5f*w300;
    const V w307 = 0.5f*w305;
    const V w308 = w269 - w270;

    const V w309 = w308 * w294;

    const V w310 = w266 - w265;

    const V w311 = w310 * w295;

    const V w312 = w309 + w311;
    const V w313 = w260 + w261;

    const V w314 = w313 * w294;

    const V w315 = w256 + w257;

    const V w316 = w315 * w295;

    const V w317 = w314 + w316;
    const V w318 = 0.5f*w312;
    const V w319 = 0.5f*w317;
    const V w320 = w306 + w318;
    const V w321 = w307 + w319;
    const V w322 = w306 - w318;
    const V w323 = w307 - w319;
    const V w324 = w248 + w250;
    const V w325 = w251 + w249;
    const V w326 = y[10] - y[12];

    const V w327 = w326 * w248;

    const V w328 = y[15] + y[9];

    const V w329 = w328 * w251;

    const V w330 = w327 - w329;
    const V w331 = y[15] + y[9];

    const V w332 = w331 * w248;

    const V w333 = y[10] - y[12];

    const V w334 = w333 * w251;

    const V w335 = w334 - w332;
    const V w336 = y[12] + y[10];

    const V w337 = w336 * w250;

    const V w338 = y[15] - y[9];

    const V w339 = w338 * w249;

    const V w340 = w337 + w339;
    const V w341 = y[9] - y[15];

    const V w342 = w341 * w250;

    const V w343 = y[12] + y[10];

    const V w344 = w343 * w249;

    const V w345 = w342 - w344;

    const V w346 = y[10] * w324;
    const V w347 = y[9] * w325;

    const V w348 = w347 - w346;

    const V w349 = y[15] * w324;
    const V w350 = y[12] * w325;

    const V w351 = w349 + w350;
    const V w352 = w330 + w348;
    const V w353 = w335 + w351;
    const V w354 = w340 + w348;
    const V w355 = w345 + w351;
    const V w356 = w288 + w352;
    const V w357 = w289 + w353;
    const V w358 = w354 - w291;
    const V w359 = w290 + w355;
    const V w360 = w320 + w352;
    const V w361 = w321 + w353;
    const V w362 = w354 - w323;
    const V w363 = w322 - w355;
    out[0] = w128 + w356;
    const V w365 = w134 + w361;
    out[2] = w130 - w362;
    out[4] = w131 - w360;
    out[3] = w132 - w359;
    out[5] = w357 - w133;
    out[6] = w129 + w358;
    out[7] = w135 - w363;
    const V w372 = w240 + w356;
    const V w373 = w241 - w361;
    out[14] = w245 + w362;
    const V w375 = w242 - w360;
    const V w376 = w244 - w359;
    const V w377 = w357 - w247;
    const V w378 = w243 + w358;
    out[11] = w246 + w363;
    out[1] = -w365;
    out[8] = -w375;
    out[9] = -w377;
    out[10] = -w378;
    out[12] = -w372;
    out[13] = -w373;
    out[15] = -w376;
