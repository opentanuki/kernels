/* Generated from circuit C010618,
 * matrix-multiplication-95-products-m2-n6-p10.txt by tools/circuit_body.py:
 * 95 products and 909 linear gates, of which 84 are weighted gates OT_FMA(v,
 * u, w), with 35 separate scalings and 53 negations. Inputs x, y and output
 * out. */
    const V w1 = -y[3] - y[20] - y[9] + y[49] - y[1] + y[51] + y[0];

    const V w2 = x[6] * w1;

    const V w3 = OT_FMA(OT_FMA(OT_FMA(-y[30] + 6*y[58] - 12*y[38] + 6*y[18] - y[8] + y[48] - y[2], y[50], -2), y[40], -2) - y[10] + y[19] + y[59], y[39], -2) + y[0];

    const V w4 = x[0] * w3;

    const V w5 = OT_FMA(-y[14] - y[4] - y[21] - y[10] - y[50] + 3*y[58] - 6*y[38] + 3*y[18] + y[19] + y[59], y[39], -2) + y[11];

    const V w6 = x[7] * w5;

    const V w7 = x[1] - x[7];
    const V w8 = OT_FMA(OT_FMA(-y[19] - y[59], y[39], 2) - y[41] - y[12] - y[1], y[51], 2) + y[11];

    const V w9 = w7 * w8;

    const V w10 = x[2] - x[8];
    const V w11 = y[42] + y[2] + y[23] - y[13] + y[21] - y[22];

    const V w12 = w10 * w11;

    const V w13 = y[4] - y[24] - y[20] - y[32] + y[31] - y[12] + y[22];

    const V w14 = x[2] * w13;

    const V w15 = OT_FMA(-y[31] - y[30] + y[58], y[38], -2) + y[18] - y[53] + y[52] - y[34] - y[4] - y[23] + y[13] + y[33];

    const V w16 = x[9] * w15;

    const V w17 = x[3] - x[9];
    const V w18 = -y[13] - y[3] - y[35] + y[25] + y[15] - y[5] + y[7] - y[47] - y[43] - y[32] + y[31] + y[33];

    const V w19 = w17 * w18;

    const V w20 = -y[41] - y[24] - y[4] - y[54] - y[43] + y[44];

    const V w21 = x[10] * w20;

    const V w22 = -y[14] - 3*y[4] - y[42] - y[45] + y[5] - y[7] + y[47] - y[34] + y[44];

    const V w23 = x[4] * w22;

    const V w24 = x[5] - x[11];
    const V w25 = OT_FMA(y[25] - 3*y[5] + 3*y[7] - 3*y[47] + y[57], y[37], -2) + y[17] + y[53] - y[52] + y[4] + y[45] - y[55] + y[15];

    const V w26 = w24 * w25;

    const V w27 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[25] - y[52] - y[15], y[5], -2), y[7], -2), y[47], 2) - y[35] - y[56], y[36], 2) - y[16] + y[46] - y[6] - y[54] - y[4] + y[55];

    const V w28 = x[5] * w27;

    const V w29 = x[7] - x[6] - x[8] + x[9] - x[10] + x[11];
    const V w30 = OT_FMA(OT_FMA(y[4] + y[29], y[26], -2) + y[27] - y[56], y[36], 2) - y[16] + y[46];

    const V w31 = w29 * w30;

    const V w32 = x[1] - x[0] - x[2] + x[3] - x[4] + x[5];
    const V w33 = OT_FMA(-y[46], y[36], -2) - y[26] + y[16] + y[28] + y[5] - y[4];

    const V w34 = w32 * w33;

    const V w35 = x[7] + x[9] + x[11];
    const V w36 = -y[57] + 3*y[37] - y[17] + y[7] - y[36] - y[26];

    const V w37 = w35 * w36;

    const V w38 = x[1] + x[3] + x[5] - x[7] - x[9] - x[11];
    const V w39 = OT_FMA(-y[15] - y[5] - y[7] + y[47] - 3*y[38] - y[28] + y[58] + y[18], y[27], 2) + y[37];

    const V w40 = w38 * w39;

    const V w41 = -x[0] - x[1] - x[4] + x[5] + x[6] + x[7] + x[10] - x[11];
    const V w42 = OT_FMA(y[8], y[28], -2) - y[49] - y[39] + y[27] - y[7];

    const V w43 = w41 * w42;

    const V w44 = -x[0] - x[1] - x[4] + x[5];
    const V w45 = OT_FMA(OT_FMA(OT_FMA(y[40] - y[26] + y[6], y[48], -2), y[38], -4) + y[28], y[18], 2) + y[47] + y[37] - y[27] - y[17] + y[58];

    const V w46 = w44 * w45;

    const V w47 = x[11] - x[7];
    const V w48 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(-y[47] - y[37] + y[27] + y[17] - y[36] + y[26] + y[16] - y[6] - y[50] - y[40], y[58], 2), y[38], -4), y[18], 2), y[49], 2) - y[29] + y[59];

    const V w49 = w47 * w48;

    const V w50 = x[5] - x[1] + x[7] - x[11];
    const V w51 = OT_FMA(OT_FMA(-y[29], y[39], -2) - y[9], y[49], 2) - y[48] - y[38] + y[28] + y[18] + y[47] + y[37] - y[27] - y[17] + y[59];

    const V w52 = w50 * w51;

    const V w53 = x[1] + x[0] - x[7] - x[6];
    const V w54 = y[51] - y[1];

    const V w55 = w53 * w54;

    const V w56 = x[1] + x[0];
    const V w57 = OT_FMA(y[10] + y[50] - 3*y[58] + 6*y[38] - 3*y[18] - y[19] - y[59], y[39], 2);

    const V w58 = w56 * w57;

    const V w59 = -x[1] - x[0] + x[7];
    const V w60 = OT_FMA(y[51] - y[1] + y[10] + y[50] - 3*y[58] + 6*y[38] - 3*y[18] - y[19] - y[59], y[39], 2);

    const V w61 = w59 * w60;

    const V w62 = x[7] + x[8];
    const V w63 = y[21] - y[13];

    const V w64 = w62 * w63;

    const V w65 = x[1] + x[2];
    const V w66 = y[12] - y[31];

    const V w67 = w65 * w66;

    const V w68 = x[2] + x[7];
    const V w69 = y[21] - y[12];

    const V w70 = w68 * w69;

    const V w71 = x[9] + x[8];
    const V w72 = y[23] - y[52] - y[13];

    const V w73 = w71 * w72;

    const V w74 = x[3] + x[2];
    const V w75 = y[5] - y[25] + y[32] - y[31];

    const V w76 = w74 * w75;

    const V w77 = x[2] + x[9];
    const V w78 = y[23] - y[13] - y[32] + y[31];

    const V w79 = w77 * w78;

    const V w80 = x[3] + x[4] - x[9] - x[10];
    const V w81 = -y[43];

    const V w82 = w80 * w81;

    const V w83 = x[3] + x[4];
    const V w84 = y[34] + y[4];

    const V w85 = w83 * w84;

    const V w86 = -x[3] - x[4] + x[9];
    const V w87 = y[34] - y[43] + y[4];

    const V w88 = w86 * w87;

    const V w89 = x[11] + x[10];
    const V w90 = y[6] - y[46] + y[54] + y[4];

    const V w91 = w89 * w90;

    const V w92 = x[5] + x[4] - x[11] - x[10];
    const V w93 = y[4] + y[45] - y[5] + y[7] - y[47];

    const V w94 = w92 * w93;

    const V w95 = x[5] - x[11] - x[10];
    const V w96 = y[45] - y[5] + y[7] - y[47] - y[54] - y[4];

    const V w97 = w95 * w96;

    const V w98 = OT_FMA(-x[6], x[11], 2) + x[7] - x[8] + x[9] - x[10];
    const V w99 = OT_FMA(y[56], y[36], -2) + y[16] - y[46] + y[6];

    const V w100 = w98 * w99;

    const V w101 = OT_FMA(OT_FMA(-x[0], x[5], 2) + x[1] - x[2] + x[3] - x[4], x[11], -2) + x[6] - x[7] + x[8] - x[9] + x[10];
    const V w102 = y[4] - y[5];

    const V w103 = w101 * w102;

    const V w104 = OT_FMA(x[5], x[11], -2) + x[6] - x[7] + x[8] - x[9] + x[10];
    const V w105 = OT_FMA(y[4] - y[5] - y[56], y[36], 2) - y[16] + y[46] - y[6];

    const V w106 = w104 * w105;

    const V w107 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*x[1], x[3], 2), x[5], 2) - x[0] - x[2] - x[4], x[7], -2), x[9], -2), x[11], -2) + x[6] + x[8] + x[10];

    const V w108 = w107 * y[27];

    const V w109 = OT_FMA(OT_FMA(2*x[1], x[3], 2), x[5], 2) - x[0] - x[2] - x[4];
    const V w110 = y[36] + y[26];

    const V w111 = w109 * w110;

    const V w112 = OT_FMA(OT_FMA(-2*x[1], x[3], -2), x[5], -2) + x[0] + x[2] + x[4] + x[7] + x[9] + x[11];
    const V w113 = y[27] + y[36] + y[26];

    const V w114 = w112 * w113;

    const V w115 = OT_FMA(x[9], x[11], 2) - x[6] - x[10];
    const V w116 = -y[39] - y[29] + y[27] - y[7];

    const V w117 = w115 * w116;

    const V w118 = OT_FMA(x[3], x[5], 2) - x[0] - x[4];
    const V w119 = -y[47] - y[37] + y[27] + y[17] + 3*y[38] + y[28] - y[58] - y[18];

    const V w120 = w118 * w119;

    const V w121 = -x[0] - x[1] - x[4] + x[5] + x[7] + x[9] + x[11];
    const V w122 = y[27] - y[7] - 3*y[38] - y[28] + y[58] + y[18];

    const V w123 = w121 * w122;

    const V w124 = OT_FMA(-2*x[7], x[11], 2) - x[6] - x[10];
    const V w125 = -y[49] - y[39];

    const V w126 = w124 * w125;

    const V w127 = OT_FMA(-2*x[1], x[5], 2) - x[0] - x[4];
    const V w128 = y[48] + y[38] - y[28] - y[18] - y[47] - y[37] + y[27] + y[17];

    const V w129 = w127 * w128;

    const V w130 = -x[0] - x[1] - x[4] + x[5] - x[7] + x[11];
    const V w131 = -y[49] - y[39] - y[48] - y[38] + y[28] + y[18] + y[47] + y[37] - y[27] - y[17];

    const V w132 = w130 * w131;

    const V w133 = x[5] - x[1] + x[0] + x[7] - x[11] - x[6];
    const V w134 = y[51] - y[9] + y[49];

    const V w135 = w133 * w134;

    const V w136 = x[5] - x[1] + x[0];
    const V w137 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(-y[19] - y[59], y[39], 2) + y[50] + y[40], y[58], -2), y[38], 4), y[18], -2);

    const V w138 = w136 * w137;

    const V w139 = x[1] - x[5] - x[0] - x[7] + x[11];
    const V w140 = OT_FMA(OT_FMA(OT_FMA(y[49] - y[9] + y[50] + y[40], y[58], -2), y[38], 4), y[18], -2);

    const V w141 = w139 * w140;

    const V w142 = x[8] + x[6];

    const V w143 = w142 * y[20];

    const V w144 = x[2] + x[0] - x[8] - x[6];

    const V w145 = w144 * y[2];

    const V w146 = x[2] - x[8] - x[6];
    const V w147 = y[2] - y[20];

    const V w148 = w146 * w147;

    const V w149 = x[8] + x[10];
    const V w150 = y[24] - y[4];

    const V w151 = w149 * w150;

    const V w152 = x[2] + x[4] - x[8] - x[10];

    const V w153 = w152 * y[42];

    const V w154 = x[2] - x[8] - x[10];
    const V w155 = y[42] - y[24] + y[4];

    const V w156 = w154 * w155;

    const V w157 = x[9] + x[11];
    const V w158 = y[53] - y[52];

    const V w159 = w157 * w158;

    const V w160 = x[3] + x[5];
    const V w161 = y[35] - y[25] - y[15] + y[5] - y[7] + y[47];

    const V w162 = w160 * w161;

    const V w163 = x[5] + x[9];
    const V w164 = y[53] - y[52] - y[35] + y[25] + y[15] - y[5] + y[7] - y[47];

    const V w165 = w163 * w164;

    const V w166 = OT_FMA(x[7] + x[9], x[11], 2);
    const V w167 = OT_FMA(OT_FMA(-y[58], y[38], 2) - y[18] + y[57], y[37], -2) + y[17];

    const V w168 = w166 * w167;

    const V w169 = OT_FMA(x[1] + x[3], x[5], 2);
    const V w170 = y[15] + y[5];

    const V w171 = w169 * w170;

    const V w172 = x[5] + x[7] + x[9] + x[11];
    const V w173 = OT_FMA(y[57], y[37], -2) + y[17] - y[15] - y[5] - y[7] + y[47];

    const V w174 = w172 * w173;

    const V w175 = OT_FMA(OT_FMA(-2*x[6], x[10], -2), x[11], 2) - x[8] + x[9];
    const V w176 = y[26] - y[6];

    const V w177 = w175 * w176;

    const V w178 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-2*x[0], x[4], -2), x[5], 2) - x[2] + x[3], x[6], 2), x[10], 2), x[11], -2) + x[8] - x[9];
    const V w179 = -y[28];

    const V w180 = w178 * w179;

    const V w181 = OT_FMA(OT_FMA(OT_FMA(-x[0] - x[1] - x[4] + x[5], x[6], 2), x[10], 2), x[11], -2) + x[8] - x[9];
    const V w182 = -y[28] - y[26] + y[6];

    const V w183 = w181 * w182;

    const V w184 = -x[7] - x[10] + x[11];
    const V w185 = y[47] - y[7] - y[40];

    const V w186 = w184 * w185;

    const V w187 = -x[1] - x[4] + x[5] + x[7] + x[10] - x[11];
    const V w188 = OT_FMA(-y[58], y[38], 2) - y[18] + y[8] - y[48];

    const V w189 = w187 * w188;

    const V w190 = -x[0] - x[1] - x[4] + x[5] + x[7] + x[10] - x[11];
    const V w191 = y[8] - y[48] + y[40];

    const V w192 = w190 * w191;

    const V w193 = x[3] + x[0] - x[9] - x[6];
    const V w194 = -y[3];

    const V w195 = w193 * w194;

    const V w196 = x[3] + x[0];
    const V w197 = OT_FMA(y[30] - y[58], y[38], 2) - y[18];

    const V w198 = w196 * w197;

    const V w199 = -x[3] - x[0] + x[9];
    const V w200 = OT_FMA(y[30] - y[3] - y[58], y[38], 2) - y[18];

    const V w201 = w199 * w200;

    const V w202 = x[1] + x[4] - x[7] - x[10];
    const V w203 = -y[41];

    const V w204 = w202 * w203;

    const V w205 = x[1] + x[4];
    const V w206 = y[14] + y[4];

    const V w207 = w205 * w206;

    const V w208 = -x[1] - x[4] + x[7];
    const V w209 = y[14] - y[41] + y[4];

    const V w210 = w208 * w209;

    const V w211 = OT_FMA(OT_FMA(-x[0], x[5], 2) - x[2] + x[3] - x[4], x[11], -2) + x[6] + x[8] - x[9] + x[10];

    const V w212 = w211 * y[29];

    const V w213 = OT_FMA(-x[0], x[5], 2) - x[2] + x[3] - x[4];
    const V w214 = y[36] - y[26] - y[16] + y[6];

    const V w215 = w213 * w214;

    const V w216 = OT_FMA(x[0], x[5], -2) + x[2] - x[3] + x[4] - x[7] + x[11];
    const V w217 = y[29] + y[36] - y[26] - y[16] + y[6];

    const V w218 = w216 * w217;

    const V w219 = x[3] + x[1] + x[2] - x[9] - x[7] - x[8];
    const V w220 = -y[13];

    const V w221 = w219 * w220;

    const V w222 = x[3] + x[1] + x[2];

    const V w223 = w222 * y[31];

    const V w224 = -x[3] - x[1] - x[2] + x[9];
    const V w225 = y[31] - y[13];

    const V w226 = w224 * w225;

    const V w227 = OT_FMA(OT_FMA(-x[0], x[5], 2) + x[1] - x[2] + x[3], x[11], -2) + x[6] - x[7] + x[8] - x[9];

    const V w228 = w227 * y[4];

    const V w229 = OT_FMA(-x[0], x[5], 2) + x[1] - x[2] + x[3];
    const V w230 = y[46] - y[6];

    const V w231 = w229 * w230;

    const V w232 = OT_FMA(x[0], x[5], -2) - x[1] + x[2] - x[3] + x[11] + x[10];
    const V w233 = y[4] + y[46] - y[6];

    const V w234 = w232 * w233;

    const V w235 = -x[1] + 3*x[5] + x[3] - x[0] - x[4] + x[7] - 3*x[11] - x[9] + x[6] + x[10];
    const V w236 = -y[39] - y[29];

    const V w237 = w235 * w236;

    const V w238 = -x[1] + 3*x[5] + x[3] - x[0] - x[4];
    const V w239 = y[47] + y[37] - y[27] - y[17];

    const V w240 = w238 * w239;

    const V w241 = x[1] - 3*x[5] - x[3] + x[0] + x[4] - x[7] + x[11];
    const V w242 = -y[39] - y[29] + y[47] + y[37] - y[27] - y[17];

    const V w243 = w241 * w242;

    const V w244 = x[11] + x[6];

    const V w245 = w244 * y[51];

    const V w246 = x[5] + x[0];
    const V w247 = OT_FMA(y[19] + y[59], y[39], -2);

    const V w248 = w246 * w247;

    const V w249 = x[5] - x[1] + x[0] + x[7];
    const V w250 = OT_FMA(y[51] - y[19] - y[59], y[39], 2);

    const V w251 = w249 * w250;

    const V w252 = x[11] + x[9] + x[8];

    const V w253 = w252 * y[52];

    const V w254 = x[5] + x[3] + x[2] - x[11] - x[9] - x[8];
    const V w255 = y[25] - y[5];

    const V w256 = w254 * w255;

    const V w257 = x[5] - x[11] - x[9] - x[8];
    const V w258 = y[25] - y[5] - y[52];

    const V w259 = w257 * w258;

    const V w260 = -x[4] + 3*x[5] + x[3] + x[10] - 3*x[11] - x[9];
    const V w261 = OT_FMA(-y[58], y[38], 2) - y[18];

    const V w262 = w260 * w261;

    const V w263 = -x[4] + 3*x[5] + x[3];
    const V w264 = y[7] - y[47];

    const V w265 = w263 * w264;

    const V w266 = x[4] - 3*x[5] - x[3] - x[7] - x[10] + x[11];
    const V w267 = OT_FMA(-y[58], y[38], 2) - y[18] + y[7] - y[47];

    const V w268 = w266 * w267;

    out[0] = w4 + w58 + w138 + w143 + w145 - w148 + w186 + w189 - w192 + w198 + w248 + w265 + w268;
    out[1] = w6 + w9 + w58 + w61 + w67 + w70 + w207 + w210 + w223 + w248 + w251;
    out[2] = w14 + w67 + w76 + w143 + w145 - w148 + w151 + w153 - w156 + w223 + w253 + w256 - w259;
    out[3] = w16 + w19 + w76 + w79 + w85 + w88 + w162 + w165 + w198 + w201 + w223 + w226 + w253 + w256 - w259;
    out[4] = w23 + w85 + w91 + w94 - w97 + w151 + w153 - w156 + w207 + w231 + w234;
    out[5] = w28 + w91 + w94 - w97 + w100 + w103 - w106 + w162 + w171 + w231 + w234 + w253 + w256 - w259 + w265;
    out[6] = w34 + w100 + w103 - w106 + w111 + w177 + w180 - w183 + w215 + w231;
    out[7] = w37 + w40 + w111 + w114 + w120 + w123 + w171 + w174 + w240 + w265;
    out[8] = w46 + w120 + w129 + w177 + w180 - w183 + w186 + w189 - w192 + w240 + w265 + w268;
    out[9] = w49 + w52 + w129 + w132 + w138 + w141 + w215 + w218 + w240 + w243 + w248;
    out[10] = w2 + w55 + w58 + w61 + w135 + w138 + w141 + w143 + w186 + w195 + w198 + w201 + w245 - w251 + w262 + w265 + w268;
    out[11] = w6 + w55 + w58 + w61 + w64 + w204 + w207 + w210 + w221 + w223 + w226 + w245;
    out[12] = w12 + w14 + w64 - w70 + w73 - w79 + w143 - w148 + w151 - w156 + w221 + w223 + w226 + w253;
    out[13] = w16 + w73 + w82 + w85 + w88 + w159 + w195 + w198 + w201 + w221 + w223 + w226 + w253;
    out[14] = w21 + w82 + w85 + w88 + w91 + w151 + w204 + w207 + w210 + w228 + w231 + w234;
    out[15] = w26 + w28 + w91 - w97 + w100 - w106 + w159 - w165 + w168 - w174 + w228 + w231 + w234 + w253 - w259 + w262 + w265 + w268;
    out[16] = w31 + w100 + w108 + w111 + w114 + w177 + w212 + w215 + w218 + w228 + w231 + w234;
    out[17] = w37 + w108 + w111 + w114 + w117 + w168 + w237 + w240 + w243 + w262 + w265 + w268;
    out[18] = w43 + w46 + w117 - w123 + w126 - w132 + w177 - w183 + w186 - w192 + w237 + w240 + w243 + w262 + w265 + w268;
    out[19] = w49 + w126 + w135 + w138 + w141 + w212 + w215 + w218 + w237 + w240 + w243 + w245 - w251;
