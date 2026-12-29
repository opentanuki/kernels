/* Generated from circuit C010336,
 * matrix-multiplication-76-products-m4-n5-p5.txt by tools/circuit_body.py:
 * 76 products and 538 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 46 negations. Inputs x, y and output
 * out. */
    const V w1 = -y[5] - y[9] - y[10];

    const V w2 = x[11] * w1;

    const V w3 = x[6] + x[9] - x[14];
    const V w4 = -y[9] - y[20];

    const V w5 = w3 * w4;

    const V w6 = -x[10] - x[15] + x[16];
    const V w7 = y[9] - y[0];

    const V w8 = w6 * w7;

    const V w9 = x[1] + x[3] + x[13];
    const V w10 = -y[9] - y[15];

    const V w11 = w9 * w10;

    const V w12 = x[4] + x[6] + x[9];
    const V w13 = y[20] - y[8];

    const V w14 = w12 * w13;

    const V w15 = -x[6] - x[9] - x[19];
    const V w16 = y[7] + y[20];

    const V w17 = w15 * w16;

    const V w18 = x[15] - x[0] - x[16];
    const V w19 = y[0] + y[8];

    const V w20 = w18 * w19;

    const V w21 = x[11] - x[12] - x[17];
    const V w22 = y[10] - y[7];

    const V w23 = w21 * w22;

    const V w24 = -x[1] - x[3] + x[18];
    const V w25 = y[7] + y[15];

    const V w26 = w24 * w25;

    const V w27 = x[6] + x[9];

    const V w28 = w27 * y[20];

    const V w29 = -x[5] - x[15] + x[16];
    const V w30 = y[6] - y[0];

    const V w31 = w29 * w30;

    const V w32 = x[15] - x[16];

    const V w33 = w32 * y[0];

    const V w34 = x[1] + x[3] + x[8];
    const V w35 = y[6] + y[15];

    const V w36 = w34 * w35;

    const V w37 = x[2] - x[11] + x[12];
    const V w38 = y[8] + y[10];

    const V w39 = w37 * w38;

    const V w40 = -x[1] - x[3];

    const V w41 = w40 * y[15];

    const V w42 = x[12] - x[11];

    const V w43 = w42 * y[10];

    const V w44 = x[1] + x[3] - x[5] + x[6] - x[7] + x[8] - x[11] + x[12] - x[15] + x[16];

    const V w45 = w44 * y[6];

    const V w46 = y[0] + y[1] + y[21];

    const V w47 = x[5] * w46;

    const V w48 = -x[7];
    const V w49 = y[10] + y[11] + y[21];

    const V w50 = w48 * w49;

    const V w51 = x[5] - x[4] + x[7] - x[9];
    const V w52 = -y[0] - y[1] + y[3] - y[21];

    const V w53 = w51 * w52;

    const V w54 = x[5] + x[7] - x[9];

    const V w55 = w54 * y[21];

    const V w56 = x[2] - x[3] - x[8];
    const V w57 = y[0] + y[1] - y[3] - y[10] - y[11] + y[13] + y[18];

    const V w58 = w56 * w57;

    const V w59 = y[13] - y[10] + y[18];

    const V w60 = x[2] * w59;

    const V w61 = -y[18] - y[20] + y[23];

    const V w62 = x[4] * w61;

    const V w63 = -x[0];
    const V w64 = y[0] - y[3];

    const V w65 = w63 * w64;

    const V w66 = x[3] - x[2] + x[4];

    const V w67 = w66 * y[18];

    const V w68 = x[2] - x[10] + x[12];
    const V w69 = y[0] - y[3] + y[4] + y[14];

    const V w70 = w68 * w69;

    const V w71 = -x[13];
    const V w72 = -y[14] - y[15] - y[19];

    const V w73 = w71 * w72;

    const V w74 = y[0] + y[4] + y[14];

    const V w75 = x[10] * w74;

    const V w76 = x[10] - x[12] + x[13];

    const V w77 = w76 * y[14];

    const V w78 = -x[3] - x[4] - x[13];
    const V w79 = -y[18] - y[20] + y[23] - y[24];

    const V w80 = w78 * w79;

    const V w81 = x[5] + x[15] + x[18];
    const V w82 = y[2] - y[15] - y[16] - y[17];

    const V w83 = w81 * w82;

    const V w84 = -y[10] - y[12];

    const V w85 = x[17] * w84;

    const V w86 = y[15] - y[2] + y[17];

    const V w87 = x[18] * w86;

    const V w88 = -x[19];
    const V w89 = y[2] + y[20] + y[22];

    const V w90 = w88 * w89;

    const V w91 = x[7] - x[9] - x[19];
    const V w92 = y[10] + y[11] + y[12] + y[21];

    const V w93 = w91 * w92;

    const V w94 = -x[15] - x[18] + x[19];

    const V w95 = w94 * y[2];

    const V w96 = -x[7] - x[10] + x[12] - x[13];
    const V w97 = y[14] + y[15] + y[16] + y[19];

    const V w98 = w96 * w97;

    const V w99 = -x[10] - x[15] - x[18] + x[19];
    const V w100 = y[2] + y[20] + y[22] + y[24];

    const V w101 = w99 * w100;

    const V w102 = x[3] - x[2] + x[4] - x[18];
    const V w103 = -y[10] - y[12] + y[13] + y[18];

    const V w104 = w102 * w103;

    const V w105 = x[15] - x[0] - x[19];
    const V w106 = y[2] + y[10] + y[12] - y[13] + y[20] + y[22] - y[23];

    const V w107 = w105 * w106;

    const V w108 = x[9] - x[5] - x[14];
    const V w109 = -y[0] - y[1] - y[4] + y[15] + y[16] + y[19] - y[21];

    const V w110 = w108 * w109;

    const V w111 = y[15] + y[16];

    const V w112 = x[8] * w111;

    const V w113 = x[7] + x[11] - x[12];
    const V w114 = y[6] - y[10];

    const V w115 = w113 * w114;

    const V w116 = x[13] - x[12] - x[17];
    const V w117 = y[14] + y[15] + y[17] + y[19] + y[20] + y[22] + y[24];

    const V w118 = w116 * w117;

    const V w119 = -x[14];
    const V w120 = -y[20] - y[24];

    const V w121 = w119 * w120;

    const V w122 = x[5] - x[9] - x[10] + x[14];
    const V w123 = y[0] + y[1] + y[4] - y[15] - y[16] - y[19];

    const V w124 = w122 * w123;

    const V w125 = x[12] - x[7];
    const V w126 = y[6] + y[11] + y[14] + y[15] + y[16] + y[19];

    const V w127 = w125 * w126;

    const V w128 = -x[0] - x[2] + x[3] + x[4] - x[5] - x[7] + x[8] + x[9];
    const V w129 = -y[0] - y[1] + y[3];

    const V w130 = w128 * w129;

    const V w131 = -x[3] - x[8];
    const V w132 = y[6] - y[10] - y[11] + y[13] - y[16] + y[18];

    const V w133 = w131 * w132;

    const V w134 = y[5] + y[6] - y[20];

    const V w135 = x[6] * w134;

    const V w136 = y[0] + y[5] + y[7];

    const V w137 = x[16] * w136;

    const V w138 = -x[1];
    const V w139 = y[8] - y[5] + y[15];

    const V w140 = w138 * w139;

    const V w141 = x[1] + x[3] - x[6] - x[9] - x[11] + x[12] - x[16] + x[17] - x[18] - x[19];

    const V w142 = w141 * y[7];

    const V w143 = x[3] - x[18];
    const V w144 = y[10] - y[7] + y[12] - y[13] + y[17] - y[18];

    const V w145 = w143 * w144;

    const V w146 = x[0] - x[4] - x[15] + x[19];
    const V w147 = y[10] + y[12] - y[13] + y[20] + y[22] - y[23];

    const V w148 = w146 * w147;

    const V w149 = -x[10] - x[15];
    const V w150 = -y[2] - y[4] - y[9] - y[20] - y[22] - y[24];

    const V w151 = w149 * w150;

    const V w152 = -x[3] - x[4] - x[13] - x[14];
    const V w153 = y[23] - y[20] - y[24];

    const V w154 = w152 * w153;

    const V w155 = x[13] - x[12] - x[17] + x[18];
    const V w156 = y[15] + y[17] + y[19] + y[20] + y[22] + y[24];

    const V w157 = w155 * w156;

    const V w158 = x[9] + x[19];
    const V w159 = y[7] - y[10] - y[11] - y[12] - y[21] - y[22];

    const V w160 = w158 * w159;

    const V w161 = x[3] + x[13];
    const V w162 = y[0] - y[3] + y[4] - y[9] - y[18] + y[19] - y[20] + y[23] - y[24];

    const V w163 = w161 * w162;

    const V w164 = x[5] + x[15];
    const V w165 = y[1] + y[2] + y[6] - y[15] - y[16] - y[17];

    const V w166 = w164 * w165;

    const V w167 = -x[12] - x[17];
    const V w168 = -y[7] - y[12] - y[14] - y[15] - y[17] - y[19];

    const V w169 = w167 * w168;

    const V w170 = x[0] - x[2] - x[3] + x[10] - x[12] - x[13];
    const V w171 = y[0] - y[3] + y[4];

    const V w172 = w170 * w171;

    const V w173 = x[15] - x[0];
    const V w174 = y[3] - y[2] + y[8] - y[20] - y[22] + y[23];

    const V w175 = w173 * w174;

    const V w176 = x[0] - x[1] + x[2] - x[4] - x[6] - x[9] - x[11] + x[12] - x[15] + x[16];

    const V w177 = w176 * y[8];

    const V w178 = x[9] - x[14];
    const V w179 = y[0] + y[1] + y[4] - y[9] - y[15] - y[16] - y[19] + y[21] + y[24];

    const V w180 = w178 * w179;

    const V w181 = x[0] + x[2] - x[3] - x[4] - x[15] - x[17] + x[18] + x[19];
    const V w182 = -y[10] - y[12] + y[13];

    const V w183 = w181 * w182;

    const V w184 = x[3] - x[2] - x[7] + x[8];
    const V w185 = -y[8] - y[10] - y[11] + y[13] - y[21] + y[23];

    const V w186 = w184 * w185;

    const V w187 = x[7] - x[9] + x[17] - x[19];
    const V w188 = -y[10] - y[11] - y[12];

    const V w189 = w187 * w188;

    const V w190 = x[12] - x[10] - x[13] + x[14] - x[15] + x[17] - x[18] + x[19];
    const V w191 = -y[20] - y[22] - y[24];

    const V w192 = w190 * w191;

    const V w193 = -x[5] - x[8] - x[15] - x[18];
    const V w194 = y[15] + y[16] + y[17];

    const V w195 = w193 * w194;

    const V w196 = x[2] - x[3] - x[4] + x[7] - x[8] - x[9];
    const V w197 = y[0] + y[1] - y[3] + y[8] + y[21] - y[23];

    const V w198 = w196 * w197;

    const V w199 = x[5] - x[7] + x[8] - x[10] + x[12] - x[13];
    const V w200 = y[15] + y[16] + y[19];

    const V w201 = w199 * w200;

    const V w202 = -x[1] - x[3] + x[6] + x[9] + x[10] - x[11] - x[13] - x[14] + x[15] - x[16];

    const V w203 = w202 * y[9];

    const V w204 = x[2] + x[12];
    const V w205 = y[3] - y[0] - y[4] + y[8] + y[13] - y[14];

    const V w206 = w204 * w205;

    out[0] = w14 - w20 - w28 + w33 + w39 - w41 - w43 + w140 - w177;
    out[1] = w36 + w41 + w53 + w55 - w58 + w60 + w65 - w112 + w130 + w133;
    out[2] = w41 - w26 + w60 + w62 + w87 - w95 + w104 - w107 + w145 - w148;
    out[3] = w14 - w20 - w28 + w33 + w39 - w43 + w60 + w62 + w65 + w67 - w177;
    out[4] = w41 - w11 + w62 + w65 + w70 - w73 + w77 + w80 + w163 + w172;
    out[5] = w28 + w31 - w33 + w36 + w41 + w43 - w45 - w115 + w135;
    out[6] = w33 - w31 - w36 - w41 - w43 + w45 + w47 - w50 - w55 + w112 + w115;
    out[7] = -w17 - w28 + w50 + w83 + w90 + w93 + w95 - w112 - w160 - w195;
    out[8] = w28 - w14 + w47 - w50 + w53 - w58 - w62 - w67 - w186 + w198;
    out[9] = -w5 - w28 - w47 - w77 - w98 + w110 - w112 + w121 + w180 + w201;
    out[10] = w5 - w2 + w8 - w11 + w28 - w33 + w41 + w43 + w203;
    out[11] = -w43 - w50 - w55 - w73 - w75 - w98 + w110 + w115 - w124 + w127;
    out[12] = -w23 - w43 - w73 + w85 + w95 - w101 + w118 - w121 + w169 - w192;
    out[13] = w43 - w39 - w60 - w67 + w70 + w75 + w80 + w121 - w154 + w206;
    out[14] = -w5 - w8 + w11 - w28 + w33 - w41 + w73 + w75 - w77 + w121 - w203;
    out[15] = -w17 - w23 + w26 - w28 + w33 - w41 - w43 + w137 + w142;
    out[16] = w31 - w33 - w47 + w55 - w83 + w85 - w87 - w93 + w166 - w189;
    out[17] = w17 + w23 - w26 + w28 + w41 + w43 - w85 + w87 - w90 - w95 - w142;
    out[18] = w33 - w20 + w65 + w67 - w85 - w90 - w104 + w107 + w175 - w183;
    out[19] = w8 - w33 - w75 + w77 - w87 + w90 + w101 - w118 + w151 + w157;
