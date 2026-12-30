/* Generated from circuit C010617,
 * matrix-multiplication-114-products-m2-n6-p12.txt by tools/circuit_body.py:
 * 114 products and 708 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 30 negations. Inputs x, y and output
 * out. */
    const V w1 = -y[4] - y[36] - y[60] + y[48] - y[12] + y[17] + y[0];

    const V w2 = x[6] * w1;

    const V w3 = x[0] - x[6];
    const V w4 = -y[48] - y[3] - y[5] + y[4] - y[1] + y[61] + y[0];

    const V w5 = w3 * w4;

    const V w6 = x[1] - x[7];
    const V w7 = y[61] + y[16] + y[14] - y[2] + y[12] - y[17] - y[13];

    const V w8 = w6 * w7;

    const V w9 = -y[17] - y[49] - y[25] + y[24] - y[1] + y[61] + y[13];

    const V w10 = x[1] * w9;

    const V w11 = -y[24] - y[62] - y[38] + y[37] - y[14] + y[2] + y[26];

    const V w12 = x[8] * w11;

    const V w13 = x[2] - x[8];
    const V w14 = -y[2] - y[29] - y[27] + y[15] - y[25] + y[24] + y[26];

    const V w15 = w13 * w14;

    const V w16 = x[3] - x[9];
    const V w17 = y[15] + y[36] + y[40] - y[28] + y[38] - y[37] - y[39];

    const V w18 = w16 * w17;

    const V w19 = -y[37] - y[3] - y[51] + y[50] - y[27] + y[15] + y[39];

    const V w20 = x[3] * w19;

    const V w21 = -y[50] - y[16] - y[64] + y[63] - y[40] + y[28] + y[52];

    const V w22 = x[10] * w21;

    const V w23 = x[4] - x[10];
    const V w24 = -y[28] - y[49] - y[53] + y[41] - y[51] + y[50] + y[52];

    const V w25 = w23 * w24;

    const V w26 = x[5] - x[11];
    const V w27 = y[41] + y[62] + y[60] - y[48] + y[64] - y[63] - y[65];

    const V w28 = w26 * w27;

    const V w29 = -y[63] - y[29] - y[5] + y[4] - y[53] + y[41] + y[65];

    const V w30 = x[5] * w29;

    const V w31 = x[6] + x[7];
    const V w32 = y[12] - y[2] - y[17];

    const V w33 = w31 * w32;

    const V w34 = x[0] + x[1];
    const V w35 = y[1] - y[24] - y[61];

    const V w36 = w34 * w35;

    const V w37 = x[1] + x[6];
    const V w38 = y[12] - y[17] - y[1] + y[61];

    const V w39 = w37 * w38;

    const V w40 = x[8] + x[7];
    const V w41 = y[14] - y[37] - y[2];

    const V w42 = w40 * w41;

    const V w43 = x[2] + x[1];
    const V w44 = y[25] - y[15] - y[24];

    const V w45 = w43 * w44;

    const V w46 = x[1] + x[8];
    const V w47 = y[14] - y[2] - y[25] + y[24];

    const V w48 = w46 * w47;

    const V w49 = x[8] + x[9];
    const V w50 = y[38] - y[28] - y[37];

    const V w51 = w49 * w50;

    const V w52 = x[2] + x[3];
    const V w53 = y[27] - y[50] - y[15];

    const V w54 = w52 * w53;

    const V w55 = x[3] + x[8];
    const V w56 = y[38] - y[37] - y[27] + y[15];

    const V w57 = w55 * w56;

    const V w58 = x[10] + x[9];
    const V w59 = y[40] - y[63] - y[28];

    const V w60 = w58 * w59;

    const V w61 = x[4] + x[3];
    const V w62 = y[51] - y[41] - y[50];

    const V w63 = w61 * w62;

    const V w64 = x[3] + x[10];
    const V w65 = y[40] - y[28] - y[51] + y[50];

    const V w66 = w64 * w65;

    const V w67 = x[10] + x[11];
    const V w68 = y[64] - y[48] - y[63];

    const V w69 = w67 * w68;

    const V w70 = x[4] + x[5];
    const V w71 = y[53] - y[4] - y[41];

    const V w72 = w70 * w71;

    const V w73 = x[5] + x[10];
    const V w74 = y[64] - y[63] - y[53] + y[41];

    const V w75 = w73 * w74;

    const V w76 = x[6] + x[11];
    const V w77 = y[60] - y[17] - y[48];

    const V w78 = w76 * w77;

    const V w79 = x[0] + x[5];
    const V w80 = y[5] - y[61] - y[4];

    const V w81 = w79 * w80;

    const V w82 = x[5] + x[6];
    const V w83 = y[60] - y[48] - y[5] + y[4];

    const V w84 = w82 * w83;

    const V w85 = x[6] + x[9];

    const V w86 = w85 * y[36];

    const V w87 = x[0] + x[3];

    const V w88 = w87 * y[3];

    const V w89 = x[3] + x[6];
    const V w90 = y[36] - y[3];

    const V w91 = w89 * w90;

    const V w92 = x[10] + x[7];

    const V w93 = w92 * y[16];

    const V w94 = x[4] + x[1];

    const V w95 = w94 * y[49];

    const V w96 = x[1] + x[10];
    const V w97 = y[16] - y[49];

    const V w98 = w96 * w97;

    const V w99 = x[8] + x[11];

    const V w100 = w99 * y[62];

    const V w101 = x[2] + x[5];

    const V w102 = w101 * y[29];

    const V w103 = x[5] + x[8];
    const V w104 = y[62] - y[29];

    const V w105 = w103 * w104;

    const V w106 = x[2] + x[0] + x[1] - x[8] - x[6] - x[7];
    const V w107 = -y[2];

    const V w108 = w106 * w107;

    const V w109 = x[2] + x[0] + x[1];

    const V w110 = w109 * y[24];

    const V w111 = -x[2] - x[0] - x[1] + x[8];
    const V w112 = y[24] - y[2];

    const V w113 = w111 * w112;

    const V w114 = x[9] + x[8] + x[7];

    const V w115 = w114 * y[37];

    const V w116 = x[3] + x[2] + x[1] - x[9] - x[8] - x[7];

    const V w117 = w116 * y[15];

    const V w118 = x[3] - x[9] - x[8] - x[7];
    const V w119 = y[15] - y[37];

    const V w120 = w118 * w119;

    const V w121 = x[4] + x[2] + x[3] - x[10] - x[8] - x[9];
    const V w122 = -y[28];

    const V w123 = w121 * w122;

    const V w124 = x[4] + x[2] + x[3];

    const V w125 = w124 * y[50];

    const V w126 = -x[4] - x[2] - x[3] + x[10];
    const V w127 = y[50] - y[28];

    const V w128 = w126 * w127;

    const V w129 = x[11] + x[10] + x[9];

    const V w130 = w129 * y[63];

    const V w131 = x[5] + x[4] + x[3] - x[11] - x[10] - x[9];

    const V w132 = w131 * y[41];

    const V w133 = x[5] - x[11] - x[10] - x[9];
    const V w134 = y[41] - y[63];

    const V w135 = w133 * w134;

    const V w136 = x[0] + x[4] + x[5] - x[6] - x[10] - x[11];
    const V w137 = -y[48];

    const V w138 = w136 * w137;

    const V w139 = x[0] + x[4] + x[5];

    const V w140 = w139 * y[4];

    const V w141 = -x[0] - x[4] - x[5] + x[6];
    const V w142 = y[4] - y[48];

    const V w143 = w141 * w142;

    const V w144 = x[7] + x[6] + x[11];

    const V w145 = w144 * y[17];

    const V w146 = x[1] + x[0] + x[5] - x[7] - x[6] - x[11];

    const V w147 = w146 * y[61];

    const V w148 = x[1] - x[7] - x[6] - x[11];
    const V w149 = y[61] - y[17];

    const V w150 = w148 * w149;

    const V w151 = -y[10] - y[42] - y[66] + y[54] - y[18] + y[23] + y[6];

    const V w152 = x[6] * w151;

    const V w153 = x[0] - x[6];
    const V w154 = -y[54] - y[9] - y[11] + y[10] - y[7] + y[67] + y[6];

    const V w155 = w153 * w154;

    const V w156 = x[1] - x[7];
    const V w157 = y[67] + y[22] + y[20] - y[8] + y[18] - y[23] - y[19];

    const V w158 = w156 * w157;

    const V w159 = -y[23] - y[55] - y[31] + y[30] - y[7] + y[67] + y[19];

    const V w160 = x[1] * w159;

    const V w161 = -y[30] - y[68] - y[44] + y[43] - y[20] + y[8] + y[32];

    const V w162 = x[8] * w161;

    const V w163 = x[2] - x[8];
    const V w164 = -y[8] - y[35] - y[33] + y[21] - y[31] + y[30] + y[32];

    const V w165 = w163 * w164;

    const V w166 = x[3] - x[9];
    const V w167 = y[21] + y[42] + y[46] - y[34] + y[44] - y[43] - y[45];

    const V w168 = w166 * w167;

    const V w169 = -y[43] - y[9] - y[57] + y[56] - y[33] + y[21] + y[45];

    const V w170 = x[3] * w169;

    const V w171 = -y[56] - y[22] - y[70] + y[69] - y[46] + y[34] + y[58];

    const V w172 = x[10] * w171;

    const V w173 = x[4] - x[10];
    const V w174 = -y[34] - y[55] - y[59] + y[47] - y[57] + y[56] + y[58];

    const V w175 = w173 * w174;

    const V w176 = x[5] - x[11];
    const V w177 = y[47] + y[68] + y[66] - y[54] + y[70] - y[69] - y[71];

    const V w178 = w176 * w177;

    const V w179 = -y[69] - y[35] - y[11] + y[10] - y[59] + y[47] + y[71];

    const V w180 = x[5] * w179;

    const V w181 = x[6] + x[7];
    const V w182 = y[18] - y[8] - y[23];

    const V w183 = w181 * w182;

    const V w184 = x[0] + x[1];
    const V w185 = y[7] - y[30] - y[67];

    const V w186 = w184 * w185;

    const V w187 = x[1] + x[6];
    const V w188 = y[18] - y[23] - y[7] + y[67];

    const V w189 = w187 * w188;

    const V w190 = x[8] + x[7];
    const V w191 = y[20] - y[43] - y[8];

    const V w192 = w190 * w191;

    const V w193 = x[2] + x[1];
    const V w194 = y[31] - y[21] - y[30];

    const V w195 = w193 * w194;

    const V w196 = x[1] + x[8];
    const V w197 = y[20] - y[8] - y[31] + y[30];

    const V w198 = w196 * w197;

    const V w199 = x[8] + x[9];
    const V w200 = y[44] - y[34] - y[43];

    const V w201 = w199 * w200;

    const V w202 = x[2] + x[3];
    const V w203 = y[33] - y[56] - y[21];

    const V w204 = w202 * w203;

    const V w205 = x[3] + x[8];
    const V w206 = y[44] - y[43] - y[33] + y[21];

    const V w207 = w205 * w206;

    const V w208 = x[10] + x[9];
    const V w209 = y[46] - y[69] - y[34];

    const V w210 = w208 * w209;

    const V w211 = x[4] + x[3];
    const V w212 = y[57] - y[47] - y[56];

    const V w213 = w211 * w212;

    const V w214 = x[3] + x[10];
    const V w215 = y[46] - y[34] - y[57] + y[56];

    const V w216 = w214 * w215;

    const V w217 = x[10] + x[11];
    const V w218 = y[70] - y[54] - y[69];

    const V w219 = w217 * w218;

    const V w220 = x[4] + x[5];
    const V w221 = y[59] - y[10] - y[47];

    const V w222 = w220 * w221;

    const V w223 = x[5] + x[10];
    const V w224 = y[70] - y[69] - y[59] + y[47];

    const V w225 = w223 * w224;

    const V w226 = x[6] + x[11];
    const V w227 = y[66] - y[23] - y[54];

    const V w228 = w226 * w227;

    const V w229 = x[0] + x[5];
    const V w230 = y[11] - y[67] - y[10];

    const V w231 = w229 * w230;

    const V w232 = x[5] + x[6];
    const V w233 = y[66] - y[54] - y[11] + y[10];

    const V w234 = w232 * w233;

    const V w235 = x[6] + x[9];

    const V w236 = w235 * y[42];

    const V w237 = x[0] + x[3];

    const V w238 = w237 * y[9];

    const V w239 = x[3] + x[6];
    const V w240 = y[42] - y[9];

    const V w241 = w239 * w240;

    const V w242 = x[10] + x[7];

    const V w243 = w242 * y[22];

    const V w244 = x[4] + x[1];

    const V w245 = w244 * y[55];

    const V w246 = x[1] + x[10];
    const V w247 = y[22] - y[55];

    const V w248 = w246 * w247;

    const V w249 = x[8] + x[11];

    const V w250 = w249 * y[68];

    const V w251 = x[2] + x[5];

    const V w252 = w251 * y[35];

    const V w253 = x[5] + x[8];
    const V w254 = y[68] - y[35];

    const V w255 = w253 * w254;

    const V w256 = x[2] + x[0] + x[1] - x[8] - x[6] - x[7];
    const V w257 = -y[8];

    const V w258 = w256 * w257;

    const V w259 = x[2] + x[0] + x[1];

    const V w260 = w259 * y[30];

    const V w261 = -x[2] - x[0] - x[1] + x[8];
    const V w262 = y[30] - y[8];

    const V w263 = w261 * w262;

    const V w264 = x[9] + x[8] + x[7];

    const V w265 = w264 * y[43];

    const V w266 = x[3] + x[2] + x[1] - x[9] - x[8] - x[7];

    const V w267 = w266 * y[21];

    const V w268 = x[3] - x[9] - x[8] - x[7];
    const V w269 = y[21] - y[43];

    const V w270 = w268 * w269;

    const V w271 = x[4] + x[2] + x[3] - x[10] - x[8] - x[9];
    const V w272 = -y[34];

    const V w273 = w271 * w272;

    const V w274 = x[4] + x[2] + x[3];

    const V w275 = w274 * y[56];

    const V w276 = -x[4] - x[2] - x[3] + x[10];
    const V w277 = y[56] - y[34];

    const V w278 = w276 * w277;

    const V w279 = x[11] + x[10] + x[9];

    const V w280 = w279 * y[69];

    const V w281 = x[5] + x[4] + x[3] - x[11] - x[10] - x[9];

    const V w282 = w281 * y[47];

    const V w283 = x[5] - x[11] - x[10] - x[9];
    const V w284 = y[47] - y[69];

    const V w285 = w283 * w284;

    const V w286 = x[0] + x[4] + x[5] - x[6] - x[10] - x[11];
    const V w287 = -y[54];

    const V w288 = w286 * w287;

    const V w289 = x[0] + x[4] + x[5];

    const V w290 = w289 * y[10];

    const V w291 = -x[0] - x[4] - x[5] + x[6];
    const V w292 = y[10] - y[54];

    const V w293 = w291 * w292;

    const V w294 = x[7] + x[6] + x[11];

    const V w295 = w294 * y[23];

    const V w296 = x[1] + x[0] + x[5] - x[7] - x[6] - x[11];

    const V w297 = w296 * y[67];

    const V w298 = x[1] - x[7] - x[6] - x[11];
    const V w299 = y[67] - y[23];

    const V w300 = w298 * w299;

    out[0] = w2 + w5 + w36 + w39 + w81 + w84 + w88 + w91 + w110 + w140 + w143 + w145 + w147 - w150;
    out[1] = w10 + w36 + w45 + w95 + w110 + w115 + w117 - w120 + w145 + w147 - w150;
    out[2] = w12 + w15 + w45 + w48 + w54 + w57 + w102 + w105 + w110 + w113 + w115 + w117 - w120 + w125;
    out[3] = w20 + w54 + w63 + w88 + w115 + w117 - w120 + w125 + w130 + w132 - w135;
    out[4] = w22 + w25 + w63 + w66 + w72 + w75 + w95 + w98 + w125 + w128 + w130 + w132 - w135 + w140;
    out[5] = w30 + w72 + w81 + w102 + w130 + w132 - w135 + w140 + w145 + w147 - w150;
    out[6] = w152 + w155 + w186 + w189 + w231 + w234 + w238 + w241 + w260 + w290 + w293 + w295 + w297 - w300;
    out[7] = w160 + w186 + w195 + w245 + w260 + w265 + w267 - w270 + w295 + w297 - w300;
    out[8] = w162 + w165 + w195 + w198 + w204 + w207 + w252 + w255 + w260 + w263 + w265 + w267 - w270 + w275;
    out[9] = w170 + w204 + w213 + w238 + w265 + w267 - w270 + w275 + w280 + w282 - w285;
    out[10] = w172 + w175 + w213 + w216 + w222 + w225 + w245 + w248 + w275 + w278 + w280 + w282 - w285 + w290;
    out[11] = w180 + w222 + w231 + w252 + w280 + w282 - w285 + w290 + w295 + w297 - w300;
    out[12] = w2 + w33 + w78 + w86 + w108 + w110 + w113 + w138 + w140 + w143 + w145;
    out[13] = w8 + w10 + w33 - w39 + w42 - w48 + w93 - w98 + w108 + w110 + w113 + w115 + w145 - w150;
    out[14] = w12 + w42 + w51 + w100 + w108 + w110 + w113 + w115 + w123 + w125 + w128;
    out[15] = w18 + w20 + w51 - w57 + w60 - w66 + w86 - w91 + w115 - w120 + w123 + w125 + w128 + w130;
    out[16] = w22 + w60 + w69 + w93 + w123 + w125 + w128 + w130 + w138 + w140 + w143;
    out[17] = w28 + w30 + w69 - w75 + w78 - w84 + w100 - w105 + w130 - w135 + w138 + w140 + w143 + w145;
    out[18] = w152 + w183 + w228 + w236 + w258 + w260 + w263 + w288 + w290 + w293 + w295;
    out[19] = w158 + w160 + w183 - w189 + w192 - w198 + w243 - w248 + w258 + w260 + w263 + w265 + w295 - w300;
    out[20] = w162 + w192 + w201 + w250 + w258 + w260 + w263 + w265 + w273 + w275 + w278;
    out[21] = w168 + w170 + w201 - w207 + w210 - w216 + w236 - w241 + w265 - w270 + w273 + w275 + w278 + w280;
    out[22] = w172 + w210 + w219 + w243 + w273 + w275 + w278 + w280 + w288 + w290 + w293;
    out[23] = w178 + w180 + w219 - w225 + w228 - w234 + w250 - w255 + w280 - w285 + w288 + w290 + w293 + w295;
