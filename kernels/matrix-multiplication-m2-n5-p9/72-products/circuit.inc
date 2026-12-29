/* Generated from circuit C010610,
 * matrix-multiplication-72-products-m2-n5-p9.txt by tools/circuit_body.py:
 * 72 products and 632 linear gates, of which 67 are weighted gates OT_FMA(v,
 * u, w), with 18 separate scalings and 41 negations. Inputs x, y and output
 * out. */
    const V w1 = OT_FMA(y[27] - y[8] - y[44], y[26], 2) - y[9] + y[0] + y[36];

    const V w2 = x[5] * w1;

    const V w3 = x[0] - x[5];
    const V w4 = OT_FMA(-y[7] - y[43], y[25], 2) - y[27] - y[1] - y[37] + y[0];

    const V w5 = w3 * w4;

    const V w6 = x[1] - x[6];
    const V w7 = y[37] + y[11] - y[2] + y[9] - y[10];

    const V w8 = w6 * w7;

    const V w9 = -y[17] - y[19] + y[18] - y[1] - y[37] + y[10];

    const V w10 = x[1] * w9;

    const V w11 = -y[18] - y[29] + y[28] - y[11] + y[2] + y[20];

    const V w12 = x[7] * w11;

    const V w13 = x[2] - x[7];
    const V w14 = OT_FMA(-y[2] - y[21], y[3], 2) + y[12] - y[19] + y[18] + y[20];

    const V w15 = w13 * w14;

    const V w16 = x[3] - x[8];
    const V w17 = y[12] + y[31] - y[13] - y[22] + y[4] + y[29] - y[28] - y[30];

    const V w18 = w16 * w17;

    const V w19 = OT_FMA(-y[28] - y[39], y[3], 4) + y[38] - y[21] + y[12] + y[30];

    const V w20 = x[3] * w19;

    const V w21 = OT_FMA(OT_FMA(-y[38], y[13], 2) + y[3] - y[31] + y[22], y[4], -2) + y[40];

    const V w22 = x[9] * w21;

    const V w23 = x[4] - x[9];
    const V w24 = OT_FMA(-y[22] - y[41] + 3*y[23], y[5], -2) + y[32] - y[14] - y[39] + y[3] + y[38] + y[40];

    const V w25 = w23 * w24;

    const V w26 = x[0] - x[1] + x[2] - x[3] + x[4] - x[5] + x[6] - x[7] + x[8] - x[9];
    const V w27 = OT_FMA(y[32] + y[23] - y[5] - y[15] - y[42], y[24], 2) - y[6] - y[13] - y[3];

    const V w28 = w26 * w27;

    const V w29 = x[0] - x[1] + x[2] - x[3] + x[4];
    const V w30 = OT_FMA(OT_FMA(-y[3], y[23], 2) - 3*y[14] + y[13] + y[4] - y[41], y[5], -2) + y[32];

    const V w31 = w29 * w30;

    const V w32 = x[5] + x[7] + x[9];
    const V w33 = -y[13] - y[4] - y[26] + y[33] + y[15] + y[23] - y[5] + y[42] - y[24] + y[6];

    const V w34 = w32 * w33;

    const V w35 = x[0] + x[2] + x[4] - x[5] - x[7] - x[9];
    const V w36 = OT_FMA(OT_FMA(OT_FMA(-y[42], y[24], 2) - y[33], y[15], 2) - y[25], y[16], -2) - y[23] - y[14] + y[13] + y[4];

    const V w37 = w35 * w36;

    const V w38 = -x[0] - x[3] + x[4] + x[5] + x[8] - x[9];
    const V w39 = OT_FMA(-3*y[16] - y[27] + y[43], y[34], 2) - y[25] - y[33] + y[15] - y[23] + y[5];

    const V w40 = w38 * w39;

    const V w41 = -x[0] - x[3] + x[4];
    const V w42 = y[5] - y[23] - y[7] - y[43] + y[25] + y[35] - y[16] - y[34];

    const V w43 = w41 * w42;

    const V w44 = x[9] - x[5];
    const V w45 = OT_FMA(-y[17] - y[33] - y[24] + y[15] + y[6] - y[36] - y[27], y[35], 2) + y[44] - y[26];

    const V w46 = w44 * w45;

    const V w47 = x[4] - x[0];
    const V w48 = -y[37] - y[8] - y[43] - y[34] + y[25] + y[16] + y[35];

    const V w49 = w47 * w48;

    const V w50 = x[5] + x[6];
    const V w51 = y[9] - y[2];

    const V w52 = w50 * w51;

    const V w53 = x[0] + x[1];
    const V w54 = y[1] - y[18] + y[37];

    const V w55 = w53 * w54;

    const V w56 = x[1] + x[5];
    const V w57 = y[9] - y[1] - y[37];

    const V w58 = w56 * w57;

    const V w59 = x[7] + x[6];
    const V w60 = y[11] - y[28] - y[2];

    const V w61 = w59 * w60;

    const V w62 = x[2] + x[1];
    const V w63 = -y[12] - y[3] + y[19] - y[18];

    const V w64 = w62 * w63;

    const V w65 = x[1] + x[7];
    const V w66 = y[11] - y[2] - y[19] + y[18];

    const V w67 = w65 * w66;

    const V w68 = x[7] + x[8];
    const V w69 = y[4] - y[22] + y[29] - y[28];

    const V w70 = w68 * w69;

    const V w71 = x[2] + x[3];
    const V w72 = OT_FMA(y[21] - y[38], y[3], -2) - y[12];

    const V w73 = w71 * w72;

    const V w74 = x[3] + x[7];
    const V w75 = OT_FMA(y[29] - y[28] - y[21], y[3], 2) + y[12];

    const V w76 = w74 * w75;

    const V w77 = x[9] + x[8];
    const V w78 = y[31] - y[3] - y[13] - y[22] + y[4];

    const V w79 = w77 * w78;

    const V w80 = x[4] + x[3];
    const V w81 = -y[32] - y[23] + y[14] + y[5] + y[39] - y[3] - y[38];

    const V w82 = w80 * w81;

    const V w83 = x[3] + x[9];
    const V w84 = y[31] - y[13] - y[22] + y[4] - y[39] + y[3] + y[38];

    const V w85 = w83 * w84;

    const V w86 = OT_FMA(x[5], x[9], 2) - x[6] + x[7] - x[8];
    const V w87 = OT_FMA(-y[42], y[24], 2) - y[6] - y[13] - y[3];

    const V w88 = w86 * w87;

    const V w89 = OT_FMA(x[0], x[4], 2) - x[1] + x[2] - x[3];
    const V w90 = OT_FMA(-y[13] - y[4] + y[41] - 3*y[23], y[5], 2) - y[32] + y[14];

    const V w91 = w89 * w90;

    const V w92 = x[0] - x[1] + x[2] - x[3] + x[4] + x[9];
    const V w93 = OT_FMA(-y[13] - y[3] - y[41] + 3*y[23], y[5], -2) + y[32] - y[14];

    const V w94 = w92 * w93;

    const V w95 = OT_FMA(OT_FMA(2*x[5], x[7], 2), x[9], 2) - x[6] - x[8];
    const V w96 = OT_FMA(y[5] - y[23] - y[15] - y[42], y[24], 2) - y[6];

    const V w97 = w95 * w96;

    const V w98 = OT_FMA(OT_FMA(2*x[0], x[2], 2), x[4], 2) - x[1] - x[3];
    const V w99 = y[16] + y[23] + y[14] - y[13] - y[4];

    const V w100 = w98 * w99;

    const V w101 = x[0] - x[1] + x[2] - x[3] + x[4] + x[5] + x[7] + x[9];
    const V w102 = OT_FMA(-y[15] - y[42], y[24], 2) - y[6] - y[23] - y[14] + y[13] + y[4];

    const V w103 = w101 * w102;

    const V w104 = OT_FMA(x[7], x[9], 2) - x[8];
    const V w105 = y[15] - y[33] - y[23] + y[5];

    const V w106 = w104 * w105;

    const V w107 = OT_FMA(x[2], x[4], 2) - x[3];
    const V w108 = OT_FMA(y[25], y[16], 2);

    const V w109 = w107 * w108;

    const V w110 = -x[0] - x[3] + x[4] + x[5] + x[7] + x[9];
    const V w111 = OT_FMA(y[15] - y[33] - y[23] + y[5] - y[25], y[16], -2);

    const V w112 = w110 * w111;

    const V w113 = OT_FMA(OT_FMA(-x[8], x[5], -2), x[9], 2);
    const V w114 = -y[35];

    const V w115 = w113 * w114;

    const V w116 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(-x[3], x[0], -2), x[4], 2), x[5], 2) + x[8], x[9], -2);
    const V w117 = y[43] + y[34] - y[25] - y[16];

    const V w118 = w116 * w117;

    const V w119 = OT_FMA(OT_FMA(-x[0] - x[3] + x[4], x[5], 2) + x[8], x[9], -2);
    const V w120 = y[43] + y[34] - y[25] - y[16] + y[35];

    const V w121 = w119 * w120;

    const V w122 = x[4] - x[9];
    const V w123 = -y[36] - y[27];

    const V w124 = w122 * w123;

    const V w125 = OT_FMA(y[8] + y[44], y[26], -2);

    const V w126 = x[4] * w125;

    const V w127 = x[5] - x[4];
    const V w128 = OT_FMA(-y[36] - y[27] + y[8] + y[44], y[26], -2);

    const V w129 = w127 * w128;

    const V w130 = OT_FMA(OT_FMA(x[2], x[4], 2) - x[7], x[9], -2);
    const V w131 = -y[33] - y[24] + y[15] + y[6];

    const V w132 = w130 * w131;

    const V w133 = OT_FMA(x[2], x[4], 2);

    const V w134 = w133 * y[26];

    const V w135 = OT_FMA(-x[2], x[4], -2) + x[5] + x[7] + x[9];
    const V w136 = -y[33] - y[24] + y[15] + y[6] + y[26];

    const V w137 = w135 * w136;

    const V w138 = x[9] - x[8];
    const V w139 = -y[27];

    const V w140 = w138 * w139;

    const V w141 = x[4] - x[3];
    const V w142 = OT_FMA(y[7] + y[43], y[25], -2);

    const V w143 = w141 * w142;

    const V w144 = -x[0] - x[3] + x[4] + x[5];
    const V w145 = OT_FMA(-y[27] - y[7] - y[43], y[25], 2);

    const V w146 = w144 * w145;

    const V w147 = x[6] - x[5] + x[9];

    const V w148 = w147 * y[17];

    const V w149 = x[1] - x[0] + x[4] - x[6] + x[5] - x[9];

    const V w150 = w149 * y[37];

    const V w151 = x[1] - x[6] + x[5] - x[9];
    const V w152 = y[37] - y[17];

    const V w153 = w151 * w152;

    const V w154 = x[2] + x[0] + x[1] - x[7] - x[5] - x[6];
    const V w155 = -y[2];

    const V w156 = w154 * w155;

    const V w157 = x[2] + x[0] + x[1];

    const V w158 = w157 * y[18];

    const V w159 = -x[2] - x[0] - x[1] + x[7];
    const V w160 = y[18] - y[2];

    const V w161 = w159 * w160;

    const V w162 = x[8] + x[7] + x[6];

    const V w163 = w162 * y[28];

    const V w164 = x[3] + x[2] + x[1] - x[8] - x[7] - x[6];
    const V w165 = y[12] + y[3];

    const V w166 = w164 * w165;

    const V w167 = x[3] - x[8] - x[7] - x[6];
    const V w168 = y[12] + y[3] - y[28];

    const V w169 = w167 * w168;

    const V w170 = x[4] + x[2] + x[3] - x[9] - x[7] - x[8];
    const V w171 = y[4] - y[22];

    const V w172 = w170 * w171;

    const V w173 = x[4] + x[2] + x[3];

    const V w174 = w173 * y[38];

    const V w175 = -x[4] - x[2] - x[3] + x[9];
    const V w176 = y[4] - y[22] + y[38];

    const V w177 = w175 * w176;

    const V w178 = OT_FMA(x[5] - x[6] + x[7], x[9], 2);

    const V w179 = w178 * y[3];

    const V w180 = OT_FMA(OT_FMA(x[0] - x[1] + x[2], x[4], 2) - x[5] + x[6] - x[7], x[9], -2);
    const V w181 = y[32] + y[23] - y[14] - y[5];

    const V w182 = w180 * w181;

    const V w183 = OT_FMA(x[0] - x[1] + x[2] - x[3] + x[4] - x[5] + x[6] - x[7], x[9], -2);
    const V w184 = y[32] + y[23] - y[14] - y[5] - y[3];

    const V w185 = w183 * w184;

    const V w186 = OT_FMA(OT_FMA(OT_FMA(2*x[0], x[2], 2) + 3*x[4] - x[1] - x[3], x[5], -2), x[7], -2) - 3*x[9] + x[6] + x[8];
    const V w187 = OT_FMA(-y[42], y[24], 2) - y[6];

    const V w188 = w186 * w187;

    const V w189 = OT_FMA(2*x[0], x[2], 2) + 3*x[4] - x[1] - x[3];
    const V w190 = y[13] + y[4];

    const V w191 = w189 * w190;

    const V w192 = OT_FMA(-2*x[0], x[2], -2) - 3*x[4] + x[1] + x[3] + x[5] + x[7] + x[9];
    const V w193 = OT_FMA(-y[42], y[24], 2) - y[6] + y[13] + y[4];

    const V w194 = w192 * w193;

    const V w195 = OT_FMA(OT_FMA(x[5], x[8], -2) + 3*x[9], x[7], 2) - x[6];
    const V w196 = y[23] - y[5];

    const V w197 = w195 * w196;

    const V w198 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[0], x[3], -2) + 3*x[4], x[2], 2) - x[1] - x[5], x[8], 2) - 3*x[9], x[7], -2) + x[6];
    const V w199 = -y[16];

    const V w200 = w198 * w199;

    const V w201 = OT_FMA(OT_FMA(-x[0] - x[3] + x[4] - x[5], x[8], 2) - 3*x[9], x[7], -2) + x[6];
    const V w202 = -y[16] - y[23] + y[5];

    const V w203 = w201 * w202;

    out[0] = w2 + w5 + w55 + w58 + w126 + w129 + w143 + w146 + w158;
    out[1] = w10 + w55 + w64 + w148 + w150 - w153 + w158 + w163 + w166 - w169;
    out[2] = w12 + w15 + w64 + w67 + w73 + w76 + w158 + w161 + w163 + w166 - w169 + w174;
    out[3] = w20 + w73 + w82 + w163 + w166 - w169 + w174 + w179 + w182 - w185;
    out[4] = w22 + w25 + w82 + w85 + w91 + w94 + w174 + w177 + w179 + w182 - w185 + w191;
    out[5] = w31 + w91 + w100 + w179 + w182 - w185 + w191 + w197 + w200 - w203;
    out[6] = w34 + w37 + w100 + w103 + w109 + w112 + w134 + w137 + w191 + w194 + w197 + w200 - w203;
    out[7] = w43 + w109 + w115 + w118 - w121 + w143 + w197 + w200 - w203;
    out[8] = w49 + w115 + w118 - w121 + w126 + w134 + w148 + w150 - w153;
    out[9] = w2 + w52 + w124 + w126 + w129 + w140 + w156 + w158 + w161;
    out[10] = w8 + w10 + w52 - w58 + w61 - w67 + w148 - w153 + w156 + w158 + w161 + w163;
    out[11] = w12 + w61 + w70 + w156 + w158 + w161 + w163 + w172 + w174 + w177;
    out[12] = w18 + w20 + w70 - w76 + w79 - w85 + w163 - w169 + w172 + w174 + w177 + w179;
    out[13] = w22 + w79 + w88 + w172 + w174 + w177 + w179 + w188 + w191 + w194;
    out[14] = w28 + w31 + w88 - w94 + w97 - w103 + w179 - w185 + w188 + w191 + w194 + w197;
    out[15] = w34 + w97 + w106 + w132 + w134 + w137 + w188 + w191 + w194 + w197;
    out[16] = w40 + w43 + w106 - w112 + w115 - w121 + w140 - w146 + w197 - w203;
    out[17] = w46 + w115 + w124 + w126 + w129 + w132 + w134 + w137 + w148;
