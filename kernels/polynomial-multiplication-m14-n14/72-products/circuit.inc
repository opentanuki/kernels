/* Generated from circuit C011973,
 * polynomial-multiplication-72-products-m14-n14.txt by
 * tools/circuit_body.py: 72 products and 301 linear gates, of which 0 are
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
    const V w35 = x[6] * y[6];

    const V w36 = x[4] + x[5];
    const V w37 = y[4] + y[5];

    const V w38 = w36 * w37;

    const V w39 = w33 + w34;
    const V w40 = w38 - w39;
    const V w41 = x[4] + x[6];
    const V w42 = y[4] + y[6];

    const V w43 = w41 * w42;

    const V w44 = w33 + w35;
    const V w45 = w43 - w44;
    const V w46 = w34 + w45;
    const V w47 = x[5] + x[6];
    const V w48 = y[5] + y[6];

    const V w49 = w47 * w48;

    const V w50 = w34 + w35;
    const V w51 = w49 - w50;
    const V w52 = x[0] + x[4];
    const V w53 = x[1] + x[5];
    const V w54 = x[2] + x[6];
    const V w55 = y[0] + y[4];
    const V w56 = y[1] + y[5];
    const V w57 = y[2] + y[6];

    const V w58 = w52 * w55;
    const V w59 = w53 * w56;

    const V w60 = w52 + w53;
    const V w61 = w55 + w56;

    const V w62 = w60 * w61;

    const V w63 = w58 + w59;
    const V w64 = w62 - w63;

    const V w65 = w54 * w57;
    const V w66 = x[3] * y[3];

    const V w67 = w54 + x[3];
    const V w68 = w57 + y[3];

    const V w69 = w67 * w68;

    const V w70 = w65 + w66;
    const V w71 = w69 - w70;
    const V w72 = w52 + w54;
    const V w73 = w53 + x[3];
    const V w74 = w55 + w57;
    const V w75 = w56 + y[3];

    const V w76 = w72 * w74;
    const V w77 = w73 * w75;

    const V w78 = w72 + w73;
    const V w79 = w74 + w75;

    const V w80 = w78 * w79;

    const V w81 = w76 + w77;
    const V w82 = w80 - w81;
    const V w83 = w58 + w65;
    const V w84 = w64 + w71;
    const V w85 = w59 + w66;
    const V w86 = w76 - w83;
    const V w87 = w82 - w84;
    const V w88 = w77 - w85;
    const V w89 = w59 + w86;
    const V w90 = w65 + w88;
    const V w91 = w0 + w33;
    const V w92 = w6 + w40;
    const V w93 = w31 + w46;
    const V w94 = w29 + w51;
    const V w95 = w32 + w35;
    const V w96 = w58 - w91;
    const V w97 = w64 - w92;
    const V w98 = w89 - w93;
    const V w99 = w87 - w94;
    const V w100 = w90 - w95;
    const V w101 = w71 - w13;
    const V w103 = w32 + w96;
    const V w104 = w13 + w97;
    const V w105 = w8 + w98;
    const V w106 = w33 + w100;
    const V w107 = w40 + w101;

    const V w108 = x[7] * y[7];
    const V w109 = x[8] * y[8];

    const V w110 = x[7] + x[8];
    const V w111 = y[7] + y[8];

    const V w112 = w110 * w111;

    const V w113 = w108 + w109;
    const V w114 = w112 - w113;

    const V w115 = x[9] * y[9];
    const V w116 = x[10] * y[10];

    const V w117 = x[9] + x[10];
    const V w118 = y[9] + y[10];

    const V w119 = w117 * w118;

    const V w120 = w115 + w116;
    const V w121 = w119 - w120;
    const V w122 = x[7] + x[9];
    const V w123 = x[8] + x[10];
    const V w124 = y[7] + y[9];
    const V w125 = y[8] + y[10];

    const V w126 = w122 * w124;
    const V w127 = w123 * w125;

    const V w128 = w122 + w123;
    const V w129 = w124 + w125;

    const V w130 = w128 * w129;

    const V w131 = w126 + w127;
    const V w132 = w130 - w131;
    const V w133 = w108 + w115;
    const V w134 = w114 + w121;
    const V w135 = w109 + w116;
    const V w136 = w126 - w133;
    const V w137 = w132 - w134;
    const V w138 = w127 - w135;
    const V w139 = w109 + w136;
    const V w140 = w115 + w138;

    const V w141 = x[11] * y[11];
    const V w142 = x[12] * y[12];
    const V w143 = x[13] * y[13];

    const V w144 = x[11] + x[12];
    const V w145 = y[11] + y[12];

    const V w146 = w144 * w145;

    const V w147 = w141 + w142;
    const V w148 = w146 - w147;
    const V w149 = x[11] + x[13];
    const V w150 = y[11] + y[13];

    const V w151 = w149 * w150;

    const V w152 = w141 + w143;
    const V w153 = w151 - w152;
    const V w154 = w142 + w153;
    const V w155 = x[12] + x[13];
    const V w156 = y[12] + y[13];

    const V w157 = w155 * w156;

    const V w158 = w142 + w143;
    const V w159 = w157 - w158;
    const V w160 = x[7] + x[11];
    const V w161 = x[8] + x[12];
    const V w162 = x[9] + x[13];
    const V w163 = y[7] + y[11];
    const V w164 = y[8] + y[12];
    const V w165 = y[9] + y[13];

    const V w166 = w160 * w163;
    const V w167 = w161 * w164;

    const V w168 = w160 + w161;
    const V w169 = w163 + w164;

    const V w170 = w168 * w169;

    const V w171 = w166 + w167;
    const V w172 = w170 - w171;

    const V w173 = w162 * w165;
    const V w174 = x[10] * y[10];

    const V w175 = w162 + x[10];
    const V w176 = w165 + y[10];

    const V w177 = w175 * w176;

    const V w178 = w173 + w174;
    const V w179 = w177 - w178;
    const V w180 = w160 + w162;
    const V w181 = w161 + x[10];
    const V w182 = w163 + w165;
    const V w183 = w164 + y[10];

    const V w184 = w180 * w182;
    const V w185 = w181 * w183;

    const V w186 = w180 + w181;
    const V w187 = w182 + w183;

    const V w188 = w186 * w187;

    const V w189 = w184 + w185;
    const V w190 = w188 - w189;
    const V w191 = w166 + w173;
    const V w192 = w172 + w179;
    const V w193 = w167 + w174;
    const V w194 = w184 - w191;
    const V w195 = w190 - w192;
    const V w196 = w185 - w193;
    const V w197 = w167 + w194;
    const V w198 = w173 + w196;
    const V w199 = w108 + w141;
    const V w200 = w114 + w148;
    const V w201 = w139 + w154;
    const V w202 = w137 + w159;
    const V w203 = w140 + w143;
    const V w204 = w166 - w199;
    const V w205 = w172 - w200;
    const V w206 = w197 - w201;
    const V w207 = w195 - w202;
    const V w208 = w198 - w203;
    const V w209 = w179 - w121;
    const V w211 = w140 + w204;
    const V w212 = w121 + w205;
    const V w213 = w116 + w206;
    const V w214 = w141 + w208;
    const V w215 = w148 + w209;
    const V w216 = x[0] + x[7];
    const V w217 = x[1] + x[8];
    const V w218 = x[2] + x[9];
    const V w219 = x[3] + x[10];
    const V w220 = x[4] + x[11];
    const V w221 = x[5] + x[12];
    const V w222 = x[6] + x[13];
    const V w223 = y[0] + y[7];
    const V w224 = y[1] + y[8];
    const V w225 = y[2] + y[9];
    const V w226 = y[3] + y[10];
    const V w227 = y[4] + y[11];
    const V w228 = y[5] + y[12];
    const V w229 = y[6] + y[13];

    const V w230 = w216 * w223;
    const V w231 = w217 * w224;

    const V w232 = w216 + w217;
    const V w233 = w223 + w224;

    const V w234 = w232 * w233;

    const V w235 = w230 + w231;
    const V w236 = w234 - w235;

    const V w237 = w218 * w225;
    const V w238 = w219 * w226;

    const V w239 = w218 + w219;
    const V w240 = w225 + w226;

    const V w241 = w239 * w240;

    const V w242 = w237 + w238;
    const V w243 = w241 - w242;
    const V w244 = w216 + w218;
    const V w245 = w217 + w219;
    const V w246 = w223 + w225;
    const V w247 = w224 + w226;

    const V w248 = w244 * w246;
    const V w249 = w245 * w247;

    const V w250 = w244 + w245;
    const V w251 = w246 + w247;

    const V w252 = w250 * w251;

    const V w253 = w248 + w249;
    const V w254 = w252 - w253;
    const V w255 = w230 + w237;
    const V w256 = w236 + w243;
    const V w257 = w231 + w238;
    const V w258 = w248 - w255;
    const V w259 = w254 - w256;
    const V w260 = w249 - w257;
    const V w261 = w231 + w258;
    const V w262 = w237 + w260;

    const V w263 = w220 * w227;
    const V w264 = w221 * w228;
    const V w265 = w222 * w229;

    const V w266 = w220 + w221;
    const V w267 = w227 + w228;

    const V w268 = w266 * w267;

    const V w269 = w263 + w264;
    const V w270 = w268 - w269;
    const V w271 = w220 + w222;
    const V w272 = w227 + w229;

    const V w273 = w271 * w272;

    const V w274 = w263 + w265;
    const V w275 = w273 - w274;
    const V w276 = w264 + w275;
    const V w277 = w221 + w222;
    const V w278 = w228 + w229;

    const V w279 = w277 * w278;

    const V w280 = w264 + w265;
    const V w281 = w279 - w280;
    const V w282 = w216 + w220;
    const V w283 = w217 + w221;
    const V w284 = w218 + w222;
    const V w285 = w223 + w227;
    const V w286 = w224 + w228;
    const V w287 = w225 + w229;

    const V w288 = w282 * w285;
    const V w289 = w283 * w286;

    const V w290 = w282 + w283;
    const V w291 = w285 + w286;

    const V w292 = w290 * w291;

    const V w293 = w288 + w289;
    const V w294 = w292 - w293;

    const V w295 = w284 * w287;
    const V w296 = w219 * w226;

    const V w297 = w284 + w219;
    const V w298 = w287 + w226;

    const V w299 = w297 * w298;

    const V w300 = w295 + w296;
    const V w301 = w299 - w300;
    const V w302 = w282 + w284;
    const V w303 = w283 + w219;
    const V w304 = w285 + w287;
    const V w305 = w286 + w226;

    const V w306 = w302 * w304;
    const V w307 = w303 * w305;

    const V w308 = w302 + w303;
    const V w309 = w304 + w305;

    const V w310 = w308 * w309;

    const V w311 = w306 + w307;
    const V w312 = w310 - w311;
    const V w313 = w288 + w295;
    const V w314 = w294 + w301;
    const V w315 = w289 + w296;
    const V w316 = w306 - w313;
    const V w317 = w312 - w314;
    const V w318 = w307 - w315;
    const V w319 = w289 + w316;
    const V w320 = w295 + w318;
    const V w321 = w230 + w263;
    const V w322 = w236 + w270;
    const V w323 = w261 + w276;
    const V w324 = w259 + w281;
    const V w325 = w262 + w265;
    const V w326 = w288 - w321;
    const V w327 = w294 - w322;
    const V w328 = w319 - w323;
    const V w329 = w317 - w324;
    const V w330 = w320 - w325;
    const V w331 = w301 - w243;
    const V w333 = w262 + w326;
    const V w334 = w243 + w327;
    const V w335 = w238 + w328;
    const V w336 = w263 + w330;
    const V w337 = w270 + w331;
    const V w338 = w0 + w108;
    const V w339 = w6 + w114;
    const V w340 = w31 + w139;
    const V w341 = w29 + w137;
    const V w342 = w103 + w211;
    const V w343 = w104 + w212;
    const V w344 = w105 + w213;
    const V w345 = w99 + w207;
    const V w346 = w106 + w214;
    const V w347 = w107 + w215;
    const V w348 = w46 + w154;
    const V w349 = w51 + w159;
    const V w350 = w35 + w143;
    const V w351 = w230 - w338;
    const V w352 = w236 - w339;
    const V w353 = w261 - w340;
    const V w354 = w259 - w341;
    const V w355 = w333 - w342;
    const V w356 = w334 - w343;
    out[13] = w335 - w344;
    const V w358 = w329 - w345;
    const V w359 = w336 - w346;
    const V w360 = w337 - w347;
    const V w361 = w276 - w348;
    const V w362 = w281 - w349;
    const V w363 = w265 - w350;
    out[7] = w99 + w351;
    out[8] = w106 + w352;
    out[9] = w107 + w353;
    out[10] = w46 + w354;
    out[11] = w51 + w355;
    out[12] = w35 + w356;
    out[14] = w108 + w358;
    out[15] = w114 + w359;
    out[16] = w139 + w360;
    out[17] = w137 + w361;
    out[18] = w211 + w362;
    out[19] = w212 + w363;
    out[0] = w0;
    out[1] = w6;
    out[2] = w31;
    out[3] = w29;
    out[4] = w103;
    out[5] = w104;
    out[6] = w105;
    out[20] = w213;
    out[21] = w207;
    out[22] = w214;
    out[23] = w215;
    out[24] = w154;
    out[25] = w159;
    out[26] = w143;
