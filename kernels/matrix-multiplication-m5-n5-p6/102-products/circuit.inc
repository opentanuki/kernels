/* Generated from circuit C010320,
 * matrix-multiplication-102-products-m5-n5-p6.txt by tools/circuit_body.py:
 * 102 products and 395 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w1 = y[6] * y[1];

    const V w2 = x[0] + y[6];
    const V w3 = x[1] + y[1];

    const V w4 = w2 * w3;

    const V w5 = w4 - w1;
    const V w6 = x[5] + y[6];
    const V w7 = x[6] + y[1];

    const V w8 = w6 * w7;

    const V w9 = w8 - w1;
    const V w10 = x[10] + y[6];
    const V w11 = x[11] + y[1];

    const V w12 = w10 * w11;

    const V w13 = w12 - w1;
    const V w14 = x[15] + y[6];
    const V w15 = x[16] + y[1];

    const V w16 = w14 * w15;

    const V w17 = w16 - w1;
    const V w18 = x[20] + y[6];
    const V w19 = x[21] + y[1];

    const V w20 = w18 * w19;

    const V w21 = w20 - w1;

    const V w22 = y[12] * y[2];

    const V w23 = x[0] + y[12];
    const V w24 = x[2] + y[2];

    const V w25 = w23 * w24;

    const V w26 = w25 - w22;
    const V w27 = x[5] + y[12];
    const V w28 = x[7] + y[2];

    const V w29 = w27 * w28;

    const V w30 = w29 - w22;
    const V w31 = x[10] + y[12];
    const V w32 = x[12] + y[2];

    const V w33 = w31 * w32;

    const V w34 = w33 - w22;
    const V w35 = x[15] + y[12];
    const V w36 = x[17] + y[2];

    const V w37 = w35 * w36;

    const V w38 = w37 - w22;
    const V w39 = x[20] + y[12];
    const V w40 = x[22] + y[2];

    const V w41 = w39 * w40;

    const V w42 = w41 - w22;

    const V w43 = y[13] * y[8];

    const V w44 = x[1] + y[13];
    const V w45 = x[2] + y[8];

    const V w46 = w44 * w45;

    const V w47 = w46 - w43;
    const V w48 = x[6] + y[13];
    const V w49 = x[7] + y[8];

    const V w50 = w48 * w49;

    const V w51 = w50 - w43;
    const V w52 = x[11] + y[13];
    const V w53 = x[12] + y[8];

    const V w54 = w52 * w53;

    const V w55 = w54 - w43;
    const V w56 = x[16] + y[13];
    const V w57 = x[17] + y[8];

    const V w58 = w56 * w57;

    const V w59 = w58 - w43;
    const V w60 = x[21] + y[13];
    const V w61 = x[22] + y[8];

    const V w62 = w60 * w61;

    const V w63 = w62 - w43;
    const V w64 = y[0] - y[1] - x[1] - y[2] - x[2];

    const V w65 = x[0] * w64;

    const V w66 = y[7] - y[6] - x[0] - y[8] - x[2];

    const V w67 = x[1] * w66;

    const V w68 = y[14] - y[12] - x[0] - y[13] - x[1];

    const V w69 = x[2] * w68;

    const V w70 = y[0] - y[1] - x[6] - y[2] - x[7];

    const V w71 = x[5] * w70;

    const V w72 = y[7] - y[6] - x[5] - y[8] - x[7];

    const V w73 = x[6] * w72;

    const V w74 = y[14] - y[12] - x[5] - y[13] - x[6];

    const V w75 = x[7] * w74;

    const V w76 = y[0] - y[1] - x[11] - y[2] - x[12];

    const V w77 = x[10] * w76;

    const V w78 = y[7] - y[6] - x[10] - y[8] - x[12];

    const V w79 = x[11] * w78;

    const V w80 = y[14] - y[12] - x[10] - y[13] - x[11];

    const V w81 = x[12] * w80;

    const V w82 = y[0] - y[1] - x[16] - y[2] - x[17];

    const V w83 = x[15] * w82;

    const V w84 = y[7] - y[6] - x[15] - y[8] - x[17];

    const V w85 = x[16] * w84;

    const V w86 = y[14] - y[12] - x[15] - y[13] - x[16];

    const V w87 = x[17] * w86;

    const V w88 = y[0] - y[1] - x[21] - y[2] - x[22];

    const V w89 = x[20] * w88;

    const V w90 = y[7] - y[6] - x[20] - y[8] - x[22];

    const V w91 = x[21] * w90;

    const V w92 = y[14] - y[12] - x[20] - y[13] - x[21];

    const V w93 = x[22] * w92;

    const V w94 = y[6] - y[9];
    const V w95 = y[3] - y[1];

    const V w96 = w94 * w95;

    const V w97 = x[0] + w94;
    const V w98 = w95 - x[1];

    const V w99 = w97 * w98;

    const V w100 = w99 - w96;
    const V w101 = x[5] + w94;
    const V w102 = w95 - x[6];

    const V w103 = w101 * w102;

    const V w104 = w103 - w96;
    const V w105 = x[10] + w94;
    const V w106 = w95 - x[11];

    const V w107 = w105 * w106;

    const V w108 = w107 - w96;
    const V w109 = x[15] + w94;
    const V w110 = w95 - x[16];

    const V w111 = w109 * w110;

    const V w112 = w111 - w96;
    const V w113 = x[20] + w94;
    const V w114 = w95 - x[21];

    const V w115 = w113 * w114;

    const V w116 = w115 - w96;

    const V w117 = x[2] * y[15];
    const V w118 = x[7] * y[15];
    const V w119 = x[12] * y[15];
    const V w120 = x[17] * y[15];
    const V w121 = x[22] * y[15];

    const V w122 = y[6] - y[10];
    const V w123 = y[4] - y[1] - y[5];

    const V w124 = w122 * w123;

    const V w125 = x[0] + w122;
    const V w126 = w123 - x[1];

    const V w127 = w125 * w126;

    const V w128 = w127 - w124;
    const V w129 = x[5] + w122;
    const V w130 = w123 - x[6];

    const V w131 = w129 * w130;

    const V w132 = w131 - w124;
    const V w133 = x[10] + w122;
    const V w134 = w123 - x[11];

    const V w135 = w133 * w134;

    const V w136 = w135 - w124;
    const V w137 = x[15] + w122;
    const V w138 = w123 - x[16];

    const V w139 = w137 * w138;

    const V w140 = w139 - w124;
    const V w141 = x[20] + w122;
    const V w142 = w123 - x[21];

    const V w143 = w141 * w142;

    const V w144 = w143 - w124;
    const V w145 = y[12] - y[16];
    const V w146 = y[5] - y[2];

    const V w147 = w145 * w146;

    const V w148 = x[0] + w145;
    const V w149 = w146 - x[2];

    const V w150 = w148 * w149;

    const V w151 = w150 - w147;
    const V w152 = x[5] + w145;
    const V w153 = w146 - x[7];

    const V w154 = w152 * w153;

    const V w155 = w154 - w147;
    const V w156 = x[10] + w145;
    const V w157 = w146 - x[12];

    const V w158 = w156 * w157;

    const V w159 = w158 - w147;
    const V w160 = x[15] + w145;
    const V w161 = w146 - x[17];

    const V w162 = w160 * w161;

    const V w163 = w162 - w147;
    const V w164 = x[20] + w145;
    const V w165 = w146 - x[22];

    const V w166 = w164 * w165;

    const V w167 = w166 - w147;
    const V w168 = y[13] + y[16] - y[17];
    const V w169 = y[11] - y[8];

    const V w170 = w168 * w169;

    const V w171 = x[1] + w168;
    const V w172 = w169 - x[2];

    const V w173 = w171 * w172;

    const V w174 = w173 - w170;
    const V w175 = x[6] + w168;
    const V w176 = w169 - x[7];

    const V w177 = w175 * w176;

    const V w178 = w177 - w170;
    const V w179 = x[11] + w168;
    const V w180 = w169 - x[12];

    const V w181 = w179 * w180;

    const V w182 = w181 - w170;
    const V w183 = x[16] + w168;
    const V w184 = w169 - x[17];

    const V w185 = w183 * w184;

    const V w186 = w185 - w170;
    const V w187 = x[21] + w168;
    const V w188 = w169 - x[22];

    const V w189 = w187 * w188;

    const V w190 = w189 - w170;
    const V w191 = y[18] + y[19];
    const V w192 = y[18] + y[20];
    const V w193 = y[18] + y[21];
    const V w194 = y[18] + y[22];
    const V w195 = y[18] + y[23];

    const V w196 = w191 * y[25];
    const V w197 = w192 * y[26];
    const V w198 = w193 * y[27];
    const V w199 = w194 * y[28];
    const V w200 = w195 * y[29];

    const V w201 = y[18] + x[4];

    const V w202 = x[3] * w201;

    const V w203 = y[24] - x[3];

    const V w204 = x[4] * w203;

    const V w205 = x[3] + y[25];
    const V w206 = x[4] + w191;

    const V w207 = w205 * w206;

    const V w208 = x[3] + y[26];
    const V w209 = x[4] + w192;

    const V w210 = w208 * w209;

    const V w211 = x[3] + y[27];
    const V w212 = x[4] + w193;

    const V w213 = w211 * w212;

    const V w214 = x[3] + y[28];
    const V w215 = x[4] + w194;

    const V w216 = w214 * w215;

    const V w217 = x[3] + y[29];
    const V w218 = x[4] + w195;

    const V w219 = w217 * w218;

    const V w220 = y[18] + x[9];

    const V w221 = x[8] * w220;

    const V w222 = y[24] - x[8];

    const V w223 = x[9] * w222;

    const V w224 = x[8] + y[25];
    const V w225 = x[9] + w191;

    const V w226 = w224 * w225;

    const V w227 = x[8] + y[26];
    const V w228 = x[9] + w192;

    const V w229 = w227 * w228;

    const V w230 = x[8] + y[27];
    const V w231 = x[9] + w193;

    const V w232 = w230 * w231;

    const V w233 = x[8] + y[28];
    const V w234 = x[9] + w194;

    const V w235 = w233 * w234;

    const V w236 = x[8] + y[29];
    const V w237 = x[9] + w195;

    const V w238 = w236 * w237;

    const V w239 = y[18] + x[14];

    const V w240 = x[13] * w239;

    const V w241 = y[24] - x[13];

    const V w242 = x[14] * w241;

    const V w243 = x[13] + y[25];
    const V w244 = x[14] + w191;

    const V w245 = w243 * w244;

    const V w246 = x[13] + y[26];
    const V w247 = x[14] + w192;

    const V w248 = w246 * w247;

    const V w249 = x[13] + y[27];
    const V w250 = x[14] + w193;

    const V w251 = w249 * w250;

    const V w252 = x[13] + y[28];
    const V w253 = x[14] + w194;

    const V w254 = w252 * w253;

    const V w255 = x[13] + y[29];
    const V w256 = x[14] + w195;

    const V w257 = w255 * w256;

    const V w258 = y[18] + x[19];

    const V w259 = x[18] * w258;

    const V w260 = y[24] - x[18];

    const V w261 = x[19] * w260;

    const V w262 = x[18] + y[25];
    const V w263 = x[19] + w191;

    const V w264 = w262 * w263;

    const V w265 = x[18] + y[26];
    const V w266 = x[19] + w192;

    const V w267 = w265 * w266;

    const V w268 = x[18] + y[27];
    const V w269 = x[19] + w193;

    const V w270 = w268 * w269;

    const V w271 = x[18] + y[28];
    const V w272 = x[19] + w194;

    const V w273 = w271 * w272;

    const V w274 = x[18] + y[29];
    const V w275 = x[19] + w195;

    const V w276 = w274 * w275;

    const V w277 = y[18] + x[24];

    const V w278 = x[23] * w277;

    const V w279 = y[24] - x[23];

    const V w280 = x[24] * w279;

    const V w281 = x[23] + y[25];
    const V w282 = x[24] + w191;

    const V w283 = w281 * w282;

    const V w284 = x[23] + y[26];
    const V w285 = x[24] + w192;

    const V w286 = w284 * w285;

    const V w287 = x[23] + y[27];
    const V w288 = x[24] + w193;

    const V w289 = w287 * w288;

    const V w290 = x[23] + y[28];
    const V w291 = x[24] + w194;

    const V w292 = w290 * w291;

    const V w293 = x[23] + y[29];
    const V w294 = x[24] + w195;

    const V w295 = w293 * w294;

    out[0] = w5 + w26 + w65 + w202 + w204;
    out[1] = w5 + w47 + w67 + w207 - w202 - w196;
    out[2] = w26 + w47 + w69 + w210 - w202 - w197;
    out[3] = w5 + w100 + w117 + w213 - w202 - w198;
    out[4] = w5 + w26 + w128 + w151 + w216 - w202 - w199;
    out[5] = w26 + w47 + w151 + w174 + w219 - w202 - w200;
    out[6] = w9 + w30 + w71 + w221 + w223;
    out[7] = w9 + w51 + w73 + w226 - w221 - w196;
    out[8] = w30 + w51 + w75 + w229 - w221 - w197;
    out[9] = w9 + w104 + w118 + w232 - w221 - w198;
    out[10] = w9 + w30 + w132 + w155 + w235 - w221 - w199;
    out[11] = w30 + w51 + w155 + w178 + w238 - w221 - w200;
    out[12] = w13 + w34 + w77 + w240 + w242;
    out[13] = w13 + w55 + w79 + w245 - w240 - w196;
    out[14] = w34 + w55 + w81 + w248 - w240 - w197;
    out[15] = w13 + w108 + w119 + w251 - w240 - w198;
    out[16] = w13 + w34 + w136 + w159 + w254 - w240 - w199;
    out[17] = w34 + w55 + w159 + w182 + w257 - w240 - w200;
    out[18] = w17 + w38 + w83 + w259 + w261;
    out[19] = w17 + w59 + w85 + w264 - w259 - w196;
    out[20] = w38 + w59 + w87 + w267 - w259 - w197;
    out[21] = w17 + w112 + w120 + w270 - w259 - w198;
    out[22] = w17 + w38 + w140 + w163 + w273 - w259 - w199;
    out[23] = w38 + w59 + w163 + w186 + w276 - w259 - w200;
    out[24] = w21 + w42 + w89 + w278 + w280;
    out[25] = w21 + w63 + w91 + w283 - w278 - w196;
    out[26] = w42 + w63 + w93 + w286 - w278 - w197;
    out[27] = w21 + w116 + w121 + w289 - w278 - w198;
    out[28] = w21 + w42 + w144 + w167 + w292 - w278 - w199;
    out[29] = w42 + w63 + w167 + w190 + w295 - w278 - w200;
