/* Generated from circuit C011097,
 * truncated-polynomial-multiplication-108-products-n20.txt by
 * tools/circuit_body.py: 108 products and 256 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[0] * y[8];
    const V w2 = x[8] * y[0];

    const V w3 = w1 + w2;

    const V w4 = x[0] * y[16];
    const V w5 = x[8] * y[8];

    const V w6 = w4 + w5;

    const V w7 = x[16] * y[0];

    const V w8 = w6 + w7;

    const V w9 = x[4] * y[4];
    const V w10 = x[4] * y[12];
    const V w11 = x[12] * y[4];

    const V w12 = w10 + w11;
    const V w13 = x[0] + x[4];
    const V w14 = x[8] + x[12];
    const V w15 = y[0] + y[4];
    const V w16 = y[8] + y[12];

    const V w17 = w13 * w15;
    const V w18 = w13 * w16;
    const V w19 = w14 * w15;

    const V w20 = w18 + w19;
    const V w21 = w17 - w0;
    const V w22 = w20 - w3;
    const V w23 = w21 - w9;
    const V w24 = w22 - w12;
    const V w25 = w3 + w9;
    const V w26 = w8 + w12;

    const V w27 = x[2] * y[2];
    const V w28 = x[2] * y[10];
    const V w29 = x[10] * y[2];

    const V w30 = w28 + w29;

    const V w31 = x[2] * y[18];
    const V w32 = x[10] * y[10];

    const V w33 = w31 + w32;

    const V w34 = x[18] * y[2];

    const V w35 = w33 + w34;

    const V w36 = x[6] * y[6];
    const V w37 = x[6] * y[14];
    const V w38 = x[14] * y[6];

    const V w39 = w37 + w38;
    const V w40 = x[2] + x[6];
    const V w41 = x[10] + x[14];
    const V w42 = y[2] + y[6];
    const V w43 = y[10] + y[14];

    const V w44 = w40 * w42;
    const V w45 = w40 * w43;
    const V w46 = w41 * w42;

    const V w47 = w45 + w46;
    const V w48 = w44 - w27;
    const V w49 = w47 - w30;
    const V w50 = w48 - w36;
    const V w51 = w49 - w39;
    const V w52 = w30 + w36;
    const V w53 = w35 + w39;
    const V w54 = x[0] + x[2];
    const V w55 = x[4] + x[6];
    const V w56 = x[8] + x[10];
    const V w57 = x[12] + x[14];
    const V w58 = x[16] + x[18];
    const V w59 = y[0] + y[2];
    const V w60 = y[4] + y[6];
    const V w61 = y[8] + y[10];
    const V w62 = y[12] + y[14];
    const V w63 = y[16] + y[18];

    const V w64 = w54 * w59;
    const V w65 = w54 * w61;
    const V w66 = w56 * w59;

    const V w67 = w65 + w66;

    const V w68 = w54 * w63;
    const V w69 = w56 * w61;

    const V w70 = w68 + w69;

    const V w71 = w58 * w59;

    const V w72 = w70 + w71;

    const V w73 = w55 * w60;
    const V w74 = w55 * w62;
    const V w75 = w57 * w60;

    const V w76 = w74 + w75;
    const V w77 = w54 + w55;
    const V w78 = w56 + w57;
    const V w79 = w59 + w60;
    const V w80 = w61 + w62;

    const V w81 = w77 * w79;
    const V w82 = w77 * w80;
    const V w83 = w78 * w79;

    const V w84 = w82 + w83;
    const V w85 = w81 - w64;
    const V w86 = w84 - w67;
    const V w87 = w85 - w73;
    const V w88 = w86 - w76;
    const V w89 = w67 + w73;
    const V w90 = w72 + w76;
    const V w91 = w64 - w0;
    const V w92 = w87 - w23;
    const V w93 = w89 - w25;
    const V w94 = w88 - w24;
    const V w95 = w90 - w26;
    const V w96 = w91 - w27;
    const V w97 = w92 - w50;
    const V w98 = w93 - w52;
    const V w99 = w94 - w51;
    const V w100 = w95 - w53;
    const V w101 = w23 + w27;
    const V w102 = w25 + w50;
    const V w103 = w24 + w52;
    const V w104 = w26 + w51;

    const V w105 = x[1] * y[1];
    const V w106 = x[1] * y[9];
    const V w107 = x[9] * y[1];

    const V w108 = w106 + w107;

    const V w109 = x[1] * y[17];
    const V w110 = x[9] * y[9];

    const V w111 = w109 + w110;

    const V w112 = x[17] * y[1];

    const V w113 = w111 + w112;

    const V w114 = x[5] * y[5];
    const V w115 = x[5] * y[13];
    const V w116 = x[13] * y[5];

    const V w117 = w115 + w116;
    const V w118 = x[1] + x[5];
    const V w119 = x[9] + x[13];
    const V w120 = y[1] + y[5];
    const V w121 = y[9] + y[13];

    const V w122 = w118 * w120;
    const V w123 = w118 * w121;
    const V w124 = w119 * w120;

    const V w125 = w123 + w124;
    const V w126 = w122 - w105;
    const V w127 = w125 - w108;
    const V w128 = w126 - w114;
    const V w129 = w127 - w117;
    const V w130 = w108 + w114;
    const V w131 = w113 + w117;

    const V w132 = x[3] * y[3];
    const V w133 = x[3] * y[11];
    const V w134 = x[11] * y[3];

    const V w135 = w133 + w134;

    const V w136 = x[3] * y[19];
    const V w137 = x[11] * y[11];

    const V w138 = w136 + w137;

    const V w139 = x[19] * y[3];

    const V w140 = w138 + w139;

    const V w141 = x[7] * y[7];
    const V w142 = x[7] * y[15];
    const V w143 = x[15] * y[7];

    const V w144 = w142 + w143;
    const V w145 = x[3] + x[7];
    const V w146 = x[11] + x[15];
    const V w147 = y[3] + y[7];
    const V w148 = y[11] + y[15];

    const V w149 = w145 * w147;
    const V w150 = w145 * w148;
    const V w151 = w146 * w147;

    const V w152 = w150 + w151;
    const V w153 = w149 - w132;
    const V w154 = w152 - w135;
    const V w155 = w153 - w141;
    const V w156 = w154 - w144;
    const V w157 = w135 + w141;
    const V w158 = w140 + w144;
    const V w159 = x[1] + x[3];
    const V w160 = x[5] + x[7];
    const V w161 = x[9] + x[11];
    const V w162 = x[13] + x[15];
    const V w163 = x[17] + x[19];
    const V w164 = y[1] + y[3];
    const V w165 = y[5] + y[7];
    const V w166 = y[9] + y[11];
    const V w167 = y[13] + y[15];
    const V w168 = y[17] + y[19];

    const V w169 = w159 * w164;
    const V w170 = w159 * w166;
    const V w171 = w161 * w164;

    const V w172 = w170 + w171;

    const V w173 = w159 * w168;
    const V w174 = w161 * w166;

    const V w175 = w173 + w174;

    const V w176 = w163 * w164;

    const V w177 = w175 + w176;

    const V w178 = w160 * w165;
    const V w179 = w160 * w167;
    const V w180 = w162 * w165;

    const V w181 = w179 + w180;
    const V w182 = w159 + w160;
    const V w183 = w161 + w162;
    const V w184 = w164 + w165;
    const V w185 = w166 + w167;

    const V w186 = w182 * w184;
    const V w187 = w182 * w185;
    const V w188 = w183 * w184;

    const V w189 = w187 + w188;
    const V w190 = w186 - w169;
    const V w191 = w189 - w172;
    const V w192 = w190 - w178;
    const V w193 = w191 - w181;
    const V w194 = w172 + w178;
    const V w195 = w177 + w181;
    const V w196 = w169 - w105;
    const V w197 = w192 - w128;
    const V w198 = w194 - w130;
    const V w199 = w193 - w129;
    const V w200 = w195 - w131;
    const V w201 = w196 - w132;
    const V w202 = w197 - w155;
    const V w203 = w198 - w157;
    const V w204 = w199 - w156;
    const V w205 = w200 - w158;
    const V w206 = w128 + w132;
    const V w207 = w130 + w155;
    const V w208 = w129 + w157;
    const V w209 = w131 + w156;
    const V w210 = x[0] + x[1];
    const V w211 = x[2] + x[3];
    const V w212 = x[4] + x[5];
    const V w213 = x[6] + x[7];
    const V w214 = x[8] + x[9];
    const V w215 = x[10] + x[11];
    const V w216 = x[12] + x[13];
    const V w217 = x[14] + x[15];
    const V w218 = x[16] + x[17];
    const V w219 = x[18] + x[19];
    const V w220 = y[0] + y[1];
    const V w221 = y[2] + y[3];
    const V w222 = y[4] + y[5];
    const V w223 = y[6] + y[7];
    const V w224 = y[8] + y[9];
    const V w225 = y[10] + y[11];
    const V w226 = y[12] + y[13];
    const V w227 = y[14] + y[15];
    const V w228 = y[16] + y[17];
    const V w229 = y[18] + y[19];

    const V w230 = w210 * w220;
    const V w231 = w210 * w224;
    const V w232 = w214 * w220;

    const V w233 = w231 + w232;

    const V w234 = w210 * w228;
    const V w235 = w214 * w224;

    const V w236 = w234 + w235;

    const V w237 = w218 * w220;

    const V w238 = w236 + w237;

    const V w239 = w212 * w222;
    const V w240 = w212 * w226;
    const V w241 = w216 * w222;

    const V w242 = w240 + w241;
    const V w243 = w210 + w212;
    const V w244 = w214 + w216;
    const V w245 = w220 + w222;
    const V w246 = w224 + w226;

    const V w247 = w243 * w245;
    const V w248 = w243 * w246;
    const V w249 = w244 * w245;

    const V w250 = w248 + w249;
    const V w251 = w247 - w230;
    const V w252 = w250 - w233;
    const V w253 = w251 - w239;
    const V w254 = w252 - w242;
    const V w255 = w233 + w239;
    const V w256 = w238 + w242;

    const V w257 = w211 * w221;
    const V w258 = w211 * w225;
    const V w259 = w215 * w221;

    const V w260 = w258 + w259;

    const V w261 = w211 * w229;
    const V w262 = w215 * w225;

    const V w263 = w261 + w262;

    const V w264 = w219 * w221;

    const V w265 = w263 + w264;

    const V w266 = w213 * w223;
    const V w267 = w213 * w227;
    const V w268 = w217 * w223;

    const V w269 = w267 + w268;
    const V w270 = w211 + w213;
    const V w271 = w215 + w217;
    const V w272 = w221 + w223;
    const V w273 = w225 + w227;

    const V w274 = w270 * w272;
    const V w275 = w270 * w273;
    const V w276 = w271 * w272;

    const V w277 = w275 + w276;
    const V w278 = w274 - w257;
    const V w279 = w277 - w260;
    const V w280 = w278 - w266;
    const V w281 = w279 - w269;
    const V w282 = w260 + w266;
    const V w283 = w265 + w269;
    const V w284 = w210 + w211;
    const V w285 = w212 + w213;
    const V w286 = w214 + w215;
    const V w287 = w216 + w217;
    const V w288 = w218 + w219;
    const V w289 = w220 + w221;
    const V w290 = w222 + w223;
    const V w291 = w224 + w225;
    const V w292 = w226 + w227;
    const V w293 = w228 + w229;

    const V w294 = w284 * w289;
    const V w295 = w284 * w291;
    const V w296 = w286 * w289;

    const V w297 = w295 + w296;

    const V w298 = w284 * w293;
    const V w299 = w286 * w291;

    const V w300 = w298 + w299;

    const V w301 = w288 * w289;

    const V w302 = w300 + w301;

    const V w303 = w285 * w290;
    const V w304 = w285 * w292;
    const V w305 = w287 * w290;

    const V w306 = w304 + w305;
    const V w307 = w284 + w285;
    const V w308 = w286 + w287;
    const V w309 = w289 + w290;
    const V w310 = w291 + w292;

    const V w311 = w307 * w309;
    const V w312 = w307 * w310;
    const V w313 = w308 * w309;

    const V w314 = w312 + w313;
    const V w315 = w311 - w294;
    const V w316 = w314 - w297;
    const V w317 = w315 - w303;
    const V w318 = w316 - w306;
    const V w319 = w297 + w303;
    const V w320 = w302 + w306;
    const V w321 = w294 - w230;
    const V w322 = w317 - w253;
    const V w323 = w319 - w255;
    const V w324 = w318 - w254;
    const V w325 = w320 - w256;
    const V w326 = w321 - w257;
    const V w327 = w322 - w280;
    const V w328 = w323 - w282;
    const V w329 = w324 - w281;
    const V w330 = w325 - w283;
    const V w331 = w253 + w257;
    const V w332 = w255 + w280;
    const V w333 = w254 + w282;
    const V w334 = w256 + w281;
    const V w335 = w230 - w0;
    const V w336 = w326 - w96;
    const V w337 = w331 - w101;
    const V w338 = w327 - w97;
    const V w339 = w332 - w102;
    const V w340 = w328 - w98;
    const V w341 = w333 - w103;
    const V w342 = w329 - w99;
    const V w343 = w334 - w104;
    const V w344 = w330 - w100;
    out[1] = w335 - w105;
    out[3] = w336 - w201;
    out[5] = w337 - w206;
    out[7] = w338 - w202;
    out[9] = w339 - w207;
    out[11] = w340 - w203;
    out[13] = w341 - w208;
    out[15] = w342 - w204;
    out[17] = w343 - w209;
    out[19] = w344 - w205;
    out[2] = w96 + w105;
    out[4] = w101 + w201;
    out[6] = w97 + w206;
    out[8] = w102 + w202;
    out[10] = w98 + w207;
    out[12] = w103 + w203;
    out[14] = w99 + w208;
    out[16] = w104 + w204;
    out[18] = w100 + w209;
    out[0] = w0;
