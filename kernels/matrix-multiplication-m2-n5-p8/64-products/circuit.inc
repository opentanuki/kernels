/* Generated from circuit C010608,
 * matrix-multiplication-64-products-m2-n5-p8.txt by tools/circuit_body.py:
 * 64 products and 662 linear gates, of which 60 are weighted gates OT_FMA(v,
 * u, w), with 19 separate scalings and 32 negations. Inputs x, y and output
 * out. */
    const V w1 = y[30] - y[6] + y[22] - y[14] - y[8] + y[15] - y[39] - y[31] + y[23] + y[0];

    const V w2 = x[5] * w1;

    const V w3 = x[0] - x[5];
    const V w4 = OT_FMA(-2*y[32] - 3*y[24] - y[7] - y[39], y[23], 2) + y[6] - y[30] - y[22] + y[14] - y[1] + y[0];

    const V w5 = w3 * w4;

    const V w6 = x[1] - x[6];
    const V w7 = y[33] + y[10] - y[2] + y[8] - y[15] + y[39] + y[31] - y[23] - y[9];

    const V w8 = w6 * w7;

    const V w9 = y[39] - y[15] + y[31] - y[23] - y[17] + y[16] - y[32] - y[24] - y[1] + y[9];

    const V w10 = x[1] * w9;

    const V w11 = y[32] - y[16] + y[24] - y[26] + y[25] + y[33] - y[10] + y[2] + y[18];

    const V w12 = x[7] * w11;

    const V w13 = x[2] - x[7];
    const V w14 = OT_FMA(-y[2] - y[19], y[3], 2) + y[11] - y[17] + y[16] - y[32] - y[24] + y[18];

    const V w15 = w13 * w14;

    const V w16 = x[3] - x[8];
    const V w17 = y[11] + y[28] - y[12] - y[20] + y[4] + y[26] - y[25] - y[33] - y[27];

    const V w18 = w16 * w17;

    const V w19 = OT_FMA(-y[25] - y[33] - y[35], y[3], 4) + y[34] - y[19] + y[11] + y[27];

    const V w20 = x[3] * w19;

    const V w21 = OT_FMA(OT_FMA(-y[34], y[12], 2) + y[3] - y[28] + y[20], y[4], -2) + y[36];

    const V w22 = x[9] * w21;

    const V w23 = x[4] - x[9];
    const V w24 = OT_FMA(-y[20] - y[37] + 3*y[21], y[5], -2) + y[29] - y[13] - y[35] + y[3] + y[34] + y[36];

    const V w25 = w23 * w24;

    const V w26 = x[0] - x[1] + x[2] - x[3] + x[4] - x[5] + x[6] - x[7] + x[8] - x[9];
    const V w27 = y[29] + y[21] - y[5] - y[38] - y[30] + y[22] - y[12] - y[3];

    const V w28 = w26 * w27;

    const V w29 = x[0] - x[1] + x[2] - x[3] + x[4];
    const V w30 = OT_FMA(OT_FMA(-y[3], y[21], 2) - 3*y[13] + y[12] + y[4] - y[37], y[5], -2) + y[29];

    const V w31 = w29 * w30;

    const V w32 = x[5] + x[7] + x[9];
    const V w33 = OT_FMA(-y[12] - y[4], y[30], 2) + y[21] - y[5] + y[38];

    const V w34 = w32 * w33;

    const V w35 = x[0] + x[2] + x[4] - x[5] - x[7] - x[9];
    const V w36 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(-y[38] - y[30], y[22], 2), y[14], 2), y[39], -2), y[31], -2) + y[23] - y[21] - y[13] + y[12] + y[4];

    const V w37 = w35 * w36;

    const V w38 = -x[0] - x[3] + x[4] + x[5] + x[8] - x[9];
    const V w39 = OT_FMA(OT_FMA(OT_FMA(-y[31], y[39], -2), y[23], 2), y[24], -2) - y[32] - y[30] + y[14] - y[21] + y[5];

    const V w40 = w38 * w39;

    const V w41 = -x[0] - x[3] + x[4];
    const V w42 = OT_FMA(OT_FMA(OT_FMA(y[5] - y[21] - y[7], y[39], -2), y[23], 2) + y[6] - y[30] - y[22] + y[14], y[31], -2);

    const V w43 = w41 * w42;

    const V w44 = x[5] + x[6];
    const V w45 = y[8] - y[2] - y[15] + y[39] + y[31] - y[23];

    const V w46 = w44 * w45;

    const V w47 = x[0] + x[1];
    const V w48 = y[32] - y[16] + y[24] + y[1];

    const V w49 = w47 * w48;

    const V w50 = x[1] + x[5];
    const V w51 = y[8] - y[15] + y[39] + y[31] - y[23] - y[1];

    const V w52 = w50 * w51;

    const V w53 = x[7] + x[6];
    const V w54 = -y[25] - y[33] + y[10] - y[2];

    const V w55 = w53 * w54;

    const V w56 = x[2] + x[1];
    const V w57 = -y[11] - y[3] + y[17] - y[16] + y[32] + y[24];

    const V w58 = w56 * w57;

    const V w59 = x[1] + x[7];
    const V w60 = y[10] - y[2] - y[17] + y[16] - y[32] - y[24];

    const V w61 = w59 * w60;

    const V w62 = x[7] + x[8];
    const V w63 = y[4] - y[20] + y[26] - y[25] - y[33];

    const V w64 = w62 * w63;

    const V w65 = x[2] + x[3];
    const V w66 = OT_FMA(y[19] - y[34], y[3], -2) - y[11];

    const V w67 = w65 * w66;

    const V w68 = x[3] + x[7];
    const V w69 = OT_FMA(y[26] - y[25] - y[33] - y[19], y[3], 2) + y[11];

    const V w70 = w68 * w69;

    const V w71 = x[9] + x[8];
    const V w72 = y[28] - y[3] - y[12] - y[20] + y[4];

    const V w73 = w71 * w72;

    const V w74 = x[4] + x[3];
    const V w75 = -y[29] - y[21] + y[13] + y[5] + y[35] - y[3] - y[34];

    const V w76 = w74 * w75;

    const V w77 = x[3] + x[9];
    const V w78 = y[28] - y[12] - y[20] + y[4] - y[35] + y[3] + y[34];

    const V w79 = w77 * w78;

    const V w80 = OT_FMA(x[5], x[9], 2) - x[6] + x[7] - x[8];
    const V w81 = -y[38] - y[30] + y[22] + y[14] - y[12] - y[3];

    const V w82 = w80 * w81;

    const V w83 = OT_FMA(x[0], x[4], 2) - x[1] + x[2] - x[3];
    const V w84 = OT_FMA(-y[12] - y[4] + y[37] - 3*y[21], y[5], 2) - y[29] + y[13];

    const V w85 = w83 * w84;

    const V w86 = x[0] - x[1] + x[2] - x[3] + x[4] + x[9];
    const V w87 = OT_FMA(-y[12] - y[3] - y[37] + 3*y[21], y[5], -2) + y[29] - y[13];

    const V w88 = w86 * w87;

    const V w89 = OT_FMA(OT_FMA(2*x[5], x[7], 2), x[9], 2) - x[6] - x[8];
    const V w90 = y[5] - y[21] - y[38] - y[30] + y[22];

    const V w91 = w89 * w90;

    const V w92 = OT_FMA(OT_FMA(2*x[0], x[2], 2), x[4], 2) - x[1] - x[3];
    const V w93 = y[39] + y[31] - y[23] + y[21] + y[13] - y[12] - y[4];

    const V w94 = w92 * w93;

    const V w95 = x[0] - x[1] + x[2] - x[3] + x[4] + x[5] + x[7] + x[9];
    const V w96 = -y[38] - y[30] + y[22] - y[21] - y[13] + y[12] + y[4];

    const V w97 = w95 * w96;

    const V w98 = OT_FMA(x[7], x[9], 2) - x[8];
    const V w99 = -y[32] - y[24] - y[30] + y[14] - y[21] + y[5];

    const V w100 = w98 * w99;

    const V w101 = OT_FMA(x[2], x[4], 2) - x[3];
    const V w102 = OT_FMA(OT_FMA(y[30] - y[6] + y[22] - y[14], y[39], 2), y[31], 2) - y[23];

    const V w103 = w101 * w102;

    const V w104 = -x[0] - x[3] + x[4] + x[5] + x[7] + x[9];
    const V w105 = OT_FMA(OT_FMA(y[14] - y[30] - y[21] + y[5], y[39], -2), y[31], -2) + y[23];

    const V w106 = w104 * w105;

    const V w107 = x[9] - x[8];
    const V w108 = OT_FMA(y[39] - y[15] + y[31] - y[23], y[24], -2) - y[32];

    const V w109 = w107 * w108;

    const V w110 = x[4] - x[3];
    const V w111 = OT_FMA(y[7] - y[33] + y[39], y[23], -2) - y[6] + y[30] + y[22] - y[14];

    const V w112 = w110 * w111;

    const V w113 = -x[0] - x[3] + x[4] + x[5];
    const V w114 = OT_FMA(OT_FMA(-y[32], y[24], -2) - y[7] - y[39], y[23], 2) + y[6] - y[30] - y[22] + y[14];

    const V w115 = w113 * w114;

    const V w116 = x[2] + x[0] + x[1] - x[7] - x[5] - x[6];
    const V w117 = -y[2];

    const V w118 = w116 * w117;

    const V w119 = x[2] + x[0] + x[1];
    const V w120 = y[16] - y[32] - y[24];

    const V w121 = w119 * w120;

    const V w122 = -x[2] - x[0] - x[1] + x[7];
    const V w123 = y[16] - y[2] - y[32] - y[24];

    const V w124 = w122 * w123;

    const V w125 = x[8] + x[7] + x[6];
    const V w126 = y[25] + y[33];

    const V w127 = w125 * w126;

    const V w128 = x[3] + x[2] + x[1] - x[8] - x[7] - x[6];
    const V w129 = y[11] + y[3];

    const V w130 = w128 * w129;

    const V w131 = x[3] - x[8] - x[7] - x[6];
    const V w132 = y[11] + y[3] - y[25] - y[33];

    const V w133 = w131 * w132;

    const V w134 = x[4] + x[2] + x[3] - x[9] - x[7] - x[8];
    const V w135 = y[4] - y[20];

    const V w136 = w134 * w135;

    const V w137 = x[4] + x[2] + x[3];

    const V w138 = w137 * y[34];

    const V w139 = -x[4] - x[2] - x[3] + x[9];
    const V w140 = y[4] - y[20] + y[34];

    const V w141 = w139 * w140;

    const V w142 = OT_FMA(x[5] - x[6] + x[7], x[9], 2);

    const V w143 = w142 * y[3];

    const V w144 = OT_FMA(OT_FMA(x[0] - x[1] + x[2], x[4], 2) - x[5] + x[6] - x[7], x[9], -2);
    const V w145 = y[29] + y[21] - y[13] - y[5];

    const V w146 = w144 * w145;

    const V w147 = OT_FMA(x[0] - x[1] + x[2] - x[3] + x[4] - x[5] + x[6] - x[7], x[9], -2);
    const V w148 = y[29] + y[21] - y[13] - y[5] - y[3];

    const V w149 = w147 * w148;

    const V w150 = OT_FMA(OT_FMA(OT_FMA(2*x[0], x[2], 2) + 3*x[4] - x[1] - x[3], x[5], -2), x[7], -2) - 3*x[9] + x[6] + x[8];
    const V w151 = -y[38] - y[30] + y[22] + y[14];

    const V w152 = w150 * w151;

    const V w153 = OT_FMA(2*x[0], x[2], 2) + 3*x[4] - x[1] - x[3];
    const V w154 = y[12] + y[4];

    const V w155 = w153 * w154;

    const V w156 = OT_FMA(-2*x[0], x[2], -2) - 3*x[4] + x[1] + x[3] + x[5] + x[7] + x[9];
    const V w157 = -y[38] - y[30] + y[22] + y[14] + y[12] + y[4];

    const V w158 = w156 * w157;

    const V w159 = OT_FMA(OT_FMA(x[5], x[8], -2) + 3*x[9], x[7], 2) - x[6];
    const V w160 = y[21] - y[5];

    const V w161 = w159 * w160;

    const V w162 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[0], x[3], -2) + 3*x[4], x[2], 2) - x[1] - x[5], x[8], 2) - 3*x[9], x[7], -2) + x[6];
    const V w163 = -y[39] - y[31] + y[23];

    const V w164 = w162 * w163;

    const V w165 = OT_FMA(OT_FMA(-x[0] - x[3] + x[4] - x[5], x[8], 2) - 3*x[9], x[7], -2) + x[6];
    const V w166 = -y[39] - y[31] + y[23] - y[21] + y[5];

    const V w167 = w165 * w166;

    const V w168 = OT_FMA(OT_FMA(x[0] + x[2], x[4], 2) - x[3] - x[5] - x[7], x[9], -2) + x[8];
    const V w169 = -y[32] - y[24];

    const V w170 = w168 * w169;

    const V w171 = OT_FMA(x[0] + x[2], x[4], 2) - x[3];
    const V w172 = y[6] - y[30] - y[22] + y[14];

    const V w173 = w171 * w172;

    const V w174 = OT_FMA(-x[0] - x[2], x[4], -2) + x[3] + x[5];
    const V w175 = -y[32] - y[24] + y[6] - y[30] - y[22] + y[14];

    const V w176 = w174 * w175;

    const V w177 = x[6] - x[8] + x[9];
    const V w178 = y[15] - y[39] - y[31] + y[23];

    const V w179 = w177 * w178;

    const V w180 = x[1] - x[3] + x[4] - x[6] + x[8] - x[9];

    const V w181 = w180 * y[33];

    const V w182 = x[1] - x[6] + x[8] - x[9];
    const V w183 = y[33] - y[15] + y[39] + y[31] - y[23];

    const V w184 = w182 * w183;

    out[0] = w2 + w5 + w49 + w52 + w112 + w115 + w121 + w173 + w176 + w179 + w181 - w184;
    out[1] = w10 + w49 + w58 + w121 + w127 + w130 - w133 + w179 + w181 - w184;
    out[2] = w12 + w15 + w58 + w61 + w67 + w70 + w121 + w124 + w127 + w130 - w133 + w138;
    out[3] = w20 + w67 + w76 + w127 + w130 - w133 + w138 + w143 + w146 - w149;
    out[4] = w22 + w25 + w76 + w79 + w85 + w88 + w138 + w141 + w143 + w146 - w149 + w155;
    out[5] = w31 + w85 + w94 + w143 + w146 - w149 + w155 + w161 + w164 - w167;
    out[6] = w34 + w37 + w94 + w97 + w103 + w106 + w155 + w158 + w161 + w164 - w167 + w173;
    out[7] = w43 + w103 + w112 + w161 + w164 - w167 + w173 + w179 + w181 - w184;
    out[8] = w2 + w46 + w109 + w118 + w121 + w124 + w170 + w173 + w176 + w179;
    out[9] = w8 + w10 + w46 - w52 + w55 - w61 + w118 + w121 + w124 + w127 + w179 - w184;
    out[10] = w12 + w55 + w64 + w118 + w121 + w124 + w127 + w136 + w138 + w141;
    out[11] = w18 + w20 + w64 - w70 + w73 - w79 + w127 - w133 + w136 + w138 + w141 + w143;
    out[12] = w22 + w73 + w82 + w136 + w138 + w141 + w143 + w152 + w155 + w158;
    out[13] = w28 + w31 + w82 - w88 + w91 - w97 + w143 - w149 + w152 + w155 + w158 + w161;
    out[14] = w34 + w91 + w100 + w152 + w155 + w158 + w161 + w170 + w173 + w176;
    out[15] = w40 + w43 + w100 - w106 + w109 - w115 + w161 - w167 + w170 + w173 + w176 + w179;
