/* Generated from circuit C010387,
 * matrix-multiplication-108-products-m4-n4-p9.txt by tools/circuit_body.py:
 * 108 products and 1151 linear gates, of which 0 are weighted gates
 * OT_FMA(v, u, w), with 0 separate scalings and 11 negations. Inputs x, y
 * and output out. */
    const V w1 = x[1] - x[2] + x[4] + x[6] - x[7];
    const V w2 = y[12] - y[13] - y[24] + y[26];

    const V w3 = w1 * w2;

    const V w4 = x[5] - x[6] + x[9] - x[10] - x[13] + x[14];

    const V w5 = w4 * y[11];

    const V w6 = x[1] - x[5] + x[6] + x[10] - x[14];
    const V w7 = y[6] + y[7] - y[15] - y[16] - y[24] - y[25] + y[26];

    const V w8 = w6 * w7;

    const V w9 = x[8] - x[12] - x[13];
    const V w10 = y[0] - y[12];

    const V w11 = w9 * w10;

    const V w12 = y[3] - y[4] - y[12] + y[13] - y[21] + y[22];

    const V w13 = x[14] * w12;

    const V w14 = y[1] - y[3] + y[4] - y[10] + y[12] - y[13] - y[19] + y[21] - y[22];

    const V w15 = x[0] * w14;

    const V w16 = x[0] + x[1] + x[8] + x[10] - x[12] - x[14];
    const V w17 = y[6] + y[14] - y[15] - y[16] + y[32] - y[34];

    const V w18 = w16 * w17;

    const V w19 = x[0] - x[3] - x[4] + x[7];
    const V w20 = y[1] - y[3] + y[4] - y[8] - y[10] + y[12] - y[13] - y[19] + y[21] - y[22];

    const V w21 = w19 * w20;

    const V w22 = x[12] + x[13];
    const V w23 = y[0] - y[3] + y[4];

    const V w24 = w22 * w23;

    const V w25 = x[0] + x[1] - x[7] + x[8] + x[9] - x[11] - x[12] - x[13] + x[15];
    const V w26 = y[4] + y[8] + y[31] + y[32] - y[33] - y[34] + y[35];

    const V w27 = w25 * w26;

    const V w28 = x[1] + x[4] - x[7];
    const V w29 = y[6] - y[15] + y[17] - y[24] + y[26];

    const V w30 = w28 * w29;

    const V w31 = x[0] + x[1] - x[3];
    const V w32 = y[32] - y[34];

    const V w33 = w31 * w32;

    const V w34 = x[2] - x[14];

    const V w35 = w34 * y[19];

    const V w36 = x[2] + x[10] - x[14];

    const V w37 = w36 * y[26];

    const V w38 = x[10] - x[14];
    const V w39 = y[6] - y[15] - y[24];

    const V w40 = w38 * w39;
    const V w41 = x[10] * y[21];

    const V w42 = x[3] - x[7];
    const V w43 = y[1] - y[3] + y[4] - y[8] + y[28] - y[30] + y[31] + y[32] - y[33] - y[34] - y[35];

    const V w44 = w42 * w43;

    const V w45 = x[4] + x[6] - x[7] - x[11] + x[15];
    const V w46 = y[12] - y[13] - y[22] + y[30] - y[31];

    const V w47 = w45 * w46;

    const V w48 = x[8] + x[10] - x[11] - x[14];
    const V w49 = y[11] - y[14] + y[20] - y[23] - y[32] + y[34];

    const V w50 = w48 * w49;

    const V w51 = x[0] - x[12] + x[15];
    const V w52 = y[2] - y[5] - y[27] + y[28] + y[29] - y[32];

    const V w53 = w51 * w52;

    const V w54 = x[0] + x[2] - x[3] + x[8] + x[10] - x[11] - x[12] - x[14] + x[15];
    const V w55 = y[11] - y[14] - y[27] + y[28] + y[29] - y[32];

    const V w56 = w54 * w55;

    const V w57 = x[4] + x[6] - x[7];
    const V w58 = y[12] - y[13] - y[24] + y[26] + y[30] - y[31];

    const V w59 = w57 * w58;

    const V w60 = x[9] - x[10] - x[13] + x[14];
    const V w61 = y[11] - y[16];

    const V w62 = w60 * w61;

    const V w63 = x[1] + x[4] - x[7] - x[13] + x[15];
    const V w64 = y[8] - y[17];

    const V w65 = w63 * w64;

    const V w66 = x[4] - x[12];
    const V w67 = y[5] + y[32];

    const V w68 = w66 * w67;

    const V w69 = x[6] - x[9] + x[10] - x[14];
    const V w70 = y[11] + y[18];

    const V w71 = w69 * w70;

    const V w72 = y[27] - y[28];

    const V w73 = x[3] * w72;

    const V w74 = y[6] + y[33];

    const V w75 = x[7] * w74;

    const V w76 = x[2] - x[9] + x[10] - x[14];
    const V w77 = y[9] - y[10] + y[18];

    const V w78 = w76 * w77;

    const V w79 = x[4] + x[5];
    const V w80 = y[9] - y[11] + y[27];

    const V w81 = w79 * w80;

    const V w82 = x[2] + x[8] + x[10] - x[14];
    const V w83 = y[0] - y[1] - y[2] + y[6] + y[7] + y[14] - y[15] - y[16] + y[23] - y[24] - y[25] + y[27] - y[28] - y[29] + y[32];

    const V w84 = w82 * w83;

    const V w85 = x[0] + x[1] - x[3] + x[8] + x[9] - x[11] - x[12] - x[13] + x[15];
    const V w86 = y[31] + y[32] - y[33] - y[34] + y[35];

    const V w87 = w85 * w86;

    const V w88 = x[0] + x[1] - x[4] - x[5];
    const V w89 = y[6] + y[7] + y[32];

    const V w90 = w88 * w89;

    const V w91 = x[1] + x[9] - x[13];
    const V w92 = y[4] + y[8] - y[13] - y[17] - y[22];

    const V w93 = w91 * w92;

    const V w94 = x[12] + x[13];

    const V w95 = w94 * y[0];

    const V w96 = x[13] - x[14];
    const V w97 = y[3] - y[4] - y[12] + y[13];

    const V w98 = w96 * w97;

    const V w99 = x[1] - x[2] + x[4] + x[6] - x[7] + x[8] + x[9] - x[11] - x[12] - x[13] + x[15];
    const V w100 = y[12] - y[13] - y[22];

    const V w101 = w99 * w100;

    const V w102 = x[4] + x[6];
    const V w103 = y[12] - y[13] + y[18] - y[20] + y[21] - y[22] + y[30] - y[31];

    const V w104 = w102 * w103;

    const V w105 = x[8] + x[10] - x[11];
    const V w106 = y[20] - y[23];

    const V w107 = w105 * w106;

    const V w108 = x[8] - x[12];
    const V w109 = y[4] - y[13] - y[22];

    const V w110 = w108 * w109;

    const V w111 = x[8] - x[11];
    const V w112 = y[11] - y[14] + y[20] - y[23] + y[27] + y[29] - y[30] - y[32];

    const V w113 = w111 * w112;

    const V w114 = x[1] - x[2] - x[5] + x[6];
    const V w115 = y[12] - y[13];

    const V w116 = w114 * w115;

    const V w117 = y[2] - y[5] + y[29] - y[30] + y[31] - y[32];

    const V w118 = x[15] * w117;

    const V w119 = x[8] - x[15];
    const V w120 = y[2] - y[5] + y[27] + y[29] - y[30] - y[32];

    const V w121 = w119 * w120;

    const V w122 = x[3] + x[4] - x[7];
    const V w123 = y[1] - y[3] + y[4] - y[8] - y[10] + y[12] - y[13] - y[19] + y[21] - y[22] - y[35];

    const V w124 = w122 * w123;

    const V w125 = y[8] + y[21] - y[26];

    const V w126 = x[10] * w125;

    const V w127 = x[9] - x[10] + x[14];
    const V w128 = y[11] - y[16] + y[18];

    const V w129 = w127 * w128;

    const V w130 = y[5] - y[7] + y[32] - y[34];

    const V w131 = x[12] * w130;

    const V w132 = y[18] - y[20] + y[25];

    const V w133 = x[14] * w132;

    const V w134 = x[0] + x[1] - x[3] + x[8] + x[10] - x[11] - x[12] - x[14] + x[15];
    const V w135 = y[11] - y[14] - y[32] + y[34];

    const V w136 = w134 * w135;

    const V w137 = x[6] + x[8] + x[10] - x[14];
    const V w138 = y[6] + y[7] + y[14] - y[15] - y[16] + y[23] - y[24] - y[25] + y[32];

    const V w139 = w137 * w138;

    const V w140 = x[0] + x[1] + x[8] + x[10] - x[12] - x[13];
    const V w141 = y[23] - y[24] - y[25];

    const V w142 = w140 * w141;

    const V w143 = x[0] + x[2] + x[8] + x[10] - x[12] - x[14];
    const V w144 = y[0] - y[1] - y[2] + y[6] + y[7] + y[14] - y[15] - y[16] + y[27] - y[28] - y[29] + y[32];

    const V w145 = w143 * w144;

    const V w146 = x[0] + x[1] - x[3] - x[4] - x[5] + x[7];

    const V w147 = w146 * y[10];
    const V w148 = x[7] * y[29];

    const V w149 = x[6] + x[8] + x[10] - x[11] - x[14];
    const V w150 = y[11] - y[14] + y[20] - y[23] - y[32];

    const V w151 = w149 * w150;

    const V w152 = y[8] + y[35];

    const V w153 = x[4] * w152;

    const V w154 = x[0] + x[1] - x[3] - x[4] - x[5] + x[7];

    const V w155 = w154 * y[32];

    const V w156 = x[8] + x[10] - x[14];
    const V w157 = y[6] + y[14] - y[15] - y[16] + y[23] - y[24] - y[25] + y[32] - y[34];

    const V w158 = w156 * w157;

    const V w159 = y[0] - y[2] + y[3] - y[4] - y[8] - y[9] + y[11] - y[12] + y[13] - y[18] + y[20] - y[21] + y[22] - y[35];

    const V w160 = x[4] * w159;

    const V w161 = x[1] - x[2] + x[9] - x[10] - x[13] + x[14];
    const V w162 = y[9] - y[10];

    const V w163 = w161 * w162;

    const V w164 = y[0] + y[2] - y[3] - y[6] - y[7] - y[14] + y[15] + y[16] - y[23] + y[24] + y[25] + y[27] + y[29] - y[30] - y[32];

    const V w165 = x[8] * w164;

    const V w166 = x[4] + x[5] - x[7];
    const V w167 = y[12] - y[13] + y[15] - y[17];

    const V w168 = w166 * w167;

    const V w169 = x[1] + x[4] - x[7] - x[10] - x[12] - x[13] + x[15];

    const V w170 = w169 * y[8];

    const V w171 = x[2] + x[10] - x[14];
    const V w172 = y[0] - y[1] - y[2] + y[6] + y[7] - y[9] + y[10] + y[11] - y[15] - y[16] - y[18] + y[19] + y[20] - y[24] - y[25];

    const V w173 = w171 * w172;

    const V w174 = x[0] + x[1] + x[8] + x[9] - x[12] - x[13];
    const V w175 = y[4] + y[8] + y[14] - y[15] - y[16] + y[31] + y[32] - y[33] - y[34] + y[35];

    const V w176 = w174 * w175;

    const V w177 = x[4] + x[5] - x[7] - x[11] + x[15];
    const V w178 = y[12] + y[27];

    const V w179 = w177 * w178;

    const V w180 = x[4] + x[13];
    const V w181 = y[0] - y[9] + y[11];

    const V w182 = w180 * w181;

    const V w183 = x[4] + x[5] - x[7] + x[8] + x[9] - x[11] - x[12] - x[13] + x[15];

    const V w184 = w183 * y[12];

    const V w185 = x[0] + x[1] - x[5] + x[6] + x[8] + x[10] - x[12] - x[14];
    const V w186 = y[6] + y[7] + y[14] - y[15] - y[16] + y[32];

    const V w187 = w185 * w186;

    const V w188 = x[11] - x[15];
    const V w189 = y[27] - y[30];

    const V w190 = w188 * w189;

    const V w191 = x[4] + x[5] - x[7];

    const V w192 = w191 * y[27];

    const V w193 = x[1] - x[2] - x[5] + x[6];
    const V w194 = y[12] - y[13] + y[24] + y[25] - y[26];

    const V w195 = w193 * w194;

    const V w196 = x[3] - x[7];
    const V w197 = y[32] - y[33] - y[34];

    const V w198 = w196 * w197;

    const V w199 = x[0] + x[1] - x[3] - x[12] - x[13] + x[15];
    const V w200 = y[11] - y[14];

    const V w201 = w199 * w200;

    const V w202 = y[5] - y[6] - y[7] - y[14] + y[15] + y[16] - y[23] + y[24] + y[25];

    const V w203 = x[8] * w202;

    const V w204 = x[1] - x[5];
    const V w205 = y[6] + y[7] - y[15] - y[16] + y[17] - y[24] - y[25] + y[26];

    const V w206 = w204 * w205;

    const V w207 = x[1] + x[4] - x[7] + x[8] + x[9] - x[11] - x[12] - x[13] + x[15];
    const V w208 = y[4] + y[8] - y[13] - y[22];

    const V w209 = w207 * w208;

    const V w210 = x[1] - x[2] + x[9] - x[10] - x[13] + x[14];

    const V w211 = w210 * y[22];

    const V w212 = x[9] - x[10];

    const V w213 = w212 * y[18];

    const V w214 = x[4] - x[12] + x[15];
    const V w215 = y[2] - y[5] - y[32];

    const V w216 = w214 * w215;

    const V w217 = x[1] + x[10] - x[14];
    const V w218 = y[6] - y[15] - y[24] + y[26];

    const V w219 = w217 * w218;

    const V w220 = x[12] - x[15];
    const V w221 = y[2] - y[5] - y[32] + y[34];

    const V w222 = w220 * w221;

    const V w223 = x[7] + x[11] - x[15];
    const V w224 = y[4] + y[8] + y[31] + y[35];

    const V w225 = w223 * w224;

    const V w226 = x[4] - x[7] + x[15];
    const V w227 = y[17] + y[35];

    const V w228 = w226 * w227;

    const V w229 = x[0] + x[1] - x[12] - x[13];
    const V w230 = y[14] - y[15] - y[16] + y[23] - y[24] - y[25] + y[32] - y[33] - y[34];

    const V w231 = w229 * w230;

    const V w232 = x[1] - x[2];
    const V w233 = y[24] - y[26];

    const V w234 = w232 * w233;

    const V w235 = x[6] - x[14];
    const V w236 = y[18] - y[20];

    const V w237 = w235 * w236;

    const V w238 = y[30] - y[31];

    const V w239 = x[15] * w238;

    const V w240 = x[3] + x[4] + x[5] - x[7];
    const V w241 = y[10] + y[27];

    const V w242 = w240 * w241;

    const V w243 = x[4] - x[7];
    const V w244 = y[6] - y[15] + y[17] - y[24] + y[26] + y[35];

    const V w245 = w243 * w244;

    const V w246 = x[0] + x[1] - x[3] - x[5] + x[6] + x[8] + x[10] - x[11] - x[12] - x[14] + x[15];
    const V w247 = y[11] - y[14] - y[32];

    const V w248 = w246 * w247;
    const V w249 = x[15] * y[27];

    const V w250 = x[8] - x[12] - x[14];
    const V w251 = y[3] - y[4] - y[12] + y[13] + y[22];

    const V w252 = w250 * w251;

    const V w253 = x[4] - x[7] - x[11] + x[15];
    const V w254 = y[4] + y[8] - y[13] - y[22] + y[35];

    const V w255 = w253 * w254;

    const V w256 = y[0] - y[9] + y[11] - y[16];

    const V w257 = x[13] * w256;

    const V w258 = x[2] + x[8] + x[10] - x[11] - x[14];
    const V w259 = y[11] - y[14] + y[20] - y[23] - y[27] + y[28] + y[29] - y[32];

    const V w260 = w258 * w259;

    const V w261 = x[0] + x[13];
    const V w262 = y[0] - y[10];

    const V w263 = w261 * w262;

    const V w264 = x[6] + x[10] - x[14];
    const V w265 = y[6] + y[7] - y[15] - y[16] - y[24] - y[25];

    const V w266 = w264 * w265;

    const V w267 = x[0] + x[1] - x[7] - x[12] - x[13] + x[15];
    const V w268 = y[32] - y[33] - y[34];

    const V w269 = w267 * w268;

    const V w270 = x[4] + x[14];
    const V w271 = y[3] - y[4] - y[12] + y[13] - y[18] + y[20] - y[21] + y[22];

    const V w272 = w270 * w271;

    const V w273 = x[0] + x[14];
    const V w274 = y[3] - y[4] - y[12] + y[13] + y[19] - y[21] + y[22];

    const V w275 = w273 * w274;

    const V w276 = x[0] + x[2] - x[3] - x[4] - x[6] + x[7];
    const V w277 = y[12] - y[13] - y[19] + y[21] - y[22];

    const V w278 = w276 * w277;

    const V w279 = x[0] + x[1] - x[3] + x[8] + x[9] - x[11] - x[12] - x[13] + x[15];
    const V w280 = y[11] - y[14] - y[31] - y[32] + y[33] + y[34] - y[35];

    const V w281 = w279 * w280;

    const V w282 = x[0] - x[12];
    const V w283 = y[0] - y[1] - y[2] + y[5] + y[27] - y[28] - y[29] + y[32];

    const V w284 = w282 * w283;

    const V w285 = x[3] + x[4] + x[6] - x[7];
    const V w286 = y[12] - y[13] - y[19] + y[21] - y[22] + y[30] - y[31];

    const V w287 = w285 * w286;

    const V w288 = x[0] + x[1] - x[7];
    const V w289 = y[6] + y[32] - y[34];

    const V w290 = w288 * w289;

    const V w291 = y[9] - y[12] + y[18];

    const V w292 = x[9] * w291;

    out[0] = w78 - w62 + w129 + w147 + w163 - w192 + w242 - w257 + w263;
    out[1] = w15 - w13 + w35 - w73 + w147 - w192 + w242 + w275;
    out[2] = w5 - w8 - w13 + w37 + w53 - w56 - w62 - w68 + w71 + w73 + w84 + w116 + w129 - w139 - w145 - w151 - w153 - w160 + w182 + w187 - w195 - w216 - w237 + w248 - w257 + w260 + w266 + w272 + w284;
    out[3] = -w13 - w15 + w21 + w27 + w35 - w47 - w87 + w101 + w124 + w179 - w184 + w190 - w192 - w198 - w209 + w225 + w255 + w275 + w278 + w287;
    out[4] = -w3 - w15 + w21 + w27 - w47 + w59 - w87 + w101 + w124 + w179 - w184 + w190 - w192 - w198 - w209 + w225 - w234 + w255;
    out[5] = w5 - w8 - w13 - w33 + w37 + w50 - w62 - w68 + w71 + w84 + w116 + w129 - w136 - w139 - w145 - w151 - w153 - w160 + w182 + w187 - w195 - w216 - w222 - w237 + w248 - w257 + w266 + w272 + w284;
    out[6] = w37 - w33 + w40 + w75 - w198 - w219 - w234 + w290;
    out[7] = w5 - w8 - w13 - w18 - w40 + w50 - w62 - w68 + w71 + w116 + w129 - w131 - w136 - w139 - w151 - w153 + w158 - w160 + w182 + w187 - w195 - w216 + w219 - w222 + w234 - w237 + w248 - w257 + w266 + w272;
    out[8] = w15 - w21 + w30 + w37 + w40 - w124 - w219 - w245;
    out[9] = w5 - w62 + w71 + w81 + w129 + w182 - w192 - w257;
    out[10] = -w13 - w44 - w73 + w104 + w124 + w153 - w192 + w198 - w237 + w242 + w272 - w287;
    out[11] = w5 - w13 - w62 + w71 + w129 + w148 - w153 - w160 + w182 - w237 - w257 + w272;
    out[12] = -w13 - w47 + w104 - w153 + w179 + w190 - w192 + w225 - w237 + w255 + w272;
    out[13] = -w3 - w47 + w59 + w116 - w153 + w179 + w190 - w192 + w225 - w234 + w255;
    out[14] = w5 - w13 - w33 + w50 - w62 + w71 + w129 - w136 - w151 - w153 + w155 - w160 + w182 - w216 - w222 - w237 + w248 - w257 + w272;
    out[15] = w8 - w3 + w30 + w40 + w75 + w116 + w168 - w206 - w219 - w234 - w266;
    out[16] = w3 + w5 - w8 - w13 - w18 - w30 - w33 - w40 + w50 - w62 - w68 + w71 - w90 - w116 + w129 - w131 - w136 - w139 - w151 - w153 + w155 + w158 - w160 - w168 + w182 + w187 + w206 - w216 + w219 - w222 + w234 - w237 + w248 - w257 + w266 + w272 + w290;
    out[17] = w8 + w30 + w40 + w153 - w206 - w219 - w245 - w266;
    out[18] = w11 + w95 - w179 + w184 + w192 - w213 + w249 + w292;
    out[19] = w11 - w35 + w78 - w84 + w95 + w113 - w118 - w121 + w173 - w179 + w184 + w190 + w192 - w203 - w239 + w249 - w260 + w292;
    out[20] = -w71 - w113 + w118 + w121 + w139 + w151 - w190 + w203 - w213 + w237 + w239 - w266;
    out[21] = w11 + w41 + w95 + w118 + w121 - w165 - w179 + w184 - w190 + w192 + w203 + w239 + w249;
    out[22] = w3 + w11 + w24 + w47 - w59 + w98 - w101 + w118 + w121 - w165 - w179 + w184 - w190 + w192 + w203 - w211 + w234 + w249 - w252;
    out[23] = -w71 - w87 - w107 + w139 + w151 + w201 + w203 - w213 + w237 - w266 - w281;
    out[24] = w27 - w40 + w50 - w87 - w107 + w129 - w133 - w142 + w158 - w176 + w201 - w213 + w225 + w231 - w269 - w281;
    out[25] = w40 - w50 - w71 - w129 + w133 + w139 + w151 - w158 + w237 - w266;
    out[26] = w41 + w65 - w93 - w110 - w126 - w170 + w209 + w228 - w255;
    out[27] = w95 - w62 + w129 - w213 + w249 - w257;
    out[28] = w15 - w13 + w53 + w95 - w118 - w239 + w249 - w263 + w275 + w284;
    out[29] = -w13 - w62 - w68 + w118 + w129 - w153 - w160 + w182 - w213 - w216 + w239 - w257 + w272;
    out[30] = w11 - w13 + w95 - w110 + w118 + w121 - w165 + w203 + w239 + w249 - w252;
    out[31] = w11 + w24 + w98 - w110 + w118 + w121 - w165 + w203 + w249 - w252;
    out[32] = -w13 - w33 + w50 - w62 - w68 - w107 + w129 - w136 - w153 - w160 + w182 + w201 - w213 - w216 - w222 - w257 + w272;
    out[33] = -w18 - w33 + w50 - w62 + w75 - w107 + w129 - w133 - w136 - w142 + w158 + w201 - w213 + w231 - w269 + w290;
    out[34] = -w13 - w68 - w131 + w133 - w153 - w160 + w182 - w216 - w222 - w257 + w272;
    out[35] = w30 + w40 + w41 + w65 - w126 - w170 - w219 + w228 - w245;
