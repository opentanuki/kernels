/* Generated from circuit C012401,
 * compact-g2-multiplication-direct-row-major.txt by tools/circuit_body.py:
 * 512 products and 448 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[1] * y[8];
    const V w2 = x[2] * y[16];
    const V w3 = x[3] * y[24];
    const V w4 = x[4] * y[32];
    const V w5 = x[5] * y[40];
    const V w6 = x[6] * y[48];
    const V w7 = x[7] * y[56];

    out[0] = w0 + w1 + w2 + w3 + w4 + w5 + w6 + w7;

    const V w9 = x[0] * y[1];
    const V w10 = x[1] * y[9];
    const V w11 = x[2] * y[17];
    const V w12 = x[3] * y[25];
    const V w13 = x[4] * y[33];
    const V w14 = x[5] * y[41];
    const V w15 = x[6] * y[49];
    const V w16 = x[7] * y[57];

    out[1] = w9 + w10 + w11 + w12 + w13 + w14 + w15 + w16;

    const V w18 = x[0] * y[2];
    const V w19 = x[1] * y[10];
    const V w20 = x[2] * y[18];
    const V w21 = x[3] * y[26];
    const V w22 = x[4] * y[34];
    const V w23 = x[5] * y[42];
    const V w24 = x[6] * y[50];
    const V w25 = x[7] * y[58];

    out[2] = w18 + w19 + w20 + w21 + w22 + w23 + w24 + w25;

    const V w27 = x[0] * y[3];
    const V w28 = x[1] * y[11];
    const V w29 = x[2] * y[19];
    const V w30 = x[3] * y[27];
    const V w31 = x[4] * y[35];
    const V w32 = x[5] * y[43];
    const V w33 = x[6] * y[51];
    const V w34 = x[7] * y[59];

    out[3] = w27 + w28 + w29 + w30 + w31 + w32 + w33 + w34;

    const V w36 = x[0] * y[4];
    const V w37 = x[1] * y[12];
    const V w38 = x[2] * y[20];
    const V w39 = x[3] * y[28];
    const V w40 = x[4] * y[36];
    const V w41 = x[5] * y[44];
    const V w42 = x[6] * y[52];
    const V w43 = x[7] * y[60];

    out[4] = w36 + w37 + w38 + w39 + w40 + w41 + w42 + w43;

    const V w45 = x[0] * y[5];
    const V w46 = x[1] * y[13];
    const V w47 = x[2] * y[21];
    const V w48 = x[3] * y[29];
    const V w49 = x[4] * y[37];
    const V w50 = x[5] * y[45];
    const V w51 = x[6] * y[53];
    const V w52 = x[7] * y[61];

    out[5] = w45 + w46 + w47 + w48 + w49 + w50 + w51 + w52;

    const V w54 = x[0] * y[6];
    const V w55 = x[1] * y[14];
    const V w56 = x[2] * y[22];
    const V w57 = x[3] * y[30];
    const V w58 = x[4] * y[38];
    const V w59 = x[5] * y[46];
    const V w60 = x[6] * y[54];
    const V w61 = x[7] * y[62];

    out[6] = w54 + w55 + w56 + w57 + w58 + w59 + w60 + w61;

    const V w63 = x[0] * y[7];
    const V w64 = x[1] * y[15];
    const V w65 = x[2] * y[23];
    const V w66 = x[3] * y[31];
    const V w67 = x[4] * y[39];
    const V w68 = x[5] * y[47];
    const V w69 = x[6] * y[55];
    const V w70 = x[7] * y[63];

    out[7] = w63 + w64 + w65 + w66 + w67 + w68 + w69 + w70;

    const V w72 = x[8] * y[0];
    const V w73 = x[9] * y[8];
    const V w74 = x[10] * y[16];
    const V w75 = x[11] * y[24];
    const V w76 = x[12] * y[32];
    const V w77 = x[13] * y[40];
    const V w78 = x[14] * y[48];
    const V w79 = x[15] * y[56];

    out[8] = w72 + w73 + w74 + w75 + w76 + w77 + w78 + w79;

    const V w81 = x[8] * y[1];
    const V w82 = x[9] * y[9];
    const V w83 = x[10] * y[17];
    const V w84 = x[11] * y[25];
    const V w85 = x[12] * y[33];
    const V w86 = x[13] * y[41];
    const V w87 = x[14] * y[49];
    const V w88 = x[15] * y[57];

    out[9] = w81 + w82 + w83 + w84 + w85 + w86 + w87 + w88;

    const V w90 = x[8] * y[2];
    const V w91 = x[9] * y[10];
    const V w92 = x[10] * y[18];
    const V w93 = x[11] * y[26];
    const V w94 = x[12] * y[34];
    const V w95 = x[13] * y[42];
    const V w96 = x[14] * y[50];
    const V w97 = x[15] * y[58];

    out[10] = w90 + w91 + w92 + w93 + w94 + w95 + w96 + w97;

    const V w99 = x[8] * y[3];
    const V w100 = x[9] * y[11];
    const V w101 = x[10] * y[19];
    const V w102 = x[11] * y[27];
    const V w103 = x[12] * y[35];
    const V w104 = x[13] * y[43];
    const V w105 = x[14] * y[51];
    const V w106 = x[15] * y[59];

    out[11] = w99 + w100 + w101 + w102 + w103 + w104 + w105 + w106;

    const V w108 = x[8] * y[4];
    const V w109 = x[9] * y[12];
    const V w110 = x[10] * y[20];
    const V w111 = x[11] * y[28];
    const V w112 = x[12] * y[36];
    const V w113 = x[13] * y[44];
    const V w114 = x[14] * y[52];
    const V w115 = x[15] * y[60];

    out[12] = w108 + w109 + w110 + w111 + w112 + w113 + w114 + w115;

    const V w117 = x[8] * y[5];
    const V w118 = x[9] * y[13];
    const V w119 = x[10] * y[21];
    const V w120 = x[11] * y[29];
    const V w121 = x[12] * y[37];
    const V w122 = x[13] * y[45];
    const V w123 = x[14] * y[53];
    const V w124 = x[15] * y[61];

    out[13] = w117 + w118 + w119 + w120 + w121 + w122 + w123 + w124;

    const V w126 = x[8] * y[6];
    const V w127 = x[9] * y[14];
    const V w128 = x[10] * y[22];
    const V w129 = x[11] * y[30];
    const V w130 = x[12] * y[38];
    const V w131 = x[13] * y[46];
    const V w132 = x[14] * y[54];
    const V w133 = x[15] * y[62];

    out[14] = w126 + w127 + w128 + w129 + w130 + w131 + w132 + w133;

    const V w135 = x[8] * y[7];
    const V w136 = x[9] * y[15];
    const V w137 = x[10] * y[23];
    const V w138 = x[11] * y[31];
    const V w139 = x[12] * y[39];
    const V w140 = x[13] * y[47];
    const V w141 = x[14] * y[55];
    const V w142 = x[15] * y[63];

    out[15] = w135 + w136 + w137 + w138 + w139 + w140 + w141 + w142;

    const V w144 = x[16] * y[0];
    const V w145 = x[17] * y[8];
    const V w146 = x[18] * y[16];
    const V w147 = x[19] * y[24];
    const V w148 = x[20] * y[32];
    const V w149 = x[21] * y[40];
    const V w150 = x[22] * y[48];
    const V w151 = x[23] * y[56];

    out[16] = w144 + w145 + w146 + w147 + w148 + w149 + w150 + w151;

    const V w153 = x[16] * y[1];
    const V w154 = x[17] * y[9];
    const V w155 = x[18] * y[17];
    const V w156 = x[19] * y[25];
    const V w157 = x[20] * y[33];
    const V w158 = x[21] * y[41];
    const V w159 = x[22] * y[49];
    const V w160 = x[23] * y[57];

    out[17] = w153 + w154 + w155 + w156 + w157 + w158 + w159 + w160;

    const V w162 = x[16] * y[2];
    const V w163 = x[17] * y[10];
    const V w164 = x[18] * y[18];
    const V w165 = x[19] * y[26];
    const V w166 = x[20] * y[34];
    const V w167 = x[21] * y[42];
    const V w168 = x[22] * y[50];
    const V w169 = x[23] * y[58];

    out[18] = w162 + w163 + w164 + w165 + w166 + w167 + w168 + w169;

    const V w171 = x[16] * y[3];
    const V w172 = x[17] * y[11];
    const V w173 = x[18] * y[19];
    const V w174 = x[19] * y[27];
    const V w175 = x[20] * y[35];
    const V w176 = x[21] * y[43];
    const V w177 = x[22] * y[51];
    const V w178 = x[23] * y[59];

    out[19] = w171 + w172 + w173 + w174 + w175 + w176 + w177 + w178;

    const V w180 = x[16] * y[4];
    const V w181 = x[17] * y[12];
    const V w182 = x[18] * y[20];
    const V w183 = x[19] * y[28];
    const V w184 = x[20] * y[36];
    const V w185 = x[21] * y[44];
    const V w186 = x[22] * y[52];
    const V w187 = x[23] * y[60];

    out[20] = w180 + w181 + w182 + w183 + w184 + w185 + w186 + w187;

    const V w189 = x[16] * y[5];
    const V w190 = x[17] * y[13];
    const V w191 = x[18] * y[21];
    const V w192 = x[19] * y[29];
    const V w193 = x[20] * y[37];
    const V w194 = x[21] * y[45];
    const V w195 = x[22] * y[53];
    const V w196 = x[23] * y[61];

    out[21] = w189 + w190 + w191 + w192 + w193 + w194 + w195 + w196;

    const V w198 = x[16] * y[6];
    const V w199 = x[17] * y[14];
    const V w200 = x[18] * y[22];
    const V w201 = x[19] * y[30];
    const V w202 = x[20] * y[38];
    const V w203 = x[21] * y[46];
    const V w204 = x[22] * y[54];
    const V w205 = x[23] * y[62];

    out[22] = w198 + w199 + w200 + w201 + w202 + w203 + w204 + w205;

    const V w207 = x[16] * y[7];
    const V w208 = x[17] * y[15];
    const V w209 = x[18] * y[23];
    const V w210 = x[19] * y[31];
    const V w211 = x[20] * y[39];
    const V w212 = x[21] * y[47];
    const V w213 = x[22] * y[55];
    const V w214 = x[23] * y[63];

    out[23] = w207 + w208 + w209 + w210 + w211 + w212 + w213 + w214;

    const V w216 = x[24] * y[0];
    const V w217 = x[25] * y[8];
    const V w218 = x[26] * y[16];
    const V w219 = x[27] * y[24];
    const V w220 = x[28] * y[32];
    const V w221 = x[29] * y[40];
    const V w222 = x[30] * y[48];
    const V w223 = x[31] * y[56];

    out[24] = w216 + w217 + w218 + w219 + w220 + w221 + w222 + w223;

    const V w225 = x[24] * y[1];
    const V w226 = x[25] * y[9];
    const V w227 = x[26] * y[17];
    const V w228 = x[27] * y[25];
    const V w229 = x[28] * y[33];
    const V w230 = x[29] * y[41];
    const V w231 = x[30] * y[49];
    const V w232 = x[31] * y[57];

    out[25] = w225 + w226 + w227 + w228 + w229 + w230 + w231 + w232;

    const V w234 = x[24] * y[2];
    const V w235 = x[25] * y[10];
    const V w236 = x[26] * y[18];
    const V w237 = x[27] * y[26];
    const V w238 = x[28] * y[34];
    const V w239 = x[29] * y[42];
    const V w240 = x[30] * y[50];
    const V w241 = x[31] * y[58];

    out[26] = w234 + w235 + w236 + w237 + w238 + w239 + w240 + w241;

    const V w243 = x[24] * y[3];
    const V w244 = x[25] * y[11];
    const V w245 = x[26] * y[19];
    const V w246 = x[27] * y[27];
    const V w247 = x[28] * y[35];
    const V w248 = x[29] * y[43];
    const V w249 = x[30] * y[51];
    const V w250 = x[31] * y[59];

    out[27] = w243 + w244 + w245 + w246 + w247 + w248 + w249 + w250;

    const V w252 = x[24] * y[4];
    const V w253 = x[25] * y[12];
    const V w254 = x[26] * y[20];
    const V w255 = x[27] * y[28];
    const V w256 = x[28] * y[36];
    const V w257 = x[29] * y[44];
    const V w258 = x[30] * y[52];
    const V w259 = x[31] * y[60];

    out[28] = w252 + w253 + w254 + w255 + w256 + w257 + w258 + w259;

    const V w261 = x[24] * y[5];
    const V w262 = x[25] * y[13];
    const V w263 = x[26] * y[21];
    const V w264 = x[27] * y[29];
    const V w265 = x[28] * y[37];
    const V w266 = x[29] * y[45];
    const V w267 = x[30] * y[53];
    const V w268 = x[31] * y[61];

    out[29] = w261 + w262 + w263 + w264 + w265 + w266 + w267 + w268;

    const V w270 = x[24] * y[6];
    const V w271 = x[25] * y[14];
    const V w272 = x[26] * y[22];
    const V w273 = x[27] * y[30];
    const V w274 = x[28] * y[38];
    const V w275 = x[29] * y[46];
    const V w276 = x[30] * y[54];
    const V w277 = x[31] * y[62];

    out[30] = w270 + w271 + w272 + w273 + w274 + w275 + w276 + w277;

    const V w279 = x[24] * y[7];
    const V w280 = x[25] * y[15];
    const V w281 = x[26] * y[23];
    const V w282 = x[27] * y[31];
    const V w283 = x[28] * y[39];
    const V w284 = x[29] * y[47];
    const V w285 = x[30] * y[55];
    const V w286 = x[31] * y[63];

    out[31] = w279 + w280 + w281 + w282 + w283 + w284 + w285 + w286;

    const V w288 = x[32] * y[0];
    const V w289 = x[33] * y[8];
    const V w290 = x[34] * y[16];
    const V w291 = x[35] * y[24];
    const V w292 = x[36] * y[32];
    const V w293 = x[37] * y[40];
    const V w294 = x[38] * y[48];
    const V w295 = x[39] * y[56];

    out[32] = w288 + w289 + w290 + w291 + w292 + w293 + w294 + w295;

    const V w297 = x[32] * y[1];
    const V w298 = x[33] * y[9];
    const V w299 = x[34] * y[17];
    const V w300 = x[35] * y[25];
    const V w301 = x[36] * y[33];
    const V w302 = x[37] * y[41];
    const V w303 = x[38] * y[49];
    const V w304 = x[39] * y[57];

    out[33] = w297 + w298 + w299 + w300 + w301 + w302 + w303 + w304;

    const V w306 = x[32] * y[2];
    const V w307 = x[33] * y[10];
    const V w308 = x[34] * y[18];
    const V w309 = x[35] * y[26];
    const V w310 = x[36] * y[34];
    const V w311 = x[37] * y[42];
    const V w312 = x[38] * y[50];
    const V w313 = x[39] * y[58];

    out[34] = w306 + w307 + w308 + w309 + w310 + w311 + w312 + w313;

    const V w315 = x[32] * y[3];
    const V w316 = x[33] * y[11];
    const V w317 = x[34] * y[19];
    const V w318 = x[35] * y[27];
    const V w319 = x[36] * y[35];
    const V w320 = x[37] * y[43];
    const V w321 = x[38] * y[51];
    const V w322 = x[39] * y[59];

    out[35] = w315 + w316 + w317 + w318 + w319 + w320 + w321 + w322;

    const V w324 = x[32] * y[4];
    const V w325 = x[33] * y[12];
    const V w326 = x[34] * y[20];
    const V w327 = x[35] * y[28];
    const V w328 = x[36] * y[36];
    const V w329 = x[37] * y[44];
    const V w330 = x[38] * y[52];
    const V w331 = x[39] * y[60];

    out[36] = w324 + w325 + w326 + w327 + w328 + w329 + w330 + w331;

    const V w333 = x[32] * y[5];
    const V w334 = x[33] * y[13];
    const V w335 = x[34] * y[21];
    const V w336 = x[35] * y[29];
    const V w337 = x[36] * y[37];
    const V w338 = x[37] * y[45];
    const V w339 = x[38] * y[53];
    const V w340 = x[39] * y[61];

    out[37] = w333 + w334 + w335 + w336 + w337 + w338 + w339 + w340;

    const V w342 = x[32] * y[6];
    const V w343 = x[33] * y[14];
    const V w344 = x[34] * y[22];
    const V w345 = x[35] * y[30];
    const V w346 = x[36] * y[38];
    const V w347 = x[37] * y[46];
    const V w348 = x[38] * y[54];
    const V w349 = x[39] * y[62];

    out[38] = w342 + w343 + w344 + w345 + w346 + w347 + w348 + w349;

    const V w351 = x[32] * y[7];
    const V w352 = x[33] * y[15];
    const V w353 = x[34] * y[23];
    const V w354 = x[35] * y[31];
    const V w355 = x[36] * y[39];
    const V w356 = x[37] * y[47];
    const V w357 = x[38] * y[55];
    const V w358 = x[39] * y[63];

    out[39] = w351 + w352 + w353 + w354 + w355 + w356 + w357 + w358;

    const V w360 = x[40] * y[0];
    const V w361 = x[41] * y[8];
    const V w362 = x[42] * y[16];
    const V w363 = x[43] * y[24];
    const V w364 = x[44] * y[32];
    const V w365 = x[45] * y[40];
    const V w366 = x[46] * y[48];
    const V w367 = x[47] * y[56];

    out[40] = w360 + w361 + w362 + w363 + w364 + w365 + w366 + w367;

    const V w369 = x[40] * y[1];
    const V w370 = x[41] * y[9];
    const V w371 = x[42] * y[17];
    const V w372 = x[43] * y[25];
    const V w373 = x[44] * y[33];
    const V w374 = x[45] * y[41];
    const V w375 = x[46] * y[49];
    const V w376 = x[47] * y[57];

    out[41] = w369 + w370 + w371 + w372 + w373 + w374 + w375 + w376;

    const V w378 = x[40] * y[2];
    const V w379 = x[41] * y[10];
    const V w380 = x[42] * y[18];
    const V w381 = x[43] * y[26];
    const V w382 = x[44] * y[34];
    const V w383 = x[45] * y[42];
    const V w384 = x[46] * y[50];
    const V w385 = x[47] * y[58];

    out[42] = w378 + w379 + w380 + w381 + w382 + w383 + w384 + w385;

    const V w387 = x[40] * y[3];
    const V w388 = x[41] * y[11];
    const V w389 = x[42] * y[19];
    const V w390 = x[43] * y[27];
    const V w391 = x[44] * y[35];
    const V w392 = x[45] * y[43];
    const V w393 = x[46] * y[51];
    const V w394 = x[47] * y[59];

    out[43] = w387 + w388 + w389 + w390 + w391 + w392 + w393 + w394;

    const V w396 = x[40] * y[4];
    const V w397 = x[41] * y[12];
    const V w398 = x[42] * y[20];
    const V w399 = x[43] * y[28];
    const V w400 = x[44] * y[36];
    const V w401 = x[45] * y[44];
    const V w402 = x[46] * y[52];
    const V w403 = x[47] * y[60];

    out[44] = w396 + w397 + w398 + w399 + w400 + w401 + w402 + w403;

    const V w405 = x[40] * y[5];
    const V w406 = x[41] * y[13];
    const V w407 = x[42] * y[21];
    const V w408 = x[43] * y[29];
    const V w409 = x[44] * y[37];
    const V w410 = x[45] * y[45];
    const V w411 = x[46] * y[53];
    const V w412 = x[47] * y[61];

    out[45] = w405 + w406 + w407 + w408 + w409 + w410 + w411 + w412;

    const V w414 = x[40] * y[6];
    const V w415 = x[41] * y[14];
    const V w416 = x[42] * y[22];
    const V w417 = x[43] * y[30];
    const V w418 = x[44] * y[38];
    const V w419 = x[45] * y[46];
    const V w420 = x[46] * y[54];
    const V w421 = x[47] * y[62];

    out[46] = w414 + w415 + w416 + w417 + w418 + w419 + w420 + w421;

    const V w423 = x[40] * y[7];
    const V w424 = x[41] * y[15];
    const V w425 = x[42] * y[23];
    const V w426 = x[43] * y[31];
    const V w427 = x[44] * y[39];
    const V w428 = x[45] * y[47];
    const V w429 = x[46] * y[55];
    const V w430 = x[47] * y[63];

    out[47] = w423 + w424 + w425 + w426 + w427 + w428 + w429 + w430;

    const V w432 = x[48] * y[0];
    const V w433 = x[49] * y[8];
    const V w434 = x[50] * y[16];
    const V w435 = x[51] * y[24];
    const V w436 = x[52] * y[32];
    const V w437 = x[53] * y[40];
    const V w438 = x[54] * y[48];
    const V w439 = x[55] * y[56];

    out[48] = w432 + w433 + w434 + w435 + w436 + w437 + w438 + w439;

    const V w441 = x[48] * y[1];
    const V w442 = x[49] * y[9];
    const V w443 = x[50] * y[17];
    const V w444 = x[51] * y[25];
    const V w445 = x[52] * y[33];
    const V w446 = x[53] * y[41];
    const V w447 = x[54] * y[49];
    const V w448 = x[55] * y[57];

    out[49] = w441 + w442 + w443 + w444 + w445 + w446 + w447 + w448;

    const V w450 = x[48] * y[2];
    const V w451 = x[49] * y[10];
    const V w452 = x[50] * y[18];
    const V w453 = x[51] * y[26];
    const V w454 = x[52] * y[34];
    const V w455 = x[53] * y[42];
    const V w456 = x[54] * y[50];
    const V w457 = x[55] * y[58];

    out[50] = w450 + w451 + w452 + w453 + w454 + w455 + w456 + w457;

    const V w459 = x[48] * y[3];
    const V w460 = x[49] * y[11];
    const V w461 = x[50] * y[19];
    const V w462 = x[51] * y[27];
    const V w463 = x[52] * y[35];
    const V w464 = x[53] * y[43];
    const V w465 = x[54] * y[51];
    const V w466 = x[55] * y[59];

    out[51] = w459 + w460 + w461 + w462 + w463 + w464 + w465 + w466;

    const V w468 = x[48] * y[4];
    const V w469 = x[49] * y[12];
    const V w470 = x[50] * y[20];
    const V w471 = x[51] * y[28];
    const V w472 = x[52] * y[36];
    const V w473 = x[53] * y[44];
    const V w474 = x[54] * y[52];
    const V w475 = x[55] * y[60];

    out[52] = w468 + w469 + w470 + w471 + w472 + w473 + w474 + w475;

    const V w477 = x[48] * y[5];
    const V w478 = x[49] * y[13];
    const V w479 = x[50] * y[21];
    const V w480 = x[51] * y[29];
    const V w481 = x[52] * y[37];
    const V w482 = x[53] * y[45];
    const V w483 = x[54] * y[53];
    const V w484 = x[55] * y[61];

    out[53] = w477 + w478 + w479 + w480 + w481 + w482 + w483 + w484;

    const V w486 = x[48] * y[6];
    const V w487 = x[49] * y[14];
    const V w488 = x[50] * y[22];
    const V w489 = x[51] * y[30];
    const V w490 = x[52] * y[38];
    const V w491 = x[53] * y[46];
    const V w492 = x[54] * y[54];
    const V w493 = x[55] * y[62];

    out[54] = w486 + w487 + w488 + w489 + w490 + w491 + w492 + w493;

    const V w495 = x[48] * y[7];
    const V w496 = x[49] * y[15];
    const V w497 = x[50] * y[23];
    const V w498 = x[51] * y[31];
    const V w499 = x[52] * y[39];
    const V w500 = x[53] * y[47];
    const V w501 = x[54] * y[55];
    const V w502 = x[55] * y[63];

    out[55] = w495 + w496 + w497 + w498 + w499 + w500 + w501 + w502;

    const V w504 = x[56] * y[0];
    const V w505 = x[57] * y[8];
    const V w506 = x[58] * y[16];
    const V w507 = x[59] * y[24];
    const V w508 = x[60] * y[32];
    const V w509 = x[61] * y[40];
    const V w510 = x[62] * y[48];
    const V w511 = x[63] * y[56];

    out[56] = w504 + w505 + w506 + w507 + w508 + w509 + w510 + w511;

    const V w513 = x[56] * y[1];
    const V w514 = x[57] * y[9];
    const V w515 = x[58] * y[17];
    const V w516 = x[59] * y[25];
    const V w517 = x[60] * y[33];
    const V w518 = x[61] * y[41];
    const V w519 = x[62] * y[49];
    const V w520 = x[63] * y[57];

    out[57] = w513 + w514 + w515 + w516 + w517 + w518 + w519 + w520;

    const V w522 = x[56] * y[2];
    const V w523 = x[57] * y[10];
    const V w524 = x[58] * y[18];
    const V w525 = x[59] * y[26];
    const V w526 = x[60] * y[34];
    const V w527 = x[61] * y[42];
    const V w528 = x[62] * y[50];
    const V w529 = x[63] * y[58];

    out[58] = w522 + w523 + w524 + w525 + w526 + w527 + w528 + w529;

    const V w531 = x[56] * y[3];
    const V w532 = x[57] * y[11];
    const V w533 = x[58] * y[19];
    const V w534 = x[59] * y[27];
    const V w535 = x[60] * y[35];
    const V w536 = x[61] * y[43];
    const V w537 = x[62] * y[51];
    const V w538 = x[63] * y[59];

    out[59] = w531 + w532 + w533 + w534 + w535 + w536 + w537 + w538;

    const V w540 = x[56] * y[4];
    const V w541 = x[57] * y[12];
    const V w542 = x[58] * y[20];
    const V w543 = x[59] * y[28];
    const V w544 = x[60] * y[36];
    const V w545 = x[61] * y[44];
    const V w546 = x[62] * y[52];
    const V w547 = x[63] * y[60];

    out[60] = w540 + w541 + w542 + w543 + w544 + w545 + w546 + w547;

    const V w549 = x[56] * y[5];
    const V w550 = x[57] * y[13];
    const V w551 = x[58] * y[21];
    const V w552 = x[59] * y[29];
    const V w553 = x[60] * y[37];
    const V w554 = x[61] * y[45];
    const V w555 = x[62] * y[53];
    const V w556 = x[63] * y[61];

    out[61] = w549 + w550 + w551 + w552 + w553 + w554 + w555 + w556;

    const V w558 = x[56] * y[6];
    const V w559 = x[57] * y[14];
    const V w560 = x[58] * y[22];
    const V w561 = x[59] * y[30];
    const V w562 = x[60] * y[38];
    const V w563 = x[61] * y[46];
    const V w564 = x[62] * y[54];
    const V w565 = x[63] * y[62];

    out[62] = w558 + w559 + w560 + w561 + w562 + w563 + w564 + w565;

    const V w567 = x[56] * y[7];
    const V w568 = x[57] * y[15];
    const V w569 = x[58] * y[23];
    const V w570 = x[59] * y[31];
    const V w571 = x[60] * y[39];
    const V w572 = x[61] * y[47];
    const V w573 = x[62] * y[55];
    const V w574 = x[63] * y[63];

    out[63] = w567 + w568 + w569 + w570 + w571 + w572 + w573 + w574;
