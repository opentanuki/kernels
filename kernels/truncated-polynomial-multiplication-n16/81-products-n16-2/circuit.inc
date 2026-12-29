/* Generated from circuit C011059,
 * truncated-polynomial-multiplication-81-products-n16-2.txt by
 * tools/circuit_body.py: 81 products and 285 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[8] * y[8];

    const V w2 = x[0] + x[8];
    const V w3 = y[0] + y[8];

    const V w4 = w2 * w3;

    const V w5 = w4 - w0;
    const V w6 = w5 - w1;

    const V w7 = x[4] * y[4];
    const V w8 = x[12] * y[12];

    const V w9 = x[4] + x[12];
    const V w10 = y[4] + y[12];

    const V w11 = w9 * w10;

    const V w12 = w11 - w7;
    const V w13 = w12 - w8;
    const V w14 = x[0] + x[4];
    const V w15 = x[8] + x[12];
    const V w16 = y[0] + y[4];
    const V w17 = y[8] + y[12];

    const V w18 = w14 * w16;
    const V w19 = w15 * w17;

    const V w20 = w14 + w15;
    const V w21 = w16 + w17;

    const V w22 = w20 * w21;

    const V w23 = w22 - w18;
    const V w24 = w23 - w19;
    const V w25 = w18 - w0;
    const V w26 = w24 - w6;
    const V w27 = w25 - w7;
    const V w28 = w26 - w13;
    const V w29 = w6 + w7;

    const V w30 = x[2] * y[2];
    const V w31 = x[10] * y[10];

    const V w32 = x[2] + x[10];
    const V w33 = y[2] + y[10];

    const V w34 = w32 * w33;

    const V w35 = w34 - w30;
    const V w36 = w35 - w31;

    const V w37 = x[6] * y[6];
    const V w38 = x[14] * y[14];

    const V w39 = x[6] + x[14];
    const V w40 = y[6] + y[14];

    const V w41 = w39 * w40;

    const V w42 = w41 - w37;
    const V w43 = w42 - w38;
    const V w44 = x[2] + x[6];
    const V w45 = x[10] + x[14];
    const V w46 = y[2] + y[6];
    const V w47 = y[10] + y[14];

    const V w48 = w44 * w46;
    const V w49 = w45 * w47;

    const V w50 = w44 + w45;
    const V w51 = w46 + w47;

    const V w52 = w50 * w51;

    const V w53 = w52 - w48;
    const V w54 = w53 - w49;
    const V w55 = w48 - w30;
    const V w56 = w54 - w36;
    const V w57 = w55 - w37;
    const V w58 = w56 - w43;
    const V w59 = w36 + w37;
    const V w60 = x[0] + x[2];
    const V w61 = x[4] + x[6];
    const V w62 = x[8] + x[10];
    const V w63 = x[12] + x[14];
    const V w64 = y[0] + y[2];
    const V w65 = y[4] + y[6];
    const V w66 = y[8] + y[10];
    const V w67 = y[12] + y[14];

    const V w68 = w60 * w64;
    const V w69 = w62 * w66;

    const V w70 = w60 + w62;
    const V w71 = w64 + w66;

    const V w72 = w70 * w71;

    const V w73 = w72 - w68;
    const V w74 = w73 - w69;

    const V w75 = w61 * w65;
    const V w76 = w63 * w67;

    const V w77 = w61 + w63;
    const V w78 = w65 + w67;

    const V w79 = w77 * w78;

    const V w80 = w79 - w75;
    const V w81 = w80 - w76;
    const V w82 = w60 + w61;
    const V w83 = w62 + w63;
    const V w84 = w64 + w65;
    const V w85 = w66 + w67;

    const V w86 = w82 * w84;
    const V w87 = w83 * w85;

    const V w88 = w82 + w83;
    const V w89 = w84 + w85;

    const V w90 = w88 * w89;

    const V w91 = w90 - w86;
    const V w92 = w91 - w87;
    const V w93 = w86 - w68;
    const V w94 = w92 - w74;
    const V w95 = w93 - w75;
    const V w96 = w94 - w81;
    const V w97 = w74 + w75;
    const V w98 = w68 - w0;
    const V w99 = w95 - w27;
    const V w100 = w97 - w29;
    const V w101 = w96 - w28;
    const V w102 = w98 - w30;
    const V w103 = w99 - w57;
    const V w104 = w100 - w59;
    const V w105 = w101 - w58;
    const V w106 = w27 + w30;
    const V w107 = w29 + w57;
    const V w108 = w28 + w59;

    const V w109 = x[1] * y[1];
    const V w110 = x[9] * y[9];

    const V w111 = x[1] + x[9];
    const V w112 = y[1] + y[9];

    const V w113 = w111 * w112;

    const V w114 = w113 - w109;
    const V w115 = w114 - w110;

    const V w116 = x[5] * y[5];
    const V w117 = x[13] * y[13];

    const V w118 = x[5] + x[13];
    const V w119 = y[5] + y[13];

    const V w120 = w118 * w119;

    const V w121 = w120 - w116;
    const V w122 = w121 - w117;
    const V w123 = x[1] + x[5];
    const V w124 = x[9] + x[13];
    const V w125 = y[1] + y[5];
    const V w126 = y[9] + y[13];

    const V w127 = w123 * w125;
    const V w128 = w124 * w126;

    const V w129 = w123 + w124;
    const V w130 = w125 + w126;

    const V w131 = w129 * w130;

    const V w132 = w131 - w127;
    const V w133 = w132 - w128;
    const V w134 = w127 - w109;
    const V w135 = w133 - w115;
    const V w136 = w134 - w116;
    const V w137 = w135 - w122;
    const V w138 = w115 + w116;

    const V w139 = x[3] * y[3];
    const V w140 = x[11] * y[11];

    const V w141 = x[3] + x[11];
    const V w142 = y[3] + y[11];

    const V w143 = w141 * w142;

    const V w144 = w143 - w139;
    const V w145 = w144 - w140;

    const V w146 = x[7] * y[7];
    const V w147 = x[15] * y[15];

    const V w148 = x[7] + x[15];
    const V w149 = y[7] + y[15];

    const V w150 = w148 * w149;

    const V w151 = w150 - w146;
    const V w152 = w151 - w147;
    const V w153 = x[3] + x[7];
    const V w154 = x[11] + x[15];
    const V w155 = y[3] + y[7];
    const V w156 = y[11] + y[15];

    const V w157 = w153 * w155;
    const V w158 = w154 * w156;

    const V w159 = w153 + w154;
    const V w160 = w155 + w156;

    const V w161 = w159 * w160;

    const V w162 = w161 - w157;
    const V w163 = w162 - w158;
    const V w164 = w157 - w139;
    const V w165 = w163 - w145;
    const V w166 = w164 - w146;
    const V w167 = w165 - w152;
    const V w168 = w145 + w146;
    const V w169 = x[1] + x[3];
    const V w170 = x[5] + x[7];
    const V w171 = x[9] + x[11];
    const V w172 = x[13] + x[15];
    const V w173 = y[1] + y[3];
    const V w174 = y[5] + y[7];
    const V w175 = y[9] + y[11];
    const V w176 = y[13] + y[15];

    const V w177 = w169 * w173;
    const V w178 = w171 * w175;

    const V w179 = w169 + w171;
    const V w180 = w173 + w175;

    const V w181 = w179 * w180;

    const V w182 = w181 - w177;
    const V w183 = w182 - w178;

    const V w184 = w170 * w174;
    const V w185 = w172 * w176;

    const V w186 = w170 + w172;
    const V w187 = w174 + w176;

    const V w188 = w186 * w187;

    const V w189 = w188 - w184;
    const V w190 = w189 - w185;
    const V w191 = w169 + w170;
    const V w192 = w171 + w172;
    const V w193 = w173 + w174;
    const V w194 = w175 + w176;

    const V w195 = w191 * w193;
    const V w196 = w192 * w194;

    const V w197 = w191 + w192;
    const V w198 = w193 + w194;

    const V w199 = w197 * w198;

    const V w200 = w199 - w195;
    const V w201 = w200 - w196;
    const V w202 = w195 - w177;
    const V w203 = w201 - w183;
    const V w204 = w202 - w184;
    const V w205 = w203 - w190;
    const V w206 = w183 + w184;
    const V w207 = w177 - w109;
    const V w208 = w204 - w136;
    const V w209 = w206 - w138;
    const V w210 = w205 - w137;
    const V w211 = w207 - w139;
    const V w212 = w208 - w166;
    const V w213 = w209 - w168;
    const V w214 = w210 - w167;
    const V w215 = w136 + w139;
    const V w216 = w138 + w166;
    const V w217 = w137 + w168;
    const V w218 = x[0] + x[1];
    const V w219 = x[2] + x[3];
    const V w220 = x[4] + x[5];
    const V w221 = x[6] + x[7];
    const V w222 = x[8] + x[9];
    const V w223 = x[10] + x[11];
    const V w224 = x[12] + x[13];
    const V w225 = x[14] + x[15];
    const V w226 = y[0] + y[1];
    const V w227 = y[2] + y[3];
    const V w228 = y[4] + y[5];
    const V w229 = y[6] + y[7];
    const V w230 = y[8] + y[9];
    const V w231 = y[10] + y[11];
    const V w232 = y[12] + y[13];
    const V w233 = y[14] + y[15];

    const V w234 = w218 * w226;
    const V w235 = w222 * w230;

    const V w236 = w218 + w222;
    const V w237 = w226 + w230;

    const V w238 = w236 * w237;

    const V w239 = w238 - w234;
    const V w240 = w239 - w235;

    const V w241 = w220 * w228;
    const V w242 = w224 * w232;

    const V w243 = w220 + w224;
    const V w244 = w228 + w232;

    const V w245 = w243 * w244;

    const V w246 = w245 - w241;
    const V w247 = w246 - w242;
    const V w248 = w218 + w220;
    const V w249 = w222 + w224;
    const V w250 = w226 + w228;
    const V w251 = w230 + w232;

    const V w252 = w248 * w250;
    const V w253 = w249 * w251;

    const V w254 = w248 + w249;
    const V w255 = w250 + w251;

    const V w256 = w254 * w255;

    const V w257 = w256 - w252;
    const V w258 = w257 - w253;
    const V w259 = w252 - w234;
    const V w260 = w258 - w240;
    const V w261 = w259 - w241;
    const V w262 = w260 - w247;
    const V w263 = w240 + w241;

    const V w264 = w219 * w227;
    const V w265 = w223 * w231;

    const V w266 = w219 + w223;
    const V w267 = w227 + w231;

    const V w268 = w266 * w267;

    const V w269 = w268 - w264;
    const V w270 = w269 - w265;

    const V w271 = w221 * w229;
    const V w272 = w225 * w233;

    const V w273 = w221 + w225;
    const V w274 = w229 + w233;

    const V w275 = w273 * w274;

    const V w276 = w275 - w271;
    const V w277 = w276 - w272;
    const V w278 = w219 + w221;
    const V w279 = w223 + w225;
    const V w280 = w227 + w229;
    const V w281 = w231 + w233;

    const V w282 = w278 * w280;
    const V w283 = w279 * w281;

    const V w284 = w278 + w279;
    const V w285 = w280 + w281;

    const V w286 = w284 * w285;

    const V w287 = w286 - w282;
    const V w288 = w287 - w283;
    const V w289 = w282 - w264;
    const V w290 = w288 - w270;
    const V w291 = w289 - w271;
    const V w292 = w290 - w277;
    const V w293 = w270 + w271;
    const V w294 = w218 + w219;
    const V w295 = w220 + w221;
    const V w296 = w222 + w223;
    const V w297 = w224 + w225;
    const V w298 = w226 + w227;
    const V w299 = w228 + w229;
    const V w300 = w230 + w231;
    const V w301 = w232 + w233;

    const V w302 = w294 * w298;
    const V w303 = w296 * w300;

    const V w304 = w294 + w296;
    const V w305 = w298 + w300;

    const V w306 = w304 * w305;

    const V w307 = w306 - w302;
    const V w308 = w307 - w303;

    const V w309 = w295 * w299;
    const V w310 = w297 * w301;

    const V w311 = w295 + w297;
    const V w312 = w299 + w301;

    const V w313 = w311 * w312;

    const V w314 = w313 - w309;
    const V w315 = w314 - w310;
    const V w316 = w294 + w295;
    const V w317 = w296 + w297;
    const V w318 = w298 + w299;
    const V w319 = w300 + w301;

    const V w320 = w316 * w318;
    const V w321 = w317 * w319;

    const V w322 = w316 + w317;
    const V w323 = w318 + w319;

    const V w324 = w322 * w323;

    const V w325 = w324 - w320;
    const V w326 = w325 - w321;
    const V w327 = w320 - w302;
    const V w328 = w326 - w308;
    const V w329 = w327 - w309;
    const V w330 = w328 - w315;
    const V w331 = w308 + w309;
    const V w332 = w302 - w234;
    const V w333 = w329 - w261;
    const V w334 = w331 - w263;
    const V w335 = w330 - w262;
    const V w336 = w332 - w264;
    const V w337 = w333 - w291;
    const V w338 = w334 - w293;
    const V w339 = w335 - w292;
    const V w340 = w261 + w264;
    const V w341 = w263 + w291;
    const V w342 = w262 + w293;
    const V w343 = w234 - w0;
    const V w344 = w336 - w102;
    const V w345 = w340 - w106;
    const V w346 = w337 - w103;
    const V w347 = w341 - w107;
    const V w348 = w338 - w104;
    const V w349 = w342 - w108;
    const V w350 = w339 - w105;
    out[1] = w343 - w109;
    out[3] = w344 - w211;
    out[5] = w345 - w215;
    out[7] = w346 - w212;
    out[9] = w347 - w216;
    out[11] = w348 - w213;
    out[13] = w349 - w217;
    out[15] = w350 - w214;
    out[2] = w102 + w109;
    out[4] = w106 + w211;
    out[6] = w103 + w215;
    out[8] = w107 + w212;
    out[10] = w104 + w216;
    out[12] = w108 + w213;
    out[14] = w105 + w217;
    out[0] = w0;
