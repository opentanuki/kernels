/* Generated from circuit C010620,
 * matrix-multiplication-77-products-m2-n7-p7-2.txt by tools/circuit_body.py:
 * 77 products and 466 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 22 negations. Inputs x, y and output
 * out. */
    const V w1 = x[0] + x[7];
    const V w2 = -y[28] - y[3] - y[5] + y[4] - y[42] - y[1] + y[0];

    const V w3 = w1 * w2;

    const V w4 = -y[4] - y[21] - y[35] + y[28] - y[6] - y[7] + y[0];

    const V w5 = x[0] * w4;

    const V w6 = y[36] + y[29] + y[13] - y[12] + y[15] - y[14] + y[1] - y[8];

    const V w7 = x[8] * w6;

    const V w8 = x[1] + x[8];
    const V w9 = -y[12] - y[11] - y[43] + y[36] - y[9] + y[2] - y[7] + y[8];

    const V w10 = w8 * w9;

    const V w11 = x[2] + x[9];
    const V w12 = -y[2] - y[44] - y[19] - y[17] + y[10] - y[15] + y[14] + y[16];

    const V w13 = w11 * w12;

    const V w14 = -y[14] - y[20] - y[37] - y[23] + y[22] - y[9] + y[2] + y[16];

    const V w15 = x[2] * w14;

    const V w16 = y[22] + y[27] + y[3] + y[31] - y[30] + y[17] - y[10] - y[24];

    const V w17 = x[10] * w16;

    const V w18 = x[3] + x[10];
    const V w19 = -y[10] - y[45] - y[21] - y[25] + y[18] - y[23] + y[22] + y[24];

    const V w20 = w18 * w19;

    const V w21 = x[4] + x[11];
    const V w22 = -y[18] - y[29] - y[46] - y[33] + y[26] - y[31] + y[30] + y[32];

    const V w23 = w21 * w22;

    const V w24 = -y[30] - y[11] - y[34] - y[39] + y[38] - y[25] + y[18] + y[32];

    const V w25 = x[4] * w24;

    const V w26 = y[38] + y[19] + y[5] - y[4] + y[41] + y[33] - y[26] - y[40];

    const V w27 = x[12] * w26;

    const V w28 = x[5] + x[12];
    const V w29 = -y[26] - y[37] - y[35] + y[28] - y[47] - y[39] + y[38] + y[40];

    const V w30 = w28 * w29;

    const V w31 = -y[20] - y[45] - y[43] + y[36] - y[34] - y[6] - y[47] + y[48];

    const V w32 = x[13] * w31;

    const V w33 = -y[44] - y[27] - y[13] + y[12] - y[46] - y[42] - y[41] + y[48];

    const V w34 = x[6] * w33;

    const V w35 = x[7] + x[8];
    const V w36 = y[1] - y[14];

    const V w37 = w35 * w36;

    const V w38 = x[0] + x[1];
    const V w39 = y[7] - y[2];

    const V w40 = w38 * w39;

    const V w41 = x[0] - x[8];
    const V w42 = y[1] - y[7];

    const V w43 = w41 * w42;

    const V w44 = x[9] + x[8];
    const V w45 = y[15] - y[10] - y[14];

    const V w46 = w44 * w45;

    const V w47 = x[2] + x[1];
    const V w48 = y[9] - y[22] - y[2];

    const V w49 = w47 * w48;

    const V w50 = x[2] - x[8];
    const V w51 = y[15] - y[14] - y[9] + y[2];

    const V w52 = w50 * w51;

    const V w53 = x[9] + x[10];
    const V w54 = y[17] - y[30] - y[10];

    const V w55 = w53 * w54;

    const V w56 = x[2] + x[3];
    const V w57 = y[23] - y[18] - y[22];

    const V w58 = w56 * w57;

    const V w59 = x[2] - x[10];
    const V w60 = y[17] - y[10] - y[23] + y[22];

    const V w61 = w59 * w60;

    const V w62 = x[11] + x[10];
    const V w63 = y[31] - y[26] - y[30];

    const V w64 = w62 * w63;

    const V w65 = x[4] + x[3];
    const V w66 = y[25] - y[38] - y[18];

    const V w67 = w65 * w66;

    const V w68 = x[4] - x[10];
    const V w69 = y[31] - y[30] - y[25] + y[18];

    const V w70 = w68 * w69;

    const V w71 = x[11] + x[12];
    const V w72 = y[33] - y[4] - y[26];

    const V w73 = w71 * w72;

    const V w74 = x[4] + x[5];
    const V w75 = y[39] - y[28] - y[38];

    const V w76 = w74 * w75;

    const V w77 = x[4] - x[12];
    const V w78 = y[33] - y[26] - y[39] + y[38];

    const V w79 = w77 * w78;

    const V w80 = x[5] + x[6] + x[12] + x[13];
    const V w81 = y[47] - y[36];

    const V w82 = w80 * w81;

    const V w83 = x[5] + x[6];
    const V w84 = y[41] - y[12];

    const V w85 = w83 * w84;

    const V w86 = -x[5] - x[6] - x[12];
    const V w87 = y[41] - y[47];

    const V w88 = w86 * w87;

    const V w89 = x[7] + x[13];
    const V w90 = -y[6];

    const V w91 = w89 * w90;

    const V w92 = x[0] + x[6] + x[7] + x[13];

    const V w93 = w92 * y[42];

    const V w94 = x[0] + x[7] + x[13];
    const V w95 = y[42] - y[6];

    const V w96 = w94 * w95;

    const V w97 = x[11] + x[13];
    const V w98 = -y[34];

    const V w99 = w97 * w98;

    const V w100 = x[4] + x[6] + x[11] + x[13];

    const V w101 = w100 * y[46];

    const V w102 = x[4] + x[11] + x[13];
    const V w103 = y[46] - y[34];

    const V w104 = w102 * w103;

    const V w105 = x[7] + x[12];
    const V w106 = y[5] - y[4];

    const V w107 = w105 * w106;

    const V w108 = x[0] + x[5];
    const V w109 = y[35] - y[28];

    const V w110 = w108 * w109;

    const V w111 = x[0] - x[12];
    const V w112 = y[5] - y[4] - y[35] + y[28];

    const V w113 = w111 * w112;

    const V w114 = x[1] + x[6] + x[8] + x[13];
    const V w115 = y[43] - y[36];

    const V w116 = w114 * w115;

    const V w117 = x[1] + x[6];
    const V w118 = y[13] - y[12];

    const V w119 = w117 * w118;

    const V w120 = -x[1] - x[6] - x[8];
    const V w121 = y[13] - y[12] - y[43] + y[36];

    const V w122 = w120 * w121;

    const V w123 = x[7] + x[10];

    const V w124 = w123 * y[3];

    const V w125 = x[0] + x[3];

    const V w126 = w125 * y[21];

    const V w127 = x[0] - x[10];
    const V w128 = y[3] - y[21];

    const V w129 = w127 * w128;

    const V w130 = x[11] + x[8];

    const V w131 = w130 * y[29];

    const V w132 = x[4] + x[1];

    const V w133 = w132 * y[11];

    const V w134 = x[4] - x[8];
    const V w135 = y[29] - y[11];

    const V w136 = w134 * w135;

    const V w137 = x[9] + x[12];

    const V w138 = w137 * y[19];

    const V w139 = x[2] + x[5];

    const V w140 = w139 * y[37];

    const V w141 = x[2] - x[12];
    const V w142 = y[19] - y[37];

    const V w143 = w141 * w142;

    const V w144 = x[3] + x[6] + x[10] + x[13];

    const V w145 = w144 * y[45];

    const V w146 = x[3] + x[6];

    const V w147 = w146 * y[27];

    const V w148 = -x[3] - x[6] - x[10];
    const V w149 = y[27] - y[45];

    const V w150 = w148 * w149;

    const V w151 = x[9] + x[13];
    const V w152 = -y[20];

    const V w153 = w151 * w152;

    const V w154 = x[2] + x[6] + x[9] + x[13];

    const V w155 = w154 * y[44];

    const V w156 = x[2] + x[9] + x[13];
    const V w157 = y[44] - y[20];

    const V w158 = w156 * w157;

    const V w159 = x[9] + x[7] + x[8];
    const V w160 = -y[14];

    const V w161 = w159 * w160;

    const V w162 = x[2] + x[0] + x[1] + x[9] + x[7] + x[8];

    const V w163 = w162 * y[2];

    const V w164 = x[2] + x[9] + x[7] + x[8];
    const V w165 = y[2] - y[14];

    const V w166 = w164 * w165;

    const V w167 = x[3] + x[2] + x[1] + x[10] + x[9] + x[8];

    const V w168 = w167 * y[10];

    const V w169 = x[3] + x[2] + x[1];

    const V w170 = w169 * y[22];

    const V w171 = -x[3] - x[2] - x[1] - x[10];
    const V w172 = y[22] - y[10];

    const V w173 = w171 * w172;

    const V w174 = x[11] + x[9] + x[10];
    const V w175 = -y[30];

    const V w176 = w174 * w175;

    const V w177 = x[4] + x[2] + x[3] + x[11] + x[9] + x[10];

    const V w178 = w177 * y[18];

    const V w179 = x[4] + x[11] + x[9] + x[10];
    const V w180 = y[18] - y[30];

    const V w181 = w179 * w180;

    const V w182 = x[5] + x[4] + x[3] + x[12] + x[11] + x[10];

    const V w183 = w182 * y[26];

    const V w184 = x[5] + x[4] + x[3];

    const V w185 = w184 * y[38];

    const V w186 = -x[5] - x[4] - x[3] - x[12];
    const V w187 = y[38] - y[26];

    const V w188 = w186 * w187;

    const V w189 = x[7] + x[11] + x[12];
    const V w190 = -y[4];

    const V w191 = w189 * w190;

    const V w192 = x[0] + x[4] + x[5] + x[7] + x[11] + x[12];

    const V w193 = w192 * y[28];

    const V w194 = x[0] + x[7] + x[11] + x[12];
    const V w195 = y[28] - y[4];

    const V w196 = w194 * w195;

    const V w197 = x[12] + x[13] + x[8];

    const V w198 = w197 * y[36];

    const V w199 = x[5] + x[6] + x[1];

    const V w200 = w199 * y[12];

    const V w201 = x[5] + x[6] - x[8];
    const V w202 = y[36] - y[12];

    const V w203 = w201 * w202;

    out[0] = w5 + w40 + w91 + w93 - w96 + w110 + w126 + w161 + w163 - w166 + w191 + w193 - w196;
    out[1] = w7 + w10 + w40 + w43 + w49 + w52 + w119 + w122 + w133 + w136 + w161 + w163 - w166 + w170 + w200 + w203;
    out[2] = w15 + w49 + w58 + w140 + w153 + w155 - w158 + w161 + w163 - w166 + w170 + w176 + w178 - w181;
    out[3] = w17 + w20 + w58 + w61 + w67 + w70 + w126 + w129 + w147 + w150 + w170 + w173 + w176 + w178 - w181 + w185;
    out[4] = w25 + w67 + w76 + w99 + w101 - w104 + w133 + w176 + w178 - w181 + w185 + w191 + w193 - w196;
    out[5] = w27 + w30 + w76 + w79 + w85 + w88 + w110 + w113 + w140 + w143 + w185 + w188 + w191 + w193 - w196 + w200;
    out[6] = w34 + w85 + w91 + w93 - w96 + w99 + w101 - w104 + w119 + w147 + w153 + w155 - w158 + w200;
    out[7] = w3 - w5 + w37 + w43 - w91 + w96 + w107 + w113 + w124 + w129 - w161 - w191 + w196;
    out[8] = w37 - w7 + w46 + w116 - w119 - w122 + w131 - w161 + w168 - w170 - w173 + w198;
    out[9] = w13 - w15 + w46 + w52 + w55 + w61 + w138 + w143 - w153 + w158 - w161 + w166 + w168 - w170 - w173 - w176;
    out[10] = w55 - w17 + w64 + w124 + w145 - w147 - w150 + w168 - w170 - w173 - w176 + w183 - w185 - w188;
    out[11] = w23 - w25 + w64 + w70 + w73 + w79 - w99 + w104 + w131 + w136 - w176 + w181 + w183 - w185 - w188 - w191;
    out[12] = w73 - w27 + w82 - w85 - w88 + w107 + w138 + w183 - w185 - w188 - w191 + w198 + w203;
    out[13] = w32 + w82 - w85 - w88 - w91 - w99 + w116 - w119 - w122 + w145 - w147 - w150 - w153 + w198 + w203;
