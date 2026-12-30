/* Generated from circuit C010619,
 * matrix-multiplication-105-products-m2-n6-p11.txt by tools/circuit_body.py:
 * 105 products and 1096 linear gates, of which 126 are weighted gates
 * OT_FMA(v, u, w), with 36 separate scalings and 43 negations. Inputs x, y
 * and output out. */
    const V w1 = OT_FMA(y[44] - y[33], y[55], -2) - y[10] + y[54] + y[32] - y[11] + y[0];

    const V w2 = x[6] * w1;

    const V w3 = x[0] - x[6];
    const V w4 = OT_FMA(-y[3] - y[9] + y[64] + y[53], y[42], -2) + y[20] + y[44] - y[1] + y[0];

    const V w5 = w3 * w4;

    const V w6 = x[1] - x[7];
    const V w7 = y[15] + y[4] - y[56] + y[13] - y[2] + y[11] + y[55] - y[44] - y[12];

    const V w8 = w6 * w7;

    const V w9 = OT_FMA(OT_FMA(-y[45], y[56], 2) - y[21] - y[65], y[43], 2) + y[32] - y[23] + y[22] + y[44] - y[1] + y[12];

    const V w10 = x[1] * w9;

    const V w11 = -y[22] - y[44] - y[57] - y[35] + y[34] + y[56] - y[13] + y[2] + y[24];

    const V w12 = x[8] * w11;

    const V w13 = x[2] - x[8];
    const V w14 = -y[2] - y[27] + y[5] - y[25] + y[14] - y[23] + y[56] + y[22] + y[44] + y[24];

    const V w15 = w13 * w14;

    const V w16 = x[3] - x[9];
    const V w17 = OT_FMA(y[14] + y[33] - y[44] + y[37], y[4], 2) - y[26] + y[35] - y[34] - y[56] - y[36];

    const V w18 = w16 * w17;

    const V w19 = -y[34] - y[56] - y[3] - y[47] + y[46] - y[25] + y[14] + y[36];

    const V w20 = x[3] * w19;

    const V w21 = -y[46] - y[15] - 5*y[4] - y[59] + y[58] - y[37] + y[26] + y[48];

    const V w22 = x[10] * w21;

    const V w23 = x[4] - x[10];
    const V w24 = -y[26] - y[45] - y[56] - y[49] + y[5] + y[38] - y[16] - y[47] + y[46] + y[48];

    const V w25 = w23 * w24;

    const V w26 = x[5] - x[11];
    const V w27 = OT_FMA(y[38] + y[57] + y[61], y[39], -2) + y[17] - y[50] + y[6] + y[59] + y[4] - y[58] - y[60];

    const V w28 = w26 * w27;

    const V w29 = OT_FMA(-y[58] - y[27] + 3*y[5] - y[4] - y[49] + y[38], y[16], -2) + y[60];

    const V w30 = x[5] * w29;

    const V w31 = x[7] - x[6] - x[8] + x[9] - x[10] + x[11];
    const V w32 = OT_FMA(y[4] - y[28], y[6], -2) + y[16] + y[5] - y[61] + y[50];

    const V w33 = w31 * w32;

    const V w34 = x[1] - x[0] - x[2] + x[3] - x[4] + x[5] + x[6] - x[7] + x[8] - x[9] + x[10] - x[11];
    const V w35 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[6] - y[50] - y[64], y[42], 2) + y[31] - y[20], y[51], 2) + y[29], y[7], -2) + y[62], y[40], -2) + y[18] + y[5] - y[4] - y[28];

    const V w36 = w34 * w35;

    const V w37 = x[1] + x[3] + x[5] - x[7] - x[9] - x[11];
    const V w38 = OT_FMA(y[62] - 3*y[40] + y[18] + 3*y[41], y[30], 2) - y[63] - y[19] + y[39] + y[28] - y[16] - y[5] - y[29];

    const V w39 = w37 * w38;

    const V w40 = x[1] + x[3] + x[5];
    const V w41 = -y[16] - y[5] - y[43] - y[32] + y[51] + y[29] + y[28] - y[6] + y[62] - y[40] + y[18];

    const V w42 = w40 * w41;

    const V w43 = -x[6] - x[7] - x[10] + x[11];
    const V w44 = OT_FMA(OT_FMA(OT_FMA(y[6] - y[28] + y[54] + y[32], y[63], -2), y[52], -2), y[41], 2) + y[40] - y[29] - y[18] + y[7] - y[19];

    const V w45 = w43 * w44;

    const V w46 = -x[0] - x[1] - x[4] + x[5] + x[6] + x[7] + x[10] - x[11];
    const V w47 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-4*y[63], y[41], 8), y[30], 2), y[19], -4), y[64], 2) + y[53] - 3*y[42], y[20], 2) - y[51] - y[29], y[7], 2) + y[28] - y[6] - y[52];

    const V w48 = w46 * w47;

    const V w49 = x[5] - x[1] + x[7] - x[11];
    const V w50 = OT_FMA(y[39], y[31], 2) - y[28] - y[17] + y[6] + y[55] + y[44] + y[20] + y[63] + y[52] - y[41] - y[30] - y[40] + y[29] + y[18] - y[7] - y[53];

    const V w51 = w49 * w50;

    const V w52 = x[5] - x[1];
    const V w53 = OT_FMA(OT_FMA(y[29] - y[40] + y[18] - y[7] + 3*y[64], y[42], -4), y[20], 2) - y[9] + 3*y[53] - y[65] - y[54] + y[43] + y[32];

    const V w54 = w52 * w53;

    const V w55 = OT_FMA(x[8], x[7], -2) - x[9] - x[10] + x[11];
    const V w56 = OT_FMA(OT_FMA(OT_FMA(2*y[43], y[32], 2) - y[21], y[65], -2) - y[63], y[41], 2) - y[19] + y[44] - y[54];

    const V w57 = w55 * w56;

    const V w58 = OT_FMA(x[2], x[1], -2) - x[3] - x[4] + x[5];
    const V w59 = OT_FMA(OT_FMA(y[51] - y[7] - y[56], y[54], 2) + 3*y[32] - y[10] - y[64], y[42], 2) - y[20];

    const V w60 = w58 * w59;

    const V w61 = x[6] + x[7];
    const V w62 = y[11] - y[2] + y[55] - y[44];

    const V w63 = w61 * w62;

    const V w64 = x[0] + x[1];
    const V w65 = -y[22] - y[44] + y[1];

    const V w66 = w64 * w65;

    const V w67 = x[1] + x[6];
    const V w68 = y[11] + y[55] - y[44] - y[1];

    const V w69 = w67 * w68;

    const V w70 = x[8] + x[7];
    const V w71 = -y[34] - y[56] + y[13] - y[2];

    const V w72 = w70 * w71;

    const V w73 = x[2] + x[1];
    const V w74 = y[23] - y[14] - y[56] - y[22] - y[44];

    const V w75 = w73 * w74;

    const V w76 = x[1] + x[8];
    const V w77 = y[13] - y[2] - y[23] + y[56] + y[22] + y[44];

    const V w78 = w76 * w77;

    const V w79 = x[8] + x[9];
    const V w80 = y[4] - y[26] + y[35] - y[34] - y[56];

    const V w81 = w79 * w80;

    const V w82 = x[2] + x[3];
    const V w83 = y[25] - y[46] - y[14];

    const V w84 = w82 * w83;

    const V w85 = x[3] + x[8];
    const V w86 = y[35] - y[34] - y[56] - y[25] + y[14];

    const V w87 = w85 * w86;

    const V w88 = x[10] + x[9];
    const V w89 = OT_FMA(y[37] - y[58], y[4], 2) - y[26];

    const V w90 = w88 * w89;

    const V w91 = x[4] + x[3];
    const V w92 = y[16] - y[38] + y[47] - y[46];

    const V w93 = w91 * w92;

    const V w94 = x[3] + x[10];
    const V w95 = OT_FMA(y[37], y[4], 2) - y[26] - y[47] + y[46];

    const V w96 = w94 * w95;

    const V w97 = x[10] + x[11];
    const V w98 = y[6] - y[50] + y[59] + y[4] - y[58];

    const V w99 = w97 * w98;

    const V w100 = x[4] + x[5];
    const V w101 = y[4] + y[49] - y[5] - y[38] + y[16];

    const V w102 = w100 * w101;

    const V w103 = x[5] + x[10];
    const V w104 = y[59] + y[4] - y[58] - y[49] + y[5] + y[38] - y[16];

    const V w105 = w103 * w104;

    const V w106 = OT_FMA(x[7] - x[6] - x[8] + x[9] - x[10], x[11], 2);
    const V w107 = OT_FMA(-y[16] - y[5] + y[61], y[39], -2) + y[17] - y[50] + y[6];

    const V w108 = w106 * w107;

    const V w109 = OT_FMA(x[1] - x[0] - x[2] + x[3] - x[4], x[5], 2);
    const V w110 = OT_FMA(-y[62] - y[51], y[40], 2) - y[18] + y[7] - y[5] + y[4];

    const V w111 = w109 * w110;

    const V w112 = x[5] - x[6] + x[7] - x[8] + x[9] - x[10] + x[11];
    const V w113 = OT_FMA(y[61], y[39], -2) + y[17] - y[50] + y[6] + y[5] - y[4];

    const V w114 = w112 * w113;

    const V w115 = OT_FMA(OT_FMA(OT_FMA(-x[6], x[7], 2) - x[8], x[9], 2) - x[10], x[11], 2);
    const V w116 = OT_FMA(-y[63], y[41], 2) + y[30] - y[19] + y[39] + y[28] - y[16] - y[5];

    const V w117 = w115 * w116;

    const V w118 = OT_FMA(OT_FMA(OT_FMA(-x[0], x[1], 2) - x[2], x[3], 2) - x[4], x[5], 2);
    const V w119 = OT_FMA(OT_FMA(OT_FMA(y[6] - y[28], y[51], -2) - y[29], y[7], 2) - y[62], y[40], 2) - y[18];

    const V w120 = w118 * w119;

    const V w121 = x[1] + x[3] + x[5] - x[6] + x[7] - x[8] + x[9] - x[10] + x[11];
    const V w122 = OT_FMA(OT_FMA(OT_FMA(y[39] + y[28] - y[16] - y[5], y[51], 2) + y[29], y[7], -2) + y[62], y[40], -2) + y[18];

    const V w123 = w121 * w122;

    const V w124 = OT_FMA(-x[6] - x[10], x[11], 2) + x[9];
    const V w125 = OT_FMA(y[29] - y[40] + y[18] - y[7] + 3*y[41], y[30], 2) - y[63] - y[19];

    const V w126 = w124 * w125;

    const V w127 = OT_FMA(-x[0] - x[4], x[5], 2) + x[3];
    const V w128 = OT_FMA(-y[42] - y[31] + y[51] + y[29], y[7], -2) - y[28] + y[6];

    const V w129 = w127 * w128;

    const V w130 = x[1] + x[3] + x[5] - x[6] - x[7] - x[10] + x[11];
    const V w131 = OT_FMA(OT_FMA(3*y[41], y[30], 2) - y[63] - y[19] - y[51] - y[29], y[7], 2) + y[28] - y[6];

    const V w132 = w130 * w131;

    const V w133 = OT_FMA(OT_FMA(-x[6], x[7], -2) - x[10], x[11], 2);
    const V w134 = y[63] + y[52] - y[41] - y[30] - y[40] + y[29] + y[18] - y[7];

    const V w135 = w133 * w134;

    const V w136 = OT_FMA(OT_FMA(-x[0], x[1], -2) - x[4], x[5], 2);
    const V w137 = OT_FMA(OT_FMA(-y[53], y[64], -2) + 3*y[42], y[20], -2);

    const V w138 = w136 * w137;

    const V w139 = x[5] - x[1] - x[6] - x[7] - x[10] + x[11];
    const V w140 = OT_FMA(OT_FMA(y[63] + y[52] - y[41] - y[30] - y[40] + y[29] + y[18] - y[7], y[64], 2) + y[53] - 3*y[42], y[20], 2);

    const V w141 = w139 * w140;

    const V w142 = OT_FMA(-3*x[7], x[11], 2) + x[8] - x[9] - x[10];
    const V w143 = y[65] + y[54] - y[43] - y[32];

    const V w144 = w142 * w143;

    const V w145 = OT_FMA(OT_FMA(-3*x[1], x[5], 2) + x[2] - x[3] - x[4] + 3*x[7], x[11], -2) - x[8] + x[9] + x[10];
    const V w146 = OT_FMA(y[64], y[42], -2) + y[20];

    const V w147 = w145 * w146;

    const V w148 = OT_FMA(x[5] - x[1] + 3*x[7], x[11], -2) - x[8] + x[9] + x[10];
    const V w149 = OT_FMA(y[64], y[42], -2) + y[20] - y[65] - y[54] + y[43] + y[32];

    const V w150 = w148 * w149;

    const V w151 = OT_FMA(OT_FMA(x[0], x[1], -2) + x[2] - x[3] - x[4] + x[5] - x[6], x[7], 2) - x[8] + x[9] + x[10] - x[11];

    const V w152 = w151 * y[44];

    const V w153 = OT_FMA(x[0], x[1], -2) + x[2] - x[3] - x[4] + x[5];
    const V w154 = y[10] - y[54] - y[32];

    const V w155 = w153 * w154;

    const V w156 = OT_FMA(-x[0], x[1], 2) - x[2] + x[3] + x[4] - x[5] + x[6];
    const V w157 = y[44] + y[10] - y[54] - y[32];

    const V w158 = w156 * w157;

    const V w159 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(-x[0] - 3*x[1], x[4], -2), x[5], 2) + x[2] - x[3] + x[6] + 3*x[7], x[10], 2), x[11], -2) - x[8] + x[9];
    const V w160 = OT_FMA(-y[63], y[41], 2) - y[19];

    const V w161 = w159 * w160;

    const V w162 = OT_FMA(OT_FMA(-x[0] - 3*x[1], x[4], -2), x[5], 2) + x[2] - x[3];
    const V w163 = -y[54] - y[32];

    const V w164 = w162 * w163;

    const V w165 = OT_FMA(OT_FMA(x[0] + 3*x[1], x[4], 2), x[5], -2) - x[2] + x[3] - x[6] - x[7] - x[10] + x[11];
    const V w166 = OT_FMA(-y[63], y[41], 2) - y[19] - y[54] - y[32];

    const V w167 = w165 * w166;

    const V w168 = x[6] - x[7] + x[11];
    const V w169 = y[55] + y[44];

    const V w170 = w168 * w169;

    const V w171 = x[0] - x[1] + x[5];
    const V w172 = OT_FMA(y[9] - y[64] - y[53], y[42], 2) - y[20];

    const V w173 = w171 * w172;

    const V w174 = x[5] - x[1] + x[6];
    const V w175 = OT_FMA(y[55] + y[44] - y[9] + y[64] + y[53], y[42], -2) + y[20];

    const V w176 = w174 * w175;

    const V w177 = x[8] - x[7] - x[9] - x[10] + x[11];
    const V w178 = OT_FMA(y[21] + y[65], y[43], -2) - y[32];

    const V w179 = w177 * w178;

    const V w180 = x[2] - x[1] - x[3] - x[4] + x[5] + x[7] - x[8] + x[9] + x[10] - x[11];

    const V w181 = w180 * y[56];

    const V w182 = x[1] + x[7] - x[8] + x[9] + x[10] - x[11];
    const V w183 = OT_FMA(y[56] - y[21] - y[65], y[43], 2) + y[32];

    const V w184 = w182 * w183;

    const V w185 = x[6] + x[9];
    const V w186 = y[33] - y[44];

    const V w187 = w185 * w186;

    const V w188 = x[0] + x[3];

    const V w189 = w188 * y[3];

    const V w190 = x[3] + x[6];
    const V w191 = y[33] - y[44] - y[3];

    const V w192 = w190 * w191;

    const V w193 = x[10] + x[7];
    const V w194 = y[15] + y[4];

    const V w195 = w193 * w194;

    const V w196 = x[4] + x[1];
    const V w197 = y[45] + y[56];

    const V w198 = w196 * w197;

    const V w199 = x[1] + x[10];
    const V w200 = y[15] + y[4] - y[45] - y[56];

    const V w201 = w199 * w200;

    const V w202 = x[8] + x[11];

    const V w203 = w202 * y[57];

    const V w204 = x[2] + x[5];
    const V w205 = y[27] - y[5];

    const V w206 = w204 * w205;

    const V w207 = x[5] + x[8];
    const V w208 = y[57] - y[27] + y[5];

    const V w209 = w207 * w208;

    const V w210 = OT_FMA(-x[6] - x[8] + x[9] - x[10], x[11], 2);
    const V w211 = y[39] - y[28] - y[17] + y[6];

    const V w212 = w210 * w211;

    const V w213 = OT_FMA(-x[0] - x[2] + x[3] - x[4], x[5], 2);
    const V w214 = OT_FMA(y[64], y[42], -2) - y[31] + y[20];

    const V w215 = w213 * w214;

    const V w216 = x[5] - x[1] - x[6] + x[7] - x[8] + x[9] - x[10] + x[11];
    const V w217 = OT_FMA(y[39] - y[28] - y[17] + y[6] - y[64], y[42], 2) + y[31] - y[20];

    const V w218 = w216 * w217;

    const V w219 = OT_FMA(-x[7], x[11], 2) + x[8] - x[10];
    const V w220 = y[43] + y[32];

    const V w221 = w219 * w220;

    const V w222 = OT_FMA(OT_FMA(-x[1], x[5], 2) + x[2] - x[4] + x[7], x[11], -2) - x[8] + x[10];
    const V w223 = y[7] - y[51];

    const V w224 = w222 * w223;

    const V w225 = OT_FMA(x[1] + x[3] + x[5] + x[7], x[11], -2) - x[8] + x[10];
    const V w226 = y[7] - y[51] - y[43] - y[32];

    const V w227 = w225 * w226;

    const V w228 = x[2] + x[0] + x[1] - x[8] - x[6] - x[7];
    const V w229 = -y[2];

    const V w230 = w228 * w229;

    const V w231 = x[2] + x[0] + x[1];
    const V w232 = y[22] + y[44];

    const V w233 = w231 * w232;

    const V w234 = -x[2] - x[0] - x[1] + x[8];
    const V w235 = y[22] - y[2] + y[44];

    const V w236 = w234 * w235;

    const V w237 = x[9] + x[8] + x[7];
    const V w238 = y[34] + y[56];

    const V w239 = w237 * w238;

    const V w240 = x[3] + x[2] + x[1] - x[9] - x[8] - x[7];

    const V w241 = w240 * y[14];

    const V w242 = x[3] - x[9] - x[8] - x[7];
    const V w243 = y[14] - y[34] - y[56];

    const V w244 = w242 * w243;

    const V w245 = x[4] + x[2] + x[3] - x[10] - x[8] - x[9];
    const V w246 = y[4] - y[26];

    const V w247 = w245 * w246;

    const V w248 = x[4] + x[2] + x[3];

    const V w249 = w248 * y[46];

    const V w250 = -x[4] - x[2] - x[3] + x[10];
    const V w251 = y[4] - y[26] + y[46];

    const V w252 = w250 * w251;

    const V w253 = x[11] + x[10] + x[9];

    const V w254 = w253 * y[58];

    const V w255 = x[5] + x[4] + x[3] - x[11] - x[10] - x[9];
    const V w256 = y[38] - y[16];

    const V w257 = w255 * w256;

    const V w258 = x[5] - x[11] - x[10] - x[9];
    const V w259 = y[38] - y[16] - y[58];

    const V w260 = w258 * w259;

    const V w261 = OT_FMA(OT_FMA(x[1] - x[0] - x[2] + x[3], x[5], 2) + x[6] - x[7] + x[8] - x[9], x[11], -2);
    const V w262 = y[6] - y[50];

    const V w263 = w261 * w262;

    const V w264 = OT_FMA(x[1] - x[0] - x[2] + x[3], x[5], 2);
    const V w265 = -y[4];

    const V w266 = w264 * w265;

    const V w267 = OT_FMA(x[0] - x[1] + x[2] - x[3], x[5], -2) - x[6] + x[7] - x[8] + x[9] - x[10] + x[11];
    const V w268 = y[6] - y[50] - y[4];

    const V w269 = w267 * w268;

    const V w270 = OT_FMA(2*x[7], x[9], 2) + 3*x[11] - x[6] - x[8] - x[10];
    const V w271 = y[16] + y[5];

    const V w272 = w270 * w271;

    const V w273 = OT_FMA(OT_FMA(OT_FMA(2*x[1], x[3], 2) + 3*x[5] - x[0] - x[2] - x[4], x[7], -2), x[9], -2) - 3*x[11] + x[6] + x[8] + x[10];
    const V w274 = OT_FMA(y[62] + y[51], y[40], -2) + y[18] - y[7];

    const V w275 = w273 * w274;

    const V w276 = OT_FMA(OT_FMA(x[1] + x[3] + x[5], x[7], -2), x[9], -2) - 3*x[11] + x[6] + x[8] + x[10];
    const V w277 = OT_FMA(y[62] + y[51], y[40], -2) + y[18] - y[7] - y[16] - y[5];

    const V w278 = w276 * w277;

    const V w279 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[1], x[0], -2), x[4], -2) + 3*x[5] - x[2], x[3], 2), x[6], 2) - x[7], x[10], 2) - 3*x[11] + x[8], x[9], -2);
    const V w280 = OT_FMA(-y[63], y[41], 2) + y[30] - y[19];

    const V w281 = w279 * w280;

    const V w282 = OT_FMA(OT_FMA(OT_FMA(x[1], x[0], -2), x[4], -2) + 3*x[5] - x[2], x[3], 2);
    const V w283 = y[28] - y[6];

    const V w284 = w282 * w283;

    const V w285 = OT_FMA(OT_FMA(OT_FMA(-x[1], x[0], 2), x[4], 2) - 3*x[5] + x[2], x[3], -2) - x[6] - x[7] - x[10] + x[11];
    const V w286 = OT_FMA(-y[63], y[41], 2) + y[30] - y[19] + y[28] - y[6];

    const V w287 = w285 * w286;

    const V w288 = -x[7] + 3*x[11] - x[6] - x[10] + x[9];
    const V w289 = y[40] - y[29] - y[18] + y[7];

    const V w290 = w288 * w289;

    const V w291 = -x[1] + 3*x[5] - x[0] - x[4] + x[3] + x[7] - 3*x[11] + x[6] + x[10] - x[9];
    const V w292 = y[42] + y[31];

    const V w293 = w291 * w292;

    const V w294 = x[5] - x[1] + x[7] - 3*x[11] + x[6] + x[10] - x[9];
    const V w295 = y[42] + y[31] - y[40] + y[29] + y[18] - y[7];

    const V w296 = w294 * w295;

    const V w297 = OT_FMA(y[8] - y[63] - y[52], y[41], 2) - y[19];

    const V w298 = x[0] * w297;

    const V w299 = OT_FMA(y[8] - y[63] - y[52], y[41], 2) - y[19];

    const V w300 = x[6] * w299;

    out[0] = w2 + w5 + w66 + w69 + w155 + w158 + w173 + w176 + w189 + w192 + w233;
    out[1] = w10 + w66 + w75 + w179 + w181 - w184 + w198 + w233 + w239 + w241 - w244;
    out[2] = w12 + w15 + w75 + w78 + w84 + w87 + w206 + w209 + w233 + w236 + w239 + w241 - w244 + w249;
    out[3] = w20 + w84 + w93 + w189 + w239 + w241 - w244 + w249 + w254 + w257 - w260;
    out[4] = w22 + w25 + w93 + w96 + w102 + w105 + w198 + w201 + w249 + w252 + w254 + w257 - w260 + w266;
    out[5] = w30 + w102 + w111 + w206 + w254 + w257 - w260 + w266 + w272 + w275 - w278;
    out[6] = w33 + w36 + w111 + w114 + w120 + w123 + w215 + w218 + w266 + w269 + w272 + w275 - w278 + w284;
    out[7] = w42 + w120 + w129 + w221 + w224 - w227 + w272 + w275 - w278 + w284 + w290 + w293 - w296;
    out[8] = w45 + w48 + w129 + w132 + w138 + w141 + w164 + w167 + w284 + w287 + w290 + w293 - w296 + w298;
    out[9] = w54 + w138 + w144 + w147 - w150 + w173 + w215 + w290 + w293 - w296;
    out[10] = w60 + w144 + w147 - w150 + w155 + w164 + w179 + w181 - w184 + w221 + w224 - w227;
    out[11] = w2 + w63 + w152 + w155 + w158 + w170 + w187 + w230 + w233 + w236;
    out[12] = w8 + w10 + w63 - w69 + w72 - w78 + w179 - w184 + w195 - w201 + w230 + w233 + w236 + w239;
    out[13] = w12 + w72 + w81 + w203 + w230 + w233 + w236 + w239 + w247 + w249 + w252;
    out[14] = w18 + w20 + w81 - w87 + w90 - w96 + w187 - w192 + w239 - w244 + w247 + w249 + w252 + w254;
    out[15] = w22 + w90 + w99 + w195 + w247 + w249 + w252 + w254 + w263 + w266 + w269;
    out[16] = w28 + w30 + w99 - w105 + w108 - w114 + w203 - w209 + w254 - w260 + w263 + w266 + w269 + w272;
    out[17] = w33 + w108 + w117 + w212 + w263 + w266 + w269 + w272 + w281 + w284 + w287;
    out[18] = w39 + w42 + w117 - w123 + w126 - w132 + w221 - w227 + w272 - w278 + w281 + w284 + w287 + w290;
    out[19] = w45 + w126 + w135 + w161 + w164 + w167 + w281 + w284 + w287 + w290 + w300;
    out[20] = w51 + w54 + w135 - w141 + w144 - w150 + w170 - w176 + w212 - w218 + w290 - w296;
    out[21] = w57 + w144 + w152 + w155 + w158 + w161 + w164 + w167 + w179 + w221;
