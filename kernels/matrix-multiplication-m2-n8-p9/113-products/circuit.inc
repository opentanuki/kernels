/* Generated from circuit C010628,
 * matrix-multiplication-113-products-m2-n8-p9.txt by tools/circuit_body.py:
 * 113 products and 1077 linear gates, of which 53 are weighted gates
 * OT_FMA(v, u, w), with 7 separate scalings and 61 negations. Inputs x, y
 * and output out. */
    const V w1 = -y[6] - y[15] - y[27] + 5*y[45] - y[63] + y[54] - y[8] + y[44] - y[9] + y[0];

    const V w2 = x[8] * w1;

    const V w3 = x[0] - x[8];
    const V w4 = -y[54] - y[45] - y[3] - y[7] + y[25] + y[6] + y[15] - y[1] + y[55] + y[0];

    const V w5 = w3 * w4;

    const V w6 = x[1] - x[9];
    const V w7 = OT_FMA(y[16] + y[25] + y[13] - y[4] - 3*y[55] - y[64] + y[11], y[65], -2) - y[2] + y[9] - y[45] - y[10];

    const V w8 = w6 * w7;

    const V w9 = OT_FMA(-y[64] + 3*y[55] - y[37] + y[36], y[45], 2) - y[17] - y[44] + y[16] + y[25] - y[19] + y[18] - y[1] + y[10];

    const V w10 = x[1] * w9;

    const V w11 = OT_FMA(-y[18] - y[45] - y[26] + y[44] - y[47] + 5*y[65] + y[46], y[55], 2) - y[29] + y[28] - y[11] + y[2] + y[20];

    const V w12 = x[10] * w11;

    const V w13 = x[2] - x[10];
    const V w14 = OT_FMA(-y[2] - y[65] - y[23], y[5], 2) + y[14] - y[21] + y[12] - y[19] + y[55] + y[18] + y[45] + y[20];

    const V w15 = w13 * w14;

    const V w16 = x[3] - x[11];
    const V w17 = OT_FMA(y[12] + y[33], y[15], -2) - y[24] + y[27] - y[45] + y[31] - y[22] + y[29] - y[65] - y[28] - y[55] - y[30];

    const V w18 = w16 * w17;

    const V w19 = OT_FMA(-y[28] - y[55] - y[57] + y[56], y[65], 2) - y[3] - y[39] + y[38] - y[21] + y[12] + y[30];

    const V w20 = x[3] * w19;

    const V w21 = -y[36] - y[45] - y[38] - y[65] - y[67] + y[66] - y[13] + y[4] - y[49] + y[48] - y[31] + y[22] + y[40];

    const V w22 = x[12] * w21;

    const V w23 = x[4] - x[12];
    const V w24 = OT_FMA(OT_FMA(-y[4] - y[22] - y[43], y[25], 2) + y[34] - y[37] + y[55] + y[36] + y[45] - y[41], y[5], 2) + y[32] - y[39] + y[38] + y[65] + y[40];

    const V w25 = w23 * w24;

    const V w26 = x[5] - x[13];
    const V w27 = OT_FMA(y[14] + y[32] + y[47] - y[65] - y[46] - y[55] + y[51], y[15], -2) - y[42] + y[49] - y[48] - y[50];

    const V w28 = w26 * w27;

    const V w29 = -y[46] - y[55] - y[48] - y[53] - y[44] - y[23] + 6*y[5] + y[14] - y[59] + y[58] - y[41] + y[32] + y[50];

    const V w30 = x[5] * w29;

    const V w31 = -y[56] - y[65] - y[58] - y[33] + 6*y[15] + y[24] - y[62] + y[44] - y[69] + y[68] + y[5] - y[51] + y[42] + y[60];

    const V w32 = x[14] * w31;

    const V w33 = x[6] - x[14];
    const V w34 = OT_FMA(OT_FMA(-y[24], y[15], -2) - y[42] - y[57] + y[56] + y[65] - y[61], y[25], 2) + y[52] - y[59] + y[5] + y[58] + y[60];

    const V w35 = w33 * w34;

    const V w36 = x[7] - x[15];
    const V w37 = OT_FMA(y[34] + y[52] + y[67] - y[66] + y[63], y[45], -2) - y[54] + y[69] - y[15] - y[68] - y[5] - y[70];

    const V w38 = w36 * w37;

    const V w39 = -y[66] - y[68] - y[5] - y[43] + 6*y[25] + y[34] - y[7] + y[6] + y[15] - y[71] - y[44] - y[61] + y[52] + y[70];

    const V w40 = x[7] * w39;

    const V w41 = x[9] - x[8] - x[10] + x[11] - x[12] + x[13] - x[14] + x[15];
    const V w42 = OT_FMA(-y[65] - y[53], y[44], -4) - y[17] + y[16] + y[25] - y[15] - y[45] - y[71];

    const V w43 = w41 * w42;

    const V w44 = x[1] - x[0] - x[2] + x[3] - x[4] + x[5] - x[6] + x[7];
    const V w45 = OT_FMA(OT_FMA(-y[26], y[44], 2) + y[5], y[55], 2) + y[64] - y[62] - y[8] + y[25];

    const V w46 = w44 * w45;

    const V w47 = x[8] + x[9];
    const V w48 = -y[4] - y[2] - y[65] + y[9] - y[45];

    const V w49 = w47 * w48;

    const V w50 = x[0] + x[1];
    const V w51 = OT_FMA(-y[36], y[45], -2) - y[18] + y[1] - y[55];

    const V w52 = w50 * w51;

    const V w53 = x[1] + x[8];
    const V w54 = y[9] - y[45] - y[1] + y[55];

    const V w55 = w53 * w54;

    const V w56 = x[10] + x[9];
    const V w57 = OT_FMA(OT_FMA(-y[46], y[55], -2) - y[28] + y[11], y[65], -2) - y[2];

    const V w58 = w56 * w57;

    const V w59 = x[2] + x[1];
    const V w60 = -y[14] - y[5] - y[12] + y[19] - y[55] - y[18] - y[45];

    const V w61 = w59 * w60;

    const V w62 = x[1] + x[10];
    const V w63 = OT_FMA(y[11], y[65], -2) - y[2] - y[19] + y[55] + y[18] + y[45];

    const V w64 = w62 * w63;

    const V w65 = x[10] + x[11];
    const V w66 = -y[24] - y[15] - y[22] + y[29] - y[65] - y[28] - y[55];

    const V w67 = w65 * w66;

    const V w68 = x[2] + x[3];
    const V w69 = OT_FMA(-y[56], y[65], -2) - y[38] + y[21] - y[12];

    const V w70 = w68 * w69;

    const V w71 = x[3] + x[10];
    const V w72 = y[29] - y[65] - y[28] - y[55] - y[21] + y[12];

    const V w73 = w71 * w72;

    const V w74 = x[12] + x[11];
    const V w75 = -y[66] - y[48] + y[31] - y[22];

    const V w76 = w74 * w75;

    const V w77 = x[4] + x[3];
    const V w78 = -y[34] - y[25] - y[32] - y[5] + y[39] - y[38] - y[65];

    const V w79 = w77 * w78;

    const V w80 = x[3] + x[12];
    const V w81 = y[31] - y[22] - y[39] + y[38] + y[65];

    const V w82 = w80 * w81;

    const V w83 = x[12] + x[13];
    const V w84 = -y[42] - y[15] + y[49] - y[48];

    const V w85 = w83 * w84;

    const V w86 = x[4] + x[5];
    const V w87 = OT_FMA(y[41] - y[58], y[5], -2) - y[32];

    const V w88 = w86 * w87;

    const V w89 = x[5] + x[12];
    const V w90 = OT_FMA(y[49] - y[48] - y[41], y[5], 2) + y[32];

    const V w91 = w89 * w90;

    const V w92 = x[14] + x[13];
    const V w93 = OT_FMA(-y[68] - y[5] + y[51], y[15], -2) - y[42];

    const V w94 = w92 * w93;

    const V w95 = x[6] + x[5];
    const V w96 = -y[52] - y[25] + y[59] - y[5] - y[58];

    const V w97 = w95 * w96;

    const V w98 = x[5] + x[14];
    const V w99 = OT_FMA(y[51], y[15], -2) - y[42] - y[59] + y[5] + y[58];

    const V w100 = w98 * w99;

    const V w101 = x[14] + x[15];
    const V w102 = -y[54] - y[45] + y[69] - y[15] - y[68] - y[5];

    const V w103 = w101 * w102;

    const V w104 = x[6] + x[7];
    const V w105 = OT_FMA(-y[6] - y[15] + y[61], y[25], -2) - y[52];

    const V w106 = w104 * w105;

    const V w107 = x[7] + x[14];
    const V w108 = OT_FMA(y[69] - y[15] - y[68] - y[5] - y[61], y[25], 2) + y[52];

    const V w109 = w107 * w108;

    const V w110 = OT_FMA(-x[8], x[15], 2) + x[9] - x[10] + x[11] - x[12] + x[13] - x[14];
    const V w111 = -y[16] - y[25] + y[71] + y[44];

    const V w112 = w110 * w111;

    const V w113 = OT_FMA(OT_FMA(-x[0], x[7], 2) + x[1] - x[2] + x[3] - x[4] + x[5] - x[6], x[15], -2) + x[8] - x[9] + x[10] - x[11] + x[12] - x[13] + x[14];
    const V w114 = -y[64] - y[55] - y[25];

    const V w115 = w113 * w114;

    const V w116 = OT_FMA(x[7], x[15], -2) + x[8] - x[9] + x[10] - x[11] + x[12] - x[13] + x[14];
    const V w117 = -y[25] - y[71] - y[44];

    const V w118 = w116 * w117;

    const V w119 = x[1] - x[2] + x[3] - x[4] + x[5] - x[6] + x[7] - x[9] + x[10] - x[11] + x[12] - x[13] + x[14] - x[15];
    const V w120 = -y[45];

    const V w121 = w119 * w120;

    const V w122 = x[1] - x[2] + x[3] - x[4] + x[5] - x[6] + x[7];
    const V w123 = y[8] - y[44];

    const V w124 = w122 * w123;

    const V w125 = x[2] - x[1] - x[3] + x[4] - x[5] + x[6] - x[7] + x[8];
    const V w126 = y[8] - y[45] - y[44];

    const V w127 = w125 * w126;

    const V w128 = x[1] - x[0] - x[2] + x[3] - x[4] + x[5] + x[7] + x[8] - x[9] + x[10] - x[11] + x[12] - x[13] - x[15];
    const V w129 = -y[15];

    const V w130 = w128 * w129;

    const V w131 = x[1] - x[0] - x[2] + x[3] - x[4] + x[5] + x[7];
    const V w132 = y[62] - y[44];

    const V w133 = w131 * w132;

    const V w134 = x[0] - x[1] + x[2] - x[3] + x[4] - x[5] - x[7] + x[14];
    const V w135 = y[62] - y[15] - y[44];

    const V w136 = w134 * w135;

    const V w137 = x[8] + x[15];
    const V w138 = OT_FMA(y[63], y[45], -2) - y[54];

    const V w139 = w137 * w138;

    const V w140 = x[0] + x[7];
    const V w141 = y[7] - y[25] - y[6] - y[15];

    const V w142 = w140 * w141;

    const V w143 = x[7] + x[8];
    const V w144 = OT_FMA(y[63], y[45], -2) - y[54] - y[7] + y[25] + y[6] + y[15];

    const V w145 = w143 * w144;

    const V w146 = OT_FMA(-x[8], x[9], 2) - x[10] + x[11] - x[12] + x[13] - x[14] + x[15];
    const V w147 = y[17] + y[44] - y[16] - y[25];

    const V w148 = w146 * w147;

    const V w149 = OT_FMA(OT_FMA(-x[0], x[1], 2) - x[2] + x[3] - x[4] + x[5] - x[6] + x[7], x[9], -2) + x[8] + x[10] - x[11] + x[12] - x[13] + x[14] - x[15];
    const V w150 = OT_FMA(-y[64], y[55], -2);

    const V w151 = w149 * w150;

    const V w152 = OT_FMA(x[1], x[9], -2) + x[8] + x[10] - x[11] + x[12] - x[13] + x[14] - x[15];
    const V w153 = OT_FMA(-y[64], y[55], -2) - y[17] - y[44] + y[16] + y[25];

    const V w154 = w152 * w153;

    const V w155 = x[8] + x[11];
    const V w156 = y[27] - y[45];

    const V w157 = w155 * w156;

    const V w158 = x[0] + x[3];

    const V w159 = w158 * y[3];

    const V w160 = x[3] + x[8];
    const V w161 = y[27] - y[45] - y[3];

    const V w162 = w160 * w161;

    const V w163 = x[12] + x[9];
    const V w164 = y[13] - y[4];

    const V w165 = w163 * w164;

    const V w166 = x[4] + x[1];
    const V w167 = y[37] - y[55] - y[36] - y[45];

    const V w168 = w166 * w167;

    const V w169 = x[1] + x[12];
    const V w170 = y[13] - y[4] - y[37] + y[55] + y[36] + y[45];

    const V w171 = w169 * w170;

    const V w172 = x[10] + x[13];
    const V w173 = y[47] - y[65] - y[46] - y[55];

    const V w174 = w172 * w173;

    const V w175 = x[2] + x[5];
    const V w176 = OT_FMA(y[23], y[5], -2) - y[14];

    const V w177 = w175 * w176;

    const V w178 = x[5] + x[10];
    const V w179 = OT_FMA(y[47] - y[65] - y[46] - y[55] - y[23], y[5], 2) + y[14];

    const V w180 = w178 * w179;

    const V w181 = x[14] + x[11];
    const V w182 = OT_FMA(y[33], y[15], -2) - y[24];

    const V w183 = w181 * w182;

    const V w184 = x[6] + x[3];
    const V w185 = y[57] - y[56] - y[65];

    const V w186 = w184 * w185;

    const V w187 = x[3] + x[14];
    const V w188 = OT_FMA(y[33], y[15], -2) - y[24] - y[57] + y[56] + y[65];

    const V w189 = w187 * w188;

    const V w190 = x[12] + x[15];
    const V w191 = y[67] - y[66];

    const V w192 = w190 * w191;

    const V w193 = x[4] + x[7];
    const V w194 = OT_FMA(y[43], y[25], -2) - y[34];

    const V w195 = w193 * w194;

    const V w196 = x[7] + x[12];
    const V w197 = OT_FMA(y[67] - y[66] - y[43], y[25], 2) + y[34];

    const V w198 = w196 * w197;

    const V w199 = OT_FMA(-x[8], x[13], 2) + x[9] - x[10] + x[11] - x[12] - x[14] + x[15];
    const V w200 = y[53] + y[44];

    const V w201 = w199 * w200;

    const V w202 = OT_FMA(OT_FMA(-x[0], x[5], 2) + x[1] - x[2] + x[3] - x[4] - x[6] + x[7], x[13], -2) + x[8] - x[9] + x[10] - x[11] + x[12] + x[14] - x[15];
    const V w203 = -y[5];

    const V w204 = w202 * w203;

    const V w205 = OT_FMA(x[5], x[13], -2) + x[8] - x[9] + x[10] - x[11] + x[12] + x[14] - x[15];
    const V w206 = -y[5] - y[53] - y[44];

    const V w207 = w205 * w206;

    const V w208 = x[1] - x[0] + x[3] - x[4] + x[5] - x[6] + x[7] + x[8] - x[9] - x[11] + x[12] - x[13] + x[14] - x[15];
    const V w209 = -y[65];

    const V w210 = w208 * w209;

    const V w211 = x[1] - x[0] + x[3] - x[4] + x[5] - x[6] + x[7];
    const V w212 = y[26] - y[44];

    const V w213 = w211 * w212;

    const V w214 = x[0] - x[1] - x[3] + x[4] - x[5] + x[6] - x[7] + x[10];
    const V w215 = y[26] - y[65] - y[44];

    const V w216 = w214 * w215;

    const V w217 = x[2] + x[0] + x[1] - x[10] - x[8] - x[9];
    const V w218 = -y[2] - y[65];

    const V w219 = w217 * w218;

    const V w220 = x[2] + x[0] + x[1];
    const V w221 = y[18] + y[45];

    const V w222 = w220 * w221;

    const V w223 = -x[2] - x[0] - x[1] + x[10];
    const V w224 = -y[2] - y[65] + y[18] + y[45];

    const V w225 = w223 * w224;

    const V w226 = x[11] + x[10] + x[9];
    const V w227 = y[28] + y[55];

    const V w228 = w226 * w227;

    const V w229 = x[3] + x[2] + x[1] - x[11] - x[10] - x[9];

    const V w230 = w229 * y[12];

    const V w231 = x[3] - x[11] - x[10] - x[9];
    const V w232 = y[12] - y[28] - y[55];

    const V w233 = w231 * w232;

    const V w234 = x[4] + x[2] + x[3] - x[12] - x[10] - x[11];
    const V w235 = -y[22];

    const V w236 = w234 * w235;

    const V w237 = x[4] + x[2] + x[3];
    const V w238 = y[38] + y[65];

    const V w239 = w237 * w238;

    const V w240 = -x[4] - x[2] - x[3] + x[12];
    const V w241 = y[38] - y[22] + y[65];

    const V w242 = w240 * w241;

    const V w243 = x[13] + x[12] + x[11];

    const V w244 = w243 * y[48];

    const V w245 = x[5] + x[4] + x[3] - x[13] - x[12] - x[11];
    const V w246 = y[32] + y[5];

    const V w247 = w245 * w246;

    const V w248 = x[5] - x[13] - x[12] - x[11];
    const V w249 = y[32] + y[5] - y[48];

    const V w250 = w248 * w249;

    const V w251 = x[6] + x[4] + x[5] - x[14] - x[12] - x[13];
    const V w252 = -y[42] - y[15];

    const V w253 = w251 * w252;

    const V w254 = x[6] + x[4] + x[5];

    const V w255 = w254 * y[58];

    const V w256 = -x[6] - x[4] - x[5] + x[14];
    const V w257 = -y[42] - y[15] + y[58];

    const V w258 = w256 * w257;

    const V w259 = x[15] + x[14] + x[13];
    const V w260 = y[68] + y[5];

    const V w261 = w259 * w260;

    const V w262 = x[7] + x[6] + x[5] - x[15] - x[14] - x[13];
    const V w263 = y[52] + y[25];

    const V w264 = w262 * w263;

    const V w265 = x[7] - x[15] - x[14] - x[13];
    const V w266 = y[52] + y[25] - y[68] - y[5];

    const V w267 = w265 * w266;

    const V w268 = x[0] + x[6] + x[7] - x[8] - x[14] - x[15];
    const V w269 = -y[54] - y[45];

    const V w270 = w268 * w269;

    const V w271 = x[0] + x[6] + x[7];
    const V w272 = y[6] + y[15];

    const V w273 = w271 * w272;

    const V w274 = -x[0] - x[6] - x[7] + x[8];
    const V w275 = -y[54] - y[45] + y[6] + y[15];

    const V w276 = w274 * w275;

    const V w277 = OT_FMA(OT_FMA(-x[8], x[15], 2), x[9], 2) - x[10] + x[11] - x[12] + x[13] - x[14];
    const V w278 = y[16] + y[25];

    const V w279 = w277 * w278;

    const V w280 = OT_FMA(OT_FMA(-x[0], x[7], 2), x[1], 2) - x[2] + x[3] - x[4] + x[5] - x[6];
    const V w281 = y[64] + y[55];

    const V w282 = w280 * w281;

    const V w283 = OT_FMA(x[1], x[15], 2) - x[8] + x[9] - x[10] + x[11] - x[12] + x[13] - x[14];
    const V w284 = y[16] + y[25] - y[64] - y[55];

    const V w285 = w283 * w284;

    const V w286 = x[4] + x[0] + x[1] - x[12] - x[8] - x[9];
    const V w287 = -y[4];

    const V w288 = w286 * w287;

    const V w289 = x[4] + x[0] + x[1];
    const V w290 = y[36] + y[45];

    const V w291 = w289 * w290;

    const V w292 = -x[4] - x[0] - x[1] + x[12];
    const V w293 = y[36] - y[4] + y[45];

    const V w294 = w292 * w293;

    const V w295 = x[13] + x[10] + x[9];
    const V w296 = y[46] + y[55];

    const V w297 = w295 * w296;

    const V w298 = x[5] + x[2] + x[1] - x[13] - x[10] - x[9];
    const V w299 = y[14] + y[5];

    const V w300 = w298 * w299;

    const V w301 = x[5] - x[13] - x[10] - x[9];
    const V w302 = y[14] + y[5] - y[46] - y[55];

    const V w303 = w301 * w302;

    const V w304 = x[6] + x[2] + x[3] - x[14] - x[10] - x[11];
    const V w305 = -y[24] - y[15];

    const V w306 = w304 * w305;

    const V w307 = x[6] + x[2] + x[3];
    const V w308 = y[56] + y[65];

    const V w309 = w307 * w308;

    const V w310 = -x[6] - x[2] - x[3] + x[14];
    const V w311 = -y[24] - y[15] + y[56] + y[65];

    const V w312 = w310 * w311;

    const V w313 = x[15] + x[12] + x[11];

    const V w314 = w313 * y[66];

    const V w315 = x[7] + x[4] + x[3] - x[15] - x[12] - x[11];
    const V w316 = y[34] + y[25];

    const V w317 = w315 * w316;

    const V w318 = x[7] - x[15] - x[12] - x[11];
    const V w319 = y[34] + y[25] - y[66];

    const V w320 = w318 * w319;

    const V w321 = y[35] + y[44];

    const V w322 = x[3] * w321;

    const V w323 = y[35] + y[44];

    const V w324 = x[11] * w323;

    out[0] = w2 + w5 + w52 + w55 + w124 + w127 + w142 + w145 + w159 + w162 + w222 + w273 + w276 + w291;
    out[1] = w10 + w52 + w61 + w148 + w151 - w154 + w168 + w222 + w228 + w230 - w233 + w282 + w291 + w297 + w300 - w303;
    out[2] = w12 + w15 + w61 + w64 + w70 + w73 + w177 + w180 + w213 + w216 + w222 + w225 + w228 + w230 - w233 + w239 + w297 + w300 - w303 + w309;
    out[3] = w20 + w70 + w79 + w159 + w186 + w228 + w230 - w233 + w239 + w244 + w247 - w250 + w309 + w314 + w317 - w320;
    out[4] = w22 + w25 + w79 + w82 + w88 + w91 + w168 + w171 + w195 + w198 + w239 + w242 + w244 + w247 - w250 + w255 + w291 + w294 + w314 + w317 - w320;
    out[5] = w30 + w88 + w97 + w177 + w201 + w204 - w207 + w244 + w247 - w250 + w255 + w261 + w264 - w267 + w297 + w300 - w303;
    out[6] = w32 + w35 + w97 + w100 + w106 + w109 + w133 + w136 + w186 + w189 + w255 + w258 + w261 + w264 - w267 + w273 + w309 + w312;
    out[7] = w40 + w106 + w112 + w115 - w118 + w142 + w195 + w261 + w264 - w267 + w273 + w282 + w285 + w314 + w317 - w320;
    out[8] = w46 + w112 + w115 - w118 + w124 + w133 + w148 + w151 - w154 + w201 + w204 - w207 + w213 + w282 + w285 + w322;
    out[9] = w2 + w49 + w121 + w124 + w127 + w139 + w157 + w219 + w222 + w225 + w270 + w273 + w276 + w288 + w291 + w294;
    out[10] = w8 + w10 + w49 - w55 + w58 - w64 + w148 - w154 + w165 - w171 + w219 + w222 + w225 + w228 + w279 - w285 + w288 + w291 + w294 + w297;
    out[11] = w12 + w58 + w67 + w174 + w210 + w213 + w216 + w219 + w222 + w225 + w228 + w236 + w239 + w242 + w297 + w306 + w309 + w312;
    out[12] = w18 + w20 + w67 - w73 + w76 - w82 + w157 - w162 + w183 - w189 + w228 - w233 + w236 + w239 + w242 + w244 + w306 + w309 + w312 + w314;
    out[13] = w22 + w76 + w85 + w165 + w192 + w236 + w239 + w242 + w244 + w253 + w255 + w258 + w288 + w291 + w294 + w314;
    out[14] = w28 + w30 + w85 - w91 + w94 - w100 + w174 - w180 + w201 - w207 + w244 - w250 + w253 + w255 + w258 + w261 + w297 - w303;
    out[15] = w32 + w94 + w103 + w130 + w133 + w136 + w183 + w253 + w255 + w258 + w261 + w270 + w273 + w276 + w306 + w309 + w312;
    out[16] = w38 + w40 + w103 - w109 + w112 - w118 + w139 - w145 + w192 - w198 + w261 - w267 + w270 + w273 + w276 + w279 + w314 - w320;
    out[17] = w43 + w112 + w121 + w124 + w127 + w130 + w133 + w136 + w148 + w201 + w210 + w213 + w216 + w279 + w324;
