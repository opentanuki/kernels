/* Generated from circuit C010601,
 * matrix-multiplication-97-products-m3-n5-p7.txt by tools/circuit_body.py:
 * 97 products and 284 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w1 = x[0] + x[6];
    const V w2 = y[0] + y[8];

    const V w3 = w1 * w2;

    const V w4 = x[5] + x[6];

    const V w5 = w4 * y[0];

    const V w6 = y[1] - y[8];

    const V w7 = x[0] * w6;

    const V w8 = y[7] - y[0];

    const V w9 = x[6] * w8;

    const V w10 = x[0] + x[1];

    const V w11 = w10 * y[8];

    const V w12 = x[5] - x[0];
    const V w13 = y[0] + y[1];

    const V w14 = w12 * w13;

    const V w15 = x[1] - x[6];
    const V w16 = y[7] + y[8];

    const V w17 = w15 * w16;

    const V w18 = x[0] + x[6];
    const V w19 = y[2] + y[10];

    const V w20 = w18 * w19;

    const V w21 = x[5] + x[6];

    const V w22 = w21 * y[2];

    const V w23 = y[3] - y[10];

    const V w24 = x[0] * w23;

    const V w25 = y[9] - y[2];

    const V w26 = x[6] * w25;

    const V w27 = x[0] + x[1];

    const V w28 = w27 * y[10];

    const V w29 = x[5] - x[0];
    const V w30 = y[2] + y[3];

    const V w31 = w29 * w30;

    const V w32 = x[1] - x[6];
    const V w33 = y[9] + y[10];

    const V w34 = w32 * w33;

    const V w35 = x[0] + x[6];
    const V w36 = y[4] + y[12];

    const V w37 = w35 * w36;

    const V w38 = x[5] + x[6];

    const V w39 = w38 * y[4];

    const V w40 = y[5] - y[12];

    const V w41 = x[0] * w40;

    const V w42 = y[11] - y[4];

    const V w43 = x[6] * w42;

    const V w44 = x[0] + x[1];

    const V w45 = w44 * y[12];

    const V w46 = x[5] - x[0];
    const V w47 = y[4] + y[5];

    const V w48 = w46 * w47;

    const V w49 = x[1] - x[6];
    const V w50 = y[11] + y[12];

    const V w51 = w49 * w50;

    const V w52 = x[2] + x[8];
    const V w53 = y[14] + y[22];

    const V w54 = w52 * w53;

    const V w55 = x[7] + x[8];

    const V w56 = w55 * y[14];

    const V w57 = y[15] - y[22];

    const V w58 = x[2] * w57;

    const V w59 = y[21] - y[14];

    const V w60 = x[8] * w59;

    const V w61 = x[2] + x[3];

    const V w62 = w61 * y[22];

    const V w63 = x[7] - x[2];
    const V w64 = y[14] + y[15];

    const V w65 = w63 * w64;

    const V w66 = x[3] - x[8];
    const V w67 = y[21] + y[22];

    const V w68 = w66 * w67;

    const V w69 = x[2] + x[8];
    const V w70 = y[16] + y[24];

    const V w71 = w69 * w70;

    const V w72 = x[7] + x[8];

    const V w73 = w72 * y[16];

    const V w74 = y[17] - y[24];

    const V w75 = x[2] * w74;

    const V w76 = y[23] - y[16];

    const V w77 = x[8] * w76;

    const V w78 = x[2] + x[3];

    const V w79 = w78 * y[24];

    const V w80 = x[7] - x[2];
    const V w81 = y[16] + y[17];

    const V w82 = w80 * w81;

    const V w83 = x[3] - x[8];
    const V w84 = y[23] + y[24];

    const V w85 = w83 * w84;

    const V w86 = x[2] + x[8];
    const V w87 = y[18] + y[26];

    const V w88 = w86 * w87;

    const V w89 = x[7] + x[8];

    const V w90 = w89 * y[18];

    const V w91 = y[19] - y[26];

    const V w92 = x[2] * w91;

    const V w93 = y[25] - y[18];

    const V w94 = x[8] * w93;

    const V w95 = x[2] + x[3];

    const V w96 = w95 * y[26];

    const V w97 = x[7] - x[2];
    const V w98 = y[18] + y[19];

    const V w99 = w97 * w98;

    const V w100 = x[3] - x[8];
    const V w101 = y[25] + y[26];

    const V w102 = w100 * w101;

    const V w103 = x[14] + x[4];
    const V w104 = y[34] + y[6];

    const V w105 = w103 * w104;

    const V w106 = x[14] + x[4] - x[10];
    const V w107 = y[34] + y[6] - y[28];

    const V w108 = w106 * w107;

    const V w109 = x[14] + x[9] - x[10];
    const V w110 = y[34] + y[13] - y[28];

    const V w111 = w109 * w110;

    const V w112 = x[14] + x[9] - x[10] - x[11];
    const V w113 = y[34] + y[13] - y[28] - y[29];

    const V w114 = w112 * w113;

    const V w115 = x[14] - x[10] - x[11];
    const V w116 = y[34] + y[20] - y[28] - y[29];

    const V w117 = w115 * w116;

    const V w118 = x[14] - x[10] - x[11] - x[12];
    const V w119 = y[34] + y[20] - y[28] - y[29] - y[30];

    const V w120 = w118 * w119;

    const V w121 = x[14] - x[10] - x[11] - x[12];
    const V w122 = y[34] + y[27] - y[28] - y[29] - y[30];

    const V w123 = w121 * w122;

    const V w124 = x[14] - x[10] - x[11] - x[12] - x[13];
    const V w125 = y[34] + y[27] - y[28] - y[29] - y[30] - y[31];

    const V w126 = w124 * w125;

    const V w127 = x[14] - x[10] - x[11] - x[12] - x[13];
    const V w128 = y[34] - y[28] - y[29] - y[30] - y[31];

    const V w129 = w127 * w128;
    const V w130 = x[14] * y[32];
    const V w131 = x[14] * y[33];

    const V w132 = x[0] - x[14] - x[4] + x[10];

    const V w133 = w132 * y[6];

    const V w134 = x[1] + x[11];

    const V w135 = w134 * y[13];

    const V w136 = x[2] + x[12];

    const V w137 = w136 * y[20];

    const V w138 = x[3] + x[13];

    const V w139 = w138 * y[27];
    const V w140 = x[5] * y[6];

    const V w141 = x[6] - x[14] - x[9] + x[10] + x[11];

    const V w142 = w141 * y[13];

    const V w143 = x[7] + x[12];

    const V w144 = w143 * y[20];

    const V w145 = x[8] + x[13];

    const V w146 = w145 * y[27];

    const V w147 = y[0] - y[34] - y[6] + y[28];

    const V w148 = x[10] * w147;

    const V w149 = y[1] + y[29];

    const V w150 = x[10] * w149;

    const V w151 = y[2] + y[30];

    const V w152 = x[10] * w151;

    const V w153 = y[3] + y[31];

    const V w154 = x[10] * w153;
    const V w155 = x[10] * y[4];
    const V w156 = x[10] * y[5];
    const V w157 = x[11] * y[7];

    const V w158 = y[8] - y[34] - y[13] + y[28] + y[29];

    const V w159 = x[11] * w158;

    const V w160 = y[9] + y[30];

    const V w161 = x[11] * w160;

    const V w162 = y[10] + y[31];

    const V w163 = x[11] * w162;
    const V w164 = x[11] * y[11];
    const V w165 = x[11] * y[12];
    const V w166 = x[12] * y[14];
    const V w167 = x[12] * y[15];

    const V w168 = y[16] - y[34] - y[20] + y[28] + y[29] + y[30];

    const V w169 = x[12] * w168;

    const V w170 = y[17] + y[31];

    const V w171 = x[12] * w170;
    const V w172 = x[12] * y[18];
    const V w173 = x[12] * y[19];
    const V w174 = x[13] * y[21];
    const V w175 = x[13] * y[22];
    const V w176 = x[13] * y[23];

    const V w177 = y[24] - y[34] - y[27] + y[28] + y[29] + y[30] + y[31];

    const V w178 = x[13] * w177;
    const V w179 = x[13] * y[25];
    const V w180 = x[13] * y[26];
    const V w181 = x[4] * y[28];
    const V w182 = x[9] * y[28];
    const V w183 = x[4] * y[29];
    const V w184 = x[9] * y[29];
    const V w185 = x[4] * y[30];
    const V w186 = x[9] * y[30];
    const V w187 = x[4] * y[31];
    const V w188 = x[9] * y[31];
    const V w189 = x[4] * y[32];
    const V w190 = x[9] * y[32];
    const V w191 = x[4] * y[33];
    const V w192 = x[9] * y[33];

    out[0] = w3 + w9 - w11 + w17 + w54 + w60 - w62 + w68 + w181;
    out[1] = w7 + w11 + w58 + w62 + w183;
    out[2] = w20 + w26 - w28 + w34 + w71 + w77 - w79 + w85 + w185;
    out[3] = w24 + w28 + w75 + w79 + w187;
    out[4] = w37 + w43 - w45 + w51 + w88 + w94 - w96 + w102 + w189;
    out[5] = w41 + w45 + w92 + w96 + w191;
    out[6] = w108 - w111 + w114 - w117 + w120 - w123 + w126 - w129 + w133 + w135 + w137 + w139 + w181 + w184;
    out[7] = w5 + w9 + w56 + w60 + w182;
    out[8] = w3 - w5 + w7 + w14 + w54 - w56 + w58 + w65 + w184;
    out[9] = w22 + w26 + w73 + w77 + w186;
    out[10] = w20 - w22 + w24 + w31 + w71 - w73 + w75 + w82 + w188;
    out[11] = w39 + w43 + w90 + w94 + w190;
    out[12] = w37 - w39 + w41 + w48 + w88 - w90 + w92 + w99 + w192;
    out[13] = w114 - w117 + w120 - w123 + w126 - w129 + w140 + w142 + w144 + w146 + w182 + w184;
    out[14] = w105 - w108 + w148 + w157 + w166 + w174 - w181;
    out[15] = w111 - w114 + w150 + w159 + w167 + w175 - w184;
    out[16] = w117 - w120 + w152 + w161 + w169 + w176;
    out[17] = w123 - w126 + w154 + w163 + w171 + w178;
    out[18] = w130 + w155 + w164 + w172 + w179;
    out[19] = w131 + w156 + w165 + w173 + w180;
    out[20] = w105 - w108 + w111 - w114 + w117 - w120 + w123 - w126 + w129 - w181 - w184;
