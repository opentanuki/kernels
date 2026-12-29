/* Generated from circuit C011487,
 * cayley-dickson-multiplication-160-products-n4.txt by
 * tools/circuit_body.py: 160 products and 242 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w), with 12 separate scalings and 20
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
    const V w60 = -x[4];
    const V w61 = x[1] + x[12];
    const V w62 = x[9] + w60;
    const V w63 = -x[14];
    const V w64 = x[2] + w63;
    const V w65 = x[10] + x[6];
    const V w66 = -x[14];
    const V w67 = x[2] - w66;
    const V w68 = x[10] - x[6];
    const V w69 = -x[15];
    const V w70 = x[3] + w69;
    const V w71 = x[11] + x[7];
    const V w72 = -x[15];
    const V w73 = x[3] - w72;
    const V w74 = x[11] - x[7];
    const V w75 = w64 + w73;
    const V w76 = w65 + w74;
    const V w77 = w67 - w70;
    const V w78 = w68 - w71;
    const V w79 = -x[13];
    const V w80 = w61 + w79;
    const V w81 = w62 + x[5];
    const V w82 = -x[13];
    const V w83 = w61 - w82;
    const V w84 = w62 - x[5];
    const V w85 = -y[4];
    const V w86 = y[1] + y[12];
    const V w87 = y[9] + w85;
    const V w88 = -y[14];
    const V w89 = y[2] + w88;
    const V w90 = y[10] + y[6];
    const V w91 = -y[14];
    const V w92 = y[2] - w91;
    const V w93 = y[10] - y[6];
    const V w94 = -y[15];
    const V w95 = y[3] + w94;
    const V w96 = y[11] + y[7];
    const V w97 = -y[15];
    const V w98 = y[3] - w97;
    const V w99 = y[11] - y[7];
    const V w100 = w89 + w98;
    const V w101 = w90 + w99;
    const V w102 = w92 - w95;
    const V w103 = w93 - w96;
    const V w104 = -y[13];
    const V w105 = w86 + w104;
    const V w106 = w87 + y[5];
    const V w107 = -y[13];
    const V w108 = w86 - w107;
    const V w109 = w87 - y[5];
    const V w110 = x[12] + w60;
    const V w111 = x[1] + x[9];
    const V w112 = x[5] + x[13];
    const V w113 = w75 + w76;
    const V w114 = w77 + w78;
    const V w115 = w80 + w81;
    const V w116 = w64 + w65;
    const V w117 = w70 + w71;
    const V w118 = w83 + w84;
    const V w119 = w67 + w68;
    const V w120 = w73 + w74;
    const V w121 = y[12] + w85;
    const V w122 = y[1] + y[9];
    const V w123 = y[5] + y[13];
    const V w124 = w100 + w101;
    const V w125 = w102 + w103;
    const V w126 = w105 + w106;
    const V w127 = w89 + w90;
    const V w128 = w95 + w96;
    const V w129 = w108 + w109;
    const V w130 = w92 + w93;
    const V w131 = w98 + w99;

    const V w132 = x[5] * y[12];
    const V w133 = x[12] * y[5];

    const V w134 = w132 - w133;

    const V w135 = x[12] * y[1];
    const V w136 = x[1] * y[12];

    const V w137 = w135 - w136;

    const V w138 = x[1] * y[5];
    const V w139 = x[5] * y[1];

    const V w140 = w138 - w139;

    const V w141 = x[13] * w85;
    const V w142 = w60 * y[13];

    const V w143 = w141 - w142;

    const V w144 = w60 * y[9];
    const V w145 = x[9] * w85;

    const V w146 = w144 - w145;

    const V w147 = x[9] * y[13];
    const V w148 = x[13] * y[9];

    const V w149 = w147 - w148;

    const V w150 = w112 * w121;
    const V w151 = w110 * w123;

    const V w152 = w150 - w151;

    const V w153 = w110 * w122;
    const V w154 = w111 * w121;

    const V w155 = w153 - w154;

    const V w156 = w111 * w123;
    const V w157 = w112 * w122;

    const V w158 = w156 - w157;
    const V w159 = w134 - w143;
    const V w160 = w152 - w134 - w143;
    const V w161 = w137 - w146;
    const V w162 = w155 - w137 - w146;

    const V w163 = w77 * y[12];
    const V w164 = x[12] * w102;

    const V w165 = w163 - w164;

    const V w166 = x[12] * w100;
    const V w167 = w75 * y[12];

    const V w168 = w166 - w167;

    const V w169 = w75 * w102;
    const V w170 = w77 * w100;

    const V w171 = w169 - w170;

    const V w172 = w78 * w85;
    const V w173 = w60 * w103;

    const V w174 = w172 - w173;

    const V w175 = w60 * w101;
    const V w176 = w76 * w85;

    const V w177 = w175 - w176;

    const V w178 = w76 * w103;
    const V w179 = w78 * w101;

    const V w180 = w178 - w179;

    const V w181 = w114 * w121;
    const V w182 = w110 * w125;

    const V w183 = w181 - w182;

    const V w184 = w110 * w124;
    const V w185 = w113 * w121;

    const V w186 = w184 - w185;

    const V w187 = w113 * w125;
    const V w188 = w114 * w124;

    const V w189 = w187 - w188;
    const V w190 = w165 - w174;
    const V w191 = w183 - w165 - w174;
    const V w192 = w168 - w177;
    const V w193 = w186 - w168 - w177;

    const V w194 = w64 * w95;
    const V w195 = w70 * w89;

    const V w196 = w194 - w195;

    const V w197 = w70 * w105;
    const V w198 = w80 * w95;

    const V w199 = w197 - w198;

    const V w200 = w80 * w89;
    const V w201 = w64 * w105;

    const V w202 = w200 - w201;

    const V w203 = w65 * w96;
    const V w204 = w71 * w90;

    const V w205 = w203 - w204;

    const V w206 = w71 * w106;
    const V w207 = w81 * w96;

    const V w208 = w206 - w207;

    const V w209 = w81 * w90;
    const V w210 = w65 * w106;

    const V w211 = w209 - w210;

    const V w212 = w116 * w128;
    const V w213 = w117 * w127;

    const V w214 = w212 - w213;

    const V w215 = w117 * w126;
    const V w216 = w115 * w128;

    const V w217 = w215 - w216;

    const V w218 = w115 * w127;
    const V w219 = w116 * w126;

    const V w220 = w218 - w219;
    const V w221 = w196 - w205;
    const V w222 = w214 - w196 - w205;
    const V w223 = w199 - w208;
    const V w224 = w217 - w199 - w208;
    const V w225 = w202 - w211;
    const V w226 = w220 - w202 - w211;

    const V w227 = w67 * w98;
    const V w228 = w73 * w92;

    const V w229 = w227 - w228;

    const V w230 = w73 * w108;
    const V w231 = w83 * w98;

    const V w232 = w230 - w231;

    const V w233 = w83 * w92;
    const V w234 = w67 * w108;

    const V w235 = w233 - w234;

    const V w236 = w68 * w99;
    const V w237 = w74 * w93;

    const V w238 = w236 - w237;

    const V w239 = w74 * w109;
    const V w240 = w84 * w99;

    const V w241 = w239 - w240;

    const V w242 = w84 * w93;
    const V w243 = w68 * w109;

    const V w244 = w242 - w243;

    const V w245 = w119 * w131;
    const V w246 = w120 * w130;

    const V w247 = w245 - w246;

    const V w248 = w120 * w129;
    const V w249 = w118 * w131;

    const V w250 = w248 - w249;

    const V w251 = w118 * w130;
    const V w252 = w119 * w129;

    const V w253 = w251 - w252;
    const V w254 = w229 - w238;
    const V w255 = w247 - w229 - w238;
    const V w256 = w232 - w241;
    const V w257 = w250 - w232 - w241;
    const V w258 = w235 - w244;
    const V w259 = w253 - w235 - w244;
    const V w260 = w221 + w254;
    const V w261 = w222 + w255;
    const V w262 = 0.5f*w260;
    const V w263 = 0.5f*w261;
    const V w264 = w221 - w254;
    const V w265 = w222 - w255;
    const V w266 = 0.5f*w264;
    const V w267 = 0.5f*w265;
    const V w268 = w190 + w223;
    const V w269 = w191 + w224;
    const V w270 = w192 + w256;
    const V w271 = w193 + w257;
    const V w272 = w225 - w192;
    const V w273 = w226 - w193;
    const V w274 = w190 + w258;
    const V w275 = w191 + w259;
    const V w276 = OT_FMA(w140, w180, 0.5f);
    const V w277 = OT_FMA(w149, w171, -0.5f);
    const V w278 = OT_FMA(w277 - w276, w189, 0.5f) + w263;
    const V w279 = w276 + w277 - w158 - w262;
    const V w280 = -w160;
    const V w281 = w262 - w280;
    const V w282 = w263 - w159;
    const V w283 = w268 + w270;
    const V w284 = w269 + w271;
    const V w285 = 0.5f*w283;
    const V w286 = 0.5f*w284;
    const V w287 = w272 + w274;
    const V w288 = w273 + w275;
    const V w289 = 0.5f*w287;
    const V w290 = 0.5f*w288;
    const V w291 = w266 - w161;
    const V w292 = w267 - w162;
    const V w293 = -w292;
    const V w294 = w268 - w270;
    const V w295 = w269 - w271;
    const V w296 = 0.5f*w294;
    const V w297 = 0.5f*w295;
    const V w298 = -w297;
    const V w299 = w272 - w274;
    const V w300 = w273 - w275;
    const V w301 = 0.5f*w299;
    const V w302 = 0.5f*w300;
    const V w303 = -w302;
    const V w304 = w3 + w281;
    const V w305 = w6 + w285;
    const V w306 = w9 + w289;
    const V w307 = w12 + w278;
    const V w308 = w15 + w293;
    const V w309 = w18 + w298;
    const V w310 = w21 + w303;
    const V w311 = w41 - w282;
    const V w312 = w44 - w286;
    const V w313 = w47 - w290;
    const V w314 = w50 - w279;
    const V w315 = w53 - w291;
    const V w316 = w56 - w296;
    const V w317 = w59 - w301;

    const V w318 = x[0] * y[0];
    const V w319 = x[1] * y[1];
    const V w320 = x[2] * y[2];
    const V w321 = x[3] * y[3];
    const V w322 = x[4] * y[4];
    const V w323 = x[5] * y[5];
    const V w324 = x[6] * y[6];
    const V w325 = x[7] * y[7];
    const V w326 = x[8] * y[8];
    const V w327 = x[9] * y[9];
    const V w328 = x[10] * y[10];
    const V w329 = x[11] * y[11];
    const V w330 = x[12] * y[12];
    const V w331 = x[13] * y[13];
    const V w332 = x[14] * y[14];
    const V w333 = x[15] * y[15];

    const V w334 = w318 - w319 - w320 - w321 - w322 - w323 - w324 - w325;
    const V w335 = -w326 - w327 - w328 - w329 - w330 - w331 - w332 - w333;
    out[0] = w334 + w335;

    const V w337 = x[1] * y[0];
    const V w338 = x[0] * y[1];

    out[1] = w337 + w338 + w304;

    const V w340 = x[2] * y[0];
    const V w341 = x[0] * y[2];

    out[2] = w340 + w341 + w305;

    const V w343 = x[3] * y[0];
    const V w344 = x[0] * y[3];

    out[3] = w343 + w344 + w306;

    const V w346 = x[4] * y[0];
    const V w347 = x[0] * y[4];

    out[4] = w346 + w347 + w307;

    const V w349 = x[5] * y[0];
    const V w350 = x[0] * y[5];

    out[5] = w349 + w350 + w308;

    const V w352 = x[6] * y[0];
    const V w353 = x[0] * y[6];

    out[6] = w352 + w353 + w309;

    const V w355 = x[7] * y[0];
    const V w356 = x[0] * y[7];

    out[7] = w355 + w356 + w310;

    const V w358 = x[8] * y[0];
    const V w359 = x[0] * y[8];

    out[8] = w358 + w359 + w38;

    const V w361 = x[9] * y[0];
    const V w362 = x[0] * y[9];

    out[9] = w361 + w362 + w311;

    const V w364 = x[10] * y[0];
    const V w365 = x[0] * y[10];

    out[10] = w364 + w365 + w312;

    const V w367 = x[11] * y[0];
    const V w368 = x[0] * y[11];

    out[11] = w367 + w368 + w313;

    const V w370 = x[12] * y[0];
    const V w371 = x[0] * y[12];

    out[12] = w370 + w371 + w314;

    const V w373 = x[13] * y[0];
    const V w374 = x[0] * y[13];

    out[13] = w373 + w374 + w315;

    const V w376 = x[14] * y[0];
    const V w377 = x[0] * y[14];

    out[14] = w376 + w377 + w316;

    const V w379 = x[15] * y[0];
    const V w380 = x[0] * y[15];

    out[15] = w379 + w380 + w317;
