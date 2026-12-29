/* Generated from circuit C010384,
 * matrix-multiplication-82-products-m3-n5-p7.txt by tools/circuit_body.py:
 * 82 products and 811 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 19 negations. Inputs x, y and output
 * out. */
    const V w1 = x[13] - x[12];
    const V w2 = y[17] - y[16];

    const V w3 = w1 * w2;

    const V w4 = x[7] + x[10] - x[12];
    const V w5 = y[14] + y[18];

    const V w6 = w4 * w5;

    const V w7 = x[2] - x[12] + x[14];
    const V w8 = y[17] + y[24] - y[29] + y[33];

    const V w9 = w7 * w8;

    const V w10 = x[0] - x[4];
    const V w11 = y[3] + y[24];

    const V w12 = w10 * w11;

    const V w13 = x[1] - x[6] + x[7];
    const V w14 = -y[8] - y[22] - y[25] - y[29] + y[33];

    const V w15 = w13 * w14;

    const V w16 = y[4] + y[5] - y[9] + y[11] + y[12] + y[13] + y[32] + y[33];

    const V w17 = x[1] * w16;

    const V w18 = x[0] + x[2] - x[3] - x[4] - x[5] - x[7] + x[8] + x[9];

    const V w19 = w18 * y[24];

    const V w20 = x[3] - x[0] - x[6] + x[8] + x[10] + x[11] - x[13];
    const V w21 = y[21] + y[25];

    const V w22 = w20 * w21;

    const V w23 = y[5] - y[16] + y[19] + y[20] - y[24] - y[25] + y[33];

    const V w24 = x[2] * w23;

    const V w25 = x[4] - x[0] + x[10];
    const V w26 = y[6] + y[32] + y[33];

    const V w27 = w25 * w26;

    const V w28 = x[6] - x[5] - x[11];
    const V w29 = -y[7] - y[21] - y[25] - y[28] + y[33];

    const V w30 = w28 * w29;

    const V w31 = x[0] - x[4] - x[5] - x[7] + x[9] + x[12] - x[14];

    const V w32 = w31 * y[33];

    const V w33 = -x[8];
    const V w34 = y[13] - y[9] - y[17] + y[20] - y[23] - y[25] + y[27];

    const V w35 = w33 * w34;

    const V w36 = x[8] - x[6];
    const V w37 = y[13] - y[9];

    const V w38 = w36 * w37;

    const V w39 = x[10] - x[2];
    const V w40 = y[5] - y[18] - y[25] + y[33];

    const V w41 = w39 * w40;

    const V w42 = -x[3];
    const V w43 = y[6] - y[2] - y[23] + y[24] + y[25] + y[26] + y[27] - y[30] + y[34];

    const V w44 = w42 * w43;

    const V w45 = y[0] - y[2] - y[3] + y[6] + y[7] + y[21] - y[24] + y[25] + y[28] - y[30] - y[33] + y[34];

    const V w46 = x[5] * w45;

    const V w47 = -x[1] - x[2] + x[4] + x[6] - x[9] + x[12] - x[14];
    const V w48 = y[33] - y[29];

    const V w49 = w47 * w48;

    const V w50 = -x[10];
    const V w51 = y[6] - y[4] - y[18] - y[25] + y[33];

    const V w52 = w50 * w51;

    const V w53 = x[12] - x[7] - x[13];
    const V w54 = y[17] - y[16] + y[25];

    const V w55 = w53 * w54;

    const V w56 = x[0] - x[1] - x[10];
    const V w57 = y[1] - y[0] - y[21] - y[25] - y[28] + y[33];

    const V w58 = w56 * w57;

    const V w59 = y[7] - y[8] + y[9] - y[10] + y[11] + y[12] - y[13] + y[14] - y[15] + y[18] + y[19] - y[22] + y[26] - y[29] + y[33];

    const V w60 = x[11] * w59;

    const V w61 = x[0] - x[1] - x[10];
    const V w62 = y[0] - y[1] + y[4] + y[5] + y[21] + y[25] + y[28] + y[32];

    const V w63 = w61 * w62;

    const V w64 = x[12] - x[2] - x[13];
    const V w65 = y[17] - y[20] + y[22] + y[24] + y[25];

    const V w66 = w64 * w65;

    const V w67 = x[7] - x[11];
    const V w68 = y[14] - y[8] - y[15] - y[22] - y[25] - y[29] + y[33];

    const V w69 = w67 * w68;

    const V w70 = x[0] - x[4] - x[10];
    const V w71 = -y[3] - y[28] - y[30] - y[32] + y[34];

    const V w72 = w70 * w71;

    const V w73 = x[14] - x[13];
    const V w74 = y[17] + y[24] - y[32] - y[33] + y[34];

    const V w75 = w73 * w74;

    const V w76 = -x[1] - x[2] + x[3] + x[6] - x[8] + x[12] - x[13];
    const V w77 = y[26] - y[22];

    const V w78 = w76 * w77;

    const V w79 = y[17] + y[24] - y[28] - y[30] + y[31] - y[32] + y[34];

    const V w80 = x[14] * w79;

    const V w81 = x[1] - x[6] + x[8];
    const V w82 = y[6] - y[3] - y[10] + y[13] - y[22] - y[25] - y[31] + y[34];

    const V w83 = w81 * w82;

    const V w84 = x[4] - x[0] + x[5] - x[9];
    const V w85 = y[10] - y[13] + y[17] - y[20] + y[24] - y[27] - y[30] + y[31];

    const V w86 = w84 * w85;

    const V w87 = x[6] - x[5] - x[11];
    const V w88 = y[7] + y[11] + y[21] + y[25] + y[28] + y[32];

    const V w89 = w87 * w88;

    const V w90 = x[6] - x[1] - x[9];
    const V w91 = y[6] - y[3] - y[10] + y[29] - y[31] - y[33] + y[34];

    const V w92 = w90 * w91;

    const V w93 = x[4] - x[0] + x[5];
    const V w94 = y[3] + y[24] + y[33];

    const V w95 = w93 * w94;

    const V w96 = y[11] + y[12] - y[13] + y[18] + y[19] + y[25] + y[26];

    const V w97 = x[11] * w96;

    const V w98 = x[7] - x[8] - x[12] + x[13];
    const V w99 = y[20] - y[17] - y[30] + y[34];

    const V w100 = w98 * w99;

    const V w101 = -x[2] - x[11] + x[12];
    const V w102 = y[18] + y[19] + y[25] + y[26];

    const V w103 = w101 * w102;

    const V w104 = x[13] - x[12];
    const V w105 = y[16] - y[20] + y[24];

    const V w106 = w104 * w105;

    const V w107 = x[1] - x[5];
    const V w108 = y[0] - y[1] + y[4] + y[5] + y[7] + y[11] + y[21] + y[25] + y[28] + y[32];

    const V w109 = w107 * w108;

    const V w110 = x[6] - x[8] - x[11];
    const V w111 = y[13] - y[9] + y[21] + y[25];

    const V w112 = w110 * w111;

    const V w113 = x[3] - x[0];
    const V w114 = y[6] - y[2] - y[30] + y[34];

    const V w115 = w113 * w114;

    const V w116 = x[3] - x[0] + x[5] + x[7] - x[8] - x[12] + x[13];

    const V w117 = w116 * y[25];

    const V w118 = -x[1];
    const V w119 = y[0] - y[1] + y[4] + y[5] + y[7] - y[8] - y[9] + y[11] + y[12] + y[21] + y[25] + y[28] + y[32];

    const V w120 = w118 * w119;

    const V w121 = x[1] + x[2] - x[3] - x[6] + x[8] - x[12] + x[13];
    const V w122 = y[25] + y[26];

    const V w123 = w121 * w122;

    const V w124 = x[1] - x[4] - x[6] + x[9];
    const V w125 = y[6] - y[3] - y[31] + y[34];

    const V w126 = w124 * w125;

    const V w127 = y[16] + y[21] + y[23] + y[25] - y[32] - y[33] + y[34];

    const V w128 = x[13] * w127;

    const V w129 = x[10] - x[2];
    const V w130 = y[1] + y[14] - y[25] + y[33];

    const V w131 = w129 * w130;

    const V w132 = x[2] + x[11] - x[12];
    const V w133 = y[14] - y[15] + y[18] + y[19] - y[22] + y[26] - y[29] + y[33];

    const V w134 = w132 * w133;

    const V w135 = x[9] - x[6] + x[11];
    const V w136 = y[10] + y[28] + y[32];

    const V w137 = w135 * w136;

    const V w138 = x[0] - x[2] - x[5];
    const V w139 = y[5] - y[1];

    const V w140 = w138 * w139;

    const V w141 = x[12] - x[14];
    const V w142 = y[17] + y[24];

    const V w143 = w141 * w142;

    const V w144 = x[0] - x[3] - x[5];
    const V w145 = y[6] - y[2] + y[25] - y[30] + y[34];

    const V w146 = w144 * w145;

    const V w147 = -x[7] - x[10] + x[12];
    const V w148 = y[14] - y[25] + y[33];

    const V w149 = w147 * w148;

    const V w150 = x[0] - x[4] - x[5] - x[7] + x[8] + x[9] + x[12] - x[13];
    const V w151 = y[24] - y[30] + y[34];

    const V w152 = w150 * w151;

    const V w153 = x[6] - x[1] - x[7];
    const V w154 = y[12] + y[25] + y[26];

    const V w155 = w153 * w154;

    const V w156 = -x[5] - x[7] + x[8] + x[9] + x[10] + x[12] - x[13] - x[14];
    const V w157 = y[34] - y[30];

    const V w158 = w156 * w157;

    const V w159 = x[0] - x[4] + x[6] - x[9] - x[10] - x[11] + x[14];
    const V w160 = y[28] + y[32];

    const V w161 = w159 * w160;

    const V w162 = x[2] - x[12] + x[13];
    const V w163 = y[16] - y[17] - y[22] + y[26];

    const V w164 = w162 * w163;

    const V w165 = x[4] - x[0] + x[5] + x[8] - x[9];
    const V w166 = y[6] - y[3] - y[10] + y[13] - y[17] + y[20] - y[24] + y[27] - y[31] + y[34];

    const V w167 = w165 * w166;

    const V w168 = -x[5];
    const V w169 = y[0] + y[4] + y[7] + y[11] + y[21] + y[25] + y[28] + y[32];

    const V w170 = w168 * w169;

    const V w171 = x[9] - x[8];
    const V w172 = y[6] - y[3] - y[10] + y[13] - y[31] + y[34];

    const V w173 = w171 * w172;

    const V w174 = x[7] - x[12] + x[14];
    const V w175 = y[17] + y[24] + y[33];

    const V w176 = w174 * w175;

    const V w177 = x[1] - x[6] + x[8];
    const V w178 = y[9] - y[13] + y[25] + y[26];

    const V w179 = w177 * w178;

    const V w180 = y[22] + y[25] + y[27];

    const V w181 = x[3] * w180;

    const V w182 = y[6] + y[29] - y[33] + y[34];

    const V w183 = x[4] * w182;

    const V w184 = x[0] - x[3] - x[10];
    const V w185 = y[6] - y[2] + y[21] + y[25] - y[30] + y[34];

    const V w186 = w184 * w185;

    const V w187 = x[5] - x[1];
    const V w188 = y[4] + y[5] + y[11] + y[32] + y[33];

    const V w189 = w187 * w188;

    const V w190 = y[20] + y[27] - y[32] - y[33] + y[34];

    const V w191 = x[13] * w190;

    const V w192 = x[0] - x[2] - x[5];
    const V w193 = y[1] - y[25] + y[33];

    const V w194 = w192 * w193;

    const V w195 = x[11] - x[7];
    const V w196 = y[12] - y[8] + y[14] - y[15] + y[18] + y[19] - y[22] + y[26] - y[29] + y[33];

    const V w197 = w195 * w196;

    const V w198 = -x[7];
    const V w199 = y[12] - y[8] - y[15] + y[19] - y[22] + y[26] - y[29] + y[33];

    const V w200 = w198 * w199;

    const V w201 = y[1] - y[5] + y[15] + y[16] - y[19] + y[24];

    const V w202 = x[2] * w201;

    const V w203 = x[9] - x[6] + x[11];
    const V w204 = y[13] - y[10] - y[28] + y[33];

    const V w205 = w203 * w204;

    const V w206 = x[0] - x[4];

    const V w207 = w206 * y[6];

    const V w208 = x[0] - x[4];
    const V w209 = y[6] - y[3] - y[30] + y[34];

    const V w210 = w208 * w209;

    const V w211 = y[0] + y[2] - y[3] + y[14] - y[25] + y[33];

    const V w212 = x[10] * w211;

    const V w213 = -x[0] - x[2] + x[3] + x[4];

    const V w214 = w213 * y[24];

    const V w215 = x[6] - x[9];
    const V w216 = y[13] - y[10];

    const V w217 = w215 * w216;

    const V w218 = x[0] - x[4] + x[6] - x[9] - x[10] - x[11] + x[14];
    const V w219 = y[33] - y[28];

    const V w220 = w218 * w219;

    const V w221 = y[12] - y[16] + y[19] - y[24] + y[25] + y[26];

    const V w222 = x[7] * w221;

    const V w223 = x[6] - x[9];

    const V w224 = w223 * y[10];

    const V w225 = -x[9];
    const V w226 = y[24] - y[10] - y[31] + y[33];

    const V w227 = w225 * w226;

    out[0] = w12 - w27 + w46 - w58 + w72 + w95 + w109 - w131 + w146 - w186 + w189 + w194 - w210 + w212;
    out[1] = -w3 - w9 + w12 + w17 + w24 + w46 - w49 - w66 - w78 - w83 - w92 + w95 - w106 + w109 + w115 + w120 - w123 - w143 + w146 - w173 + w189 + w194 + w202 - w217 - w224;
    out[2] = w3 + w9 + w12 + w38 + w44 + w49 + w78 + w83 + w92 + w115 + w143 + w164 + w173 + w179 + w181 + w183 + w210 + w214 + w217 + w224;
    out[3] = w9 + w12 + w49 + w92 + w126 + w143 + w183 + w214 + w224;
    out[4] = w27 - w12 + w41 - w46 + w52 + w58 + w63 - w95 - w115 - w140 - w146 - w170 - w189 - w194 + w207;
    out[5] = w12 + w17 + w24 + w38 + w46 - w66 + w95 - w106 + w115 - w123 + w140 + w146 + w164 + w170 + w179 + w189 + w194;
    out[6] = w3 + w9 + w49 + w66 + w78 + w83 + w92 + w106 + w123 + w143 + w173 + w181 + w183 + w207 + w217 + w224;
    out[7] = w3 + w12 - w30 + w32 - w38 + w46 + w55 + w60 + w69 + w95 - w97 - w112 + w115 + w117 + w143 + w146 + w176 + w200 - w205 - w217 + w222;
    out[8] = w3 + w12 + w15 + w17 + w32 + w46 + w55 - w83 - w92 + w95 + w109 + w115 + w117 + w120 + w143 + w146 - w173 + w176 + w189 + w200 - w217 + w222 - w224;
    out[9] = w3 + w12 + w19 + w32 + w35 + w38 + w55 + w86 + w95 + w115 + w117 + w143 + w146 + w167 + w173 + w176 + w210 + w214 + w217 + w224 + w227;
    out[10] = w12 + w19 + w32 + w95 + w143 + w176 + w214 + w224 + w227;
    out[11] = -w3 - w12 + w30 - w32 - w46 - w55 - w69 + w89 - w95 + w97 - w115 - w117 + w137 - w143 - w146 - w170 - w176 - w197 + w205 + w217 - w222 + w224;
    out[12] = w3 + w12 + w17 + w32 + w38 + w46 + w55 + w95 + w115 + w117 + w143 + w146 + w155 + w170 + w176 + w179 + w189 + w222;
    out[13] = w3 + w32 + w86 + w95 + w100 + w106 + w143 + w152 + w167 + w173 + w176 + w207 + w217 + w224 + w227;
    out[14] = w3 - w22 - w27 - w38 + w55 + w60 + w69 + w72 - w97 - w112 - w115 + w143 + w149 + w176 - w186 + w200 - w205 - w210 + w212 - w217 - w220 + w222;
    out[15] = w24 - w9 + w55 - w66 + w69 + w103 - w106 + w131 + w134 + w149 + w176 + w200 + w202 + w222;
    out[16] = w3 + w12 + w19 + w22 + w27 + w38 + w75 + w112 + w115 + w128 + w137 + w143 - w152 + w158 + w161 + w186 + w205 + w210 + w214 + w217 + w220 + w224;
    out[17] = w12 + w19 + w72 + w80 + w137 + w143 - w152 + w158 + w161 + w214 + w224;
    out[18] = -w3 - w6 + w27 + w52 - w55 - w69 + w97 + w137 - w143 - w149 + w161 - w176 - w197 + w205 + w207 + w217 + w220 - w222 + w224;
    out[19] = w3 + w6 + w24 + w41 + w55 - w66 + w69 + w103 - w106 + w143 + w149 + w164 + w176 + w197 + w222;
    out[20] = w3 + w27 + w75 + w106 + w137 + w143 + w161 + w191 + w205 + w207 + w217 + w220 + w224;
