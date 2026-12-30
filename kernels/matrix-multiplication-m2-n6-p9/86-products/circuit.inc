/* Generated from circuit C010616,
 * matrix-multiplication-86-products-m2-n6-p9.txt by tools/circuit_body.py:
 * 86 products and 830 linear gates, of which 103 are weighted gates
 * OT_FMA(v, u, w), with 28 separate scalings and 38 negations. Inputs x, y
 * and output out. */
    const V w1 = OT_FMA(-y[3] - y[45], y[36], -2) + y[43] + y[34] - y[25] - y[16] - y[18] - y[8] + y[44] - y[1] + y[0];

    const V w2 = x[6] * w1;

    const V w3 = OT_FMA(OT_FMA(-y[27], y[45], 2) + 3*y[36] + y[43] - y[7] - y[2] - y[9] + y[17] + y[53], y[35], -2) + y[0];

    const V w4 = x[0] * w3;

    const V w5 = OT_FMA(OT_FMA(-y[46] - y[37] - y[19] - y[9] + y[45], y[36], 2) + y[17] + y[53], y[35], -2) + y[10];

    const V w6 = x[7] * w5;

    const V w7 = x[1] - x[7];
    const V w8 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-y[17] - y[53], y[35], 2) - y[13] - y[4], y[6], 2), y[33], 2), y[24], -2), y[15], -2) - y[11] - y[1] + y[46] + y[10];

    const V w9 = w7 * w8;

    const V w10 = x[2] - x[8];
    const V w11 = y[47] + y[2] + y[21] - y[12] + y[19] - y[20];

    const V w12 = w10 * w11;

    const V w13 = y[5] - y[23] - y[18] - y[43] - y[34] + y[25] + y[16] - y[29] + y[28] - y[11] + y[20];

    const V w14 = x[2] * w13;

    const V w15 = -y[28] - y[27] + y[45] + y[36] - y[32] + y[14] - y[39] + y[38] - y[21] + y[12] + y[30];

    const V w16 = x[9] * w15;

    const V w17 = x[3] - x[9];
    const V w18 = OT_FMA(-y[12] - y[3] - y[48] - y[31], y[4], -2) + 3*y[6] + 3*y[33] - 3*y[24] - 3*y[15] + y[22] - y[29] + y[28] + y[30];

    const V w19 = w17 * w18;

    const V w20 = x[4] - x[10];
    const V w21 = OT_FMA(y[22] + y[4], y[6], -2) - y[33] + y[24] + y[15] + y[37] + y[46] + y[42] + y[49] + y[39] - y[38] - y[40];

    const V w22 = w20 * w21;

    const V w23 = -y[38] - y[13] - 3*y[4] + 5*y[6] + 5*y[33] - 5*y[24] - 5*y[15] - y[41] + y[5] - y[31] + y[22] + y[40];

    const V w24 = x[4] * w23;

    const V w25 = OT_FMA(OT_FMA(y[5] - y[23], y[14], -2) - y[48] - y[51], y[33], 2) - y[15] - y[41] + y[50];

    const V w26 = x[11] * w25;

    const V w27 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-y[47] - y[52], y[34], 2) - y[16] - y[32] + y[5] - y[49] - y[4], y[6], 2), y[33], 2), y[24], -2), y[15], -2) + y[50];

    const V w28 = x[5] * w27;

    const V w29 = x[7] - x[6] - x[8] + x[9] - x[10] + x[11];
    const V w30 = OT_FMA(-y[42] - y[33], y[24], -2) + y[6] + y[5];

    const V w31 = w29 * w30;

    const V w32 = x[1] - x[0] - x[2] + x[3] - x[4] + x[5] + x[6] - x[7] + x[8] - x[9] + x[10] - x[11];
    const V w33 = y[4] - y[6] + y[33] + y[43] + y[34] - y[16] - y[51];

    const V w34 = w32 * w33;

    const V w35 = x[1] + x[3] + x[5] - x[7] - x[9] - x[11];
    const V w36 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[7], y[34], -2), y[25], -2) + y[52], y[53], 2), y[44], 2) - y[35], y[24], 2) - y[6] + y[15];

    const V w37 = w35 * w36;

    const V w38 = x[1] + x[3] + x[5];
    const V w39 = OT_FMA(OT_FMA(-y[45] - y[36], y[43], 2), y[34], 2) - y[16] - y[14] - y[5] + y[33] - y[15];

    const V w40 = w38 * w39;

    const V w41 = -x[6] - x[7] - x[10] + x[11];
    const V w42 = OT_FMA(y[15] - y[33] + y[36] - y[53], y[44], -2);

    const V w43 = w41 * w42;

    const V w44 = -x[0] - x[1] - x[4] + x[5] + x[6] + x[7] + x[10] - x[11];
    const V w45 = OT_FMA(OT_FMA(2*y[53], y[44], 2), y[35], -2) - y[8] - y[34] + y[16] + y[33] - y[15];

    const V w46 = w44 * w45;

    const V w47 = x[1] + x[0] - x[7] - x[6];
    const V w48 = -y[1];

    const V w49 = w47 * w48;

    const V w50 = x[1] + x[0];
    const V w51 = OT_FMA(OT_FMA(y[9] - y[45], y[36], -2) - y[17] - y[53], y[35], 2);

    const V w52 = w50 * w51;

    const V w53 = -x[1] - x[0] + x[7];
    const V w54 = OT_FMA(OT_FMA(y[9] - y[1] - y[45], y[36], -2) - y[17] - y[53], y[35], 2);

    const V w55 = w53 * w54;

    const V w56 = x[7] + x[8];
    const V w57 = y[19] - y[12];

    const V w58 = w56 * w57;

    const V w59 = x[1] + x[2];
    const V w60 = y[11] - y[28];

    const V w61 = w59 * w60;

    const V w62 = x[2] + x[7];
    const V w63 = y[19] - y[11];

    const V w64 = w62 * w63;

    const V w65 = x[9] + x[8];
    const V w66 = y[21] - y[38] - y[12];

    const V w67 = w65 * w66;

    const V w68 = x[3] + x[2];
    const V w69 = y[4] - y[22] - y[6] - y[33] + y[24] + y[15] + y[29] - y[28];

    const V w70 = w68 * w69;

    const V w71 = x[2] + x[9];
    const V w72 = y[21] - y[12] - y[29] + y[28];

    const V w73 = w71 * w72;

    const V w74 = x[9] + x[10];
    const V w75 = y[39] - y[38];

    const V w76 = w74 * w75;

    const V w77 = x[3] + x[4];
    const V w78 = OT_FMA(y[31], y[4], 2) - 3*y[6] - 3*y[33] + 3*y[24] + 3*y[15] - y[22];

    const V w79 = w77 * w78;

    const V w80 = x[4] + x[9];
    const V w81 = OT_FMA(y[39] - y[38] - y[31], y[4], -2) + 3*y[6] + 3*y[33] - 3*y[24] - 3*y[15] + y[22];

    const V w82 = w80 * w81;

    const V w83 = x[10] + x[11];
    const V w84 = y[41] - y[5];

    const V w85 = w83 * w84;

    const V w86 = x[4] + x[5] - x[10] - x[11];
    const V w87 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[49] + y[4], y[6], -2), y[33], -2), y[24], 2), y[15], 2);

    const V w88 = w86 * w87;

    const V w89 = x[4] - x[10] - x[11];
    const V w90 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[49] + y[4], y[6], -2), y[33], -2), y[24], 2), y[15], 2) - y[41] + y[5];

    const V w91 = w89 * w90;

    const V w92 = OT_FMA(OT_FMA(x[1] - x[0] - x[2] + x[3] - x[4], x[5], 2) + x[6] - x[7] + x[8] - x[9] + x[10], x[11], -2);
    const V w93 = OT_FMA(-y[51], y[33], 2) - y[15];

    const V w94 = w92 * w93;

    const V w95 = OT_FMA(x[1] - x[0] - x[2] + x[3] - x[4], x[5], 2);
    const V w96 = -y[5];

    const V w97 = w95 * w96;

    const V w98 = OT_FMA(x[0] - x[1] + x[2] - x[3] + x[4], x[5], -2) - x[6] + x[7] - x[8] + x[9] - x[10] + x[11];
    const V w99 = OT_FMA(-y[51], y[33], 2) - y[15] - y[5];

    const V w100 = w98 * w99;

    const V w101 = OT_FMA(OT_FMA(OT_FMA(-x[6], x[7], 2) - x[8], x[9], 2) - x[10], x[11], 2);
    const V w102 = OT_FMA(y[53] + y[44] - y[35], y[24], 2) - y[6] + y[15];

    const V w103 = w101 * w102;

    const V w104 = OT_FMA(OT_FMA(OT_FMA(-x[0], x[1], 2) - x[2], x[3], 2) - x[4], x[5], 2);
    const V w105 = y[15] - y[33] - y[43] - y[34] + y[16];

    const V w106 = w104 * w105;

    const V w107 = x[1] + x[3] + x[5] - x[6] + x[7] - x[8] + x[9] - x[10] + x[11];
    const V w108 = OT_FMA(-y[6], y[24], 2) + y[15] + y[43] + y[34] - y[16];

    const V w109 = w107 * w108;

    const V w110 = OT_FMA(-x[6] - x[10], x[11], 2) + x[9];
    const V w111 = OT_FMA(2*y[53], y[44], 2) - y[35];

    const V w112 = w110 * w111;

    const V w113 = OT_FMA(-x[0] - x[4], x[5], 2) + x[3];
    const V w114 = y[34] - y[16] - y[33] + y[15];

    const V w115 = w113 * w114;

    const V w116 = x[1] + x[3] + x[5] - x[6] - x[7] - x[10] + x[11];
    const V w117 = OT_FMA(2*y[53], y[44], 2) - y[35] - y[34] + y[16] + y[33] - y[15];

    const V w118 = w116 * w117;

    const V w119 = -x[1] - x[4] + x[5] + x[7] + x[10] - x[11];
    const V w120 = y[46] - y[8] + y[44];

    const V w121 = w119 * w120;

    const V w122 = -x[1] - x[4] + x[5];
    const V w123 = OT_FMA(-y[17] - y[53], y[35], 2) - y[36];

    const V w124 = w122 * w123;

    const V w125 = x[1] + x[4] - x[5] - x[6] - x[7] - x[10] + x[11];
    const V w126 = y[44] - y[8] - y[36];

    const V w127 = w125 * w126;

    const V w128 = x[8] + x[6];
    const V w129 = y[18] + y[43] + y[34] - y[25] - y[16];

    const V w130 = w128 * w129;

    const V w131 = x[2] + x[0] - x[8] - x[6];

    const V w132 = w131 * y[2];

    const V w133 = x[2] - x[8] - x[6];
    const V w134 = y[2] - y[18] - y[43] - y[34] + y[25] + y[16];

    const V w135 = w133 * w134;

    const V w136 = x[3] + x[5] - x[9] - x[11];
    const V w137 = -y[48];

    const V w138 = w136 * w137;

    const V w139 = x[3] + x[5];
    const V w140 = y[32] - y[14];

    const V w141 = w139 * w140;

    const V w142 = -x[3] - x[5] + x[9];
    const V w143 = y[32] - y[48] - y[14];

    const V w144 = w142 * w143;

    const V w145 = x[7] - x[6] - x[8] + x[9] + x[11];
    const V w146 = -y[43] - y[34] + y[25] + y[16] + y[42] + y[33] - y[24] - y[15];

    const V w147 = w145 * w146;

    const V w148 = x[1] - x[0] - x[2] + x[3] + x[5];
    const V w149 = -y[4];

    const V w150 = w148 * w149;

    const V w151 = x[4] - x[6] + x[7] - x[8] + x[9] - x[10] + x[11];
    const V w152 = y[42] + y[4] - y[6];

    const V w153 = w151 * w152;

    const V w154 = OT_FMA(x[7] + x[9], x[11], 2);
    const V w155 = y[14] + y[5];

    const V w156 = w154 * w155;

    const V w157 = OT_FMA(OT_FMA(x[1] + x[3], x[5], 2) - x[7] - x[9], x[11], -2);
    const V w158 = OT_FMA(y[52], y[34], -2) + y[16];

    const V w159 = w157 * w158;

    const V w160 = OT_FMA(x[1] + x[3] + x[5] - x[7] - x[9], x[11], -2);
    const V w161 = OT_FMA(y[52], y[34], -2) + y[16] - y[14] - y[5];

    const V w162 = w160 * w161;

    const V w163 = x[7] + x[9] + x[11] + x[6];
    const V w164 = -y[6] - y[33] + y[24] + y[15] + y[45] + y[36] - y[43] - y[34] + y[25] + y[16];

    const V w165 = w163 * w164;

    const V w166 = x[1] + x[3] + x[5] + x[0] - x[7] - x[9] - x[11] - x[6];
    const V w167 = y[7] - y[43];

    const V w168 = w166 * w167;

    const V w169 = x[1] + x[3] + x[5] - x[7] - x[9] - x[11] - x[6];
    const V w170 = OT_FMA(OT_FMA(OT_FMA(y[7], y[34], 2), y[25], -2), y[16], -2) - y[45] - y[36] + y[43];

    const V w171 = w169 * w170;

    const V w172 = x[3] + x[0] - x[9] - x[6];
    const V w173 = -y[3];

    const V w174 = w172 * w173;

    const V w175 = x[3] + x[0];
    const V w176 = y[27] - y[45] - y[36];

    const V w177 = w175 * w176;

    const V w178 = -x[3] - x[0] + x[9];
    const V w179 = y[27] - y[3] - y[45] - y[36];

    const V w180 = w178 * w179;

    const V w181 = x[7] + x[10];
    const V w182 = y[37] + y[46];

    const V w183 = w181 * w182;

    const V w184 = x[1] + x[4];
    const V w185 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[13] + y[4], y[6], -2), y[33], -2), y[24], 2), y[15], 2);

    const V w186 = w184 * w185;

    const V w187 = x[4] + x[7];
    const V w188 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[37] + y[46] - y[13] - y[4], y[6], 2), y[33], 2), y[24], -2), y[15], -2);

    const V w189 = w187 * w188;

    const V w190 = x[8] + x[11];
    const V w191 = y[23] - y[5];

    const V w192 = w190 * w191;

    const V w193 = x[2] + x[5] - x[8] - x[11];

    const V w194 = w193 * y[47];

    const V w195 = x[2] - x[8] - x[11];
    const V w196 = y[47] - y[23] + y[5];

    const V w197 = w195 * w196;

    const V w198 = x[3] + x[1] + x[2] - x[9] - x[7] - x[8];
    const V w199 = -y[12];

    const V w200 = w198 * w199;

    const V w201 = x[3] + x[1] + x[2];

    const V w202 = w201 * y[28];

    const V w203 = -x[3] - x[1] - x[2] + x[9];
    const V w204 = y[28] - y[12];

    const V w205 = w203 * w204;

    const V w206 = x[10] + x[9] + x[8];

    const V w207 = w206 * y[38];

    const V w208 = x[4] + x[3] + x[2] - x[10] - x[9] - x[8];
    const V w209 = y[22] - y[4] + y[6] + y[33] - y[24] - y[15];

    const V w210 = w208 * w209;

    const V w211 = x[4] - x[10] - x[9] - x[8];
    const V w212 = y[22] - y[4] + y[6] + y[33] - y[24] - y[15] - y[38];

    const V w213 = w211 * w212;

    const V w214 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[1], x[0], -2), x[4], -2) + 3*x[5] - x[2], x[3], 2), x[6], 2) - x[7], x[10], 2) - 3*x[11] + x[8], x[9], -2);
    const V w215 = y[53] + y[44] - y[35];

    const V w216 = w214 * w215;

    const V w217 = OT_FMA(OT_FMA(OT_FMA(x[1], x[0], -2), x[4], -2) + 3*x[5] - x[2], x[3], 2);
    const V w218 = y[33] - y[15];

    const V w219 = w217 * w218;

    const V w220 = OT_FMA(OT_FMA(OT_FMA(-x[1], x[0], 2), x[4], 2) - 3*x[5] + x[2], x[3], -2) - x[6] - x[7] - x[10] + x[11];
    const V w221 = y[53] + y[44] - y[35] + y[33] - y[15];

    const V w222 = w220 * w221;

    const V w223 = x[11] - x[10];

    const V w224 = w223 * y[46];

    const V w225 = x[5] - x[4];
    const V w226 = OT_FMA(y[17] + y[53], y[35], -2);

    const V w227 = w225 * w226;

    const V w228 = -x[1] - x[4] + x[5] + x[7];
    const V w229 = OT_FMA(y[46] - y[17] - y[53], y[35], 2);

    const V w230 = w228 * w229;

    const V w231 = y[26] - y[53] - y[44] + y[35];

    const V w232 = x[2] * w231;

    const V w233 = y[26] - y[53] - y[44] + y[35];

    const V w234 = x[8] * w233;

    const V w235 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*x[1], x[3], 2), x[5], 2) - x[2], x[7], -2), x[9], -2), x[11], -2) + x[8];
    const V w236 = -y[43] - y[34] + y[25] + y[16];

    const V w237 = w235 * w236;

    const V w238 = OT_FMA(OT_FMA(2*x[1], x[3], 2), x[5], 2) - x[2];
    const V w239 = y[6] + y[33] - y[24] - y[15];

    const V w240 = w238 * w239;

    const V w241 = OT_FMA(OT_FMA(-2*x[1], x[3], -2), x[5], -2) + x[2] + x[7] + x[9] + x[11] + x[6];
    const V w242 = -y[43] - y[34] + y[25] + y[16] + y[6] + y[33] - y[24] - y[15];

    const V w243 = w241 * w242;

    out[0] = w4 + w52 + w124 + w130 + w132 - w135 + w165 + w168 - w171 + w177 + w227 + w240 + w243;
    out[1] = w6 + w9 + w52 + w55 + w61 + w64 + w186 + w189 + w202 + w227 + w230;
    out[2] = w14 + w61 + w70 + w130 + w132 - w135 + w192 + w194 - w197 + w202 + w207 + w210 - w213;
    out[3] = w16 + w19 + w70 + w73 + w79 + w82 + w141 + w144 + w177 + w180 + w202 + w205 + w207 + w210 - w213;
    out[4] = w24 + w79 + w85 + w88 - w91 + w150 + w186 + w207 + w210 - w213 + w240;
    out[5] = w28 + w85 + w88 - w91 + w97 + w141 + w156 + w159 - w162 + w192 + w194 - w197;
    out[6] = w31 + w34 + w97 + w100 + w106 + w109 + w150 + w153 + w219 + w240;
    out[7] = w40 + w106 + w115 + w156 + w159 - w162 + w165 + w168 - w171 + w219 + w240 + w243;
    out[8] = w43 + w46 + w115 + w118 + w124 + w127 + w219 + w222 + w227 + w232;
    out[9] = w2 + w49 + w52 + w55 + w121 + w124 + w127 + w130 + w165 + w174 + w177 + w180 + w224 - w230 + w237 + w240 + w243;
    out[10] = w6 + w49 + w52 + w55 + w58 + w183 + w200 + w202 + w205 + w224;
    out[11] = w12 + w14 + w58 - w64 + w67 - w73 + w130 - w135 + w192 - w197 + w200 + w202 + w205 + w207;
    out[12] = w16 + w67 + w76 + w138 + w141 + w144 + w174 + w177 + w180 + w200 + w202 + w205 + w207;
    out[13] = w22 + w24 + w76 - w82 + w85 - w91 + w147 - w153 + w183 - w189 + w207 - w213 + w237 + w240 + w243;
    out[14] = w26 + w85 + w94 + w97 + w100 + w138 + w141 + w144 + w156 + w192;
    out[15] = w31 + w94 + w97 + w100 + w103 + w147 + w216 + w219 + w222 + w237 + w240 + w243;
    out[16] = w37 + w40 + w103 - w109 + w112 - w118 + w156 - w162 + w165 - w171 + w216 + w219 + w222 + w237 + w240 + w243;
    out[17] = w43 + w112 + w121 + w124 + w127 + w216 + w219 + w222 + w224 - w230 + w234;
