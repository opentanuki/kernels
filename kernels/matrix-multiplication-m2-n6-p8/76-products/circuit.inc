/* Generated from circuit C010615,
 * matrix-multiplication-76-products-m2-n6-p8.txt by tools/circuit_body.py:
 * 76 products and 695 linear gates, of which 57 are weighted gates OT_FMA(v,
 * u, w), with 11 separate scalings and 20 negations. Inputs x, y and output
 * out. */
    const V w1 = y[22] - y[6] - y[3] - y[40] - 3*y[32] - y[1] - y[39] + y[23] + y[0];

    const V w2 = x[6] * w1;

    const V w3 = x[0] - x[6];
    const V w4 = OT_FMA(-y[24], y[40], 2) - y[7] + y[23] + y[6] - y[22] - y[8] + y[0];

    const V w5 = w3 * w4;

    const V w6 = OT_FMA(y[39] - y[33] - y[23], y[41], -2) - y[10] + y[2] - y[8] + y[40] + y[9];

    const V w7 = x[7] * w6;

    const V w8 = OT_FMA(OT_FMA(OT_FMA(2*y[14], y[30], -2) - y[12] - y[4] - y[15] + y[31] - y[17], y[39], -2), y[23], 2) + y[16] - y[32] - y[1] + y[9] - y[41];

    const V w9 = x[1] * w8;

    const V w10 = -y[2] - y[21] + y[5] - y[34] - y[19] + y[11] - y[17] - y[39] + y[23] + y[16] - y[32] + y[18];

    const V w11 = x[8] * w10;

    const V w12 = x[2] - x[8];
    const V w13 = y[32] - y[16] - y[42] - y[20] + y[4] - y[26] + y[25] - y[41] - y[10] + y[2] + y[18];

    const V w14 = w12 * w13;

    const V w15 = -y[11] - y[24] + y[40] - y[35] - y[26] + y[25] - y[41] + y[27];

    const V w16 = x[9] * w15;

    const V w17 = y[41] - y[25] - y[3] - y[28] - y[4] + y[14] - y[30] - y[19] + y[11] + y[27];

    const V w18 = x[3] * w17;

    const V w19 = x[4] - x[10];
    const V w20 = OT_FMA(OT_FMA(-4*y[14], y[30], 4) + y[12], y[4], 4) + y[38] - y[22] + y[34] + y[44] - y[43] + y[28] - y[36];

    const V w21 = w19 * w20;

    const V w22 = y[4] - y[33] - y[20] - y[37] + y[5] + y[29] - y[13] - y[35] + y[36];

    const V w23 = x[4] * w22;

    const V w24 = -y[43] - y[42] - 3*y[13] - y[46] + y[30] - y[37] + y[29] + y[45];

    const V w25 = x[11] * w24;

    const V w26 = OT_FMA(-y[29] - y[21], y[5], 2) - y[47] + y[31] - y[44] - y[4] + y[14] - y[30] + y[43] + y[45];

    const V w27 = x[5] * w26;

    const V w28 = x[7] - x[6] - x[8] + x[9] - x[10] + x[11];
    const V w29 = OT_FMA(-y[38] - y[22], y[30], -2) + y[14] + y[5];

    const V w30 = w28 * w29;

    const V w31 = x[1] - x[0] - x[2] + x[3] - x[4] + x[5] + x[6] - x[7] + x[8] - x[9] + x[10] - x[11];
    const V w32 = y[4] + y[39] - y[46] + y[30] - y[22];

    const V w33 = w31 * w32;

    const V w34 = x[1] + x[3] + x[5] - x[7] - x[9] - x[11];
    const V w35 = OT_FMA(OT_FMA(y[15] - 3*y[31] + y[47] + y[40], y[32], 2), y[30], 2) + y[22] - y[14] - y[23];

    const V w36 = w34 * w35;

    const V w37 = x[1] + x[3] + x[5];
    const V w38 = OT_FMA(-y[41], y[39], 2) + y[23] - y[13] - y[5] - y[7] + y[6] - y[22] + y[31];

    const V w39 = w37 * w38;

    const V w40 = x[0] + x[1] - x[6] - x[7];
    const V w41 = y[2] - y[8] + y[40];

    const V w42 = w40 * w41;

    const V w43 = x[0] + x[1];
    const V w44 = y[32] - y[16] + y[1] + y[39] - y[23];

    const V w45 = w43 * w44;

    const V w46 = -x[0] - x[1] + x[6];
    const V w47 = y[40] - y[8] + y[1] + y[39] - y[23];

    const V w48 = w46 * w47;

    const V w49 = x[2] + x[1] - x[8] - x[7];
    const V w50 = y[25] - y[41] - y[10] + y[2];

    const V w51 = w49 * w50;

    const V w52 = x[2] + x[1];
    const V w53 = y[17] - y[11] + y[39] - y[23] - y[16] + y[32];

    const V w54 = w52 * w53;

    const V w55 = -x[2] - x[1] + x[8];
    const V w56 = y[2] - y[10] + y[17] + y[39] - y[23] - y[16] + y[32];

    const V w57 = w55 * w56;

    const V w58 = x[2] + x[3] - x[8] - x[9];
    const V w59 = y[25] - y[26] - y[41];

    const V w60 = w58 * w59;

    const V w61 = x[2] + x[3];
    const V w62 = y[19] - y[11];

    const V w63 = w61 * w62;

    const V w64 = -x[2] - x[3] + x[8];
    const V w65 = y[25] - y[26] - y[41] + y[19] - y[11];

    const V w66 = w64 * w65;

    const V w67 = x[10] + x[9];
    const V w68 = y[13] - y[29] + y[35];

    const V w69 = w67 * w68;

    const V w70 = x[4] + x[3] - x[10] - x[9];
    const V w71 = y[28] - y[43] + y[4] - y[14] + y[30];

    const V w72 = w70 * w71;

    const V w73 = x[4] - x[10] - x[9];
    const V w74 = y[28] + y[4] - y[14] + y[30] - y[35];

    const V w75 = w73 * w74;

    const V w76 = x[10] + x[11];
    const V w77 = y[37] - y[5] - y[29] + y[13];

    const V w78 = w76 * w77;

    const V w79 = x[4] + x[5] - x[10] - x[11];
    const V w80 = y[44] + y[4] - y[14] + y[30] - y[43];

    const V w81 = w79 * w80;

    const V w82 = x[4] - x[10] - x[11];
    const V w83 = y[44] + y[4] - y[14] + y[30] - y[43] - y[37] + y[5] + y[29] - y[13];

    const V w84 = w82 * w83;

    const V w85 = OT_FMA(OT_FMA(x[1] - x[0] - x[2] + x[3] - x[4], x[5], 2) + x[6] - x[7] + x[8] - x[9] + x[10], x[11], -2);
    const V w86 = y[30] - y[46];

    const V w87 = w85 * w86;

    const V w88 = OT_FMA(x[1] - x[0] - x[2] + x[3] - x[4], x[5], 2);
    const V w89 = -y[5];

    const V w90 = w88 * w89;

    const V w91 = OT_FMA(x[0] - x[1] + x[2] - x[3] + x[4], x[5], -2) - x[6] + x[7] - x[8] + x[9] - x[10] + x[11];
    const V w92 = y[30] - y[46] - y[5];

    const V w93 = w91 * w92;

    const V w94 = OT_FMA(OT_FMA(OT_FMA(-x[6], x[7], 2) - x[8], x[9], 2) - x[10], x[11], 2);
    const V w95 = OT_FMA(y[32], y[30], 2) + y[22] - y[14];

    const V w96 = w94 * w95;

    const V w97 = OT_FMA(OT_FMA(OT_FMA(-x[0], x[1], 2) - x[2], x[3], 2) - x[4], x[5], 2);
    const V w98 = y[22] - y[6] - y[39];

    const V w99 = w97 * w98;

    const V w100 = x[1] + x[3] + x[5] - x[6] + x[7] - x[8] + x[9] - x[10] + x[11];
    const V w101 = OT_FMA(y[22], y[30], 2) - y[14] + y[39];

    const V w102 = w100 * w101;

    const V w103 = x[6] + x[7] + x[9] + x[11];
    const V w104 = OT_FMA(y[40], y[32], 2);

    const V w105 = w103 * w104;

    const V w106 = x[0] + x[1] + x[3] + x[5];
    const V w107 = y[7] - y[23] - y[6] + y[22];

    const V w108 = w106 * w107;

    const V w109 = x[1] + x[3] + x[5] + x[6];
    const V w110 = OT_FMA(y[40], y[32], 2) - y[7] + y[23] + y[6] - y[22];

    const V w111 = w109 * w110;

    const V w112 = x[8] + x[10];

    const V w113 = w112 * y[34];

    const V w114 = x[2] + x[4];
    const V w115 = y[20] - y[4];

    const V w116 = w114 * w115;

    const V w117 = x[4] + x[8];
    const V w118 = y[34] - y[20] + y[4];

    const V w119 = w117 * w118;

    const V w120 = x[7] - x[6] - x[8] + x[9] + x[11];
    const V w121 = y[23] - y[39] + y[38] - y[22];

    const V w122 = w120 * w121;

    const V w123 = x[1] - x[0] - x[2] + x[3] + x[5];
    const V w124 = y[30] - y[14] - y[4];

    const V w125 = w123 * w124;

    const V w126 = x[4] - x[6] + x[7] - x[8] + x[9] - x[10] + x[11];
    const V w127 = y[38] - y[22] + y[4];

    const V w128 = w126 * w127;

    const V w129 = OT_FMA(x[7] + x[9], x[11], 2);
    const V w130 = y[13] + y[5];

    const V w131 = w129 * w130;

    const V w132 = OT_FMA(OT_FMA(x[1] + x[3], x[5], 2) - x[7] - x[9], x[11], -2);
    const V w133 = y[47] - y[31];

    const V w134 = w132 * w133;

    const V w135 = OT_FMA(x[1] + x[3] + x[5] - x[7] - x[9], x[11], -2);
    const V w136 = y[47] - y[31] - y[13] - y[5];

    const V w137 = w135 * w136;

    const V w138 = OT_FMA(x[9], x[7], 2) + x[11];
    const V w139 = y[30] - y[14] + y[41] - y[39] + y[23];

    const V w140 = w138 * w139;

    const V w141 = OT_FMA(OT_FMA(x[3], x[1], 2) + x[5], x[7], -2) - x[9] - x[11];
    const V w142 = y[23] - y[39] + y[15] - y[31];

    const V w143 = w141 * w142;

    const V w144 = OT_FMA(x[1] + x[3] + x[5], x[7], -2) - x[9] - x[11];
    const V w145 = y[15] - y[31] - y[41] + y[39] - y[23];

    const V w146 = w144 * w145;

    const V w147 = x[0] + x[3] - x[6] - x[9];
    const V w148 = y[40] - y[24];

    const V w149 = w147 * w148;

    const V w150 = x[0] + x[3];

    const V w151 = w150 * y[3];

    const V w152 = -x[0] - x[3] + x[6];
    const V w153 = y[40] - y[24] + y[3];

    const V w154 = w152 * w153;

    const V w155 = x[10] + x[7];

    const V w156 = w155 * y[33];

    const V w157 = x[4] + x[1] - x[10] - x[7];
    const V w158 = OT_FMA(-2*y[14], y[30], 2) + y[12] + y[4];

    const V w159 = w157 * w158;

    const V w160 = x[4] - x[10] - x[7];
    const V w161 = OT_FMA(-2*y[14], y[30], 2) + y[12] + y[4] - y[33];

    const V w162 = w160 * w161;

    const V w163 = x[2] + x[5] - x[8] - x[11];
    const V w164 = -y[42];

    const V w165 = w163 * w164;

    const V w166 = x[2] + x[5];
    const V w167 = y[21] - y[5];

    const V w168 = w166 * w167;

    const V w169 = -x[2] - x[5] + x[8];
    const V w170 = y[21] - y[42] - y[5];

    const V w171 = w169 * w170;

    const V w172 = x[8] + x[6] + x[7];

    const V w173 = w172 * y[2];

    const V w174 = x[2] + x[0] + x[1];
    const V w175 = y[16] - y[32];

    const V w176 = w174 * w175;

    const V w177 = x[0] + x[1] + x[8];
    const V w178 = y[2] - y[16] + y[32];

    const V w179 = w177 * w178;

    const V w180 = x[8] + x[7] + x[9];

    const V w181 = w180 * y[11];

    const V w182 = x[2] + x[1] + x[3] - x[8] - x[7] - x[9];
    const V w183 = y[25] - y[41];

    const V w184 = w182 * w183;

    const V w185 = x[2] + x[1] - x[8] - x[7] - x[9];
    const V w186 = y[25] - y[41] - y[11];

    const V w187 = w185 * w186;

    const V w188 = x[4] + x[3] + x[5] - x[10] - x[9] - x[11];
    const V w189 = -y[43];

    const V w190 = w188 * w189;

    const V w191 = x[4] + x[3] + x[5];
    const V w192 = y[29] - y[13];

    const V w193 = w191 * w192;

    const V w194 = -x[4] - x[3] - x[5] + x[10] + x[9];
    const V w195 = y[29] - y[43] - y[13];

    const V w196 = w194 * w195;

    const V w197 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-x[2], x[1], 2), x[3], 2) - x[4], x[5], 2), x[7], -2) + x[8], x[9], -2) + x[10], x[11], -2);

    const V w198 = w197 * y[32];

    const V w199 = OT_FMA(OT_FMA(OT_FMA(-x[2], x[1], 2), x[3], 2) - x[4], x[5], 2);
    const V w200 = y[6] - y[22];

    const V w201 = w199 * w200;

    const V w202 = OT_FMA(OT_FMA(OT_FMA(x[2], x[1], -2), x[3], -2) + x[4], x[5], -2) + x[6];
    const V w203 = y[32] + y[6] - y[22];

    const V w204 = w202 * w203;

    const V w205 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(3*x[1], x[3], 2), x[5], 2) - x[0] - x[2] - 3*x[7], x[9], -2), x[11], -2) + x[6] + x[8];
    const V w206 = y[23] - y[39];

    const V w207 = w205 * w206;

    const V w208 = OT_FMA(OT_FMA(3*x[1], x[3], 2), x[5], 2) - x[0] - x[2];
    const V w209 = y[14] - y[30];

    const V w210 = w208 * w209;

    const V w211 = OT_FMA(OT_FMA(OT_FMA(-3*x[1], x[3], -2), x[5], -2) + x[0] + x[2], x[7], 2) + x[9] + x[11];
    const V w212 = y[23] - y[39] + y[14] - y[30];

    const V w213 = w211 * w212;

    out[0] = w2 + w5 + w45 + w48 + w108 + w111 + w151 + w154 + w176 + w201 + w204;
    out[1] = w9 + w45 + w54 + w140 + w143 - w146 + w156 + w159 - w162 + w176 + w181 + w184 - w187 + w210 + w213;
    out[2] = w11 + w14 + w54 + w57 + w63 + w66 + w116 + w119 + w168 + w171 + w176 + w179 + w181 + w184 - w187;
    out[3] = w18 + w63 + w69 + w72 - w75 + w151 + w181 + w184 - w187 + w193 + w196;
    out[4] = w23 + w69 + w72 - w75 + w78 + w81 - w84 + w116 + w125 + w156 + w159 - w162 + w193 + w196 + w210;
    out[5] = w27 + w78 + w81 - w84 + w90 + w131 + w134 - w137 + w168 + w193;
    out[6] = w30 + w33 + w90 + w93 + w99 + w102 + w125 + w128 + w201 + w210;
    out[7] = w39 + w99 + w108 + w131 + w134 - w137 + w140 + w143 - w146 + w201 + w210 + w213;
    out[8] = w2 + w42 + w45 + w48 + w105 + w149 + w151 + w154 + w173 - w179 + w198 + w201 + w204;
    out[9] = w7 + w42 + w45 + w48 + w51 + w54 + w57 + w140 + w156 + w173 - w179 + w181 - w187 + w207 + w210 + w213;
    out[10] = w11 + w51 + w54 + w57 + w60 + w63 + w66 + w113 + w165 + w168 + w171 + w173 + w181 - w187;
    out[11] = w16 + w60 + w63 + w66 + w69 + w149 + w151 + w154 + w181 + w190 + w193 + w196;
    out[12] = w21 + w23 + w69 - w75 + w78 - w84 + w113 - w119 + w122 - w128 + w156 - w162 + w190 + w193 + w196 + w207 + w210 + w213;
    out[13] = w25 + w78 + w87 + w90 + w93 + w131 + w165 + w168 + w171 + w190 + w193 + w196;
    out[14] = w30 + w87 + w90 + w93 + w96 + w122 + w198 + w201 + w204 + w207 + w210 + w213;
    out[15] = w36 + w39 + w96 - w102 + w105 - w111 + w131 - w137 + w140 - w146 + w198 + w201 + w204 + w207 + w210 + w213;
