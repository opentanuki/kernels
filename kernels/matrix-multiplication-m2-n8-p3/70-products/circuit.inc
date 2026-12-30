/* Generated from circuit C011950,
 * matrix-multiplication-70-products-m2-n8-p3.txt by tools/circuit_body.py:
 * 70 products and 356 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 31 negations. Inputs x, y and output
 * out. */
    const V w1 = x[1] + x[3] + x[12] + x[14];
    const V w2 = y[20] + y[14];

    const V w3 = w1 * w2;

    const V w4 = x[1] + x[2] + x[13] + x[14];
    const V w5 = -y[17];

    const V w6 = w4 * w5;

    const V w7 = x[0] + x[3] + x[13] + x[14];

    const V w8 = w7 * w5;

    const V w9 = x[1] + x[3] + x[13] + x[14];

    const V w10 = w9 * y[17];

    const V w11 = x[1] + x[11] + x[4] + x[14];
    const V w12 = -y[10];

    const V w13 = w11 * w12;

    const V w14 = x[9] + x[3] + x[4] + x[14];
    const V w15 = -y[3];

    const V w16 = w14 * w15;

    const V w17 = x[1] + x[3] + x[4] + x[14];
    const V w18 = y[14] - y[10] - y[3];

    const V w19 = w17 * w18;

    const V w20 = x[1] + x[10] + x[5] + x[14];
    const V w21 = y[19] + y[7];

    const V w22 = w20 * w21;

    const V w23 = x[0] + x[11] + x[5] + x[14];

    const V w24 = w23 * w12;

    const V w25 = x[1] + x[11] + x[5] + x[14];

    const V w26 = w25 * y[10];

    const V w27 = x[9] + x[2] + x[5] + x[14];

    const V w28 = w27 * w15;

    const V w29 = x[1] + x[2] + x[5] + x[14];
    const V w30 = y[7] - y[17] - y[3];

    const V w31 = w29 * w30;

    const V w32 = x[8] + x[3] + x[5] + x[14];
    const V w33 = y[18] + y[0];

    const V w34 = w32 * w33;

    const V w35 = x[9] + x[3] + x[5] + x[14];

    const V w36 = w35 * y[3];

    const V w37 = x[0] + x[3] + x[5] + x[14];
    const V w38 = -y[17] - y[10] + y[0];

    const V w39 = w37 * w38;

    const V w40 = x[1] + x[3] + x[5] + x[14];
    const V w41 = y[17] + y[10] + y[3];

    const V w42 = w40 * w41;

    const V w43 = -x[3] - x[5] - x[14];
    const V w44 = y[0] + y[3];

    const V w45 = w43 * w44;

    const V w46 = -x[1] - x[5] - x[14];
    const V w47 = y[7] + y[10];

    const V w48 = w46 * w47;

    const V w49 = -x[1] - x[3] - x[14];
    const V w50 = y[14] + y[17];

    const V w51 = w49 * w50;

    const V w52 = x[1] + x[2] + x[12] + x[15];
    const V w53 = -y[23];

    const V w54 = w52 * w53;

    const V w55 = x[0] + x[3] + x[12] + x[15];

    const V w56 = w55 * w53;

    const V w57 = x[1] + x[3] + x[12] + x[15];

    const V w58 = w57 * y[23];

    const V w59 = x[1] + x[10] + x[4] + x[15];
    const V w60 = -y[22];

    const V w61 = w59 * w60;

    const V w62 = x[8] + x[3] + x[4] + x[15];
    const V w63 = -y[21];

    const V w64 = w62 * w63;

    const V w65 = x[0] + x[10] + x[5] + x[15];

    const V w66 = w65 * w60;

    const V w67 = x[1] + x[10] + x[5] + x[15];

    const V w68 = w67 * y[22];

    const V w69 = x[8] + x[2] + x[5] + x[15];

    const V w70 = w69 * w63;

    const V w71 = x[8] + x[3] + x[5] + x[15];

    const V w72 = w71 * y[21];

    const V w73 = x[1] + x[11] + x[12] + x[6];
    const V w74 = -y[9];

    const V w75 = w73 * w74;

    const V w76 = x[9] + x[3] + x[12] + x[6];
    const V w77 = -y[4];

    const V w78 = w76 * w77;

    const V w79 = x[1] + x[3] + x[12] + x[6];
    const V w80 = y[20] - y[9] - y[4];

    const V w81 = w79 * w80;

    const V w82 = x[1] + x[10] + x[13] + x[6];
    const V w83 = -y[15];

    const V w84 = w82 * w83;

    const V w85 = x[8] + x[3] + x[13] + x[6];
    const V w86 = -y[16];

    const V w87 = w85 * w86;

    const V w88 = x[9] + x[10] + x[5] + x[6];
    const V w89 = -y[5];

    const V w90 = w88 * w89;

    const V w91 = x[1] + x[10] + x[5] + x[6];
    const V w92 = y[19] - y[15] - y[5];

    const V w93 = w91 * w92;

    const V w94 = x[8] + x[11] + x[5] + x[6];
    const V w95 = -y[11];

    const V w96 = w94 * w95;

    const V w97 = x[8] + x[3] + x[5] + x[6];
    const V w98 = y[18] - y[16] - y[11];

    const V w99 = w97 * w98;

    const V w100 = x[1] + x[10] + x[12] + x[7];
    const V w101 = y[12] + y[6];

    const V w102 = w100 * w101;

    const V w103 = x[0] + x[11] + x[12] + x[7];

    const V w104 = w103 * w74;

    const V w105 = x[1] + x[11] + x[12] + x[7];

    const V w106 = w105 * y[9];

    const V w107 = x[9] + x[2] + x[12] + x[7];

    const V w108 = w107 * w77;

    const V w109 = x[1] + x[2] + x[12] + x[7];
    const V w110 = y[6] - y[23] - y[4];

    const V w111 = w109 * w110;

    const V w112 = x[8] + x[3] + x[12] + x[7];
    const V w113 = y[13] + y[1];

    const V w114 = w112 * w113;

    const V w115 = x[9] + x[3] + x[12] + x[7];

    const V w116 = w115 * y[4];

    const V w117 = x[0] + x[3] + x[12] + x[7];
    const V w118 = -y[23] - y[9] + y[1];

    const V w119 = w117 * w118;

    const V w120 = x[1] + x[3] + x[12] + x[7];
    const V w121 = y[23] + y[9] + y[4];

    const V w122 = w120 * w121;

    const V w123 = -x[3] - x[12] - x[7];
    const V w124 = y[1] + y[4];

    const V w125 = w123 * w124;

    const V w126 = -x[1] - x[12] - x[7];
    const V w127 = y[6] + y[9];

    const V w128 = w126 * w127;

    const V w129 = x[0] + x[10] + x[13] + x[7];

    const V w130 = w129 * w83;

    const V w131 = x[1] + x[10] + x[13] + x[7];

    const V w132 = w131 * y[15];

    const V w133 = x[8] + x[2] + x[13] + x[7];

    const V w134 = w133 * w86;

    const V w135 = x[8] + x[3] + x[13] + x[7];

    const V w136 = w135 * y[16];

    const V w137 = x[9] + x[10] + x[4] + x[7];

    const V w138 = w137 * w89;

    const V w139 = x[1] + x[10] + x[4] + x[7];
    const V w140 = y[12] - y[22] - y[5];

    const V w141 = w139 * w140;

    const V w142 = x[8] + x[11] + x[4] + x[7];

    const V w143 = w142 * w95;

    const V w144 = x[8] + x[3] + x[4] + x[7];
    const V w145 = y[13] - y[21] - y[11];

    const V w146 = w144 * w145;

    const V w147 = x[8] + x[10] + x[5] + x[7];
    const V w148 = y[8] + y[2];

    const V w149 = w147 * w148;

    const V w150 = x[9] + x[10] + x[5] + x[7];

    const V w151 = w150 * y[5];

    const V w152 = x[0] + x[10] + x[5] + x[7];
    const V w153 = -y[22] - y[15] + y[2];

    const V w154 = w152 * w153;

    const V w155 = x[1] + x[10] + x[5] + x[7];
    const V w156 = y[22] + y[15] + y[5];

    const V w157 = w155 * w156;

    const V w158 = -x[10] - x[5] - x[7];
    const V w159 = y[2] + y[5];

    const V w160 = w158 * w159;

    const V w161 = x[8] + x[11] + x[5] + x[7];

    const V w162 = w161 * y[11];

    const V w163 = x[8] + x[2] + x[5] + x[7];
    const V w164 = -y[21] - y[16] + y[8];

    const V w165 = w163 * w164;

    const V w166 = x[8] + x[3] + x[5] + x[7];
    const V w167 = y[21] + y[16] + y[11];

    const V w168 = w166 * w167;

    const V w169 = -x[8] - x[5] - x[7];
    const V w170 = y[8] + y[11];

    const V w171 = w169 * w170;

    const V w172 = -x[1] - x[10] - x[7];
    const V w173 = y[12] + y[15];

    const V w174 = w172 * w173;

    const V w175 = -x[8] - x[3] - x[7];
    const V w176 = y[13] + y[16];

    const V w177 = w175 * w176;

    const V w178 = -x[1] - x[3] - x[12];
    const V w179 = y[20] + y[23];

    const V w180 = w178 * w179;

    const V w181 = -x[1] - x[10] - x[5];
    const V w182 = y[19] + y[22];

    const V w183 = w181 * w182;

    const V w184 = -x[8] - x[3] - x[5];
    const V w185 = y[18] + y[21];

    const V w186 = w184 * w185;

    out[0] = -w8 - w10 - w24 - w26 + w39 + w42 + w45 - w54 - w58 - w61 - w68 - w87 - w96 + w99 - w108 + w111 - w116 + w122 + w128 - w136 - w138 + w141 - w151 + w157 - w162 + w168 + w174 + w186;
    out[1] = -w6 - w10 - w28 + w31 - w36 + w42 + w48 - w56 - w58 - w64 - w72 - w84 - w90 + w93 - w104 - w106 + w119 + w122 + w125 - w132 - w143 + w146 - w151 + w157 - w162 + w168 + w177 + w183;
    out[2] = -w13 - w16 + w19 - w26 - w36 + w42 + w51 - w66 - w68 - w70 - w72 - w75 - w78 + w81 - w106 - w116 + w122 - w130 - w132 - w134 - w136 + w154 + w157 + w160 + w165 + w168 + w171 + w180;
    out[3] = w34 + w36 + w45 + w72 + w102 + w106 + w128 + w132 + w174 + w186;
    out[4] = w22 + w26 + w48 + w68 + w114 + w116 + w125 + w136 + w177 + w183;
    out[5] = w3 + w10 + w51 + w58 + w149 + w151 + w160 + w162 + w171 + w180;
