/* Generated from circuit C010611,
 * matrix-multiplication-80-products-m2-n5-p10.txt by tools/circuit_body.py:
 * 80 products and 432 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 28 negations. Inputs x, y and output
 * out. */
    const V w1 = -y[30] - y[4] - y[10] + y[0];

    const V w2 = x[5] * w1;

    const V w3 = x[0] - x[5];
    const V w4 = -y[3] - y[40] - y[1] + y[0];

    const V w5 = w3 * w4;

    const V w6 = x[1] - x[6];
    const V w7 = y[41] + y[12] - y[2] + y[10] - y[11];

    const V w8 = w6 * w7;

    const V w9 = -y[14] - y[21] + y[20] - y[1] + y[11];

    const V w10 = x[1] * w9;

    const V w11 = -y[20] - y[24] - y[32] + y[31] - y[12] + y[2] + y[22];

    const V w12 = x[7] * w11;

    const V w13 = x[2] - x[7];
    const V w14 = -y[2] - y[42] - y[23] + y[13] - y[21] + y[20] + y[22];

    const V w15 = w13 * w14;

    const V w16 = x[3] - x[8];
    const V w17 = y[13] + y[30] + y[43] + y[32] - y[31] - y[33];

    const V w18 = w16 * w17;

    const V w19 = -y[31] - y[3] - y[34] - y[23] + y[13] + y[33];

    const V w20 = x[3] * w19;

    const V w21 = -y[14] - y[42] - y[40] - y[34] + y[44];

    const V w22 = x[9] * w21;

    const V w23 = -y[41] - y[24] - y[4] - y[43] + y[44];

    const V w24 = x[4] * w23;

    const V w25 = x[5] + x[6];
    const V w26 = y[10] - y[2];

    const V w27 = w25 * w26;

    const V w28 = x[0] + x[1];
    const V w29 = y[1] - y[20];

    const V w30 = w28 * w29;

    const V w31 = x[1] + x[5];
    const V w32 = y[10] - y[1];

    const V w33 = w31 * w32;

    const V w34 = x[7] + x[6];
    const V w35 = y[12] - y[31] - y[2];

    const V w36 = w34 * w35;

    const V w37 = x[2] + x[1];
    const V w38 = y[21] - y[13] - y[20];

    const V w39 = w37 * w38;

    const V w40 = x[1] + x[7];
    const V w41 = y[12] - y[2] - y[21] + y[20];

    const V w42 = w40 * w41;

    const V w43 = x[7] + x[8];
    const V w44 = y[32] - y[31];

    const V w45 = w43 * w44;

    const V w46 = x[2] + x[3];
    const V w47 = y[23] - y[13];

    const V w48 = w46 * w47;

    const V w49 = x[3] + x[7];
    const V w50 = y[32] - y[31] - y[23] + y[13];

    const V w51 = w49 * w50;

    const V w52 = x[8] + x[9];

    const V w53 = w52 * y[34];

    const V w54 = x[3] + x[4] - x[8] - x[9];

    const V w55 = w54 * y[43];

    const V w56 = x[3] - x[8] - x[9];
    const V w57 = y[43] - y[34];

    const V w58 = w56 * w57;

    const V w59 = x[0] + x[4] - x[5] - x[9];
    const V w60 = -y[40];

    const V w61 = w59 * w60;

    const V w62 = x[0] + x[4];

    const V w63 = w62 * y[4];

    const V w64 = -x[0] - x[4] + x[5];
    const V w65 = y[4] - y[40];

    const V w66 = w64 * w65;

    const V w67 = x[2] + x[4] - x[7] - x[9];
    const V w68 = -y[42];

    const V w69 = w67 * w68;

    const V w70 = x[2] + x[4];

    const V w71 = w70 * y[24];

    const V w72 = -x[2] - x[4] + x[7];
    const V w73 = y[24] - y[42];

    const V w74 = w72 * w73;

    const V w75 = x[5] + x[8];

    const V w76 = w75 * y[30];

    const V w77 = x[0] + x[3];

    const V w78 = w77 * y[3];

    const V w79 = x[3] + x[5];
    const V w80 = y[30] - y[3];

    const V w81 = w79 * w80;

    const V w82 = x[6] + x[9];

    const V w83 = w82 * y[14];

    const V w84 = x[1] + x[4] - x[6] - x[9];

    const V w85 = w84 * y[41];

    const V w86 = x[1] - x[6] - x[9];
    const V w87 = y[41] - y[14];

    const V w88 = w86 * w87;

    const V w89 = x[2] + x[0] + x[1] - x[7] - x[5] - x[6];
    const V w90 = -y[2];

    const V w91 = w89 * w90;

    const V w92 = x[2] + x[0] + x[1];

    const V w93 = w92 * y[20];

    const V w94 = -x[2] - x[0] - x[1] + x[7];
    const V w95 = y[20] - y[2];

    const V w96 = w94 * w95;

    const V w97 = x[8] + x[7] + x[6];

    const V w98 = w97 * y[31];

    const V w99 = x[3] + x[2] + x[1] - x[8] - x[7] - x[6];

    const V w100 = w99 * y[13];

    const V w101 = x[3] - x[8] - x[7] - x[6];
    const V w102 = y[13] - y[31];

    const V w103 = w101 * w102;

    const V w104 = -y[35] - y[9] - y[15] + y[5];

    const V w105 = x[5] * w104;

    const V w106 = x[0] - x[5];
    const V w107 = -y[8] - y[45] - y[6] + y[5];

    const V w108 = w106 * w107;

    const V w109 = x[1] - x[6];
    const V w110 = y[46] + y[17] - y[7] + y[15] - y[16];

    const V w111 = w109 * w110;

    const V w112 = -y[19] - y[26] + y[25] - y[6] + y[16];

    const V w113 = x[1] * w112;

    const V w114 = -y[25] - y[29] - y[37] + y[36] - y[17] + y[7] + y[27];

    const V w115 = x[7] * w114;

    const V w116 = x[2] - x[7];
    const V w117 = -y[7] - y[47] - y[28] + y[18] - y[26] + y[25] + y[27];

    const V w118 = w116 * w117;

    const V w119 = x[3] - x[8];
    const V w120 = y[18] + y[35] + y[48] + y[37] - y[36] - y[38];

    const V w121 = w119 * w120;

    const V w122 = -y[36] - y[8] - y[39] - y[28] + y[18] + y[38];

    const V w123 = x[3] * w122;

    const V w124 = -y[19] - y[47] - y[45] - y[39] + y[49];

    const V w125 = x[9] * w124;

    const V w126 = -y[46] - y[29] - y[9] - y[48] + y[49];

    const V w127 = x[4] * w126;

    const V w128 = x[5] + x[6];
    const V w129 = y[15] - y[7];

    const V w130 = w128 * w129;

    const V w131 = x[0] + x[1];
    const V w132 = y[6] - y[25];

    const V w133 = w131 * w132;

    const V w134 = x[1] + x[5];
    const V w135 = y[15] - y[6];

    const V w136 = w134 * w135;

    const V w137 = x[7] + x[6];
    const V w138 = y[17] - y[36] - y[7];

    const V w139 = w137 * w138;

    const V w140 = x[2] + x[1];
    const V w141 = y[26] - y[18] - y[25];

    const V w142 = w140 * w141;

    const V w143 = x[1] + x[7];
    const V w144 = y[17] - y[7] - y[26] + y[25];

    const V w145 = w143 * w144;

    const V w146 = x[7] + x[8];
    const V w147 = y[37] - y[36];

    const V w148 = w146 * w147;

    const V w149 = x[2] + x[3];
    const V w150 = y[28] - y[18];

    const V w151 = w149 * w150;

    const V w152 = x[3] + x[7];
    const V w153 = y[37] - y[36] - y[28] + y[18];

    const V w154 = w152 * w153;

    const V w155 = x[8] + x[9];

    const V w156 = w155 * y[39];

    const V w157 = x[3] + x[4] - x[8] - x[9];

    const V w158 = w157 * y[48];

    const V w159 = x[3] - x[8] - x[9];
    const V w160 = y[48] - y[39];

    const V w161 = w159 * w160;

    const V w162 = x[0] + x[4] - x[5] - x[9];
    const V w163 = -y[45];

    const V w164 = w162 * w163;

    const V w165 = x[0] + x[4];

    const V w166 = w165 * y[9];

    const V w167 = -x[0] - x[4] + x[5];
    const V w168 = y[9] - y[45];

    const V w169 = w167 * w168;

    const V w170 = x[2] + x[4] - x[7] - x[9];
    const V w171 = -y[47];

    const V w172 = w170 * w171;

    const V w173 = x[2] + x[4];

    const V w174 = w173 * y[29];

    const V w175 = -x[2] - x[4] + x[7];
    const V w176 = y[29] - y[47];

    const V w177 = w175 * w176;

    const V w178 = x[5] + x[8];

    const V w179 = w178 * y[35];

    const V w180 = x[0] + x[3];

    const V w181 = w180 * y[8];

    const V w182 = x[3] + x[5];
    const V w183 = y[35] - y[8];

    const V w184 = w182 * w183;

    const V w185 = x[6] + x[9];

    const V w186 = w185 * y[19];

    const V w187 = x[1] + x[4] - x[6] - x[9];

    const V w188 = w187 * y[46];

    const V w189 = x[1] - x[6] - x[9];
    const V w190 = y[46] - y[19];

    const V w191 = w189 * w190;

    const V w192 = x[2] + x[0] + x[1] - x[7] - x[5] - x[6];
    const V w193 = -y[7];

    const V w194 = w192 * w193;

    const V w195 = x[2] + x[0] + x[1];

    const V w196 = w195 * y[25];

    const V w197 = -x[2] - x[0] - x[1] + x[7];
    const V w198 = y[25] - y[7];

    const V w199 = w197 * w198;

    const V w200 = x[8] + x[7] + x[6];

    const V w201 = w200 * y[36];

    const V w202 = x[3] + x[2] + x[1] - x[8] - x[7] - x[6];

    const V w203 = w202 * y[18];

    const V w204 = x[3] - x[8] - x[7] - x[6];
    const V w205 = y[18] - y[36];

    const V w206 = w204 * w205;

    out[0] = w2 + w5 + w30 + w33 + w63 + w66 + w78 + w81 + w93;
    out[1] = w10 + w30 + w39 + w83 + w85 - w88 + w93 + w98 + w100 - w103;
    out[2] = w12 + w15 + w39 + w42 + w48 + w51 + w71 + w74 + w93 + w96 + w98 + w100 - w103;
    out[3] = w20 + w48 + w53 + w55 - w58 + w78 + w98 + w100 - w103;
    out[4] = w24 + w53 + w55 - w58 + w63 + w71 + w83 + w85 - w88;
    out[5] = w105 + w108 + w133 + w136 + w166 + w169 + w181 + w184 + w196;
    out[6] = w113 + w133 + w142 + w186 + w188 - w191 + w196 + w201 + w203 - w206;
    out[7] = w115 + w118 + w142 + w145 + w151 + w154 + w174 + w177 + w196 + w199 + w201 + w203 - w206;
    out[8] = w123 + w151 + w156 + w158 - w161 + w181 + w201 + w203 - w206;
    out[9] = w127 + w156 + w158 - w161 + w166 + w174 + w186 + w188 - w191;
    out[10] = w2 + w27 + w61 + w63 + w66 + w76 + w91 + w93 + w96;
    out[11] = w8 + w10 + w27 - w33 + w36 - w42 + w83 - w88 + w91 + w93 + w96 + w98;
    out[12] = w12 + w36 + w45 + w69 + w71 + w74 + w91 + w93 + w96 + w98;
    out[13] = w18 + w20 + w45 - w51 + w53 - w58 + w76 - w81 + w98 - w103;
    out[14] = w22 + w53 + w61 + w63 + w66 + w69 + w71 + w74 + w83;
    out[15] = w105 + w130 + w164 + w166 + w169 + w179 + w194 + w196 + w199;
    out[16] = w111 + w113 + w130 - w136 + w139 - w145 + w186 - w191 + w194 + w196 + w199 + w201;
    out[17] = w115 + w139 + w148 + w172 + w174 + w177 + w194 + w196 + w199 + w201;
    out[18] = w121 + w123 + w148 - w154 + w156 - w161 + w179 - w184 + w201 - w206;
    out[19] = w125 + w156 + w164 + w166 + w169 + w172 + w174 + w177 + w186;
