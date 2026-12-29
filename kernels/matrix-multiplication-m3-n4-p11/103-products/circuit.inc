/* Generated from circuit C010437,
 * matrix-multiplication-103-products-m3-n4-p11.txt by tools/circuit_body.py:
 * 103 products and 708 linear gates, of which 16 are weighted gates
 * OT_FMA(v, u, w), with 1 separate scaling and 66 negations. Inputs x, y and
 * output out. */
    const V w1 = -x[5];
    const V w2 = y[14] - y[13] + y[15];

    const V w3 = w1 * w2;

    const V w4 = -x[5] - x[9] - x[11];
    const V w5 = y[35] - y[15];

    const V w6 = w4 * w5;

    const V w7 = -x[4];
    const V w8 = y[3] - y[2] + y[4];

    const V w9 = w7 * w8;

    const V w10 = x[0] + x[3] - x[4];
    const V w11 = y[4] - y[35];

    const V w12 = w10 * w11;

    const V w13 = x[0] - x[2] - x[4];
    const V w14 = -y[3] - y[24];

    const V w15 = w13 * w14;

    const V w16 = x[0] - x[2] - x[4] + x[5] + x[6] + x[9] + x[10];

    const V w17 = w16 * y[24];

    const V w18 = x[0] + x[3] - x[4] - x[5] - x[7] - x[9] - x[11];

    const V w19 = w18 * y[35];

    const V w20 = -x[1];
    const V w21 = y[1] + y[12] - y[14] - y[15];

    const V w22 = w20 * w21;

    const V w23 = x[9] - x[1] + x[11];
    const V w24 = y[34] - y[15] - y[36];

    const V w25 = w23 * w24;

    const V w26 = x[0] - x[1] - x[4];
    const V w27 = y[1] + y[12] + y[13] - y[14] - y[15];

    const V w28 = w26 * w27;

    const V w29 = x[8] - x[1];
    const V w30 = y[1] + y[11];

    const V w31 = w29 * w30;

    const V w32 = y[3] - y[0] + y[4] - y[11];

    const V w33 = x[8] * w32;

    const V w34 = x[8] - x[5] - x[9];
    const V w35 = -y[0] - y[2] + y[3] + y[4] - y[11];

    const V w36 = w34 * w35;

    const V w37 = x[0] - x[2] - x[8];
    const V w38 = -y[3] - y[22] + y[26];

    const V w39 = w37 * w38;

    const V w40 = x[9] + x[11];
    const V w41 = -y[15];

    const V w42 = w40 * w41;

    const V w43 = x[0] - x[2];
    const V w44 = -y[3];

    const V w45 = w43 * w44;

    const V w46 = x[0] + x[3];

    const V w47 = w46 * y[4];

    const V w48 = x[0] + x[3] - x[8];
    const V w49 = y[4] + y[26] - y[33];

    const V w50 = w48 * w49;

    const V w51 = -x[5] - x[9] - x[10];
    const V w52 = y[24] - y[14];

    const V w53 = w51 * w52;

    const V w54 = x[9] - x[1] + x[10];
    const V w55 = y[23] - y[14] + y[36];

    const V w56 = w54 * w55;

    const V w57 = -x[1] - x[3] + x[9] + x[11];
    const V w58 = y[36] - y[34];

    const V w59 = w57 * w58;

    const V w60 = -x[1] - x[3] + x[6] - x[7] + x[9] + x[11];
    const V w61 = -y[23] - y[36];

    const V w62 = w60 * w61;

    const V w63 = x[6] - x[7];

    const V w64 = w63 * y[26];

    const V w65 = -x[5] - x[9];
    const V w66 = -y[0] - y[2] + y[3] + y[4] - y[11] - y[13] + y[24] + y[35];

    const V w67 = w65 * w66;

    const V w68 = x[5] - x[4] - x[8] + x[9];
    const V w69 = -y[0] - y[2] + y[3] + y[4];

    const V w70 = w68 * w69;

    const V w71 = x[9] - x[1];
    const V w72 = y[11] - y[12] + y[23] + y[34];

    const V w73 = w71 * w72;

    const V w74 = x[0] - x[4];
    const V w75 = y[1] + y[2] + y[12] + y[13] - y[14] - y[15] + y[24] - y[35];

    const V w76 = w74 * w75;

    const V w77 = -x[1] - x[3] - x[7] + x[9] + x[11];
    const V w78 = -y[12] - y[13] + y[14] + y[15] - y[23] - y[34];

    const V w79 = w77 * w78;

    const V w80 = x[0] - x[1];

    const V w81 = w80 * y[1];

    const V w82 = -y[14] - y[22] + y[25] + y[26] + y[36];

    const V w83 = x[10] * w82;

    const V w84 = x[0] - x[8];
    const V w85 = y[1] - y[0] - y[22] + y[33];

    const V w86 = w84 * w85;

    const V w87 = x[6] - x[7] - x[10] + x[11];

    const V w88 = w87 * y[36];

    const V w89 = -y[15] - y[33] + y[37];

    const V w90 = x[11] * w89;

    const V w91 = y[23] - y[3] - y[25];

    const V w92 = x[2] * w91;

    const V w93 = y[4] + y[26] + y[34] - y[36] - y[37];

    const V w94 = x[3] * w93;

    const V w95 = x[9] + x[10];
    const V w96 = -y[14];

    const V w97 = w95 * w96;

    const V w98 = x[10] - x[11];

    const V w99 = w98 * y[36];

    const V w100 = OT_FMA(OT_FMA(-x[2], x[0], 2) + x[3] - x[6] + x[7], x[8], -2) + x[10] - x[11];
    const V w101 = -y[33];

    const V w102 = w100 * w101;

    const V w103 = x[0] - x[2] - x[6] + x[7] - x[8] + x[10];
    const V w104 = y[26] + y[33];

    const V w105 = w103 * w104;

    const V w106 = x[2] - x[3] + x[6] - x[7] - x[10] + x[11];
    const V w107 = -y[23];

    const V w108 = w106 * w107;

    const V w109 = y[24] - y[25] - y[36];

    const V w110 = x[6] * w109;

    const V w111 = OT_FMA(x[0], x[1], -2) - x[3] - x[4] + x[5] - x[7] + x[9] + x[11];
    const V w112 = -y[12] - y[13] + y[14] + y[15];

    const V w113 = w111 * w112;

    const V w114 = x[0] - x[2] - x[6] - x[8] + x[10];
    const V w115 = -y[22] - y[33];

    const V w116 = w114 * w115;

    const V w117 = y[26] - y[35] + y[37];

    const V w118 = x[7] * w117;

    const V w119 = x[0] - x[2] - x[8] + x[10];
    const V w120 = y[26] - y[22];

    const V w121 = w119 * w120;

    const V w122 = x[2] + x[3] - x[6] + x[7];

    const V w123 = w122 * y[26];

    const V w124 = x[8] - x[9];

    const V w125 = w124 * y[11];

    const V w126 = y[30] - y[19];

    const V w127 = x[2] * w126;

    const V w128 = -x[8] - x[9] - x[10] - x[11];
    const V w129 = y[10] - y[7];

    const V w130 = w128 * w129;

    const V w131 = x[4] + x[5];
    const V w132 = -y[10];

    const V w133 = w131 * w132;

    const V w134 = -x[5];
    const V w135 = y[21] - y[10] - y[32] + y[43];

    const V w136 = w134 * w135;

    const V w137 = x[0] + x[1];
    const V w138 = y[20] - y[31];

    const V w139 = w137 * w138;

    const V w140 = x[0] + x[3];
    const V w141 = -y[31] - y[42];

    const V w142 = w140 * w141;

    const V w143 = x[5] - x[2];
    const V w144 = y[32] - y[19];

    const V w145 = w143 * w144;

    const V w146 = x[10] + x[11];
    const V w147 = y[27] - y[16];

    const V w148 = w146 * w147;

    const V w149 = y[17] + y[19] - y[28] - y[30];

    const V w150 = x[9] * w149;

    const V w151 = -x[4] - x[5] + x[8] + x[9] + x[10] + x[11];
    const V w152 = y[16] - y[27] - y[43];

    const V w153 = w151 * w152;

    const V w154 = x[5] + x[6];
    const V w155 = -y[32];

    const V w156 = w154 * w155;

    const V w157 = x[1] - x[3] - x[10] - x[11];
    const V w158 = y[10] - y[7] + y[16] - y[27] + y[29] + y[31] - y[32] - y[42];

    const V w159 = w157 * w158;

    const V w160 = x[4] + x[7];
    const V w161 = -y[8];

    const V w162 = w160 * w161;

    const V w163 = x[5] + x[6] - x[7];
    const V w164 = y[5] - y[16] + y[27] - y[38];

    const V w165 = w163 * w164;

    const V w166 = x[1] + x[2];
    const V w167 = -y[19];

    const V w168 = w166 * w167;

    const V w169 = -x[0] - x[1] + x[10] + x[11];
    const V w170 = y[10] - y[7] - y[42];

    const V w171 = w169 * w170;

    const V w172 = x[0] - x[5];
    const V w173 = -y[10] - y[20] + y[31];

    const V w174 = w172 * w173;

    const V w175 = x[5] - x[4] + x[6] - x[7] + x[8] + x[9] + x[10] + x[11];
    const V w176 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[7] - y[10] - y[16], y[27], 0.5f), y[32], -0.5f), y[38], -0.5f), y[43], 0.5f);

    const V w177 = w175 * w176;

    const V w178 = x[3] + x[5];
    const V w179 = y[18] - y[16] - y[21] + y[27] - y[29] + y[32] - y[43];

    const V w180 = w178 * w179;

    const V w181 = x[4] - x[5] - x[6] + x[7];
    const V w182 = y[7] - y[5] - y[10];

    const V w183 = w181 * w182;

    const V w184 = -x[11];
    const V w185 = -y[39];

    const V w186 = w184 * w185;

    const V w187 = x[7] - x[5];
    const V w188 = -y[43];

    const V w189 = w187 * w188;

    const V w190 = -y[6];

    const V w191 = x[8] * w190;

    const V w192 = x[9] + x[10];
    const V w193 = y[43] - y[32];

    const V w194 = w192 * w193;

    const V w195 = -x[7];
    const V w196 = y[41] - y[8];

    const V w197 = w195 * w196;

    const V w198 = -x[3];
    const V w199 = y[7] - y[10] - y[18] + y[21] + y[29] - y[32] - y[40] + y[43];

    const V w200 = w198 * w199;

    const V w201 = x[4] + x[5] - x[8];
    const V w202 = y[10] - y[17] - y[19] - y[21] + y[28] + y[30] + y[32] - y[43];

    const V w203 = w201 * w202;

    const V w204 = x[2] - x[9];
    const V w205 = y[19] - y[28] - y[30];

    const V w206 = w204 * w205;

    const V w207 = -x[0];
    const V w208 = y[20] - y[9] - y[31] + y[42];

    const V w209 = w207 * w208;

    const V w210 = x[3] - x[5] - x[6] + x[7];
    const V w211 = y[7] - y[10] - y[16] + y[29] - y[32] - y[38];

    const V w212 = w210 * w211;

    const V w213 = x[7] - x[0];
    const V w214 = y[8] - y[31] - y[42];

    const V w215 = w213 * w214;

    const V w216 = x[0] + x[5] + x[6] - x[7];
    const V w217 = y[7] - y[5] - y[10] - y[31];

    const V w218 = w216 * w217;

    const V w219 = -x[9] - x[10];
    const V w220 = y[31] - y[42];

    const V w221 = w219 * w220;

    const V w222 = x[2] + x[3] + x[10] + x[11];
    const V w223 = -y[29] - y[31] + y[32];

    const V w224 = w222 * w223;

    const V w225 = x[3] - x[1];
    const V w226 = y[16] - y[18] + y[21] - y[27] + y[29] - y[32];

    const V w227 = w225 * w226;

    const V w228 = x[4] + x[5] + x[6] + x[7] - x[8] - x[9] - x[10] - x[11];
    const V w229 = OT_FMA(OT_FMA(OT_FMA(-0.5f*y[27], y[32], -0.5f), y[38], -0.5f), y[43], -0.5f);

    const V w230 = w228 * w229;

    const V w231 = -x[4] - x[5] + x[8] + x[9];
    const V w232 = -y[16] - y[17] - y[19] - y[21] + y[27] + y[28] + y[30] + y[32];

    const V w233 = w231 * w232;

    const V w234 = x[5] - x[4] + x[6] - x[7] + x[8];
    const V w235 = y[16] - y[5] - y[27] - y[28] - y[30] + y[38];

    const V w236 = w234 * w235;

    const V w237 = x[1] - x[0] + x[2] - x[3];
    const V w238 = -y[31];

    const V w239 = w237 * w238;

    const V w240 = x[9] + x[10] - x[11];
    const V w241 = -y[28] - y[30];

    const V w242 = w240 * w241;

    const V w243 = x[1] + x[5];
    const V w244 = y[16] - y[18] + y[19] - y[20] - y[27] + y[29] + y[31] - y[32];

    const V w245 = w243 * w244;

    const V w246 = x[3] - x[1] - x[9];
    const V w247 = y[10] - y[7] + y[18] - y[21] - y[29] + y[32] - y[39] + y[40] - y[43];

    const V w248 = w246 * w247;

    const V w249 = -x[2] - x[10];
    const V w250 = -y[28];

    const V w251 = w249 * w250;

    const V w252 = x[0] + x[1] + x[9];
    const V w253 = y[9] - y[6] - y[20] + y[31] - y[42];

    const V w254 = w252 * w253;

    const V w255 = -x[2] - x[6];
    const V w256 = y[30] - y[32];

    const V w257 = w255 * w256;

    const V w258 = x[4] + x[7] - x[8];
    const V w259 = y[8] - y[28] - y[30] - y[39] - y[41];

    const V w260 = w258 * w259;

    const V w261 = x[0] + x[1] + x[8] + x[9];
    const V w262 = y[6] - y[7] - y[9] + y[10];

    const V w263 = w261 * w262;

    const V w264 = x[0] + x[4];
    const V w265 = y[5] - y[7] + y[8] - y[9];

    const V w266 = w264 * w265;

    const V w267 = -x[4] - x[7] + x[8] + x[11];
    const V w268 = -y[28] - y[30] - y[39] - y[41];

    const V w269 = w267 * w268;

    const V w270 = -x[3] - x[7];
    const V w271 = y[41] - y[31] - y[42];

    const V w272 = w270 * w271;

    const V w273 = x[1] - x[3] + x[9] - x[11];
    const V w274 = -y[29] - y[31] + y[32] - y[39] + y[40] + y[42] - y[43];

    const V w275 = w273 * w274;

    const V w276 = x[3] + x[7];
    const V w277 = y[27] - y[29] + y[32] + y[38] - y[40];

    const V w278 = w276 * w277;

    const V w279 = x[8] - x[4];
    const V w280 = y[5] + y[6] + y[8] + y[10] - y[16] - y[17] - y[19] - y[21] + y[27] + y[28] + y[30] + y[32] - y[38] - y[39] - y[41] - y[43];

    const V w281 = w279 * w280;

    const V w282 = x[1] + x[9];
    const V w283 = y[6] - y[7] - y[9] + y[10] - y[17] + y[18] + y[20] - y[21] - y[29] - y[31] + y[32] - y[39] + y[40] + y[42] - y[43];

    const V w284 = w282 * w283;

    const V w285 = x[4] - x[5] - x[6] + x[7] - x[8] + x[9] + x[10] - x[11];
    const V w286 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(-y[28], y[27], -0.5f) - y[30], y[32], -0.5f), y[38], 0.5f), y[43], 0.5f);

    const V w287 = w285 * w286;

    const V w288 = x[1] + x[2] - x[3] + x[5] + x[6] - x[7];
    const V w289 = y[29] - y[27] + y[31] - y[32];

    const V w290 = w288 * w289;

    out[0] = -w31 - w33 + w39 - w45 + w47 - w50 + w64 + w81 - w86 + w123;
    out[1] = w25 - w22 - w42 + w56 + w59 + w62 + w81 + w88 - w97 - w108;
    out[2] = w9 - w12 + w15 + w22 - w28 - w45 + w47 + w76;
    out[3] = w56 - w45 + w62 + w88 - w92 - w97 - w108;
    out[4] = w25 - w42 + w47 + w59 + w64 - w94 + w123;
    out[5] = w142 - w148 + w159 - w165 + w171 - w212 - w218 - w224 - w290;
    out[6] = -w127 - w150 + w200 - w206 + w209 - w248 - w254 - w284;
    out[7] = w136 - w139 + w142 - w145 - w148 + w159 - w168 + w171 - w174 - w180 + w200 - w224 + w239 - w245;
    out[8] = w127 - w142 - w168 + w197 - w215 - w272;
    out[9] = w139 - w142 + w209 - w239;
    out[10] = w136 - w139 - w145 - w168 - w174 - w180 - w227 - w245;
    out[11] = w36 - w9 + w64 + w70 + w105 + w116 - w121 + w125;
    out[12] = -w3 - w28 - w59 - w62 + w79 + w81 - w88 - w99 - w113;
    out[13] = w3 + w6 + w9 - w12 + w15 + w17 - w19 + w42 - w45 + w47 + w53 + w97;
    out[14] = w15 + w17 - w45 + w53 - w88 + w97 - w99 - w110;
    out[15] = w6 - w12 - w19 + w42 + w47 + w64 + w118;
    out[16] = w130 - w153 + w156 + w165 - w177 - w183 + w189 - w230;
    out[17] = w127 + w136 + w145 + w156 - w165 - w191 + w197 - w203 - w236 + w257 - w260 - w281;
    out[18] = w130 - w133 - w136 - w153 - w177 + w180 + w189 - w200 - w212 - w230 - w278;
    out[19] = -w127 - w145 - w156 - w162 - w197 - w257;
    out[20] = w133 - w162 + w174 - w183 - w209 - w215 - w218 - w266;
    out[21] = -w133 - w136 - w156 - w189;
    out[22] = OT_FMA(w39 - w33 - w45 + w47 - w50, w64, 2) + w102 + w105 - w121 + w123 - w125;
    out[23] = w25 - w22 + w31 - w42 + w56 - w73 - w97 - w99 - w125;
    out[24] = -w3 - w6 + w33 - w36 - w42 - w53 + w67 - w97;
    out[25] = w39 - w45 + w83 - w97 - w99 - w121;
    out[26] = OT_FMA(w47 - w42 - w50, w64, 2) + w90 + w102 + w105 + w123;
    out[27] = w130 + w148 - w177 - w183 + w194 - w236 + w242 - w287;
    out[28] = w127 + w150 + w186 - w191 + w206 + w251;
    out[29] = w130 - w133 - w150 - w153 - w159 + w186 - w194 - w203 + w221 - w227 - w233 - w248 - w275;
    out[30] = -w127 - w162 - w186 - w206 - w242 - w251 - w260 - w269;
    out[31] = -w130 - w139 - w171 - w191 - w221 - w254 - w263;
    out[32] = -w133 - w148 - w150 - w153 - w194 - w203 - w233;
