/* Generated from circuit C010704,
 * matrix-multiplication-84-products-m3-n6-p6.txt by tools/circuit_body.py:
 * 84 products and 1474 linear gates, of which 94 are weighted gates
 * OT_FMA(v, u, w), with 2 separate scalings and 38 negations. Inputs x, y
 * and output out. */
    const V w1 = x[2] + x[7] - x[8] - x[14];
    const V w2 = y[7] + y[11] + y[12] - y[14] - y[16] + y[17];

    const V w3 = w1 * w2;

    const V w4 = x[7] - x[8] + x[14];
    const V w5 = y[11] + y[12] - y[14] - y[16] + y[17];

    const V w6 = w4 * w5;

    const V w7 = x[0] - x[6] + x[14];
    const V w8 = OT_FMA(y[0], y[1], 2) - y[3] - y[4] + y[5] - y[6] - y[7] + y[9] + y[10] - y[12] - y[13] + y[15] + y[16];

    const V w9 = w7 * w8;

    const V w10 = -x[1] - x[6] + x[12] + x[13];
    const V w11 = y[1] + y[2] + y[5];

    const V w12 = w10 * w11;

    const V w13 = OT_FMA(y[2], y[1], 2) - y[3] + y[5] - y[6] - y[7] + y[9] + y[10] - y[13] + y[15];

    const V w14 = x[6] * w13;

    const V w15 = x[1] - x[7] + x[8] - x[14];
    const V w16 = y[11] + y[13] + y[14] + y[17];

    const V w17 = w15 * w16;

    const V w18 = x[1] - x[2] - x[7] + x[8] - x[13] + x[14];
    const V w19 = -y[1] - y[5] - y[12] + y[15] + y[17];

    const V w20 = w18 * w19;

    const V w21 = y[6] - y[8] - y[10] + y[11] + y[12] - y[14] - y[16] + y[17];

    const V w22 = x[7] * w21;

    const V w23 = -x[6] - x[14];
    const V w24 = OT_FMA(y[0], y[1], 2) - y[3] - y[4] + y[5] - y[6] - y[7] + y[9] + y[10] - y[13] + y[15];

    const V w25 = w23 * w24;

    const V w26 = OT_FMA(y[0], y[1], 2) - y[3] - y[4] + y[5] - y[6] - y[7] + y[9] + y[10] - y[12] - y[13] + y[14] + y[15] + y[16];

    const V w27 = x[14] * w26;

    const V w28 = -x[13];
    const V w29 = y[0] + y[1] + y[2] - y[3] - y[6] - y[8] + y[9] + y[11] - y[12] + y[15] + y[17];

    const V w30 = w28 * w29;

    const V w31 = x[14] - x[2];
    const V w32 = y[0] + y[1] - y[3] - y[4] + y[5] - y[6] - y[7] + y[9] + y[10] - y[12] + y[14] + y[15] + y[16];

    const V w33 = w31 * w32;

    const V w34 = -x[0] - x[2] - x[7] + x[8] + x[12] + x[13];
    const V w35 = -y[6] - y[7] + y[9] + y[10];

    const V w36 = w34 * w35;

    const V w37 = -x[2] - x[6] + x[14];
    const V w38 = y[0] + y[1] - y[3] - y[4] + y[5] - y[6] - y[7] + y[9] + y[10] - y[13] + y[15];

    const V w39 = w37 * w38;

    const V w40 = x[8] - x[14];
    const V w41 = y[11] + y[17];

    const V w42 = w40 * w41;

    const V w43 = x[2] - x[1] + x[7] - x[8] + x[13] - x[14];
    const V w44 = y[7] + y[11] - y[12] + y[15] + y[17];

    const V w45 = w43 * w44;

    const V w46 = x[6] - x[0];
    const V w47 = OT_FMA(y[0], y[1], 2) + y[2] - y[3] - y[4] + y[5] - y[6] - y[7] + y[9] + y[10] - y[12] - y[13] + y[15] + y[16];

    const V w48 = w46 * w47;

    const V w49 = x[6] - x[0] + x[12];
    const V w50 = y[0] + y[1] - y[3] - y[6] + y[9] + y[11] - y[12] + y[15] + y[17];

    const V w51 = w49 * w50;

    const V w52 = x[6] - x[12] - x[13];
    const V w53 = y[0] - y[2] - y[4] + y[5];

    const V w54 = w52 * w53;

    const V w55 = x[1] - x[2] - x[7] + x[8] + x[14];
    const V w56 = y[7] + y[11] + y[13] + y[14] + y[17];

    const V w57 = w55 * w56;

    const V w58 = x[1] - x[0] - x[2] + x[6] - x[7] + x[8] + x[12] - x[13] + x[14];
    const V w59 = y[1] + y[5];

    const V w60 = w58 * w59;

    const V w61 = x[0] + x[2] - x[6] - x[14];
    const V w62 = y[0] + y[1] - y[3] - y[4] + y[5] - y[6] - y[7] + y[9] + y[10] - y[12] - y[13] + y[15] + y[16];

    const V w63 = w61 * w62;

    const V w64 = x[0] + x[1] - x[6] - x[7] - x[12] - x[13];
    const V w65 = y[9] - y[6] + y[11] - y[12] + y[15] + y[17];

    const V w66 = w64 * w65;

    const V w67 = x[13] - x[1];
    const V w68 = OT_FMA(OT_FMA(y[1], y[0], 2) - y[3] - y[4] + y[5], y[6], -2) + y[9] + y[10] + y[11] - y[12] + y[15] + y[17];

    const V w69 = w67 * w68;

    const V w70 = -x[12] - x[13];
    const V w71 = y[0] + y[1] + y[2] - y[3] - y[6] - y[7] + y[9] + y[10] - y[12] + y[15] + y[17];

    const V w72 = w70 * w71;

    const V w73 = x[12] - x[6];

    const V w74 = w73 * y[5];

    const V w75 = -x[0] - x[2] + x[12] + x[14];
    const V w76 = y[0] + y[1] - y[3] - y[4] + y[5] - y[6] - y[7] + y[9] + y[10];

    const V w77 = w75 * w76;

    const V w78 = x[8] - x[7] + x[12] + x[13];
    const V w79 = OT_FMA(y[1], y[0], 2) - y[3] - y[4] + y[5] - y[6] - y[7] + y[9] + y[10] - y[12] + y[15] + y[17];

    const V w80 = w78 * w79;

    const V w81 = x[8] - x[7] + x[13] - x[14];

    const V w82 = w81 * y[11];

    const V w83 = -x[0] - x[1] + x[6] + x[12] + x[13];
    const V w84 = OT_FMA(-y[2], y[0], 2) - y[3] - y[4] - y[6] + y[9] + y[11] - y[12] + y[15] + y[17];

    const V w85 = w83 * w84;

    const V w86 = x[8] - x[2] + x[14];
    const V w87 = y[7] + y[11] + y[13] + y[17];

    const V w88 = w86 * w87;

    const V w89 = x[0] + x[1] - x[12] - x[13];
    const V w90 = y[1] + y[2] + y[5] - y[6] - y[7] + y[9] + y[10];

    const V w91 = w89 * w90;

    const V w92 = -x[12] - x[14];
    const V w93 = OT_FMA(y[0], y[1], 2) - y[3] - y[4] + y[5] - y[6] - y[7] + y[9] + y[10] - y[12] + y[15] + y[17];

    const V w94 = w92 * w93;

    const V w95 = x[2] - x[1] + x[7] - x[8] + x[12] + x[13];
    const V w96 = -y[6] - y[7] + y[9] + y[10] - y[12] + y[15] + y[17];

    const V w97 = w95 * w96;

    const V w98 = x[0] - x[6] - x[12] - x[13];
    const V w99 = y[0] + y[1] + y[2] - y[3] - y[6] + y[9] + y[11] - y[12] + y[15] + y[17];

    const V w100 = w98 * w99;

    const V w101 = x[1] - x[13];
    const V w102 = OT_FMA(OT_FMA(-y[2], y[0], 2) - y[3] - y[4], y[6], -2) + y[7] + y[8] + y[9] + y[10] + y[11] - y[12] + y[15] + y[17];

    const V w103 = w101 * w102;

    const V w104 = x[0] + x[1] - x[7] + x[8] - x[12] - x[13];
    const V w105 = OT_FMA(y[1], y[0], 2) - y[3] - y[4] + y[5] - y[6] - y[7] + y[9] + y[10];

    const V w106 = w104 * w105;

    const V w107 = x[7] - x[8];
    const V w108 = OT_FMA(OT_FMA(y[1], y[0], 2) - y[3] - y[4] + y[5] - y[6] - y[7] + y[9] + y[10], y[12], -2) + y[14] + y[15] + y[16];

    const V w109 = w107 * w108;

    const V w110 = -x[13];
    const V w111 = y[0] - y[2] - y[4] + y[5] - y[6] + y[8] + y[10];

    const V w112 = w110 * w111;

    const V w113 = x[7] - x[1];
    const V w114 = y[7] + y[8] + y[11] + y[13] + y[14] + y[17];

    const V w115 = w113 * w114;

    const V w116 = -x[0] - x[2] + x[6] + x[8];
    const V w117 = -y[6] - y[7] + y[9] + y[10] - y[12] - y[13] + y[15] + y[16];

    const V w118 = w116 * w117;

    const V w119 = x[2] - x[1] + x[7] - x[8];
    const V w120 = -y[6] - y[7] + y[9] + y[10] + y[13] + y[14] + y[17];

    const V w121 = w119 * w120;

    const V w122 = x[5] + x[10] - x[11] - x[17];
    const V w123 = y[25] + y[29] + y[30] - y[32] - y[34] + y[35];

    const V w124 = w122 * w123;

    const V w125 = x[10] - x[11] + x[17];
    const V w126 = y[29] + y[30] - y[32] - y[34] + y[35];

    const V w127 = w125 * w126;

    const V w128 = x[3] - x[9] + x[17];
    const V w129 = OT_FMA(y[18], y[19], 2) - y[21] - y[22] + y[23] - y[24] - y[25] + y[27] + y[28] - y[30] - y[31] + y[33] + y[34];

    const V w130 = w128 * w129;

    const V w131 = -x[4] - x[9] + x[15] + x[16];
    const V w132 = y[19] + y[20] + y[23];

    const V w133 = w131 * w132;

    const V w134 = OT_FMA(y[20], y[19], 2) - y[21] + y[23] - y[24] - y[25] + y[27] + y[28] - y[31] + y[33];

    const V w135 = x[9] * w134;

    const V w136 = x[4] - x[10] + x[11] - x[17];
    const V w137 = y[29] + y[31] + y[32] + y[35];

    const V w138 = w136 * w137;

    const V w139 = x[4] - x[5] - x[10] + x[11] - x[16] + x[17];
    const V w140 = -y[19] - y[23] - y[30] + y[33] + y[35];

    const V w141 = w139 * w140;

    const V w142 = y[24] - y[26] - y[28] + y[29] + y[30] - y[32] - y[34] + y[35];

    const V w143 = x[10] * w142;

    const V w144 = -x[9] - x[17];
    const V w145 = OT_FMA(y[18], y[19], 2) - y[21] - y[22] + y[23] - y[24] - y[25] + y[27] + y[28] - y[31] + y[33];

    const V w146 = w144 * w145;

    const V w147 = OT_FMA(y[18], y[19], 2) - y[21] - y[22] + y[23] - y[24] - y[25] + y[27] + y[28] - y[30] - y[31] + y[32] + y[33] + y[34];

    const V w148 = x[17] * w147;

    const V w149 = -x[16];
    const V w150 = y[18] + y[19] + y[20] - y[21] - y[24] - y[26] + y[27] + y[29] - y[30] + y[33] + y[35];

    const V w151 = w149 * w150;

    const V w152 = x[17] - x[5];
    const V w153 = y[18] + y[19] - y[21] - y[22] + y[23] - y[24] - y[25] + y[27] + y[28] - y[30] + y[32] + y[33] + y[34];

    const V w154 = w152 * w153;

    const V w155 = -x[3] - x[5] - x[10] + x[11] + x[15] + x[16];
    const V w156 = -y[24] - y[25] + y[27] + y[28];

    const V w157 = w155 * w156;

    const V w158 = -x[5] - x[9] + x[17];
    const V w159 = y[18] + y[19] - y[21] - y[22] + y[23] - y[24] - y[25] + y[27] + y[28] - y[31] + y[33];

    const V w160 = w158 * w159;

    const V w161 = x[11] - x[17];
    const V w162 = y[29] + y[35];

    const V w163 = w161 * w162;

    const V w164 = x[5] - x[4] + x[10] - x[11] + x[16] - x[17];
    const V w165 = y[25] + y[29] - y[30] + y[33] + y[35];

    const V w166 = w164 * w165;

    const V w167 = x[9] - x[3];
    const V w168 = OT_FMA(y[18], y[19], 2) + y[20] - y[21] - y[22] + y[23] - y[24] - y[25] + y[27] + y[28] - y[30] - y[31] + y[33] + y[34];

    const V w169 = w167 * w168;

    const V w170 = x[9] - x[3] + x[15];
    const V w171 = y[18] + y[19] - y[21] - y[24] + y[27] + y[29] - y[30] + y[33] + y[35];

    const V w172 = w170 * w171;

    const V w173 = x[9] - x[15] - x[16];
    const V w174 = y[18] - y[20] - y[22] + y[23];

    const V w175 = w173 * w174;

    const V w176 = x[4] - x[5] - x[10] + x[11] + x[17];
    const V w177 = y[25] + y[29] + y[31] + y[32] + y[35];

    const V w178 = w176 * w177;

    const V w179 = x[4] - x[3] - x[5] + x[9] - x[10] + x[11] + x[15] - x[16] + x[17];
    const V w180 = y[19] + y[23];

    const V w181 = w179 * w180;

    const V w182 = x[3] + x[5] - x[9] - x[17];
    const V w183 = y[18] + y[19] - y[21] - y[22] + y[23] - y[24] - y[25] + y[27] + y[28] - y[30] - y[31] + y[33] + y[34];

    const V w184 = w182 * w183;

    const V w185 = x[3] + x[4] - x[9] - x[10] - x[15] - x[16];
    const V w186 = y[27] - y[24] + y[29] - y[30] + y[33] + y[35];

    const V w187 = w185 * w186;

    const V w188 = x[16] - x[4];
    const V w189 = OT_FMA(OT_FMA(y[19], y[18], 2) - y[21] - y[22] + y[23], y[24], -2) + y[27] + y[28] + y[29] - y[30] + y[33] + y[35];

    const V w190 = w188 * w189;

    const V w191 = -x[15] - x[16];
    const V w192 = y[18] + y[19] + y[20] - y[21] - y[24] - y[25] + y[27] + y[28] - y[30] + y[33] + y[35];

    const V w193 = w191 * w192;

    const V w194 = x[15] - x[9];

    const V w195 = w194 * y[23];

    const V w196 = -x[3] - x[5] + x[15] + x[17];
    const V w197 = y[18] + y[19] - y[21] - y[22] + y[23] - y[24] - y[25] + y[27] + y[28];

    const V w198 = w196 * w197;

    const V w199 = x[11] - x[10] + x[15] + x[16];
    const V w200 = OT_FMA(y[19], y[18], 2) - y[21] - y[22] + y[23] - y[24] - y[25] + y[27] + y[28] - y[30] + y[33] + y[35];

    const V w201 = w199 * w200;

    const V w202 = x[11] - x[10] + x[16] - x[17];

    const V w203 = w202 * y[29];

    const V w204 = -x[3] - x[4] + x[9] + x[15] + x[16];
    const V w205 = OT_FMA(-y[20], y[18], 2) - y[21] - y[22] - y[24] + y[27] + y[29] - y[30] + y[33] + y[35];

    const V w206 = w204 * w205;

    const V w207 = x[11] - x[5] + x[17];
    const V w208 = y[25] + y[29] + y[31] + y[35];

    const V w209 = w207 * w208;

    const V w210 = x[3] + x[4] - x[15] - x[16];
    const V w211 = y[19] + y[20] + y[23] - y[24] - y[25] + y[27] + y[28];

    const V w212 = w210 * w211;

    const V w213 = -x[15] - x[17];
    const V w214 = OT_FMA(y[18], y[19], 2) - y[21] - y[22] + y[23] - y[24] - y[25] + y[27] + y[28] - y[30] + y[33] + y[35];

    const V w215 = w213 * w214;

    const V w216 = x[5] - x[4] + x[10] - x[11] + x[15] + x[16];
    const V w217 = -y[24] - y[25] + y[27] + y[28] - y[30] + y[33] + y[35];

    const V w218 = w216 * w217;

    const V w219 = x[3] - x[9] - x[15] - x[16];
    const V w220 = y[18] + y[19] + y[20] - y[21] - y[24] + y[27] + y[29] - y[30] + y[33] + y[35];

    const V w221 = w219 * w220;

    const V w222 = x[4] - x[16];
    const V w223 = OT_FMA(OT_FMA(-y[20], y[18], 2) - y[21] - y[22], y[24], -2) + y[25] + y[26] + y[27] + y[28] + y[29] - y[30] + y[33] + y[35];

    const V w224 = w222 * w223;

    const V w225 = x[3] + x[4] - x[10] + x[11] - x[15] - x[16];
    const V w226 = OT_FMA(y[19], y[18], 2) - y[21] - y[22] + y[23] - y[24] - y[25] + y[27] + y[28];

    const V w227 = w225 * w226;

    const V w228 = x[10] - x[11];
    const V w229 = OT_FMA(OT_FMA(y[19], y[18], 2) - y[21] - y[22] + y[23] - y[24] - y[25] + y[27] + y[28], y[30], -2) + y[32] + y[33] + y[34];

    const V w230 = w228 * w229;

    const V w231 = -x[16];
    const V w232 = y[18] - y[20] - y[22] + y[23] - y[24] + y[26] + y[28];

    const V w233 = w231 * w232;

    const V w234 = x[10] - x[4];
    const V w235 = y[25] + y[26] + y[29] + y[31] + y[32] + y[35];

    const V w236 = w234 * w235;

    const V w237 = -x[3] - x[5] + x[9] + x[11];
    const V w238 = -y[24] - y[25] + y[27] + y[28] - y[30] - y[31] + y[33] + y[34];

    const V w239 = w237 * w238;

    const V w240 = x[5] - x[4] + x[10] - x[11];
    const V w241 = -y[24] - y[25] + y[27] + y[28] + y[31] + y[32] + y[35];

    const V w242 = w240 * w241;

    out[0] = w3 + w9 + w12 - w14 + w20 - w25 - w27 + w30 - w33 + w36 + w48 - w54 + w57 + w60 + w69 - w72 - w74 + w77 + w91 + w94 + w106 + w109 + w112 + w121 + w124 + w130 + w133 - w135 + w141 - w146 - w148 + w151 - w154 + w157 + w169 - w175 + w178 + w181 + w190 - w193 - w195 + w198 + w212 + w215 + w227 + w230 + w233 + w242;
    out[1] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(w3 - w6 + w9 - w17 - w25, w27, -2), w33, -2) + w39 + w57 - w63 + w124 - w127 + w130 - w138 - w146, w148, -2), w154, -2) + w160 + w178 - w184;
    out[2] = -w3 - w9 - w14 + w17 + w20 + w27 + w30 + w33 + w36 - w39 + w45 - w48 - w51 - w54 + w60 + w69 - w72 - w80 - w82 + w91 - w100 + w103 - w109 + w121 - w124 - w130 - w135 + w138 + w141 + w148 + w151 + w154 + w157 - w160 + w166 - w169 - w172 - w175 + w181 + w190 - w193 - w201 - w203 + w212 - w221 + w224 - w230 + w242;
    out[3] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(w3 - w6 + w9 + w12, w14, -2) - w17 + w20, w25, -2), w27, -2) + w30, w33, -2) + w36 - w54 + w57 + w60 - w63 + w69 - w74 + w77 - w85, w91, 2) + w94 + w97 - w100 + w112 + w124 - w127 + w130 + w133, w135, -2) - w138 + w141, w146, -2), w148, -2) + w151, w154, -2) + w157 - w175 + w178 + w181 - w184 + w190 - w195 + w198 - w206, w212, 2) + w215 + w218 - w221 + w233;
    out[4] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(w3, w9, 2), w12, 2) + w14 + w20 - w27 - w33 + w36 + w39 + 3*w48 + w57 + w60 + w63 - w72 - w74 + w77 + w85 + w91 + w94 + w100 + w106 + w109 + w121 + w124, w130, 2), w133, 2) + w135 + w141 - w148 - w154 + w157 + w160 + 3*w169 + w178 + w181 + w184 - w193 - w195 + w198 + w206 + w212 + w215 + w221 + w227 + w230 + w242;
    out[5] = w6 + w12 + w14 + w17 + w25 + w27 + w33 + w36 + w48 + w54 + w63 + w72 + w80 + w91 + w109 + w121 + w127 + w133 + w135 + w138 + w146 + w148 + w154 + w157 + w169 + w175 + w184 + w193 + w201 + w212 + w230 + w242;
    out[6] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(w9 - w6 + w12 - w14 + w17, w20, 2) + w22 - w25 - w27 + w30 + w36 - w42 + w45 + w48 - w51 - w54 + w57, w60, 2) + w63 + w66 + w69 - w72 - w74 + w77 - w80 - w82 + w85 + w91 + w94 + w97 - w100 + w103 + w106 + w115 + w118 + w121 - w127 + w130 + w133 - w135 + w138, w141, 2) + w143 - w146 - w148 + w151 + w157 - w163 + w166 + w169 - w172 - w175 + w178, w181, 2) + w184 + w187 + w190 - w193 - w195 + w198 - w201 - w203 + w206 + w212 + w215 + w218 - w221 + w224 + w227 + w236 + w239 + w242;
    out[7] = w3 - w6 - w25 - w27 - w33 + w39 - w42 + w88 + w124 - w127 - w146 - w148 - w154 + w160 - w163 + w209;
    out[8] = -w3 - w14 + w17 + w20 + w30 + w33 + w36 - w39 + w45 - w51 - w54 + w57 + w60 + w69 - w72 - w80 - w82 - w88 + w91 - w100 + w103 - w109 + w115 + w121 - w124 - w135 + w138 + w141 + w151 + w154 + w157 - w160 + w166 - w172 - w175 + w178 + w181 + w190 - w193 - w201 - w203 - w209 + w212 - w221 + w224 - w230 + w236 + w242;
    out[9] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(w9, w6, -2) + w12, w14, -2) + w17, w20, 2) + w22, w25, -2), w27, -2) + w30 + w36, w42, -2) + w45 + w48 - w51 - w54 + w57, w60, 2) + w63 + w69 - w72 - w74 + w77 - w80 - w82, w91, 2) + w94 + w97 - w100 + w103 - w109 + w115 + w118 + w121, w127, -2) + w130 + w133, w135, -2) + w138, w141, 2) + w143, w146, -2), w148, -2) + w151 + w157, w163, -2) + w166 + w169 - w172 - w175 + w178, w181, 2) + w184 + w190 - w193 - w195 + w198 - w201 - w203, w212, 2) + w215 + w218 - w221 + w224 - w230 + w236 + w239 + w242;
    out[10] = w3 + w9 + w12 + w14 + w20 - w33 + w39 + w48 + w60 + w63 + w66 - w74 + w77 + w85 + w88 + w94 + w97 + w106 + w109 + w118 + w124 + w130 + w133 + w135 + w141 - w154 + w160 + w169 + w181 + w184 + w187 - w195 + w198 + w206 + w209 + w215 + w218 + w227 + w230 + w239;
    out[11] = w6 + w14 + w25 + w27 + w42 + w54 + w72 + w80 + w109 + w127 + w135 + w146 + w148 + w163 + w175 + w193 + w201 + w230;
    out[12] = w9 + w12 - w14 + w20 - w25 - w27 + w30 + w36 + w45 + w48 - w54 + w57 + w60 - w72 - w74 + w91 + w94 + w112 + w121 + w130 + w133 - w135 + w141 - w146 - w148 + w151 + w157 + w166 + w169 - w175 + w178 + w181 - w193 - w195 + w212 + w215 + w233 + w242;
    out[13] = OT_FMA(OT_FMA(w9 - w6 + w12 - w14 + w20 - w25, w27, -2) + w36 + w45 + w48 - w54 + w57 + w60 - w72 - w74 - w80 - w82 + w91 - w109 + w121 - w127 + w130 + w133 - w135 + w141 - w146, w148, -2) + w157 + w166 + w169 - w175 + w178 + w181 - w193 - w195 - w201 - w203 + w212 - w230 + w242;
    out[14] = w27 - w9 + w30 - w48 - w51 - w100 - w130 + w148 + w151 - w169 - w172 - w221;
    out[15] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(w9 - w6, w12, 2), w14, -2), w20, 2), w25, -2), w27, -2) + w30, w36, 2) + w45 + w48 - w51, w54, -2) + w57, w60, 2) - w72, w74, -2) - w80 - w82, w91, 2) + w94 + w97 - w100 - w109 + w112 + w121 - w127 + w130, w133, 2), w135, -2), w141, 2), w146, -2), w148, -2) + w151, w157, 2) + w166 + w169 - w172, w175, -2) + w178, w181, 2) - w193, w195, -2) - w201 - w203, w212, 2) + w215 + w218 - w221 - w230 + w233 + w242;
    out[16] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(w12, w9, 2) + w20 - w27 + w36 + w45, w48, 2) + w51 + w57 + w60 - w72 + w91 + w94 + w100 + w121, w130, 2) + w133 + w141 - w148 + w157 + w166, w169, 2) + w172 + w178 + w181 - w193 + w212 + w215 + w221 + w242;
    out[17] = w6 + w14 + w25 + w27 + w54 + w72 + w74 + w80 + w82 + w109 + w127 + w135 + w146 + w148 + w175 + w193 + w195 + w201 + w203 + w230;
