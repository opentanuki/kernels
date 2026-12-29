/* Generated from circuit C010297,
 * matrix-multiplication-98-products-m2-n7-p9.txt by tools/circuit_body.py:
 * 98 products and 360 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w1 = y[9] * y[1];

    const V w2 = x[0] + y[9];
    const V w3 = x[1] + y[1];

    const V w4 = w2 * w3;

    const V w5 = w4 - w1;
    const V w6 = x[7] + y[9];
    const V w7 = x[8] + y[1];

    const V w8 = w6 * w7;

    const V w9 = w8 - w1;

    const V w10 = y[18] * y[2];

    const V w11 = x[0] + y[18];
    const V w12 = x[2] + y[2];

    const V w13 = w11 * w12;

    const V w14 = w13 - w10;
    const V w15 = x[7] + y[18];
    const V w16 = x[9] + y[2];

    const V w17 = w15 * w16;

    const V w18 = w17 - w10;

    const V w19 = y[19] * y[11];

    const V w20 = x[1] + y[19];
    const V w21 = x[2] + y[11];

    const V w22 = w20 * w21;

    const V w23 = w22 - w19;
    const V w24 = x[8] + y[19];
    const V w25 = x[9] + y[11];

    const V w26 = w24 * w25;

    const V w27 = w26 - w19;
    const V w28 = y[0] - y[1] - x[1] - y[2] - x[2];

    const V w29 = x[0] * w28;

    const V w30 = y[10] - y[9] - x[0] - y[11] - x[2];

    const V w31 = x[1] * w30;

    const V w32 = y[20] - y[18] - x[0] - y[19] - x[1];

    const V w33 = x[2] * w32;

    const V w34 = y[0] - y[1] - x[8] - y[2] - x[9];

    const V w35 = x[7] * w34;

    const V w36 = y[10] - y[9] - x[7] - y[11] - x[9];

    const V w37 = x[8] * w36;

    const V w38 = y[20] - y[18] - x[7] - y[19] - x[8];

    const V w39 = x[9] * w38;

    const V w40 = y[9] - y[12];
    const V w41 = y[3] - y[1] - y[4];

    const V w42 = w40 * w41;

    const V w43 = x[0] + w40;
    const V w44 = w41 - x[1];

    const V w45 = w43 * w44;

    const V w46 = w45 - w42;
    const V w47 = x[7] + w40;
    const V w48 = w41 - x[8];

    const V w49 = w47 * w48;

    const V w50 = w49 - w42;
    const V w51 = y[18] - y[21];
    const V w52 = y[4] - y[2];

    const V w53 = w51 * w52;

    const V w54 = x[0] + w51;
    const V w55 = w52 - x[2];

    const V w56 = w54 * w55;

    const V w57 = w56 - w53;
    const V w58 = x[7] + w51;
    const V w59 = w52 - x[9];

    const V w60 = w58 * w59;

    const V w61 = w60 - w53;
    const V w62 = y[19] + y[21] - y[22];
    const V w63 = y[13] - y[11];

    const V w64 = w62 * w63;

    const V w65 = x[1] + w62;
    const V w66 = w63 - x[2];

    const V w67 = w65 * w66;

    const V w68 = w67 - w64;
    const V w69 = x[8] + w62;
    const V w70 = w63 - x[9];

    const V w71 = w69 * w70;

    const V w72 = w71 - w64;
    const V w73 = y[9] - y[14];
    const V w74 = y[5] - y[1] - y[6];

    const V w75 = w73 * w74;

    const V w76 = x[0] + w73;
    const V w77 = w74 - x[1];

    const V w78 = w76 * w77;

    const V w79 = w78 - w75;
    const V w80 = x[7] + w73;
    const V w81 = w74 - x[8];

    const V w82 = w80 * w81;

    const V w83 = w82 - w75;
    const V w84 = y[18] - y[23];
    const V w85 = y[6] - y[2];

    const V w86 = w84 * w85;

    const V w87 = x[0] + w84;
    const V w88 = w85 - x[2];

    const V w89 = w87 * w88;

    const V w90 = w89 - w86;
    const V w91 = x[7] + w84;
    const V w92 = w85 - x[9];

    const V w93 = w91 * w92;

    const V w94 = w93 - w86;
    const V w95 = y[19] + y[23] - y[24];
    const V w96 = y[15] - y[11];

    const V w97 = w95 * w96;

    const V w98 = x[1] + w95;
    const V w99 = w96 - x[2];

    const V w100 = w98 * w99;

    const V w101 = w100 - w97;
    const V w102 = x[8] + w95;
    const V w103 = w96 - x[9];

    const V w104 = w102 * w103;

    const V w105 = w104 - w97;
    const V w106 = y[9] - y[16];
    const V w107 = y[7] - y[1] - y[8];

    const V w108 = w106 * w107;

    const V w109 = x[0] + w106;
    const V w110 = w107 - x[1];

    const V w111 = w109 * w110;

    const V w112 = w111 - w108;
    const V w113 = x[7] + w106;
    const V w114 = w107 - x[8];

    const V w115 = w113 * w114;

    const V w116 = w115 - w108;
    const V w117 = y[18] - y[25];
    const V w118 = y[8] - y[2];

    const V w119 = w117 * w118;

    const V w120 = x[0] + w117;
    const V w121 = w118 - x[2];

    const V w122 = w120 * w121;

    const V w123 = w122 - w119;
    const V w124 = x[7] + w117;
    const V w125 = w118 - x[9];

    const V w126 = w124 * w125;

    const V w127 = w126 - w119;
    const V w128 = y[19] + y[25] - y[26];
    const V w129 = y[17] - y[11];

    const V w130 = w128 * w129;

    const V w131 = x[1] + w128;
    const V w132 = w129 - x[2];

    const V w133 = w131 * w132;

    const V w134 = w133 - w130;
    const V w135 = x[8] + w128;
    const V w136 = w129 - x[9];

    const V w137 = w135 * w136;

    const V w138 = w137 - w130;
    const V w139 = y[27] + y[28];
    const V w140 = y[27] + y[29];
    const V w141 = y[27] + y[30];
    const V w142 = y[27] + y[31];
    const V w143 = y[27] + y[32];
    const V w144 = y[27] + y[33];
    const V w145 = y[27] + y[34];
    const V w146 = y[27] + y[35];

    const V w147 = w139 * y[37];
    const V w148 = w140 * y[38];
    const V w149 = w141 * y[39];
    const V w150 = w142 * y[40];
    const V w151 = w143 * y[41];
    const V w152 = w144 * y[42];
    const V w153 = w145 * y[43];
    const V w154 = w146 * y[44];

    const V w155 = y[27] + x[4];

    const V w156 = x[3] * w155;

    const V w157 = y[36] - x[3];

    const V w158 = x[4] * w157;

    const V w159 = x[3] + y[37];
    const V w160 = x[4] + w139;

    const V w161 = w159 * w160;

    const V w162 = x[3] + y[38];
    const V w163 = x[4] + w140;

    const V w164 = w162 * w163;

    const V w165 = x[3] + y[39];
    const V w166 = x[4] + w141;

    const V w167 = w165 * w166;

    const V w168 = x[3] + y[40];
    const V w169 = x[4] + w142;

    const V w170 = w168 * w169;

    const V w171 = x[3] + y[41];
    const V w172 = x[4] + w143;

    const V w173 = w171 * w172;

    const V w174 = x[3] + y[42];
    const V w175 = x[4] + w144;

    const V w176 = w174 * w175;

    const V w177 = x[3] + y[43];
    const V w178 = x[4] + w145;

    const V w179 = w177 * w178;

    const V w180 = x[3] + y[44];
    const V w181 = x[4] + w146;

    const V w182 = w180 * w181;

    const V w183 = y[27] + x[11];

    const V w184 = x[10] * w183;

    const V w185 = y[36] - x[10];

    const V w186 = x[11] * w185;

    const V w187 = x[10] + y[37];
    const V w188 = x[11] + w139;

    const V w189 = w187 * w188;

    const V w190 = x[10] + y[38];
    const V w191 = x[11] + w140;

    const V w192 = w190 * w191;

    const V w193 = x[10] + y[39];
    const V w194 = x[11] + w141;

    const V w195 = w193 * w194;

    const V w196 = x[10] + y[40];
    const V w197 = x[11] + w142;

    const V w198 = w196 * w197;

    const V w199 = x[10] + y[41];
    const V w200 = x[11] + w143;

    const V w201 = w199 * w200;

    const V w202 = x[10] + y[42];
    const V w203 = x[11] + w144;

    const V w204 = w202 * w203;

    const V w205 = x[10] + y[43];
    const V w206 = x[11] + w145;

    const V w207 = w205 * w206;

    const V w208 = x[10] + y[44];
    const V w209 = x[11] + w146;

    const V w210 = w208 * w209;

    const V w211 = y[45] + y[46];
    const V w212 = y[45] + y[47];
    const V w213 = y[45] + y[48];
    const V w214 = y[45] + y[49];
    const V w215 = y[45] + y[50];
    const V w216 = y[45] + y[51];
    const V w217 = y[45] + y[52];
    const V w218 = y[45] + y[53];

    const V w219 = w211 * y[55];
    const V w220 = w212 * y[56];
    const V w221 = w213 * y[57];
    const V w222 = w214 * y[58];
    const V w223 = w215 * y[59];
    const V w224 = w216 * y[60];
    const V w225 = w217 * y[61];
    const V w226 = w218 * y[62];

    const V w227 = y[45] + x[6];

    const V w228 = x[5] * w227;

    const V w229 = y[54] - x[5];

    const V w230 = x[6] * w229;

    const V w231 = x[5] + y[55];
    const V w232 = x[6] + w211;

    const V w233 = w231 * w232;

    const V w234 = x[5] + y[56];
    const V w235 = x[6] + w212;

    const V w236 = w234 * w235;

    const V w237 = x[5] + y[57];
    const V w238 = x[6] + w213;

    const V w239 = w237 * w238;

    const V w240 = x[5] + y[58];
    const V w241 = x[6] + w214;

    const V w242 = w240 * w241;

    const V w243 = x[5] + y[59];
    const V w244 = x[6] + w215;

    const V w245 = w243 * w244;

    const V w246 = x[5] + y[60];
    const V w247 = x[6] + w216;

    const V w248 = w246 * w247;

    const V w249 = x[5] + y[61];
    const V w250 = x[6] + w217;

    const V w251 = w249 * w250;

    const V w252 = x[5] + y[62];
    const V w253 = x[6] + w218;

    const V w254 = w252 * w253;

    const V w255 = y[45] + x[13];

    const V w256 = x[12] * w255;

    const V w257 = y[54] - x[12];

    const V w258 = x[13] * w257;

    const V w259 = x[12] + y[55];
    const V w260 = x[13] + w211;

    const V w261 = w259 * w260;

    const V w262 = x[12] + y[56];
    const V w263 = x[13] + w212;

    const V w264 = w262 * w263;

    const V w265 = x[12] + y[57];
    const V w266 = x[13] + w213;

    const V w267 = w265 * w266;

    const V w268 = x[12] + y[58];
    const V w269 = x[13] + w214;

    const V w270 = w268 * w269;

    const V w271 = x[12] + y[59];
    const V w272 = x[13] + w215;

    const V w273 = w271 * w272;

    const V w274 = x[12] + y[60];
    const V w275 = x[13] + w216;

    const V w276 = w274 * w275;

    const V w277 = x[12] + y[61];
    const V w278 = x[13] + w217;

    const V w279 = w277 * w278;

    const V w280 = x[12] + y[62];
    const V w281 = x[13] + w218;

    const V w282 = w280 * w281;

    out[0] = w5 + w14 + w29 + w156 + w158 + w228 + w230;
    out[1] = w5 + w23 + w31 + w161 - w156 - w147 + w233 - w228 - w219;
    out[2] = w14 + w23 + w33 + w164 - w156 - w148 + w236 - w228 - w220;
    out[3] = w5 + w14 + w46 + w57 + w167 - w156 - w149 + w239 - w228 - w221;
    out[4] = w14 + w23 + w57 + w68 + w170 - w156 - w150 + w242 - w228 - w222;
    out[5] = w5 + w14 + w79 + w90 + w173 - w156 - w151 + w245 - w228 - w223;
    out[6] = w14 + w23 + w90 + w101 + w176 - w156 - w152 + w248 - w228 - w224;
    out[7] = w5 + w14 + w112 + w123 + w179 - w156 - w153 + w251 - w228 - w225;
    out[8] = w14 + w23 + w123 + w134 + w182 - w156 - w154 + w254 - w228 - w226;
    out[9] = w9 + w18 + w35 + w184 + w186 + w256 + w258;
    out[10] = w9 + w27 + w37 + w189 - w184 - w147 + w261 - w256 - w219;
    out[11] = w18 + w27 + w39 + w192 - w184 - w148 + w264 - w256 - w220;
    out[12] = w9 + w18 + w50 + w61 + w195 - w184 - w149 + w267 - w256 - w221;
    out[13] = w18 + w27 + w61 + w72 + w198 - w184 - w150 + w270 - w256 - w222;
    out[14] = w9 + w18 + w83 + w94 + w201 - w184 - w151 + w273 - w256 - w223;
    out[15] = w18 + w27 + w94 + w105 + w204 - w184 - w152 + w276 - w256 - w224;
    out[16] = w9 + w18 + w116 + w127 + w207 - w184 - w153 + w279 - w256 - w225;
    out[17] = w18 + w27 + w127 + w138 + w210 - w184 - w154 + w282 - w256 - w226;
