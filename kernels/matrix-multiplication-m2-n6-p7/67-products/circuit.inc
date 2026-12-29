/* Generated from circuit C010614,
 * matrix-multiplication-67-products-m2-n6-p7.txt by tools/circuit_body.py:
 * 67 products and 505 linear gates, of which 17 are weighted gates OT_FMA(v,
 * u, w), with 3 separate scalings and 15 negations. Inputs x, y and output
 * out. */
    const V w1 = OT_FMA(-y[21], y[28], -4) - y[35] - y[6] - y[27] - y[7] + y[0];

    const V w2 = x[6] * w1;

    const V w3 = x[0] - x[6];
    const V w4 = -y[3] - y[5] - y[12] - y[1] - y[36] + y[0];

    const V w5 = w3 * w4;

    const V w6 = x[1] - x[7];
    const V w7 = OT_FMA(y[11] + y[4], y[36], 2) + y[9] - y[2] + y[7] + y[28] - y[8];

    const V w8 = w6 * w7;

    const V w9 = OT_FMA(-y[29], y[36], -4) - y[13] + y[27] - y[15] + y[14] - y[28] - y[1] + y[8];

    const V w10 = x[1] * w9;

    const V w11 = y[28] - y[14] - y[37] - y[23] + y[22] - y[36] - y[9] + y[2] + y[16];

    const V w12 = x[8] * w11;

    const V w13 = x[2] - x[8];
    const V w14 = -y[2] - y[19] - y[12] - y[17] + y[10] - y[15] - y[36] + y[14] - y[28] + y[16];

    const V w15 = w13 * w14;

    const V w16 = x[3] - x[9];
    const V w17 = OT_FMA(y[10] + y[21] + y[28] + y[25], y[4], 2) - y[18] + y[23] - y[22] + y[36] - y[24];

    const V w18 = w16 * w17;

    const V w19 = y[36] - y[22] - y[3] - y[31] + y[30] - y[17] + y[10] + y[24];

    const V w20 = x[3] * w19;

    const V w21 = -y[30] - y[11] - 5*y[4] - y[34] - y[27] - y[39] + y[38] - y[25] + y[18] + y[32];

    const V w22 = x[10] * w21;

    const V w23 = x[4] - x[10];
    const V w24 = OT_FMA(y[4] - y[18] - y[29] - y[36] - y[33], y[12], -2) + y[26] - y[31] + y[30] + y[32];

    const V w25 = w23 * w24;

    const V w26 = x[5] - x[11];
    const V w27 = y[26] + y[12] + y[37] + y[35] + y[28] + y[39] + y[4] - y[38] - y[40];

    const V w28 = w26 * w27;

    const V w29 = -y[38] - y[19] - 5*y[12] - y[5] - y[41] + y[27] - y[33] + y[26] + y[40];

    const V w30 = x[5] * w29;

    const V w31 = x[7] - x[6] - x[8] + x[9] - x[10] + x[11];
    const V w32 = -y[13] + 3*y[27] + y[4] + y[28] - y[41];

    const V w33 = w31 * w32;

    const V w34 = x[1] - x[0] - x[2] + x[3] - x[4] + x[5];
    const V w35 = -y[36] - y[34] - y[27] - y[6] - y[12];

    const V w36 = w34 * w35;

    const V w37 = x[6] + x[7];
    const V w38 = y[7] - y[2] + y[28];

    const V w39 = w37 * w38;

    const V w40 = x[0] + x[1];
    const V w41 = y[28] - y[14] + y[1] + y[36];

    const V w42 = w40 * w41;

    const V w43 = x[1] + x[6];
    const V w44 = y[7] + y[28] - y[1] - y[36];

    const V w45 = w43 * w44;

    const V w46 = x[8] + x[7];
    const V w47 = y[36] - y[22] + y[9] - y[2];

    const V w48 = w46 * w47;

    const V w49 = x[2] + x[1];
    const V w50 = y[15] - y[10] + y[36] - y[14] + y[28];

    const V w51 = w49 * w50;

    const V w52 = x[1] + x[8];
    const V w53 = y[9] - y[2] - y[15] - y[36] + y[14] - y[28];

    const V w54 = w52 * w53;

    const V w55 = x[8] + x[9];
    const V w56 = y[4] - y[18] + y[23] - y[22] + y[36];

    const V w57 = w55 * w56;

    const V w58 = x[2] + x[3];
    const V w59 = y[17] - y[30] - y[10];

    const V w60 = w58 * w59;

    const V w61 = x[3] + x[8];
    const V w62 = y[23] - y[22] + y[36] - y[17] + y[10];

    const V w63 = w61 * w62;

    const V w64 = x[10] + x[9];
    const V w65 = OT_FMA(y[25] - y[38], y[4], 2) - y[18];

    const V w66 = w64 * w65;

    const V w67 = x[4] + x[3];
    const V w68 = y[12] - y[26] + y[31] - y[30];

    const V w69 = w67 * w68;

    const V w70 = x[3] + x[10];
    const V w71 = OT_FMA(y[25], y[4], 2) - y[18] - y[31] + y[30];

    const V w72 = w70 * w71;

    const V w73 = x[10] + x[11];
    const V w74 = y[39] + y[4] - y[38];

    const V w75 = w73 * w74;

    const V w76 = x[4] + x[5];
    const V w77 = OT_FMA(y[33], y[12], 2) - y[26];

    const V w78 = w76 * w77;

    const V w79 = x[5] + x[10];
    const V w80 = OT_FMA(y[39] + y[4] - y[38] - y[33], y[12], -2) + y[26];

    const V w81 = w79 * w80;

    const V w82 = OT_FMA(-x[6], x[11], 2) + x[7] - x[8] + x[9] - x[10];
    const V w83 = y[41] - y[27];

    const V w84 = w82 * w83;

    const V w85 = OT_FMA(OT_FMA(-x[0], x[5], 2) + x[1] - x[2] + x[3] - x[4], x[11], -2) + x[6] - x[7] + x[8] - x[9] + x[10];

    const V w86 = w85 * y[12];

    const V w87 = OT_FMA(x[5], x[11], -2) + x[6] - x[7] + x[8] - x[9] + x[10];
    const V w88 = y[12] - y[41] + y[27];

    const V w89 = w87 * w88;

    const V w90 = x[1] - x[2] + x[3] - x[4] + x[5] - x[7] + x[8] - x[9] + x[10] - x[11];

    const V w91 = w90 * y[28];

    const V w92 = x[1] - x[2] + x[3] - x[4] + x[5];
    const V w93 = y[6] + y[27];

    const V w94 = w92 * w93;

    const V w95 = x[2] - x[1] - x[3] + x[4] - x[5] + x[6];
    const V w96 = y[28] + y[6] + y[27];

    const V w97 = w95 * w96;

    const V w98 = x[1] - x[0] - x[2] + x[3] + x[5] + x[6] - x[7] + x[8] - x[9] - x[11];

    const V w99 = w98 * y[4];

    const V w100 = x[1] - x[0] - x[2] + x[3] + x[5];
    const V w101 = y[34] + y[27];

    const V w102 = w100 * w101;

    const V w103 = x[0] - x[1] + x[2] - x[3] - x[5] + x[10];
    const V w104 = y[4] + y[34] + y[27];

    const V w105 = w103 * w104;

    const V w106 = x[6] + x[11];
    const V w107 = y[35] + y[28];

    const V w108 = w106 * w107;

    const V w109 = x[0] + x[5];
    const V w110 = y[5] + y[12];

    const V w111 = w109 * w110;

    const V w112 = x[5] + x[6];
    const V w113 = y[35] + y[28] - y[5] - y[12];

    const V w114 = w112 * w113;

    const V w115 = OT_FMA(-x[6], x[7], 2) - x[8] + x[9] - x[10] + x[11];
    const V w116 = y[13] - y[27];

    const V w117 = w115 * w116;

    const V w118 = OT_FMA(OT_FMA(-x[0], x[1], 2) - x[2] + x[3] - x[4] + x[5], x[7], -2) + x[6] + x[8] - x[9] + x[10] - x[11];

    const V w119 = w118 * y[36];

    const V w120 = OT_FMA(x[1], x[7], -2) + x[6] + x[8] - x[9] + x[10] - x[11];
    const V w121 = y[36] - y[13] + y[27];

    const V w122 = w120 * w121;

    const V w123 = x[6] + x[9];
    const V w124 = y[21] + y[28];

    const V w125 = w123 * w124;

    const V w126 = x[0] + x[3];

    const V w127 = w126 * y[3];

    const V w128 = x[3] + x[6];
    const V w129 = y[21] + y[28] - y[3];

    const V w130 = w128 * w129;

    const V w131 = x[10] + x[7];
    const V w132 = y[11] + y[4];

    const V w133 = w131 * w132;

    const V w134 = x[4] + x[1];
    const V w135 = y[29] + y[36];

    const V w136 = w134 * w135;

    const V w137 = x[1] + x[10];
    const V w138 = y[11] + y[4] - y[29] - y[36];

    const V w139 = w137 * w138;

    const V w140 = x[8] + x[11];

    const V w141 = w140 * y[37];

    const V w142 = x[2] + x[5];
    const V w143 = y[19] + y[12];

    const V w144 = w142 * w143;

    const V w145 = x[5] + x[8];
    const V w146 = y[37] - y[19] - y[12];

    const V w147 = w145 * w146;

    const V w148 = x[2] + x[0] + x[1] - x[8] - x[6] - x[7];
    const V w149 = -y[2];

    const V w150 = w148 * w149;

    const V w151 = x[2] + x[0] + x[1];
    const V w152 = y[14] - y[28];

    const V w153 = w151 * w152;

    const V w154 = -x[2] - x[0] - x[1] + x[8];
    const V w155 = y[14] - y[2] - y[28];

    const V w156 = w154 * w155;

    const V w157 = x[9] + x[8] + x[7];
    const V w158 = y[22] - y[36];

    const V w159 = w157 * w158;

    const V w160 = x[3] + x[2] + x[1] - x[9] - x[8] - x[7];

    const V w161 = w160 * y[10];

    const V w162 = x[3] - x[9] - x[8] - x[7];
    const V w163 = y[10] - y[22] + y[36];

    const V w164 = w162 * w163;

    const V w165 = x[4] + x[2] + x[3] - x[10] - x[8] - x[9];
    const V w166 = y[4] - y[18];

    const V w167 = w165 * w166;

    const V w168 = x[4] + x[2] + x[3];

    const V w169 = w168 * y[30];

    const V w170 = -x[4] - x[2] - x[3] + x[10];
    const V w171 = y[4] - y[18] + y[30];

    const V w172 = w170 * w171;

    const V w173 = x[11] + x[10] + x[9];

    const V w174 = w173 * y[38];

    const V w175 = x[5] + x[4] + x[3] - x[11] - x[10] - x[9];
    const V w176 = y[26] - y[12];

    const V w177 = w175 * w176;

    const V w178 = x[5] - x[11] - x[10] - x[9];
    const V w179 = y[26] - y[12] - y[38];

    const V w180 = w178 * w179;

    const V w181 = y[20] + y[27];

    const V w182 = x[2] * w181;

    const V w183 = y[20] + y[27];

    const V w184 = x[8] * w183;

    out[0] = w2 + w5 + w42 + w45 + w94 + w97 + w111 + w114 + w127 + w130 + w153;
    out[1] = w10 + w42 + w51 + w117 + w119 - w122 + w136 + w153 + w159 + w161 - w164;
    out[2] = w12 + w15 + w51 + w54 + w60 + w63 + w144 + w147 + w153 + w156 + w159 + w161 - w164 + w169;
    out[3] = w20 + w60 + w69 + w127 + w159 + w161 - w164 + w169 + w174 + w177 - w180;
    out[4] = w22 + w25 + w69 + w72 + w78 + w81 + w102 + w105 + w136 + w139 + w169 + w172 + w174 + w177 - w180;
    out[5] = w30 + w78 + w84 + w86 - w89 + w111 + w144 + w174 + w177 - w180;
    out[6] = w36 + w84 + w86 - w89 + w94 + w102 + w117 + w119 - w122 + w182;
    out[7] = w2 + w39 + w91 + w94 + w97 + w108 + w125 + w150 + w153 + w156;
    out[8] = w8 + w10 + w39 - w45 + w48 - w54 + w117 - w122 + w133 - w139 + w150 + w153 + w156 + w159;
    out[9] = w12 + w48 + w57 + w141 + w150 + w153 + w156 + w159 + w167 + w169 + w172;
    out[10] = w18 + w20 + w57 - w63 + w66 - w72 + w125 - w130 + w159 - w164 + w167 + w169 + w172 + w174;
    out[11] = w22 + w66 + w75 + w99 + w102 + w105 + w133 + w167 + w169 + w172 + w174;
    out[12] = w28 + w30 + w75 - w81 + w84 - w89 + w108 - w114 + w141 - w147 + w174 - w180;
    out[13] = w33 + w84 + w91 + w94 + w97 + w99 + w102 + w105 + w117 + w184;
