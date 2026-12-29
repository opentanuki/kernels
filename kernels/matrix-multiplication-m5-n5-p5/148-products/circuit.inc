/* Generated from circuit C010540,
 * matrix-multiplication-148-products-m5-n5-p5.txt by tools/circuit_body.py:
 * 148 products and 290 linear gates, of which 3 are weighted gates OT_FMA(v,
 * u, w), with 1 separate scaling and 15 negations. Inputs x, y and output
 * out. */
    const V w1 = x[0] * y[0];
    const V w2 = y[0] * x[5];
    const V w3 = x[1] * y[5];
    const V w4 = y[1] * x[5];
    const V w5 = x[2] * y[10];
    const V w6 = y[2] * x[5];
    const V w7 = x[3] * y[15];
    const V w8 = y[3] * x[5];
    const V w9 = x[4] * y[20];
    const V w10 = y[4] * x[5];
    const V w11 = x[0] * y[1];
    const V w12 = y[5] * x[6];
    const V w13 = x[1] * y[6];
    const V w14 = y[6] * x[6];
    const V w15 = x[2] * y[11];
    const V w16 = y[7] * x[6];
    const V w17 = x[3] * y[16];
    const V w18 = y[8] * x[6];
    const V w19 = x[4] * y[21];
    const V w20 = y[9] * x[6];
    const V w21 = x[0] * y[2];
    const V w22 = y[10] * x[7];
    const V w23 = x[1] * y[7];
    const V w24 = y[11] * x[7];
    const V w25 = x[2] * y[12];
    const V w26 = y[12] * x[7];
    const V w27 = x[3] * y[17];
    const V w28 = y[13] * x[7];
    const V w29 = x[4] * y[22];
    const V w30 = y[14] * x[7];
    const V w31 = x[0] * y[3];
    const V w32 = y[15] * x[8];
    const V w33 = x[1] * y[8];
    const V w34 = y[16] * x[8];
    const V w35 = x[2] * y[13];
    const V w36 = y[17] * x[8];
    const V w37 = x[3] * y[18];
    const V w38 = y[18] * x[8];
    const V w39 = x[4] * y[23];
    const V w40 = y[19] * x[8];

    const V w41 = y[0] + y[1] + y[2] + y[3] + y[4];

    const V w42 = w41 * x[5];

    const V w43 = y[5] + y[6] + y[7] + y[8] + y[9];

    const V w44 = w43 * x[6];

    const V w45 = y[10] + y[11] + y[12] + y[13] + y[14];

    const V w46 = w45 * x[7];

    const V w47 = y[15] + y[16] + y[17] + y[18] + y[19];

    const V w48 = w47 * x[8];

    const V w49 = y[0] + y[1] + y[2] + y[3];

    const V w50 = w49 * x[0];

    const V w51 = -y[4];

    const V w52 = w51 * x[0];

    const V w53 = y[5] + y[6] + y[7] + y[8];

    const V w54 = w53 * x[1];

    const V w55 = -y[9];

    const V w56 = w55 * x[1];

    const V w57 = y[10] + y[11] + y[12] + y[13];

    const V w58 = w57 * x[2];

    const V w59 = -y[14];

    const V w60 = w59 * x[2];

    const V w61 = y[15] + y[16] + y[17] + y[18];

    const V w62 = w61 * x[3];

    const V w63 = -y[19];

    const V w64 = w63 * x[3];

    const V w65 = y[20] + y[21] + y[22] + y[23];

    const V w66 = w65 * x[4];

    const V w67 = -y[24];

    const V w68 = w67 * x[4];
    const V w69 = x[10] * y[0];
    const V w70 = y[0] * x[15];
    const V w71 = x[11] * y[5];
    const V w72 = y[1] * x[15];
    const V w73 = x[12] * y[10];
    const V w74 = y[2] * x[15];
    const V w75 = x[13] * y[15];
    const V w76 = y[3] * x[15];
    const V w77 = x[14] * y[20];
    const V w78 = y[4] * x[15];
    const V w79 = x[10] * y[1];
    const V w80 = y[5] * x[16];
    const V w81 = x[11] * y[6];
    const V w82 = y[6] * x[16];
    const V w83 = x[12] * y[11];
    const V w84 = y[7] * x[16];
    const V w85 = x[13] * y[16];
    const V w86 = y[8] * x[16];
    const V w87 = x[14] * y[21];
    const V w88 = y[9] * x[16];
    const V w89 = x[10] * y[2];
    const V w90 = y[10] * x[17];
    const V w91 = x[11] * y[7];
    const V w92 = y[11] * x[17];
    const V w93 = x[12] * y[12];
    const V w94 = y[12] * x[17];
    const V w95 = x[13] * y[17];
    const V w96 = y[13] * x[17];
    const V w97 = x[14] * y[22];
    const V w98 = y[14] * x[17];
    const V w99 = x[10] * y[3];
    const V w100 = y[15] * x[18];
    const V w101 = x[11] * y[8];
    const V w102 = y[16] * x[18];
    const V w103 = x[12] * y[13];
    const V w104 = y[17] * x[18];
    const V w105 = x[13] * y[18];
    const V w106 = y[18] * x[18];
    const V w107 = x[14] * y[23];
    const V w108 = y[19] * x[18];

    const V w109 = y[0] + y[1] + y[2] + y[3] + y[4];

    const V w110 = w109 * x[15];

    const V w111 = y[5] + y[6] + y[7] + y[8] + y[9];

    const V w112 = w111 * x[16];

    const V w113 = y[10] + y[11] + y[12] + y[13] + y[14];

    const V w114 = w113 * x[17];

    const V w115 = y[15] + y[16] + y[17] + y[18] + y[19];

    const V w116 = w115 * x[18];

    const V w117 = y[0] + y[1] + y[2] + y[3];

    const V w118 = w117 * x[10];

    const V w119 = -y[4];

    const V w120 = w119 * x[10];

    const V w121 = y[5] + y[6] + y[7] + y[8];

    const V w122 = w121 * x[11];

    const V w123 = -y[9];

    const V w124 = w123 * x[11];

    const V w125 = y[10] + y[11] + y[12] + y[13];

    const V w126 = w125 * x[12];

    const V w127 = -y[14];

    const V w128 = w127 * x[12];

    const V w129 = y[15] + y[16] + y[17] + y[18];

    const V w130 = w129 * x[13];

    const V w131 = -y[19];

    const V w132 = w131 * x[13];

    const V w133 = y[20] + y[21] + y[22] + y[23];

    const V w134 = w133 * x[14];

    const V w135 = -y[24];

    const V w136 = w135 * x[14];

    const V w137 = x[9] + x[19];

    const V w138 = w137 * y[20];
    const V w139 = x[20] * y[0];

    const V w140 = x[9] + x[19];

    const V w141 = w140 * y[21];
    const V w142 = x[21] * y[5];

    const V w143 = x[9] + x[19];

    const V w144 = w143 * y[22];
    const V w145 = x[22] * y[10];

    const V w146 = x[9] + x[19];

    const V w147 = w146 * y[23];
    const V w148 = x[23] * y[15];

    const V w149 = x[9] + x[19];

    const V w150 = w149 * y[24];
    const V w151 = x[24] * y[20];
    const V w152 = x[19] * y[20];
    const V w153 = x[19] * y[21];
    const V w154 = x[19] * y[22];
    const V w155 = x[19] * y[23];
    const V w156 = x[19] * y[24];
    const V w157 = x[20] * y[1];
    const V w158 = y[16] * x[23];
    const V w159 = x[21] * y[6];
    const V w160 = y[17] * x[23];
    const V w161 = x[22] * y[11];
    const V w162 = y[18] * x[23];
    const V w163 = x[20] * y[2];
    const V w164 = y[21] * x[24];
    const V w165 = x[21] * y[7];
    const V w166 = y[22] * x[24];
    const V w167 = x[22] * y[12];
    const V w168 = y[23] * x[24];

    const V w169 = y[16] + y[17] + y[18];

    const V w170 = w169 * x[23];

    const V w171 = y[21] + y[22] + y[23];

    const V w172 = w171 * x[24];

    const V w173 = y[1] + y[2];

    const V w174 = w173 * x[20];

    const V w175 = -y[3];

    const V w176 = w175 * x[20];

    const V w177 = y[6] + y[7];

    const V w178 = w177 * x[21];

    const V w179 = -y[8];

    const V w180 = w179 * x[21];

    const V w181 = y[11] + y[12];

    const V w182 = w181 * x[22];

    const V w183 = -y[13];

    const V w184 = w183 * x[22];
    const V w185 = x[20] * y[4];
    const V w186 = x[21] * y[9];
    const V w187 = x[22] * y[14];
    const V w188 = x[23] * y[19];
    const V w189 = x[24] * y[24];

    out[0] = w1 + w2 + w3 + w4 + w5 + w6 + w7 + w8 + w9 + w10 - w42;
    out[1] = w11 + w12 + w13 + w14 + w15 + w16 + w17 + w18 + w19 + w20 - w44;
    out[2] = w21 + w22 + w23 + w24 + w25 + w26 + w27 + w28 + w29 + w30 - w46;
    out[3] = w31 + w32 + w33 + w34 + w35 + w36 + w37 + w38 + w39 + w40 - w48;
    out[4] = -w52 - w56 - w60 - w64 - w68;
    out[5] = w1 + w2 + w11 + w12 + w21 + w22 + w31 + w32 - w50 + w138 - w152;
    out[6] = w3 + w4 + w13 + w14 + w23 + w24 + w33 + w34 - w54 + w141 - w153;
    out[7] = w5 + w6 + w15 + w16 + w25 + w26 + w35 + w36 - w58 + w144 - w154;
    out[8] = w7 + w8 + w17 + w18 + w27 + w28 + w37 + w38 - w62 + w147 - w155;
    out[9] = w9 + w10 + w19 + w20 + w29 + w30 + w39 + w40 - w66 + w150 - w156;
    out[10] = w69 + w70 + w71 + w72 + w73 + w74 + w75 + w76 + w77 + w78 - w110;
    out[11] = w79 + w80 + w81 + w82 + w83 + w84 + w85 + w86 + w87 + w88 - w112;
    out[12] = w89 + w90 + w91 + w92 + w93 + w94 + w95 + w96 + w97 + w98 - w114;
    out[13] = w99 + w100 + w101 + w102 + w103 + w104 + w105 + w106 + w107 + w108 - w116;
    out[14] = -w120 - w124 - w128 - w132 - w136;
    out[15] = w69 + w70 + w79 + w80 + w89 + w90 + w99 + w100 - w118 + w152;
    out[16] = w71 + w72 + w81 + w82 + w91 + w92 + w101 + w102 - w122 + w153;
    out[17] = w73 + w74 + w83 + w84 + w93 + w94 + w103 + w104 - w126 + w154;
    out[18] = w75 + w76 + w85 + w86 + w95 + w96 + w105 + w106 - w130 + w155;
    out[19] = w77 + w78 + w87 + w88 + w97 + w98 + w107 + w108 - w134 + w156;
    out[20] = w139 + w142 + w145 + w148 + w151;
    out[21] = OT_FMA(2*w157, w158, 2) + w159 + w160 + w161 + w162 + w163 + w164 - w170 - w174;
    out[22] = OT_FMA(OT_FMA(w159 + w160 + w163 + w164, w165, 2), w166, 2) + w167 + w168 - w172 - w178;
    out[23] = w161 + w162 + w167 + w168 - w176 - w180 - w182 - w184;
    out[24] = w185 + w186 + w187 + w188 + w189;
