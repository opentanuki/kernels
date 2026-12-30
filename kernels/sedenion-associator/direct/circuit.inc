/* Generated from circuit C012574, sedenion-associator-direct.txt by
 * tools/circuit_body.py: 1024 products and 976 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y, z and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[1] * y[1];
    const V w2 = x[2] * y[2];
    const V w3 = x[3] * y[3];
    const V w4 = x[4] * y[4];
    const V w5 = x[5] * y[5];
    const V w6 = x[6] * y[6];
    const V w7 = x[7] * y[7];
    const V w8 = x[8] * y[8];
    const V w9 = x[9] * y[9];
    const V w10 = x[10] * y[10];
    const V w11 = x[11] * y[11];
    const V w12 = x[12] * y[12];
    const V w13 = x[13] * y[13];
    const V w14 = x[14] * y[14];
    const V w15 = x[15] * y[15];

    const V w16 = w0 - w1 - w2 - w3 - w4 - w5 - w6 - w7 - w8 - w9 - w10 - w11 - w12 - w13 - w14 - w15;

    const V w17 = x[0] * y[1];
    const V w18 = x[1] * y[0];
    const V w19 = x[2] * y[3];
    const V w20 = x[3] * y[2];
    const V w21 = x[4] * y[5];
    const V w22 = x[5] * y[4];
    const V w23 = x[6] * y[7];
    const V w24 = x[7] * y[6];
    const V w25 = x[8] * y[9];
    const V w26 = x[9] * y[8];
    const V w27 = x[10] * y[11];
    const V w28 = x[11] * y[10];
    const V w29 = x[12] * y[13];
    const V w30 = x[13] * y[12];
    const V w31 = x[14] * y[15];
    const V w32 = x[15] * y[14];

    const V w33 = w17 + w18 + w19 - w20 + w21 - w22 - w23 + w24 + w25 - w26 - w27 + w28 - w29 + w30 + w31 - w32;

    const V w34 = x[0] * y[2];
    const V w35 = x[1] * y[3];
    const V w36 = x[2] * y[0];
    const V w37 = x[3] * y[1];
    const V w38 = x[4] * y[6];
    const V w39 = x[5] * y[7];
    const V w40 = x[6] * y[4];
    const V w41 = x[7] * y[5];
    const V w42 = x[8] * y[10];
    const V w43 = x[9] * y[11];
    const V w44 = x[10] * y[8];
    const V w45 = x[11] * y[9];
    const V w46 = x[12] * y[14];
    const V w47 = x[13] * y[15];
    const V w48 = x[14] * y[12];
    const V w49 = x[15] * y[13];

    const V w50 = w34 - w35 + w36 + w37 + w38 + w39 - w40 - w41 + w42 + w43 - w44 - w45 - w46 - w47 + w48 + w49;

    const V w51 = x[0] * y[3];
    const V w52 = x[1] * y[2];
    const V w53 = x[2] * y[1];
    const V w54 = x[3] * y[0];
    const V w55 = x[4] * y[7];
    const V w56 = x[5] * y[6];
    const V w57 = x[6] * y[5];
    const V w58 = x[7] * y[4];
    const V w59 = x[8] * y[11];
    const V w60 = x[9] * y[10];
    const V w61 = x[10] * y[9];
    const V w62 = x[11] * y[8];
    const V w63 = x[12] * y[15];
    const V w64 = x[13] * y[14];
    const V w65 = x[14] * y[13];
    const V w66 = x[15] * y[12];

    const V w67 = w51 + w52 - w53 + w54 + w55 - w56 + w57 - w58 + w59 - w60 + w61 - w62 - w63 + w64 - w65 + w66;

    const V w68 = x[0] * y[4];
    const V w69 = x[1] * y[5];
    const V w70 = x[2] * y[6];
    const V w71 = x[3] * y[7];
    const V w72 = x[4] * y[0];
    const V w73 = x[5] * y[1];
    const V w74 = x[6] * y[2];
    const V w75 = x[7] * y[3];
    const V w76 = x[8] * y[12];
    const V w77 = x[9] * y[13];
    const V w78 = x[10] * y[14];
    const V w79 = x[11] * y[15];
    const V w80 = x[12] * y[8];
    const V w81 = x[13] * y[9];
    const V w82 = x[14] * y[10];
    const V w83 = x[15] * y[11];

    const V w84 = w68 - w69 - w70 - w71 + w72 + w73 + w74 + w75 + w76 + w77 + w78 + w79 - w80 - w81 - w82 - w83;

    const V w85 = x[0] * y[5];
    const V w86 = x[1] * y[4];
    const V w87 = x[2] * y[7];
    const V w88 = x[3] * y[6];
    const V w89 = x[4] * y[1];
    const V w90 = x[5] * y[0];
    const V w91 = x[6] * y[3];
    const V w92 = x[7] * y[2];
    const V w93 = x[8] * y[13];
    const V w94 = x[9] * y[12];
    const V w95 = x[10] * y[15];
    const V w96 = x[11] * y[14];
    const V w97 = x[12] * y[9];
    const V w98 = x[13] * y[8];
    const V w99 = x[14] * y[11];
    const V w100 = x[15] * y[10];

    const V w101 = w85 + w86 - w87 + w88 - w89 + w90 - w91 + w92 + w93 - w94 + w95 - w96 + w97 - w98 + w99 - w100;

    const V w102 = x[0] * y[6];
    const V w103 = x[1] * y[7];
    const V w104 = x[2] * y[4];
    const V w105 = x[3] * y[5];
    const V w106 = x[4] * y[2];
    const V w107 = x[5] * y[3];
    const V w108 = x[6] * y[0];
    const V w109 = x[7] * y[1];
    const V w110 = x[8] * y[14];
    const V w111 = x[9] * y[15];
    const V w112 = x[10] * y[12];
    const V w113 = x[11] * y[13];
    const V w114 = x[12] * y[10];
    const V w115 = x[13] * y[11];
    const V w116 = x[14] * y[8];
    const V w117 = x[15] * y[9];

    const V w118 = w102 + w103 + w104 - w105 - w106 + w107 + w108 - w109 + w110 - w111 - w112 + w113 + w114 - w115 - w116 + w117;

    const V w119 = x[0] * y[7];
    const V w120 = x[1] * y[6];
    const V w121 = x[2] * y[5];
    const V w122 = x[3] * y[4];
    const V w123 = x[4] * y[3];
    const V w124 = x[5] * y[2];
    const V w125 = x[6] * y[1];
    const V w126 = x[7] * y[0];
    const V w127 = x[8] * y[15];
    const V w128 = x[9] * y[14];
    const V w129 = x[10] * y[13];
    const V w130 = x[11] * y[12];
    const V w131 = x[12] * y[11];
    const V w132 = x[13] * y[10];
    const V w133 = x[14] * y[9];
    const V w134 = x[15] * y[8];

    const V w135 = w119 - w120 + w121 + w122 - w123 - w124 + w125 + w126 + w127 + w128 - w129 - w130 + w131 + w132 - w133 - w134;

    const V w136 = x[0] * y[8];
    const V w137 = x[1] * y[9];
    const V w138 = x[2] * y[10];
    const V w139 = x[3] * y[11];
    const V w140 = x[4] * y[12];
    const V w141 = x[5] * y[13];
    const V w142 = x[6] * y[14];
    const V w143 = x[7] * y[15];
    const V w144 = x[8] * y[0];
    const V w145 = x[9] * y[1];
    const V w146 = x[10] * y[2];
    const V w147 = x[11] * y[3];
    const V w148 = x[12] * y[4];
    const V w149 = x[13] * y[5];
    const V w150 = x[14] * y[6];
    const V w151 = x[15] * y[7];

    const V w152 = w136 - w137 - w138 - w139 - w140 - w141 - w142 - w143 + w144 + w145 + w146 + w147 + w148 + w149 + w150 + w151;

    const V w153 = x[0] * y[9];
    const V w154 = x[1] * y[8];
    const V w155 = x[2] * y[11];
    const V w156 = x[3] * y[10];
    const V w157 = x[4] * y[13];
    const V w158 = x[5] * y[12];
    const V w159 = x[6] * y[15];
    const V w160 = x[7] * y[14];
    const V w161 = x[8] * y[1];
    const V w162 = x[9] * y[0];
    const V w163 = x[10] * y[3];
    const V w164 = x[11] * y[2];
    const V w165 = x[12] * y[5];
    const V w166 = x[13] * y[4];
    const V w167 = x[14] * y[7];
    const V w168 = x[15] * y[6];

    const V w169 = w153 + w154 - w155 + w156 - w157 + w158 + w159 - w160 - w161 + w162 - w163 + w164 - w165 + w166 + w167 - w168;

    const V w170 = x[0] * y[10];
    const V w171 = x[1] * y[11];
    const V w172 = x[2] * y[8];
    const V w173 = x[3] * y[9];
    const V w174 = x[4] * y[14];
    const V w175 = x[5] * y[15];
    const V w176 = x[6] * y[12];
    const V w177 = x[7] * y[13];
    const V w178 = x[8] * y[2];
    const V w179 = x[9] * y[3];
    const V w180 = x[10] * y[0];
    const V w181 = x[11] * y[1];
    const V w182 = x[12] * y[6];
    const V w183 = x[13] * y[7];
    const V w184 = x[14] * y[4];
    const V w185 = x[15] * y[5];

    const V w186 = w170 + w171 + w172 - w173 - w174 - w175 + w176 + w177 - w178 + w179 + w180 - w181 - w182 - w183 + w184 + w185;

    const V w187 = x[0] * y[11];
    const V w188 = x[1] * y[10];
    const V w189 = x[2] * y[9];
    const V w190 = x[3] * y[8];
    const V w191 = x[4] * y[15];
    const V w192 = x[5] * y[14];
    const V w193 = x[6] * y[13];
    const V w194 = x[7] * y[12];
    const V w195 = x[8] * y[3];
    const V w196 = x[9] * y[2];
    const V w197 = x[10] * y[1];
    const V w198 = x[11] * y[0];
    const V w199 = x[12] * y[7];
    const V w200 = x[13] * y[6];
    const V w201 = x[14] * y[5];
    const V w202 = x[15] * y[4];

    const V w203 = w187 - w188 + w189 + w190 - w191 + w192 - w193 + w194 - w195 - w196 + w197 + w198 - w199 + w200 - w201 + w202;

    const V w204 = x[0] * y[12];
    const V w205 = x[1] * y[13];
    const V w206 = x[2] * y[14];
    const V w207 = x[3] * y[15];
    const V w208 = x[4] * y[8];
    const V w209 = x[5] * y[9];
    const V w210 = x[6] * y[10];
    const V w211 = x[7] * y[11];
    const V w212 = x[8] * y[4];
    const V w213 = x[9] * y[5];
    const V w214 = x[10] * y[6];
    const V w215 = x[11] * y[7];
    const V w216 = x[12] * y[0];
    const V w217 = x[13] * y[1];
    const V w218 = x[14] * y[2];
    const V w219 = x[15] * y[3];

    const V w220 = w204 + w205 + w206 + w207 + w208 - w209 - w210 - w211 - w212 + w213 + w214 + w215 + w216 - w217 - w218 - w219;

    const V w221 = x[0] * y[13];
    const V w222 = x[1] * y[12];
    const V w223 = x[2] * y[15];
    const V w224 = x[3] * y[14];
    const V w225 = x[4] * y[9];
    const V w226 = x[5] * y[8];
    const V w227 = x[6] * y[11];
    const V w228 = x[7] * y[10];
    const V w229 = x[8] * y[5];
    const V w230 = x[9] * y[4];
    const V w231 = x[10] * y[7];
    const V w232 = x[11] * y[6];
    const V w233 = x[12] * y[1];
    const V w234 = x[13] * y[0];
    const V w235 = x[14] * y[3];
    const V w236 = x[15] * y[2];

    const V w237 = w221 - w222 + w223 - w224 + w225 + w226 + w227 - w228 - w229 - w230 + w231 - w232 + w233 + w234 + w235 - w236;

    const V w238 = x[0] * y[14];
    const V w239 = x[1] * y[15];
    const V w240 = x[2] * y[12];
    const V w241 = x[3] * y[13];
    const V w242 = x[4] * y[10];
    const V w243 = x[5] * y[11];
    const V w244 = x[6] * y[8];
    const V w245 = x[7] * y[9];
    const V w246 = x[8] * y[6];
    const V w247 = x[9] * y[7];
    const V w248 = x[10] * y[4];
    const V w249 = x[11] * y[5];
    const V w250 = x[12] * y[2];
    const V w251 = x[13] * y[3];
    const V w252 = x[14] * y[0];
    const V w253 = x[15] * y[1];

    const V w254 = w238 - w239 - w240 + w241 + w242 - w243 + w244 + w245 - w246 - w247 - w248 + w249 + w250 - w251 + w252 + w253;

    const V w255 = x[0] * y[15];
    const V w256 = x[1] * y[14];
    const V w257 = x[2] * y[13];
    const V w258 = x[3] * y[12];
    const V w259 = x[4] * y[11];
    const V w260 = x[5] * y[10];
    const V w261 = x[6] * y[9];
    const V w262 = x[7] * y[8];
    const V w263 = x[8] * y[7];
    const V w264 = x[9] * y[6];
    const V w265 = x[10] * y[5];
    const V w266 = x[11] * y[4];
    const V w267 = x[12] * y[3];
    const V w268 = x[13] * y[2];
    const V w269 = x[14] * y[1];
    const V w270 = x[15] * y[0];

    const V w271 = w255 + w256 - w257 - w258 + w259 + w260 - w261 + w262 - w263 + w264 - w265 - w266 + w267 + w268 - w269 + w270;

    const V w272 = y[0] * z[0];
    const V w273 = y[1] * z[1];
    const V w274 = y[2] * z[2];
    const V w275 = y[3] * z[3];
    const V w276 = y[4] * z[4];
    const V w277 = y[5] * z[5];
    const V w278 = y[6] * z[6];
    const V w279 = y[7] * z[7];
    const V w280 = y[8] * z[8];
    const V w281 = y[9] * z[9];
    const V w282 = y[10] * z[10];
    const V w283 = y[11] * z[11];
    const V w284 = y[12] * z[12];
    const V w285 = y[13] * z[13];
    const V w286 = y[14] * z[14];
    const V w287 = y[15] * z[15];

    const V w288 = w272 - w273 - w274 - w275 - w276 - w277 - w278 - w279 - w280 - w281 - w282 - w283 - w284 - w285 - w286 - w287;

    const V w289 = y[0] * z[1];
    const V w290 = y[1] * z[0];
    const V w291 = y[2] * z[3];
    const V w292 = y[3] * z[2];
    const V w293 = y[4] * z[5];
    const V w294 = y[5] * z[4];
    const V w295 = y[6] * z[7];
    const V w296 = y[7] * z[6];
    const V w297 = y[8] * z[9];
    const V w298 = y[9] * z[8];
    const V w299 = y[10] * z[11];
    const V w300 = y[11] * z[10];
    const V w301 = y[12] * z[13];
    const V w302 = y[13] * z[12];
    const V w303 = y[14] * z[15];
    const V w304 = y[15] * z[14];

    const V w305 = w289 + w290 + w291 - w292 + w293 - w294 - w295 + w296 + w297 - w298 - w299 + w300 - w301 + w302 + w303 - w304;

    const V w306 = y[0] * z[2];
    const V w307 = y[1] * z[3];
    const V w308 = y[2] * z[0];
    const V w309 = y[3] * z[1];
    const V w310 = y[4] * z[6];
    const V w311 = y[5] * z[7];
    const V w312 = y[6] * z[4];
    const V w313 = y[7] * z[5];
    const V w314 = y[8] * z[10];
    const V w315 = y[9] * z[11];
    const V w316 = y[10] * z[8];
    const V w317 = y[11] * z[9];
    const V w318 = y[12] * z[14];
    const V w319 = y[13] * z[15];
    const V w320 = y[14] * z[12];
    const V w321 = y[15] * z[13];

    const V w322 = w306 - w307 + w308 + w309 + w310 + w311 - w312 - w313 + w314 + w315 - w316 - w317 - w318 - w319 + w320 + w321;

    const V w323 = y[0] * z[3];
    const V w324 = y[1] * z[2];
    const V w325 = y[2] * z[1];
    const V w326 = y[3] * z[0];
    const V w327 = y[4] * z[7];
    const V w328 = y[5] * z[6];
    const V w329 = y[6] * z[5];
    const V w330 = y[7] * z[4];
    const V w331 = y[8] * z[11];
    const V w332 = y[9] * z[10];
    const V w333 = y[10] * z[9];
    const V w334 = y[11] * z[8];
    const V w335 = y[12] * z[15];
    const V w336 = y[13] * z[14];
    const V w337 = y[14] * z[13];
    const V w338 = y[15] * z[12];

    const V w339 = w323 + w324 - w325 + w326 + w327 - w328 + w329 - w330 + w331 - w332 + w333 - w334 - w335 + w336 - w337 + w338;

    const V w340 = y[0] * z[4];
    const V w341 = y[1] * z[5];
    const V w342 = y[2] * z[6];
    const V w343 = y[3] * z[7];
    const V w344 = y[4] * z[0];
    const V w345 = y[5] * z[1];
    const V w346 = y[6] * z[2];
    const V w347 = y[7] * z[3];
    const V w348 = y[8] * z[12];
    const V w349 = y[9] * z[13];
    const V w350 = y[10] * z[14];
    const V w351 = y[11] * z[15];
    const V w352 = y[12] * z[8];
    const V w353 = y[13] * z[9];
    const V w354 = y[14] * z[10];
    const V w355 = y[15] * z[11];

    const V w356 = w340 - w341 - w342 - w343 + w344 + w345 + w346 + w347 + w348 + w349 + w350 + w351 - w352 - w353 - w354 - w355;

    const V w357 = y[0] * z[5];
    const V w358 = y[1] * z[4];
    const V w359 = y[2] * z[7];
    const V w360 = y[3] * z[6];
    const V w361 = y[4] * z[1];
    const V w362 = y[5] * z[0];
    const V w363 = y[6] * z[3];
    const V w364 = y[7] * z[2];
    const V w365 = y[8] * z[13];
    const V w366 = y[9] * z[12];
    const V w367 = y[10] * z[15];
    const V w368 = y[11] * z[14];
    const V w369 = y[12] * z[9];
    const V w370 = y[13] * z[8];
    const V w371 = y[14] * z[11];
    const V w372 = y[15] * z[10];

    const V w373 = w357 + w358 - w359 + w360 - w361 + w362 - w363 + w364 + w365 - w366 + w367 - w368 + w369 - w370 + w371 - w372;

    const V w374 = y[0] * z[6];
    const V w375 = y[1] * z[7];
    const V w376 = y[2] * z[4];
    const V w377 = y[3] * z[5];
    const V w378 = y[4] * z[2];
    const V w379 = y[5] * z[3];
    const V w380 = y[6] * z[0];
    const V w381 = y[7] * z[1];
    const V w382 = y[8] * z[14];
    const V w383 = y[9] * z[15];
    const V w384 = y[10] * z[12];
    const V w385 = y[11] * z[13];
    const V w386 = y[12] * z[10];
    const V w387 = y[13] * z[11];
    const V w388 = y[14] * z[8];
    const V w389 = y[15] * z[9];

    const V w390 = w374 + w375 + w376 - w377 - w378 + w379 + w380 - w381 + w382 - w383 - w384 + w385 + w386 - w387 - w388 + w389;

    const V w391 = y[0] * z[7];
    const V w392 = y[1] * z[6];
    const V w393 = y[2] * z[5];
    const V w394 = y[3] * z[4];
    const V w395 = y[4] * z[3];
    const V w396 = y[5] * z[2];
    const V w397 = y[6] * z[1];
    const V w398 = y[7] * z[0];
    const V w399 = y[8] * z[15];
    const V w400 = y[9] * z[14];
    const V w401 = y[10] * z[13];
    const V w402 = y[11] * z[12];
    const V w403 = y[12] * z[11];
    const V w404 = y[13] * z[10];
    const V w405 = y[14] * z[9];
    const V w406 = y[15] * z[8];

    const V w407 = w391 - w392 + w393 + w394 - w395 - w396 + w397 + w398 + w399 + w400 - w401 - w402 + w403 + w404 - w405 - w406;

    const V w408 = y[0] * z[8];
    const V w409 = y[1] * z[9];
    const V w410 = y[2] * z[10];
    const V w411 = y[3] * z[11];
    const V w412 = y[4] * z[12];
    const V w413 = y[5] * z[13];
    const V w414 = y[6] * z[14];
    const V w415 = y[7] * z[15];
    const V w416 = y[8] * z[0];
    const V w417 = y[9] * z[1];
    const V w418 = y[10] * z[2];
    const V w419 = y[11] * z[3];
    const V w420 = y[12] * z[4];
    const V w421 = y[13] * z[5];
    const V w422 = y[14] * z[6];
    const V w423 = y[15] * z[7];

    const V w424 = w408 - w409 - w410 - w411 - w412 - w413 - w414 - w415 + w416 + w417 + w418 + w419 + w420 + w421 + w422 + w423;

    const V w425 = y[0] * z[9];
    const V w426 = y[1] * z[8];
    const V w427 = y[2] * z[11];
    const V w428 = y[3] * z[10];
    const V w429 = y[4] * z[13];
    const V w430 = y[5] * z[12];
    const V w431 = y[6] * z[15];
    const V w432 = y[7] * z[14];
    const V w433 = y[8] * z[1];
    const V w434 = y[9] * z[0];
    const V w435 = y[10] * z[3];
    const V w436 = y[11] * z[2];
    const V w437 = y[12] * z[5];
    const V w438 = y[13] * z[4];
    const V w439 = y[14] * z[7];
    const V w440 = y[15] * z[6];

    const V w441 = w425 + w426 - w427 + w428 - w429 + w430 + w431 - w432 - w433 + w434 - w435 + w436 - w437 + w438 + w439 - w440;

    const V w442 = y[0] * z[10];
    const V w443 = y[1] * z[11];
    const V w444 = y[2] * z[8];
    const V w445 = y[3] * z[9];
    const V w446 = y[4] * z[14];
    const V w447 = y[5] * z[15];
    const V w448 = y[6] * z[12];
    const V w449 = y[7] * z[13];
    const V w450 = y[8] * z[2];
    const V w451 = y[9] * z[3];
    const V w452 = y[10] * z[0];
    const V w453 = y[11] * z[1];
    const V w454 = y[12] * z[6];
    const V w455 = y[13] * z[7];
    const V w456 = y[14] * z[4];
    const V w457 = y[15] * z[5];

    const V w458 = w442 + w443 + w444 - w445 - w446 - w447 + w448 + w449 - w450 + w451 + w452 - w453 - w454 - w455 + w456 + w457;

    const V w459 = y[0] * z[11];
    const V w460 = y[1] * z[10];
    const V w461 = y[2] * z[9];
    const V w462 = y[3] * z[8];
    const V w463 = y[4] * z[15];
    const V w464 = y[5] * z[14];
    const V w465 = y[6] * z[13];
    const V w466 = y[7] * z[12];
    const V w467 = y[8] * z[3];
    const V w468 = y[9] * z[2];
    const V w469 = y[10] * z[1];
    const V w470 = y[11] * z[0];
    const V w471 = y[12] * z[7];
    const V w472 = y[13] * z[6];
    const V w473 = y[14] * z[5];
    const V w474 = y[15] * z[4];

    const V w475 = w459 - w460 + w461 + w462 - w463 + w464 - w465 + w466 - w467 - w468 + w469 + w470 - w471 + w472 - w473 + w474;

    const V w476 = y[0] * z[12];
    const V w477 = y[1] * z[13];
    const V w478 = y[2] * z[14];
    const V w479 = y[3] * z[15];
    const V w480 = y[4] * z[8];
    const V w481 = y[5] * z[9];
    const V w482 = y[6] * z[10];
    const V w483 = y[7] * z[11];
    const V w484 = y[8] * z[4];
    const V w485 = y[9] * z[5];
    const V w486 = y[10] * z[6];
    const V w487 = y[11] * z[7];
    const V w488 = y[12] * z[0];
    const V w489 = y[13] * z[1];
    const V w490 = y[14] * z[2];
    const V w491 = y[15] * z[3];

    const V w492 = w476 + w477 + w478 + w479 + w480 - w481 - w482 - w483 - w484 + w485 + w486 + w487 + w488 - w489 - w490 - w491;

    const V w493 = y[0] * z[13];
    const V w494 = y[1] * z[12];
    const V w495 = y[2] * z[15];
    const V w496 = y[3] * z[14];
    const V w497 = y[4] * z[9];
    const V w498 = y[5] * z[8];
    const V w499 = y[6] * z[11];
    const V w500 = y[7] * z[10];
    const V w501 = y[8] * z[5];
    const V w502 = y[9] * z[4];
    const V w503 = y[10] * z[7];
    const V w504 = y[11] * z[6];
    const V w505 = y[12] * z[1];
    const V w506 = y[13] * z[0];
    const V w507 = y[14] * z[3];
    const V w508 = y[15] * z[2];

    const V w509 = w493 - w494 + w495 - w496 + w497 + w498 + w499 - w500 - w501 - w502 + w503 - w504 + w505 + w506 + w507 - w508;

    const V w510 = y[0] * z[14];
    const V w511 = y[1] * z[15];
    const V w512 = y[2] * z[12];
    const V w513 = y[3] * z[13];
    const V w514 = y[4] * z[10];
    const V w515 = y[5] * z[11];
    const V w516 = y[6] * z[8];
    const V w517 = y[7] * z[9];
    const V w518 = y[8] * z[6];
    const V w519 = y[9] * z[7];
    const V w520 = y[10] * z[4];
    const V w521 = y[11] * z[5];
    const V w522 = y[12] * z[2];
    const V w523 = y[13] * z[3];
    const V w524 = y[14] * z[0];
    const V w525 = y[15] * z[1];

    const V w526 = w510 - w511 - w512 + w513 + w514 - w515 + w516 + w517 - w518 - w519 - w520 + w521 + w522 - w523 + w524 + w525;

    const V w527 = y[0] * z[15];
    const V w528 = y[1] * z[14];
    const V w529 = y[2] * z[13];
    const V w530 = y[3] * z[12];
    const V w531 = y[4] * z[11];
    const V w532 = y[5] * z[10];
    const V w533 = y[6] * z[9];
    const V w534 = y[7] * z[8];
    const V w535 = y[8] * z[7];
    const V w536 = y[9] * z[6];
    const V w537 = y[10] * z[5];
    const V w538 = y[11] * z[4];
    const V w539 = y[12] * z[3];
    const V w540 = y[13] * z[2];
    const V w541 = y[14] * z[1];
    const V w542 = y[15] * z[0];

    const V w543 = w527 + w528 - w529 - w530 + w531 + w532 - w533 + w534 - w535 + w536 - w537 - w538 + w539 + w540 - w541 + w542;

    const V w544 = w16 * z[0];
    const V w545 = w33 * z[1];
    const V w546 = w50 * z[2];
    const V w547 = w67 * z[3];
    const V w548 = w84 * z[4];
    const V w549 = w101 * z[5];
    const V w550 = w118 * z[6];
    const V w551 = w135 * z[7];
    const V w552 = w152 * z[8];
    const V w553 = w169 * z[9];
    const V w554 = w186 * z[10];
    const V w555 = w203 * z[11];
    const V w556 = w220 * z[12];
    const V w557 = w237 * z[13];
    const V w558 = w254 * z[14];
    const V w559 = w271 * z[15];

    const V w560 = w544 - w545 - w546 - w547 - w548 - w549 - w550 - w551 - w552 - w553 - w554 - w555 - w556 - w557 - w558 - w559;

    const V w561 = w16 * z[1];
    const V w562 = w33 * z[0];
    const V w563 = w50 * z[3];
    const V w564 = w67 * z[2];
    const V w565 = w84 * z[5];
    const V w566 = w101 * z[4];
    const V w567 = w118 * z[7];
    const V w568 = w135 * z[6];
    const V w569 = w152 * z[9];
    const V w570 = w169 * z[8];
    const V w571 = w186 * z[11];
    const V w572 = w203 * z[10];
    const V w573 = w220 * z[13];
    const V w574 = w237 * z[12];
    const V w575 = w254 * z[15];
    const V w576 = w271 * z[14];

    const V w577 = w561 + w562 + w563 - w564 + w565 - w566 - w567 + w568 + w569 - w570 - w571 + w572 - w573 + w574 + w575 - w576;

    const V w578 = w16 * z[2];
    const V w579 = w33 * z[3];
    const V w580 = w50 * z[0];
    const V w581 = w67 * z[1];
    const V w582 = w84 * z[6];
    const V w583 = w101 * z[7];
    const V w584 = w118 * z[4];
    const V w585 = w135 * z[5];
    const V w586 = w152 * z[10];
    const V w587 = w169 * z[11];
    const V w588 = w186 * z[8];
    const V w589 = w203 * z[9];
    const V w590 = w220 * z[14];
    const V w591 = w237 * z[15];
    const V w592 = w254 * z[12];
    const V w593 = w271 * z[13];

    const V w594 = w578 - w579 + w580 + w581 + w582 + w583 - w584 - w585 + w586 + w587 - w588 - w589 - w590 - w591 + w592 + w593;

    const V w595 = w16 * z[3];
    const V w596 = w33 * z[2];
    const V w597 = w50 * z[1];
    const V w598 = w67 * z[0];
    const V w599 = w84 * z[7];
    const V w600 = w101 * z[6];
    const V w601 = w118 * z[5];
    const V w602 = w135 * z[4];
    const V w603 = w152 * z[11];
    const V w604 = w169 * z[10];
    const V w605 = w186 * z[9];
    const V w606 = w203 * z[8];
    const V w607 = w220 * z[15];
    const V w608 = w237 * z[14];
    const V w609 = w254 * z[13];
    const V w610 = w271 * z[12];

    const V w611 = w595 + w596 - w597 + w598 + w599 - w600 + w601 - w602 + w603 - w604 + w605 - w606 - w607 + w608 - w609 + w610;

    const V w612 = w16 * z[4];
    const V w613 = w33 * z[5];
    const V w614 = w50 * z[6];
    const V w615 = w67 * z[7];
    const V w616 = w84 * z[0];
    const V w617 = w101 * z[1];
    const V w618 = w118 * z[2];
    const V w619 = w135 * z[3];
    const V w620 = w152 * z[12];
    const V w621 = w169 * z[13];
    const V w622 = w186 * z[14];
    const V w623 = w203 * z[15];
    const V w624 = w220 * z[8];
    const V w625 = w237 * z[9];
    const V w626 = w254 * z[10];
    const V w627 = w271 * z[11];

    const V w628 = w612 - w613 - w614 - w615 + w616 + w617 + w618 + w619 + w620 + w621 + w622 + w623 - w624 - w625 - w626 - w627;

    const V w629 = w16 * z[5];
    const V w630 = w33 * z[4];
    const V w631 = w50 * z[7];
    const V w632 = w67 * z[6];
    const V w633 = w84 * z[1];
    const V w634 = w101 * z[0];
    const V w635 = w118 * z[3];
    const V w636 = w135 * z[2];
    const V w637 = w152 * z[13];
    const V w638 = w169 * z[12];
    const V w639 = w186 * z[15];
    const V w640 = w203 * z[14];
    const V w641 = w220 * z[9];
    const V w642 = w237 * z[8];
    const V w643 = w254 * z[11];
    const V w644 = w271 * z[10];

    const V w645 = w629 + w630 - w631 + w632 - w633 + w634 - w635 + w636 + w637 - w638 + w639 - w640 + w641 - w642 + w643 - w644;

    const V w646 = w16 * z[6];
    const V w647 = w33 * z[7];
    const V w648 = w50 * z[4];
    const V w649 = w67 * z[5];
    const V w650 = w84 * z[2];
    const V w651 = w101 * z[3];
    const V w652 = w118 * z[0];
    const V w653 = w135 * z[1];
    const V w654 = w152 * z[14];
    const V w655 = w169 * z[15];
    const V w656 = w186 * z[12];
    const V w657 = w203 * z[13];
    const V w658 = w220 * z[10];
    const V w659 = w237 * z[11];
    const V w660 = w254 * z[8];
    const V w661 = w271 * z[9];

    const V w662 = w646 + w647 + w648 - w649 - w650 + w651 + w652 - w653 + w654 - w655 - w656 + w657 + w658 - w659 - w660 + w661;

    const V w663 = w16 * z[7];
    const V w664 = w33 * z[6];
    const V w665 = w50 * z[5];
    const V w666 = w67 * z[4];
    const V w667 = w84 * z[3];
    const V w668 = w101 * z[2];
    const V w669 = w118 * z[1];
    const V w670 = w135 * z[0];
    const V w671 = w152 * z[15];
    const V w672 = w169 * z[14];
    const V w673 = w186 * z[13];
    const V w674 = w203 * z[12];
    const V w675 = w220 * z[11];
    const V w676 = w237 * z[10];
    const V w677 = w254 * z[9];
    const V w678 = w271 * z[8];

    const V w679 = w663 - w664 + w665 + w666 - w667 - w668 + w669 + w670 + w671 + w672 - w673 - w674 + w675 + w676 - w677 - w678;

    const V w680 = w16 * z[8];
    const V w681 = w33 * z[9];
    const V w682 = w50 * z[10];
    const V w683 = w67 * z[11];
    const V w684 = w84 * z[12];
    const V w685 = w101 * z[13];
    const V w686 = w118 * z[14];
    const V w687 = w135 * z[15];
    const V w688 = w152 * z[0];
    const V w689 = w169 * z[1];
    const V w690 = w186 * z[2];
    const V w691 = w203 * z[3];
    const V w692 = w220 * z[4];
    const V w693 = w237 * z[5];
    const V w694 = w254 * z[6];
    const V w695 = w271 * z[7];

    const V w696 = w680 - w681 - w682 - w683 - w684 - w685 - w686 - w687 + w688 + w689 + w690 + w691 + w692 + w693 + w694 + w695;

    const V w697 = w16 * z[9];
    const V w698 = w33 * z[8];
    const V w699 = w50 * z[11];
    const V w700 = w67 * z[10];
    const V w701 = w84 * z[13];
    const V w702 = w101 * z[12];
    const V w703 = w118 * z[15];
    const V w704 = w135 * z[14];
    const V w705 = w152 * z[1];
    const V w706 = w169 * z[0];
    const V w707 = w186 * z[3];
    const V w708 = w203 * z[2];
    const V w709 = w220 * z[5];
    const V w710 = w237 * z[4];
    const V w711 = w254 * z[7];
    const V w712 = w271 * z[6];

    const V w713 = w697 + w698 - w699 + w700 - w701 + w702 + w703 - w704 - w705 + w706 - w707 + w708 - w709 + w710 + w711 - w712;

    const V w714 = w16 * z[10];
    const V w715 = w33 * z[11];
    const V w716 = w50 * z[8];
    const V w717 = w67 * z[9];
    const V w718 = w84 * z[14];
    const V w719 = w101 * z[15];
    const V w720 = w118 * z[12];
    const V w721 = w135 * z[13];
    const V w722 = w152 * z[2];
    const V w723 = w169 * z[3];
    const V w724 = w186 * z[0];
    const V w725 = w203 * z[1];
    const V w726 = w220 * z[6];
    const V w727 = w237 * z[7];
    const V w728 = w254 * z[4];
    const V w729 = w271 * z[5];

    const V w730 = w714 + w715 + w716 - w717 - w718 - w719 + w720 + w721 - w722 + w723 + w724 - w725 - w726 - w727 + w728 + w729;

    const V w731 = w16 * z[11];
    const V w732 = w33 * z[10];
    const V w733 = w50 * z[9];
    const V w734 = w67 * z[8];
    const V w735 = w84 * z[15];
    const V w736 = w101 * z[14];
    const V w737 = w118 * z[13];
    const V w738 = w135 * z[12];
    const V w739 = w152 * z[3];
    const V w740 = w169 * z[2];
    const V w741 = w186 * z[1];
    const V w742 = w203 * z[0];
    const V w743 = w220 * z[7];
    const V w744 = w237 * z[6];
    const V w745 = w254 * z[5];
    const V w746 = w271 * z[4];

    const V w747 = w731 - w732 + w733 + w734 - w735 + w736 - w737 + w738 - w739 - w740 + w741 + w742 - w743 + w744 - w745 + w746;

    const V w748 = w16 * z[12];
    const V w749 = w33 * z[13];
    const V w750 = w50 * z[14];
    const V w751 = w67 * z[15];
    const V w752 = w84 * z[8];
    const V w753 = w101 * z[9];
    const V w754 = w118 * z[10];
    const V w755 = w135 * z[11];
    const V w756 = w152 * z[4];
    const V w757 = w169 * z[5];
    const V w758 = w186 * z[6];
    const V w759 = w203 * z[7];
    const V w760 = w220 * z[0];
    const V w761 = w237 * z[1];
    const V w762 = w254 * z[2];
    const V w763 = w271 * z[3];

    const V w764 = w748 + w749 + w750 + w751 + w752 - w753 - w754 - w755 - w756 + w757 + w758 + w759 + w760 - w761 - w762 - w763;

    const V w765 = w16 * z[13];
    const V w766 = w33 * z[12];
    const V w767 = w50 * z[15];
    const V w768 = w67 * z[14];
    const V w769 = w84 * z[9];
    const V w770 = w101 * z[8];
    const V w771 = w118 * z[11];
    const V w772 = w135 * z[10];
    const V w773 = w152 * z[5];
    const V w774 = w169 * z[4];
    const V w775 = w186 * z[7];
    const V w776 = w203 * z[6];
    const V w777 = w220 * z[1];
    const V w778 = w237 * z[0];
    const V w779 = w254 * z[3];
    const V w780 = w271 * z[2];

    const V w781 = w765 - w766 + w767 - w768 + w769 + w770 + w771 - w772 - w773 - w774 + w775 - w776 + w777 + w778 + w779 - w780;

    const V w782 = w16 * z[14];
    const V w783 = w33 * z[15];
    const V w784 = w50 * z[12];
    const V w785 = w67 * z[13];
    const V w786 = w84 * z[10];
    const V w787 = w101 * z[11];
    const V w788 = w118 * z[8];
    const V w789 = w135 * z[9];
    const V w790 = w152 * z[6];
    const V w791 = w169 * z[7];
    const V w792 = w186 * z[4];
    const V w793 = w203 * z[5];
    const V w794 = w220 * z[2];
    const V w795 = w237 * z[3];
    const V w796 = w254 * z[0];
    const V w797 = w271 * z[1];

    const V w798 = w782 - w783 - w784 + w785 + w786 - w787 + w788 + w789 - w790 - w791 - w792 + w793 + w794 - w795 + w796 + w797;

    const V w799 = w16 * z[15];
    const V w800 = w33 * z[14];
    const V w801 = w50 * z[13];
    const V w802 = w67 * z[12];
    const V w803 = w84 * z[11];
    const V w804 = w101 * z[10];
    const V w805 = w118 * z[9];
    const V w806 = w135 * z[8];
    const V w807 = w152 * z[7];
    const V w808 = w169 * z[6];
    const V w809 = w186 * z[5];
    const V w810 = w203 * z[4];
    const V w811 = w220 * z[3];
    const V w812 = w237 * z[2];
    const V w813 = w254 * z[1];
    const V w814 = w271 * z[0];

    const V w815 = w799 + w800 - w801 - w802 + w803 + w804 - w805 + w806 - w807 + w808 - w809 - w810 + w811 + w812 - w813 + w814;

    const V w816 = x[0] * w288;
    const V w817 = x[1] * w305;
    const V w818 = x[2] * w322;
    const V w819 = x[3] * w339;
    const V w820 = x[4] * w356;
    const V w821 = x[5] * w373;
    const V w822 = x[6] * w390;
    const V w823 = x[7] * w407;
    const V w824 = x[8] * w424;
    const V w825 = x[9] * w441;
    const V w826 = x[10] * w458;
    const V w827 = x[11] * w475;
    const V w828 = x[12] * w492;
    const V w829 = x[13] * w509;
    const V w830 = x[14] * w526;
    const V w831 = x[15] * w543;

    const V w832 = w816 - w817 - w818 - w819 - w820 - w821 - w822 - w823 - w824 - w825 - w826 - w827 - w828 - w829 - w830 - w831;

    const V w833 = x[0] * w305;
    const V w834 = x[1] * w288;
    const V w835 = x[2] * w339;
    const V w836 = x[3] * w322;
    const V w837 = x[4] * w373;
    const V w838 = x[5] * w356;
    const V w839 = x[6] * w407;
    const V w840 = x[7] * w390;
    const V w841 = x[8] * w441;
    const V w842 = x[9] * w424;
    const V w843 = x[10] * w475;
    const V w844 = x[11] * w458;
    const V w845 = x[12] * w509;
    const V w846 = x[13] * w492;
    const V w847 = x[14] * w543;
    const V w848 = x[15] * w526;

    const V w849 = w833 + w834 + w835 - w836 + w837 - w838 - w839 + w840 + w841 - w842 - w843 + w844 - w845 + w846 + w847 - w848;

    const V w850 = x[0] * w322;
    const V w851 = x[1] * w339;
    const V w852 = x[2] * w288;
    const V w853 = x[3] * w305;
    const V w854 = x[4] * w390;
    const V w855 = x[5] * w407;
    const V w856 = x[6] * w356;
    const V w857 = x[7] * w373;
    const V w858 = x[8] * w458;
    const V w859 = x[9] * w475;
    const V w860 = x[10] * w424;
    const V w861 = x[11] * w441;
    const V w862 = x[12] * w526;
    const V w863 = x[13] * w543;
    const V w864 = x[14] * w492;
    const V w865 = x[15] * w509;

    const V w866 = w850 - w851 + w852 + w853 + w854 + w855 - w856 - w857 + w858 + w859 - w860 - w861 - w862 - w863 + w864 + w865;

    const V w867 = x[0] * w339;
    const V w868 = x[1] * w322;
    const V w869 = x[2] * w305;
    const V w870 = x[3] * w288;
    const V w871 = x[4] * w407;
    const V w872 = x[5] * w390;
    const V w873 = x[6] * w373;
    const V w874 = x[7] * w356;
    const V w875 = x[8] * w475;
    const V w876 = x[9] * w458;
    const V w877 = x[10] * w441;
    const V w878 = x[11] * w424;
    const V w879 = x[12] * w543;
    const V w880 = x[13] * w526;
    const V w881 = x[14] * w509;
    const V w882 = x[15] * w492;

    const V w883 = w867 + w868 - w869 + w870 + w871 - w872 + w873 - w874 + w875 - w876 + w877 - w878 - w879 + w880 - w881 + w882;

    const V w884 = x[0] * w356;
    const V w885 = x[1] * w373;
    const V w886 = x[2] * w390;
    const V w887 = x[3] * w407;
    const V w888 = x[4] * w288;
    const V w889 = x[5] * w305;
    const V w890 = x[6] * w322;
    const V w891 = x[7] * w339;
    const V w892 = x[8] * w492;
    const V w893 = x[9] * w509;
    const V w894 = x[10] * w526;
    const V w895 = x[11] * w543;
    const V w896 = x[12] * w424;
    const V w897 = x[13] * w441;
    const V w898 = x[14] * w458;
    const V w899 = x[15] * w475;

    const V w900 = w884 - w885 - w886 - w887 + w888 + w889 + w890 + w891 + w892 + w893 + w894 + w895 - w896 - w897 - w898 - w899;

    const V w901 = x[0] * w373;
    const V w902 = x[1] * w356;
    const V w903 = x[2] * w407;
    const V w904 = x[3] * w390;
    const V w905 = x[4] * w305;
    const V w906 = x[5] * w288;
    const V w907 = x[6] * w339;
    const V w908 = x[7] * w322;
    const V w909 = x[8] * w509;
    const V w910 = x[9] * w492;
    const V w911 = x[10] * w543;
    const V w912 = x[11] * w526;
    const V w913 = x[12] * w441;
    const V w914 = x[13] * w424;
    const V w915 = x[14] * w475;
    const V w916 = x[15] * w458;

    const V w917 = w901 + w902 - w903 + w904 - w905 + w906 - w907 + w908 + w909 - w910 + w911 - w912 + w913 - w914 + w915 - w916;

    const V w918 = x[0] * w390;
    const V w919 = x[1] * w407;
    const V w920 = x[2] * w356;
    const V w921 = x[3] * w373;
    const V w922 = x[4] * w322;
    const V w923 = x[5] * w339;
    const V w924 = x[6] * w288;
    const V w925 = x[7] * w305;
    const V w926 = x[8] * w526;
    const V w927 = x[9] * w543;
    const V w928 = x[10] * w492;
    const V w929 = x[11] * w509;
    const V w930 = x[12] * w458;
    const V w931 = x[13] * w475;
    const V w932 = x[14] * w424;
    const V w933 = x[15] * w441;

    const V w934 = w918 + w919 + w920 - w921 - w922 + w923 + w924 - w925 + w926 - w927 - w928 + w929 + w930 - w931 - w932 + w933;

    const V w935 = x[0] * w407;
    const V w936 = x[1] * w390;
    const V w937 = x[2] * w373;
    const V w938 = x[3] * w356;
    const V w939 = x[4] * w339;
    const V w940 = x[5] * w322;
    const V w941 = x[6] * w305;
    const V w942 = x[7] * w288;
    const V w943 = x[8] * w543;
    const V w944 = x[9] * w526;
    const V w945 = x[10] * w509;
    const V w946 = x[11] * w492;
    const V w947 = x[12] * w475;
    const V w948 = x[13] * w458;
    const V w949 = x[14] * w441;
    const V w950 = x[15] * w424;

    const V w951 = w935 - w936 + w937 + w938 - w939 - w940 + w941 + w942 + w943 + w944 - w945 - w946 + w947 + w948 - w949 - w950;

    const V w952 = x[0] * w424;
    const V w953 = x[1] * w441;
    const V w954 = x[2] * w458;
    const V w955 = x[3] * w475;
    const V w956 = x[4] * w492;
    const V w957 = x[5] * w509;
    const V w958 = x[6] * w526;
    const V w959 = x[7] * w543;
    const V w960 = x[8] * w288;
    const V w961 = x[9] * w305;
    const V w962 = x[10] * w322;
    const V w963 = x[11] * w339;
    const V w964 = x[12] * w356;
    const V w965 = x[13] * w373;
    const V w966 = x[14] * w390;
    const V w967 = x[15] * w407;

    const V w968 = w952 - w953 - w954 - w955 - w956 - w957 - w958 - w959 + w960 + w961 + w962 + w963 + w964 + w965 + w966 + w967;

    const V w969 = x[0] * w441;
    const V w970 = x[1] * w424;
    const V w971 = x[2] * w475;
    const V w972 = x[3] * w458;
    const V w973 = x[4] * w509;
    const V w974 = x[5] * w492;
    const V w975 = x[6] * w543;
    const V w976 = x[7] * w526;
    const V w977 = x[8] * w305;
    const V w978 = x[9] * w288;
    const V w979 = x[10] * w339;
    const V w980 = x[11] * w322;
    const V w981 = x[12] * w373;
    const V w982 = x[13] * w356;
    const V w983 = x[14] * w407;
    const V w984 = x[15] * w390;

    const V w985 = w969 + w970 - w971 + w972 - w973 + w974 + w975 - w976 - w977 + w978 - w979 + w980 - w981 + w982 + w983 - w984;

    const V w986 = x[0] * w458;
    const V w987 = x[1] * w475;
    const V w988 = x[2] * w424;
    const V w989 = x[3] * w441;
    const V w990 = x[4] * w526;
    const V w991 = x[5] * w543;
    const V w992 = x[6] * w492;
    const V w993 = x[7] * w509;
    const V w994 = x[8] * w322;
    const V w995 = x[9] * w339;
    const V w996 = x[10] * w288;
    const V w997 = x[11] * w305;
    const V w998 = x[12] * w390;
    const V w999 = x[13] * w407;
    const V w1000 = x[14] * w356;
    const V w1001 = x[15] * w373;

    const V w1002 = w986 + w987 + w988 - w989 - w990 - w991 + w992 + w993 - w994 + w995 + w996 - w997 - w998 - w999 + w1000 + w1001;

    const V w1003 = x[0] * w475;
    const V w1004 = x[1] * w458;
    const V w1005 = x[2] * w441;
    const V w1006 = x[3] * w424;
    const V w1007 = x[4] * w543;
    const V w1008 = x[5] * w526;
    const V w1009 = x[6] * w509;
    const V w1010 = x[7] * w492;
    const V w1011 = x[8] * w339;
    const V w1012 = x[9] * w322;
    const V w1013 = x[10] * w305;
    const V w1014 = x[11] * w288;
    const V w1015 = x[12] * w407;
    const V w1016 = x[13] * w390;
    const V w1017 = x[14] * w373;
    const V w1018 = x[15] * w356;

    const V w1019 = w1003 - w1004 + w1005 + w1006 - w1007 + w1008 - w1009 + w1010 - w1011 - w1012 + w1013 + w1014 - w1015 + w1016 - w1017 + w1018;

    const V w1020 = x[0] * w492;
    const V w1021 = x[1] * w509;
    const V w1022 = x[2] * w526;
    const V w1023 = x[3] * w543;
    const V w1024 = x[4] * w424;
    const V w1025 = x[5] * w441;
    const V w1026 = x[6] * w458;
    const V w1027 = x[7] * w475;
    const V w1028 = x[8] * w356;
    const V w1029 = x[9] * w373;
    const V w1030 = x[10] * w390;
    const V w1031 = x[11] * w407;
    const V w1032 = x[12] * w288;
    const V w1033 = x[13] * w305;
    const V w1034 = x[14] * w322;
    const V w1035 = x[15] * w339;

    const V w1036 = w1020 + w1021 + w1022 + w1023 + w1024 - w1025 - w1026 - w1027 - w1028 + w1029 + w1030 + w1031 + w1032 - w1033 - w1034 - w1035;

    const V w1037 = x[0] * w509;
    const V w1038 = x[1] * w492;
    const V w1039 = x[2] * w543;
    const V w1040 = x[3] * w526;
    const V w1041 = x[4] * w441;
    const V w1042 = x[5] * w424;
    const V w1043 = x[6] * w475;
    const V w1044 = x[7] * w458;
    const V w1045 = x[8] * w373;
    const V w1046 = x[9] * w356;
    const V w1047 = x[10] * w407;
    const V w1048 = x[11] * w390;
    const V w1049 = x[12] * w305;
    const V w1050 = x[13] * w288;
    const V w1051 = x[14] * w339;
    const V w1052 = x[15] * w322;

    const V w1053 = w1037 - w1038 + w1039 - w1040 + w1041 + w1042 + w1043 - w1044 - w1045 - w1046 + w1047 - w1048 + w1049 + w1050 + w1051 - w1052;

    const V w1054 = x[0] * w526;
    const V w1055 = x[1] * w543;
    const V w1056 = x[2] * w492;
    const V w1057 = x[3] * w509;
    const V w1058 = x[4] * w458;
    const V w1059 = x[5] * w475;
    const V w1060 = x[6] * w424;
    const V w1061 = x[7] * w441;
    const V w1062 = x[8] * w390;
    const V w1063 = x[9] * w407;
    const V w1064 = x[10] * w356;
    const V w1065 = x[11] * w373;
    const V w1066 = x[12] * w322;
    const V w1067 = x[13] * w339;
    const V w1068 = x[14] * w288;
    const V w1069 = x[15] * w305;

    const V w1070 = w1054 - w1055 - w1056 + w1057 + w1058 - w1059 + w1060 + w1061 - w1062 - w1063 - w1064 + w1065 + w1066 - w1067 + w1068 + w1069;

    const V w1071 = x[0] * w543;
    const V w1072 = x[1] * w526;
    const V w1073 = x[2] * w509;
    const V w1074 = x[3] * w492;
    const V w1075 = x[4] * w475;
    const V w1076 = x[5] * w458;
    const V w1077 = x[6] * w441;
    const V w1078 = x[7] * w424;
    const V w1079 = x[8] * w407;
    const V w1080 = x[9] * w390;
    const V w1081 = x[10] * w373;
    const V w1082 = x[11] * w356;
    const V w1083 = x[12] * w339;
    const V w1084 = x[13] * w322;
    const V w1085 = x[14] * w305;
    const V w1086 = x[15] * w288;

    const V w1087 = w1071 + w1072 - w1073 - w1074 + w1075 + w1076 - w1077 + w1078 - w1079 + w1080 - w1081 - w1082 + w1083 + w1084 - w1085 + w1086;
    out[0] = w560 - w832;
    out[1] = w577 - w849;
    out[2] = w594 - w866;
    out[3] = w611 - w883;
    out[4] = w628 - w900;
    out[5] = w645 - w917;
    out[6] = w662 - w934;
    out[7] = w679 - w951;
    out[8] = w696 - w968;
    out[9] = w713 - w985;
    out[10] = w730 - w1002;
    out[11] = w747 - w1019;
    out[12] = w764 - w1036;
    out[13] = w781 - w1053;
    out[14] = w798 - w1070;
    out[15] = w815 - w1087;
