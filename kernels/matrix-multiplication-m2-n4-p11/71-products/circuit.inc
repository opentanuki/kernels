/* Generated from circuit C010395,
 * matrix-multiplication-71-products-m2-n4-p11.txt by tools/circuit_body.py:
 * 71 products and 448 linear gates, of which 4 are weighted gates OT_FMA(v,
 * u, w), with 3 separate scalings and 34 negations. Inputs x, y and output
 * out. */
    const V w1 = x[0] + x[4];
    const V w2 = -3*y[2] - y[1] + y[0];

    const V w3 = w1 * w2;

    const V w4 = -y[33] - y[34] - y[11] + y[0] - y[2];

    const V w5 = x[0] * w4;

    const V w6 = y[23] + y[22] + y[1] + y[2] - y[12];

    const V w7 = x[5] * w6;

    const V w8 = x[1] + x[5];
    const V w9 = -y[13] - y[11] + y[12];

    const V w10 = w8 * w9;

    const V w11 = x[2] + x[6];
    const V w12 = -3*y[22] - y[23] + y[24];

    const V w13 = w11 * w12;

    const V w14 = -y[35] - y[34] - y[13] + y[24] - y[22];

    const V w15 = x[2] * w14;

    const V w16 = y[2] + y[22] + y[34];

    const V w17 = x[7] * w16;

    const V w18 = x[3] + x[7];
    const V w19 = -y[33] - 3*y[34] - y[35];

    const V w20 = w18 * w19;

    const V w21 = x[4] + x[5];
    const V w22 = y[1] + y[2];

    const V w23 = w21 * w22;

    const V w24 = x[0] + x[1];

    const V w25 = w24 * y[11];

    const V w26 = x[0] - x[5];
    const V w27 = y[1] + y[2] - y[11];

    const V w28 = w26 * w27;

    const V w29 = x[6] + x[5];
    const V w30 = y[23] + y[22];

    const V w31 = w29 * w30;

    const V w32 = x[2] + x[1];

    const V w33 = w32 * y[13];

    const V w34 = x[2] - x[5];
    const V w35 = y[23] + y[22] - y[13];

    const V w36 = w34 * w35;

    const V w37 = x[6] + x[7];

    const V w38 = w37 * y[22];

    const V w39 = x[2] + x[3];
    const V w40 = y[35] + y[34];

    const V w41 = w39 * w40;

    const V w42 = x[2] - x[7];
    const V w43 = y[22] - y[35] - y[34];

    const V w44 = w42 * w43;

    const V w45 = x[4] + x[7];

    const V w46 = w45 * y[2];

    const V w47 = x[0] + x[3];
    const V w48 = y[33] + y[34];

    const V w49 = w47 * w48;

    const V w50 = x[0] - x[7];
    const V w51 = y[2] - y[33] - y[34];

    const V w52 = w50 * w51;

    const V w53 = -x[0] - x[4];
    const V w54 = -y[4] - y[9] - y[10];

    const V w55 = w53 * w54;

    const V w56 = -x[5] - x[6] + x[7];
    const V w57 = y[17] - y[19] - y[25] + y[29] + y[40];

    const V w58 = w56 * w57;

    const V w59 = -x[3] - x[5] + x[6];
    const V w60 = -y[5] - y[16] + y[31] - y[38];

    const V w61 = w59 * w60;

    const V w62 = x[0] + x[4];
    const V w63 = y[3] - y[7];

    const V w64 = w62 * w63;

    const V w65 = -x[7];
    const V w66 = y[6] - y[19] - y[25] + y[28] + y[29] + y[39] + y[40];

    const V w67 = w65 * w66;

    const V w68 = x[7] - x[4];
    const V w69 = y[6] - y[19] + y[30] + y[36] + y[41];

    const V w70 = w68 * w69;

    const V w71 = x[6] - x[7];
    const V w72 = y[19] - y[17] + y[28] - y[30];

    const V w73 = w71 * w72;

    const V w74 = x[0] - x[2];
    const V w75 = y[20] - y[4] + y[21] + y[31];

    const V w76 = w74 * w75;

    const V w77 = -x[1] - x[2] + x[3];
    const V w78 = y[25] - y[29];

    const V w79 = w77 * w78;

    const V w80 = -x[3] - x[7];
    const V w81 = y[42] + y[43];

    const V w82 = w80 * w81;

    const V w83 = x[6] - x[4];
    const V w84 = -y[20] - y[21] - y[31] - y[32];

    const V w85 = w83 * w84;

    const V w86 = -y[4] - y[15] - y[26];

    const V w87 = x[2] * w86;

    const V w88 = x[3] - x[2] - x[6] + x[7];
    const V w89 = y[15] - y[5] - y[16] + y[20] + y[21] + y[31] + y[37] - y[38] - y[39] - y[40];

    const V w90 = w88 * w89;

    const V w91 = x[1] - x[0];
    const V w92 = -y[21];

    const V w93 = w91 * w92;

    const V w94 = x[7] - x[4];
    const V w95 = y[20] - y[5] + y[31] - y[43];

    const V w96 = w94 * w95;

    const V w97 = x[5] - x[7];
    const V w98 = -y[16] - y[20] - y[27] - y[31];

    const V w99 = w97 * w98;

    const V w100 = x[0] - x[2] + x[4] - x[6];
    const V w101 = -y[6];

    const V w102 = w100 * w101;

    const V w103 = -x[4];
    const V w104 = -y[3] - y[8] + y[14] + y[19] - y[25] - y[30] - y[36] - y[41];

    const V w105 = w103 * w104;

    const V w106 = y[5] + y[9] + y[16] + y[20] + y[38] + y[42];

    const V w107 = x[3] * w106;

    const V w108 = x[0] - x[1] - x[5] + x[6];
    const V w109 = y[20] + y[21] + y[31];

    const V w110 = w108 * w109;

    const V w111 = x[0] - x[2] - x[5] - x[6];
    const V w112 = y[19] + y[25];

    const V w113 = w111 * w112;

    const V w114 = x[1] - x[6] + x[7];
    const V w115 = y[19] - y[17] + y[25] - y[29];

    const V w116 = w114 * w115;

    const V w117 = -x[1] - x[2] - x[5] - x[6];

    const V w118 = w117 * y[19];

    const V w119 = x[1] - x[0] + x[5] - x[7];
    const V w120 = y[5] - y[20] - y[31];

    const V w121 = w119 * w120;

    const V w122 = x[3] + x[4];
    const V w123 = y[19] - y[8] - y[30] - y[36] - y[41];

    const V w124 = w122 * w123;

    const V w125 = x[4] + x[5];
    const V w126 = y[25] - y[14];

    const V w127 = w125 * w126;

    const V w128 = x[5] + x[6];
    const V w129 = -y[29] - y[40];

    const V w130 = w128 * w129;

    const V w131 = x[6] - x[5];
    const V w132 = y[5] + y[16] - y[20] - y[21] - y[31] + y[38];

    const V w133 = w131 * w132;

    const V w134 = x[3] + x[4];
    const V w135 = y[9] + y[20] + y[31] - y[43];

    const V w136 = w134 * w135;

    const V w137 = x[0] - x[2];
    const V w138 = -y[25] - y[30];

    const V w139 = w137 * w138;

    const V w140 = x[2] - x[1] - x[5] + x[6];
    const V w141 = -y[31];

    const V w142 = w140 * w141;

    const V w143 = x[1] - x[3] + x[5] - x[7];
    const V w144 = y[15] - y[5] - y[16] + y[20] + y[21] + y[31];

    const V w145 = w143 * w144;

    const V w146 = x[0] + x[1];
    const V w147 = -y[7] - y[19] - y[25];

    const V w148 = w146 * w147;

    const V w149 = -x[2] - x[6] + x[7];
    const V w150 = y[5] + y[6] - y[15] + y[16] - y[19] - y[20] - y[21] - y[25] + y[28] + y[29] - y[31] - y[37] + y[38] + y[39] + y[40];

    const V w151 = w149 * w150;

    const V w152 = x[2] + x[6];
    const V w153 = y[5] + y[6] - y[15] + y[16] - y[19] - y[20] - y[21] - y[25] - y[26] + y[27] + y[28] + y[29] - y[31] - y[32] - y[37] + y[38] + y[39] + y[40];

    const V w154 = w152 * w153;

    const V w155 = -x[2] - x[4];
    const V w156 = y[4] - y[20] - y[21] - y[31] - y[32];

    const V w157 = w155 * w156;

    const V w158 = x[3] + x[5] + x[6];
    const V w159 = y[25] - y[29] - y[40];

    const V w160 = w158 * w159;

    const V w161 = y[7] - y[18] + y[29];

    const V w162 = x[1] * w161;

    const V w163 = x[1] - x[2] - x[3];
    const V w164 = y[15] + y[20] + y[21];

    const V w165 = w163 * w164;

    const V w166 = x[1] - x[0] - x[4] + x[5];

    const V w167 = w166 * y[5];

    const V w168 = x[0] - x[2] - x[6] + x[7];
    const V w169 = y[6] - y[19] + y[30];

    const V w170 = w168 * w169;

    const V w171 = -x[3];
    const V w172 = y[8] - y[19] - y[25] + y[29] + y[30] + y[40] + y[41];

    const V w173 = w171 * w172;

    const V w174 = -x[2] - x[5] + x[7];
    const V w175 = y[15] + y[20] + y[21] + y[27] + y[31];

    const V w176 = w174 * w175;

    const V w177 = -x[3] - x[7];
    const V w178 = -y[36];

    const V w179 = w177 * w178;

    const V w180 = x[1] + x[5];
    const V w181 = y[14] - y[17] - y[18] + y[19];

    const V w182 = w180 * w181;

    const V w183 = -x[4];
    const V w184 = y[10] + y[21] + y[32] + y[43];

    const V w185 = w183 * w184;

    const V w186 = y[5] - y[15] + y[16] - y[20] - y[21] - y[31] - y[37] + y[38];

    const V w187 = x[3] * w186;

    const V w188 = x[0] - x[3];
    const V w189 = y[9] + y[20] + y[31];

    const V w190 = w188 * w189;

    const V w191 = x[6] - x[5] + x[7];
    const V w192 = -y[5] - y[16] - y[27] - y[38];

    const V w193 = w191 * w192;

    const V w194 = x[0] - x[3];
    const V w195 = y[19] - y[8] - y[30];

    const V w196 = w194 * w195;

    const V w197 = x[4] - x[1];
    const V w198 = y[14] - y[7] - y[25];

    const V w199 = w197 * w198;

    out[0] = OT_FMA(w5 + w17 + w20 + w25 + w41 + w44, w49, 2) + w52;
    out[1] = w7 + w10 - w17 - w20 + w25 + w28 + w33 + w36 - w41 - w44 - w49 - w52;
    out[2] = OT_FMA(w15 + w17 + w20 + w33, w41, 2) + w44 + w49 + w52;
    out[3] = w64 - w105 - w113 + w118 - w124 + w130 - w148 - w160 + w173 - w199;
    out[4] = w61 - w76 - w87 + w110 + w133 + w142 + w165 - w187;
    out[5] = w61 - w93 + w99 + w110 - w121 + w133 + w142 - w145 + w165 - w176;
    out[6] = -w73 - w79 - w90 + w113 - w116 - w118 - w130 + w139 - w151 + w160 + w170 - w187;
    out[7] = w79 - w113 + w118 + w130 - w148 - w160 - w162;
    out[8] = w113 - w118 - w130 + w139 + w160 - w173 - w196;
    out[9] = w93 - w61 + w107 - w110 - w133 - w142 + w190;
    out[10] = w55 + w76 - w93 - w136 + w157 + w185 - w190;
    out[11] = OT_FMA(w3 - w5 - w17 + w23 + w28 + w38, w46, 2) + w52;
    out[12] = w17 - w7 + w23 + w31 - w38 - w46;
    out[13] = OT_FMA(w13 - w15 - w17 + w31 + w36, w38, 2) + w44 + w46;
    out[14] = w105 + w124 - w127 - w130 + w160 - w173 + w179;
    out[15] = w85 - w67 + w87 - w133 - w151 - w154 - w157 - w176 - w193;
    out[16] = w93 - w99 - w110 + w121 - w133 - w167 - w193;
    out[17] = -w58 - w67 + w73 - w102 - w113 + w130 - w139 - w170;
    out[18] = w58 + w116 - w127 - w130 + w162 - w182 - w199;
    out[19] = w70 - w102 - w113 - w124 + w130 - w139 - w160 - w170 + w173 - w179;
    out[20] = w61 - w82 - w93 + w96 - w107 + w110 - w121 + w133 + w136 + w167;
    out[21] = w93 - w85 - w96 - w110 + w121 - w167 - w185;
