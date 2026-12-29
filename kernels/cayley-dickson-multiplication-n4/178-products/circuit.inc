/* Generated from circuit C011488,
 * cayley-dickson-multiplication-178-products-n4.txt by
 * tools/circuit_body.py: 178 products and 250 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 12 separate scalings and 17
 * negations. Inputs x, y and output out. */
    const V w1 = x[9] * y[8];
    const V w2 = x[8] * y[9];

    const V w3 = w2 - w1;

    const V w4 = x[10] * y[8];
    const V w5 = x[8] * y[10];

    const V w6 = w5 - w4;

    const V w7 = x[11] * y[8];
    const V w8 = x[8] * y[11];

    const V w9 = w8 - w7;

    const V w10 = x[12] * y[8];
    const V w11 = x[8] * y[12];

    const V w12 = w11 - w10;

    const V w13 = x[13] * y[8];
    const V w14 = x[8] * y[13];

    const V w15 = w14 - w13;

    const V w16 = x[14] * y[8];
    const V w17 = x[8] * y[14];

    const V w18 = w17 - w16;

    const V w19 = x[15] * y[8];
    const V w20 = x[8] * y[15];

    const V w21 = w20 - w19;

    const V w22 = x[9] * y[1];
    const V w23 = x[10] * y[2];
    const V w24 = x[11] * y[3];
    const V w25 = x[12] * y[4];
    const V w26 = x[13] * y[5];
    const V w27 = x[14] * y[6];
    const V w28 = x[15] * y[7];
    const V w29 = x[1] * y[9];
    const V w30 = x[2] * y[10];
    const V w31 = x[3] * y[11];
    const V w32 = x[4] * y[12];
    const V w33 = x[5] * y[13];
    const V w34 = x[6] * y[14];
    const V w35 = x[7] * y[15];

    const V w36 = w22 + w23 + w24 + w25 + w26 + w27 + w28 - w29;
    const V w37 = -w30 - w31 - w32 - w33 - w34 - w35;
    const V w38 = w36 + w37;

    const V w39 = x[1] * y[8];
    const V w40 = x[8] * y[1];

    const V w41 = w39 - w40;

    const V w42 = x[2] * y[8];
    const V w43 = x[8] * y[2];

    const V w44 = w42 - w43;

    const V w45 = x[3] * y[8];
    const V w46 = x[8] * y[3];

    const V w47 = w45 - w46;

    const V w48 = x[4] * y[8];
    const V w49 = x[8] * y[4];

    const V w50 = w48 - w49;

    const V w51 = x[5] * y[8];
    const V w52 = x[8] * y[5];

    const V w53 = w51 - w52;

    const V w54 = x[6] * y[8];
    const V w55 = x[8] * y[6];

    const V w56 = w54 - w55;

    const V w57 = x[7] * y[8];
    const V w58 = x[8] * y[7];

    const V w59 = w57 - w58;
    const V w60 = x[1] + x[9];
    const V w61 = x[2] + x[10];
    const V w62 = x[3] + x[11];
    const V w63 = x[4] + x[12];
    const V w64 = x[5] + x[13];
    const V w65 = x[6] + x[14];
    const V w66 = x[7] + x[15];
    const V w67 = y[1] + y[9];
    const V w68 = y[2] + y[10];
    const V w69 = y[3] + y[11];
    const V w70 = y[4] + y[12];
    const V w71 = y[5] + y[13];
    const V w72 = y[6] + y[14];
    const V w73 = y[7] + y[15];

    const V w74 = x[5] * y[4];
    const V w75 = x[4] * y[5];

    const V w76 = w75 - w74;

    const V w77 = x[6] * y[4];
    const V w78 = x[4] * y[6];

    const V w79 = w78 - w77;

    const V w80 = x[7] * y[4];
    const V w81 = x[4] * y[7];

    const V w82 = w81 - w80;

    const V w83 = x[5] * y[1];
    const V w84 = x[6] * y[2];
    const V w85 = x[7] * y[3];
    const V w86 = x[1] * y[5];
    const V w87 = x[2] * y[6];
    const V w88 = x[3] * y[7];

    const V w89 = w83 + w84 + w85 - w86 - w87 - w88;

    const V w90 = x[1] * y[4];
    const V w91 = x[4] * y[1];

    const V w92 = w90 - w91;

    const V w93 = x[2] * y[4];
    const V w94 = x[4] * y[2];

    const V w95 = w93 - w94;

    const V w96 = x[3] * y[4];
    const V w97 = x[4] * y[3];

    const V w98 = w96 - w97;

    const V w99 = x[13] * y[12];
    const V w100 = x[12] * y[13];

    const V w101 = w100 - w99;

    const V w102 = x[14] * y[12];
    const V w103 = x[12] * y[14];

    const V w104 = w103 - w102;

    const V w105 = x[15] * y[12];
    const V w106 = x[12] * y[15];

    const V w107 = w106 - w105;

    const V w108 = x[13] * y[9];
    const V w109 = x[14] * y[10];
    const V w110 = x[15] * y[11];
    const V w111 = x[9] * y[13];
    const V w112 = x[10] * y[14];
    const V w113 = x[11] * y[15];

    const V w114 = w108 + w109 + w110 - w111 - w112 - w113;

    const V w115 = x[9] * y[12];
    const V w116 = x[12] * y[9];

    const V w117 = w115 - w116;

    const V w118 = x[10] * y[12];
    const V w119 = x[12] * y[10];

    const V w120 = w118 - w119;

    const V w121 = x[11] * y[12];
    const V w122 = x[12] * y[11];

    const V w123 = w121 - w122;

    const V w124 = w64 * w70;
    const V w125 = w63 * w71;

    const V w126 = w125 - w124;

    const V w127 = w65 * w70;
    const V w128 = w63 * w72;

    const V w129 = w128 - w127;

    const V w130 = w66 * w70;
    const V w131 = w63 * w73;

    const V w132 = w131 - w130;

    const V w133 = w64 * w67;
    const V w134 = w65 * w68;
    const V w135 = w66 * w69;
    const V w136 = w60 * w71;
    const V w137 = w61 * w72;
    const V w138 = w62 * w73;

    const V w139 = w133 + w134 + w135 - w136 - w137 - w138;

    const V w140 = w60 * w70;
    const V w141 = w63 * w67;

    const V w142 = w140 - w141;

    const V w143 = w61 * w70;
    const V w144 = w63 * w68;

    const V w145 = w143 - w144;

    const V w146 = w62 * w70;
    const V w147 = w63 * w69;

    const V w148 = w146 - w147;
    const V w149 = w76 - w101;
    const V w150 = w126 - w76 - w101;
    const V w151 = w79 - w104;
    const V w152 = w129 - w79 - w104;
    const V w153 = w82 - w107;
    const V w154 = w132 - w82 - w107;
    const V w155 = w89 - w114;
    const V w156 = w139 - w89 - w114;
    const V w157 = w92 - w117;
    const V w158 = w142 - w92 - w117;
    const V w159 = w95 - w120;
    const V w160 = w145 - w95 - w120;
    const V w161 = w98 - w123;
    const V w162 = w148 - w98 - w123;
    const V w163 = -x[13];
    const V w164 = x[1] + w163;
    const V w165 = x[9] + x[5];
    const V w166 = -x[14];
    const V w167 = x[2] + w166;
    const V w168 = x[10] + x[6];
    const V w169 = -x[15];
    const V w170 = x[3] + w169;
    const V w171 = x[11] + x[7];
    const V w172 = -y[13];
    const V w173 = y[1] + w172;
    const V w174 = y[9] + y[5];
    const V w175 = -y[14];
    const V w176 = y[2] + w175;
    const V w177 = y[10] + y[6];
    const V w178 = -y[15];
    const V w179 = y[3] + w178;
    const V w180 = y[11] + y[7];
    const V w181 = w164 + w165;
    const V w182 = w167 + w168;
    const V w183 = w170 + w171;
    const V w184 = w173 + w174;
    const V w185 = w176 + w177;
    const V w186 = w179 + w180;

    const V w187 = w170 * w176;
    const V w188 = w167 * w179;

    const V w189 = w188 - w187;

    const V w190 = w170 * w173;
    const V w191 = w164 * w179;

    const V w192 = w190 - w191;

    const V w193 = w164 * w176;
    const V w194 = w167 * w173;

    const V w195 = w193 - w194;

    const V w196 = w171 * w177;
    const V w197 = w168 * w180;

    const V w198 = w197 - w196;

    const V w199 = w171 * w174;
    const V w200 = w165 * w180;

    const V w201 = w199 - w200;

    const V w202 = w165 * w177;
    const V w203 = w168 * w174;

    const V w204 = w202 - w203;

    const V w205 = w183 * w185;
    const V w206 = w182 * w186;

    const V w207 = w206 - w205;

    const V w208 = w183 * w184;
    const V w209 = w181 * w186;

    const V w210 = w208 - w209;

    const V w211 = w181 * w185;
    const V w212 = w182 * w184;

    const V w213 = w211 - w212;
    const V w214 = w189 - w198;
    const V w215 = w207 - w189 - w198;
    const V w216 = w192 - w201;
    const V w217 = w210 - w192 - w201;
    const V w218 = w195 - w204;
    const V w219 = w213 - w195 - w204;
    const V w220 = -x[13];
    const V w221 = x[1] - w220;
    const V w222 = x[9] - x[5];
    const V w223 = -x[14];
    const V w224 = x[2] - w223;
    const V w225 = x[10] - x[6];
    const V w226 = -x[15];
    const V w227 = x[3] - w226;
    const V w228 = x[11] - x[7];
    const V w229 = -y[13];
    const V w230 = y[1] - w229;
    const V w231 = y[9] - y[5];
    const V w232 = -y[14];
    const V w233 = y[2] - w232;
    const V w234 = y[10] - y[6];
    const V w235 = -y[15];
    const V w236 = y[3] - w235;
    const V w237 = y[11] - y[7];
    const V w238 = w221 + w222;
    const V w239 = w224 + w225;
    const V w240 = w227 + w228;
    const V w241 = w230 + w231;
    const V w242 = w233 + w234;
    const V w243 = w236 + w237;

    const V w244 = w227 * w233;
    const V w245 = w224 * w236;

    const V w246 = w245 - w244;

    const V w247 = w227 * w230;
    const V w248 = w221 * w236;

    const V w249 = w247 - w248;

    const V w250 = w221 * w233;
    const V w251 = w224 * w230;

    const V w252 = w250 - w251;

    const V w253 = w228 * w234;
    const V w254 = w225 * w237;

    const V w255 = w254 - w253;

    const V w256 = w228 * w231;
    const V w257 = w222 * w237;

    const V w258 = w256 - w257;

    const V w259 = w222 * w234;
    const V w260 = w225 * w231;

    const V w261 = w259 - w260;

    const V w262 = w240 * w242;
    const V w263 = w239 * w243;

    const V w264 = w263 - w262;

    const V w265 = w240 * w241;
    const V w266 = w238 * w243;

    const V w267 = w265 - w266;

    const V w268 = w238 * w242;
    const V w269 = w239 * w241;

    const V w270 = w268 - w269;
    const V w271 = w246 - w255;
    const V w272 = w264 - w246 - w255;
    const V w273 = w249 - w258;
    const V w274 = w267 - w249 - w258;
    const V w275 = w252 - w261;
    const V w276 = w270 - w252 - w261;
    const V w277 = w214 + w271;
    const V w278 = w215 + w272;
    const V w279 = 0.5f*w277;
    const V w280 = 0.5f*w278;
    const V w281 = w149 + w279;
    const V w282 = w150 + w280;
    const V w283 = w216 + w273;
    const V w284 = w217 + w274;
    const V w285 = 0.5f*w283;
    const V w286 = 0.5f*w284;
    const V w287 = w151 + w285;
    const V w288 = w152 + w286;
    const V w289 = w218 + w275;
    const V w290 = w219 + w276;
    const V w291 = 0.5f*w289;
    const V w292 = 0.5f*w290;
    const V w293 = w153 + w291;
    const V w294 = w154 + w292;
    const V w295 = w214 - w271;
    const V w296 = w215 - w272;
    const V w297 = 0.5f*w295;
    const V w298 = 0.5f*w296;
    const V w299 = -w297;
    const V w300 = w157 - w298;
    const V w301 = w158 - w299;
    const V w302 = w216 - w273;
    const V w303 = w217 - w274;
    const V w304 = 0.5f*w302;
    const V w305 = 0.5f*w303;
    const V w306 = -w304;
    const V w307 = w159 - w305;
    const V w308 = w160 - w306;
    const V w309 = w218 - w275;
    const V w310 = w219 - w276;
    const V w311 = 0.5f*w309;
    const V w312 = 0.5f*w310;
    const V w313 = -w311;
    const V w314 = w161 - w312;
    const V w315 = w162 - w313;
    const V w316 = w3 + w281;
    const V w317 = w6 + w287;
    const V w318 = w9 + w293;
    const V w319 = w12 + w155;
    const V w320 = w15 + w300;
    const V w321 = w18 + w307;
    const V w322 = w21 + w314;
    const V w323 = w41 - w282;
    const V w324 = w44 - w288;
    const V w325 = w47 - w294;
    const V w326 = w50 - w156;
    const V w327 = w53 - w301;
    const V w328 = w56 - w308;
    const V w329 = w59 - w315;

    const V w330 = x[0] * y[0];
    const V w331 = x[1] * y[1];
    const V w332 = x[2] * y[2];
    const V w333 = x[3] * y[3];
    const V w334 = x[4] * y[4];
    const V w335 = x[5] * y[5];
    const V w336 = x[6] * y[6];
    const V w337 = x[7] * y[7];
    const V w338 = x[8] * y[8];
    const V w339 = x[9] * y[9];
    const V w340 = x[10] * y[10];
    const V w341 = x[11] * y[11];
    const V w342 = x[12] * y[12];
    const V w343 = x[13] * y[13];
    const V w344 = x[14] * y[14];
    const V w345 = x[15] * y[15];

    const V w346 = w330 - w331 - w332 - w333 - w334 - w335 - w336 - w337;
    const V w347 = -w338 - w339 - w340 - w341 - w342 - w343 - w344 - w345;
    out[0] = w346 + w347;

    const V w349 = x[1] * y[0];
    const V w350 = x[0] * y[1];

    out[1] = w349 + w350 + w316;

    const V w352 = x[2] * y[0];
    const V w353 = x[0] * y[2];

    out[2] = w352 + w353 + w317;

    const V w355 = x[3] * y[0];
    const V w356 = x[0] * y[3];

    out[3] = w355 + w356 + w318;

    const V w358 = x[4] * y[0];
    const V w359 = x[0] * y[4];

    out[4] = w358 + w359 + w319;

    const V w361 = x[5] * y[0];
    const V w362 = x[0] * y[5];

    out[5] = w361 + w362 + w320;

    const V w364 = x[6] * y[0];
    const V w365 = x[0] * y[6];

    out[6] = w364 + w365 + w321;

    const V w367 = x[7] * y[0];
    const V w368 = x[0] * y[7];

    out[7] = w367 + w368 + w322;

    const V w370 = x[8] * y[0];
    const V w371 = x[0] * y[8];

    out[8] = w370 + w371 + w38;

    const V w373 = x[9] * y[0];
    const V w374 = x[0] * y[9];

    out[9] = w373 + w374 + w323;

    const V w376 = x[10] * y[0];
    const V w377 = x[0] * y[10];

    out[10] = w376 + w377 + w324;

    const V w379 = x[11] * y[0];
    const V w380 = x[0] * y[11];

    out[11] = w379 + w380 + w325;

    const V w382 = x[12] * y[0];
    const V w383 = x[0] * y[12];

    out[12] = w382 + w383 + w326;

    const V w385 = x[13] * y[0];
    const V w386 = x[0] * y[13];

    out[13] = w385 + w386 + w327;

    const V w388 = x[14] * y[0];
    const V w389 = x[0] * y[14];

    out[14] = w388 + w389 + w328;

    const V w391 = x[15] * y[0];
    const V w392 = x[0] * y[15];

    out[15] = w391 + w392 + w329;
