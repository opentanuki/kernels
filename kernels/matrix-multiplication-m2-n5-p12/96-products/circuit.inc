/* Generated from circuit C010613,
 * matrix-multiplication-96-products-m2-n5-p12.txt by tools/circuit_body.py:
 * 96 products and 685 linear gates, of which 39 are weighted gates OT_FMA(v,
 * u, w), with 2 separate scalings and 41 negations. Inputs x, y and output
 * out. */
    const V w1 = -y[36] - y[4] - y[12] + y[0];

    const V w2 = x[5] * w1;

    const V w3 = x[0] - x[5];
    const V w4 = -y[3] - y[48] - y[1] + y[0];

    const V w5 = w3 * w4;

    const V w6 = x[1] - x[6];
    const V w7 = y[49] + y[14] - y[2] + y[12] - y[13];

    const V w8 = w6 * w7;

    const V w9 = -y[16] - y[25] + y[24] - y[1] + y[13];

    const V w10 = x[1] * w9;

    const V w11 = -y[24] - y[28] - y[38] + y[37] - y[14] + y[2] + y[26];

    const V w12 = x[7] * w11;

    const V w13 = x[2] - x[7];
    const V w14 = -y[2] - y[50] - y[27] + y[15] - y[25] + y[24] + y[26];

    const V w15 = w13 * w14;

    const V w16 = x[3] - x[8];
    const V w17 = y[15] + y[36] + y[51] + y[38] - y[37] - y[39];

    const V w18 = w16 * w17;

    const V w19 = -y[37] - y[3] - y[40] - y[27] + y[15] + y[39];

    const V w20 = x[3] * w19;

    const V w21 = -y[16] - y[50] - y[48] - y[40] + y[52];

    const V w22 = x[9] * w21;

    const V w23 = -y[49] - y[28] - y[4] - y[51] + y[52];

    const V w24 = x[4] * w23;

    const V w25 = x[5] + x[6];
    const V w26 = y[12] - y[2];

    const V w27 = w25 * w26;

    const V w28 = x[0] + x[1];
    const V w29 = y[1] - y[24];

    const V w30 = w28 * w29;

    const V w31 = x[1] + x[5];
    const V w32 = y[12] - y[1];

    const V w33 = w31 * w32;

    const V w34 = x[7] + x[6];
    const V w35 = y[14] - y[37] - y[2];

    const V w36 = w34 * w35;

    const V w37 = x[2] + x[1];
    const V w38 = y[25] - y[15] - y[24];

    const V w39 = w37 * w38;

    const V w40 = x[1] + x[7];
    const V w41 = y[14] - y[2] - y[25] + y[24];

    const V w42 = w40 * w41;

    const V w43 = x[7] + x[8];
    const V w44 = y[38] - y[37];

    const V w45 = w43 * w44;

    const V w46 = x[2] + x[3];
    const V w47 = y[27] - y[15];

    const V w48 = w46 * w47;

    const V w49 = x[3] + x[7];
    const V w50 = y[38] - y[37] - y[27] + y[15];

    const V w51 = w49 * w50;

    const V w52 = x[8] + x[9];

    const V w53 = w52 * y[40];

    const V w54 = x[3] + x[4] - x[8] - x[9];

    const V w55 = w54 * y[51];

    const V w56 = x[3] - x[8] - x[9];
    const V w57 = y[51] - y[40];

    const V w58 = w56 * w57;

    const V w59 = x[0] + x[4] - x[5] - x[9];
    const V w60 = -y[48];

    const V w61 = w59 * w60;

    const V w62 = x[0] + x[4];

    const V w63 = w62 * y[4];

    const V w64 = -x[0] - x[4] + x[5];
    const V w65 = y[4] - y[48];

    const V w66 = w64 * w65;

    const V w67 = x[2] + x[4] - x[7] - x[9];
    const V w68 = -y[50];

    const V w69 = w67 * w68;

    const V w70 = x[2] + x[4];

    const V w71 = w70 * y[28];

    const V w72 = -x[2] - x[4] + x[7];
    const V w73 = y[28] - y[50];

    const V w74 = w72 * w73;

    const V w75 = x[5] + x[8];

    const V w76 = w75 * y[36];

    const V w77 = x[0] + x[3];

    const V w78 = w77 * y[3];

    const V w79 = x[3] + x[5];
    const V w80 = y[36] - y[3];

    const V w81 = w79 * w80;

    const V w82 = x[6] + x[9];

    const V w83 = w82 * y[16];

    const V w84 = x[1] + x[4] - x[6] - x[9];

    const V w85 = w84 * y[49];

    const V w86 = x[1] - x[6] - x[9];
    const V w87 = y[49] - y[16];

    const V w88 = w86 * w87;

    const V w89 = x[2] + x[0] + x[1] - x[7] - x[5] - x[6];
    const V w90 = -y[2];

    const V w91 = w89 * w90;

    const V w92 = x[2] + x[0] + x[1];

    const V w93 = w92 * y[24];

    const V w94 = -x[2] - x[0] - x[1] + x[7];
    const V w95 = y[24] - y[2];

    const V w96 = w94 * w95;

    const V w97 = x[8] + x[7] + x[6];

    const V w98 = w97 * y[37];

    const V w99 = x[3] + x[2] + x[1] - x[8] - x[7] - x[6];

    const V w100 = w99 * y[15];

    const V w101 = x[3] - x[8] - x[7] - x[6];
    const V w102 = y[15] - y[37];

    const V w103 = w101 * w102;

    const V w104 = OT_FMA(-y[11], y[41], 2) + y[35] - y[17] + y[5] - y[53];

    const V w105 = x[5] * w104;

    const V w106 = x[0] - x[5];
    const V w107 = OT_FMA(y[34] - y[10], y[53], -2) - y[41] - y[6] + y[54] + y[5];

    const V w108 = w106 * w107;

    const V w109 = x[1] - x[6];
    const V w110 = y[54] + y[19] - y[7] + y[17] - y[41] - y[18];

    const V w111 = w109 * w110;

    const V w112 = OT_FMA(y[47] - y[23] - y[30], y[54], 2) + y[29] - y[53] - y[6] + y[18];

    const V w113 = x[1] * w112;

    const V w114 = y[53] - y[29] - y[43] + y[42] - y[19] + y[7] + y[31];

    const V w115 = x[7] * w114;

    const V w116 = x[2] - x[7];
    const V w117 = OT_FMA(-y[7] - y[32], y[8], 2) + y[20] - y[30] + y[54] + y[29] - y[53] + y[31];

    const V w118 = w116 * w117;

    const V w119 = x[3] - x[8];
    const V w120 = y[20] + y[45] - y[21] - y[33] + y[9] + y[43] - y[42] - y[44];

    const V w121 = w119 * w120;

    const V w122 = OT_FMA(-y[42] - y[56], y[8], 4) + y[55] - y[32] + y[20] + y[44];

    const V w123 = x[3] * w122;

    const V w124 = OT_FMA(OT_FMA(-y[55] - y[59] + y[35], y[21], 2) + y[8] - y[45] + y[33], y[9], -2) + y[57];

    const V w125 = x[9] * w124;

    const V w126 = x[4] - x[9];
    const V w127 = -y[33] - y[9] - y[21] - y[58] + y[34] + y[46] - y[22] - y[56] + y[8] + y[55] + y[57];

    const V w128 = w126 * w127;

    const V w129 = x[0] - x[1] + x[2] - x[3] + x[4] - x[5] + x[6] - x[7] + x[8] - x[9];
    const V w130 = y[46] + y[22] - y[41] + y[34] - y[21] - y[8];

    const V w131 = w129 * w130;

    const V w132 = x[0] - x[1] + x[2] - x[3] + x[4];
    const V w133 = OT_FMA(OT_FMA(-y[8] - y[10], y[34], 2) + y[47] - y[58] + y[46], y[22], -2);

    const V w134 = w132 * w133;

    const V w135 = x[5] + x[7] + x[9];
    const V w136 = -y[23] + 3*y[47] - y[21] - y[9] - y[53] - y[41] + y[35];

    const V w137 = w135 * w136;

    const V w138 = x[0] + x[2] + x[4];
    const V w139 = -y[54] - y[59] + 3*y[35] - y[11] - y[34] - y[22] + y[47];

    const V w140 = w138 * w139;

    const V w141 = x[5] + x[6];
    const V w142 = y[17] - y[7] - y[41];

    const V w143 = w141 * w142;

    const V w144 = x[0] + x[1];
    const V w145 = y[53] - y[29] + y[6] - y[54];

    const V w146 = w144 * w145;

    const V w147 = x[1] + x[5];
    const V w148 = y[17] - y[41] - y[6] + y[54];

    const V w149 = w147 * w148;

    const V w150 = x[7] + x[6];
    const V w151 = y[19] - y[42] - y[7];

    const V w152 = w150 * w151;

    const V w153 = x[2] + x[1];
    const V w154 = -y[20] - y[8] + y[30] - y[54] - y[29] + y[53];

    const V w155 = w153 * w154;

    const V w156 = x[1] + x[7];
    const V w157 = y[19] - y[7] - y[30] + y[54] + y[29] - y[53];

    const V w158 = w156 * w157;

    const V w159 = x[7] + x[8];
    const V w160 = y[9] - y[33] + y[43] - y[42];

    const V w161 = w159 * w160;

    const V w162 = x[2] + x[3];
    const V w163 = OT_FMA(y[32] - y[55], y[8], -2) - y[20];

    const V w164 = w162 * w163;

    const V w165 = x[3] + x[7];
    const V w166 = OT_FMA(y[43] - y[42] - y[32], y[8], 2) + y[20];

    const V w167 = w165 * w166;

    const V w168 = x[9] + x[8];
    const V w169 = y[45] - y[8] - y[21] - y[33] + y[9];

    const V w170 = w168 * w169;

    const V w171 = x[4] + x[3];
    const V w172 = y[22] - y[46] + y[56] - y[8] - y[55];

    const V w173 = w171 * w172;

    const V w174 = x[3] + x[9];
    const V w175 = y[45] - y[21] - y[33] + y[9] - y[56] + y[8] + y[55];

    const V w176 = w174 * w175;

    const V w177 = OT_FMA(x[5], x[9], 2) - x[6] + x[7] - x[8];
    const V w178 = -y[21] - y[8];

    const V w179 = w177 * w178;

    const V w180 = OT_FMA(x[0], x[4], 2) - x[1] + x[2] - x[3];
    const V w181 = y[58] - y[34] - y[46] + y[22];

    const V w182 = w180 * w181;

    const V w183 = x[0] - x[1] + x[2] - x[3] + x[4] + x[9];
    const V w184 = -y[21] - y[8] - y[58] + y[34] + y[46] - y[22];

    const V w185 = w183 * w184;

    const V w186 = OT_FMA(OT_FMA(OT_FMA(-x[6], x[5], 2), x[7], 2) - x[8], x[9], 2);
    const V w187 = -y[47];

    const V w188 = w186 * w187;

    const V w189 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-x[1], x[0], 2), x[2], 2) - x[3], x[4], 2), x[5], -2) + x[6], x[7], -2) + x[8], x[9], -2);
    const V w190 = y[34] + y[22];

    const V w191 = w189 * w190;

    const V w192 = OT_FMA(OT_FMA(OT_FMA(x[0] - x[1] + x[2] - x[3] + x[4], x[5], -2) + x[6], x[7], -2) + x[8], x[9], -2);
    const V w193 = y[34] + y[22] + y[47];

    const V w194 = w192 * w193;

    const V w195 = OT_FMA(OT_FMA(x[2], x[0], 2) + x[4], x[5], -2) - x[7] - x[9];
    const V w196 = -y[53] - y[41];

    const V w197 = w195 * w196;

    const V w198 = OT_FMA(x[2], x[0], 2) + x[4];
    const V w199 = y[11] - y[35];

    const V w200 = w198 * w199;

    const V w201 = OT_FMA(-x[2], x[0], -2) - x[4] + x[5];
    const V w202 = -y[53] - y[41] + y[11] - y[35];

    const V w203 = w201 * w202;

    const V w204 = OT_FMA(OT_FMA(x[0], x[4], 2) + x[2], x[9], -2) - x[5] - x[7];
    const V w205 = -y[21] - y[9];

    const V w206 = w204 * w205;

    const V w207 = OT_FMA(x[0], x[4], 2) + x[2];
    const V w208 = y[59] - y[35];

    const V w209 = w207 * w208;

    const V w210 = OT_FMA(-x[0], x[4], -2) - x[2] + x[9];
    const V w211 = -y[21] - y[9] + y[59] - y[35];

    const V w212 = w210 * w211;

    const V w213 = OT_FMA(-x[6], x[5], 2) + x[7] - x[8] + x[9];
    const V w214 = -y[41];

    const V w215 = w213 * w214;

    const V w216 = OT_FMA(-x[1], x[0], 2) + x[2] - x[3] + x[4];
    const V w217 = y[10] - y[34];

    const V w218 = w216 * w217;

    const V w219 = x[0] - x[1] + x[2] - x[3] + x[4] + x[5];
    const V w220 = -y[41] - y[10] + y[34];

    const V w221 = w219 * w220;

    const V w222 = x[6] + x[5] + x[7] + x[9];
    const V w223 = y[23] - y[47];

    const V w224 = w222 * w223;

    const V w225 = x[1] + x[0] + x[2] + x[4] - x[6] - x[5] - x[7] - x[9];

    const V w226 = w225 * y[54];

    const V w227 = x[1] - x[6] - x[5] - x[7] - x[9];
    const V w228 = y[54] - y[23] + y[47];

    const V w229 = w227 * w228;

    const V w230 = x[2] + x[0] + x[1] - x[7] - x[5] - x[6];
    const V w231 = -y[7];

    const V w232 = w230 * w231;

    const V w233 = x[2] + x[0] + x[1];
    const V w234 = y[29] - y[53];

    const V w235 = w233 * w234;

    const V w236 = -x[2] - x[0] - x[1] + x[7];
    const V w237 = y[29] - y[7] - y[53];

    const V w238 = w236 * w237;

    const V w239 = x[8] + x[7] + x[6];

    const V w240 = w239 * y[42];

    const V w241 = x[3] + x[2] + x[1] - x[8] - x[7] - x[6];
    const V w242 = y[20] + y[8];

    const V w243 = w241 * w242;

    const V w244 = x[3] - x[8] - x[7] - x[6];
    const V w245 = y[20] + y[8] - y[42];

    const V w246 = w244 * w245;

    const V w247 = x[4] + x[2] + x[3] - x[9] - x[7] - x[8];
    const V w248 = y[9] - y[33];

    const V w249 = w247 * w248;

    const V w250 = x[4] + x[2] + x[3];

    const V w251 = w250 * y[55];

    const V w252 = -x[4] - x[2] - x[3] + x[9];
    const V w253 = y[9] - y[33] + y[55];

    const V w254 = w252 * w253;

    const V w255 = OT_FMA(x[5] - x[6] + x[7], x[9], 2);

    const V w256 = w255 * y[8];

    const V w257 = OT_FMA(OT_FMA(x[0] - x[1] + x[2], x[4], 2) - x[5] + x[6] - x[7], x[9], -2);
    const V w258 = y[46] - y[22];

    const V w259 = w257 * w258;

    const V w260 = OT_FMA(x[0] - x[1] + x[2] - x[3] + x[4] - x[5] + x[6] - x[7], x[9], -2);
    const V w261 = y[46] - y[22] - y[8];

    const V w262 = w260 * w261;

    out[0] = w2 + w5 + w30 + w33 + w63 + w66 + w78 + w81 + w93;
    out[1] = w10 + w30 + w39 + w83 + w85 - w88 + w93 + w98 + w100 - w103;
    out[2] = w12 + w15 + w39 + w42 + w48 + w51 + w71 + w74 + w93 + w96 + w98 + w100 - w103;
    out[3] = w20 + w48 + w53 + w55 - w58 + w78 + w98 + w100 - w103;
    out[4] = w24 + w53 + w55 - w58 + w63 + w71 + w83 + w85 - w88;
    out[5] = w105 + w108 + w146 + w149 + w200 + w203 + w218 + w221 + w235;
    out[6] = w113 + w146 + w155 + w224 + w226 - w229 + w235 + w240 + w243 - w246;
    out[7] = w115 + w118 + w155 + w158 + w164 + w167 + w235 + w238 + w240 + w243 - w246 + w251;
    out[8] = w123 + w164 + w173 + w240 + w243 - w246 + w251 + w256 + w259 - w262;
    out[9] = w125 + w128 + w173 + w176 + w182 + w185 + w209 + w212 + w251 + w254 + w256 + w259 - w262;
    out[10] = w134 + w182 + w188 + w191 - w194 + w218 + w256 + w259 - w262;
    out[11] = w140 + w188 + w191 - w194 + w200 + w209 + w224 + w226 - w229;
    out[12] = w2 + w27 + w61 + w63 + w66 + w76 + w91 + w93 + w96;
    out[13] = w8 + w10 + w27 - w33 + w36 - w42 + w83 - w88 + w91 + w93 + w96 + w98;
    out[14] = w12 + w36 + w45 + w69 + w71 + w74 + w91 + w93 + w96 + w98;
    out[15] = w18 + w20 + w45 - w51 + w53 - w58 + w76 - w81 + w98 - w103;
    out[16] = w22 + w53 + w61 + w63 + w66 + w69 + w71 + w74 + w83;
    out[17] = w105 + w143 + w197 + w200 + w203 + w215 + w232 + w235 + w238;
    out[18] = w111 + w113 + w143 - w149 + w152 - w158 + w224 - w229 + w232 + w235 + w238 + w240;
    out[19] = w115 + w152 + w161 + w232 + w235 + w238 + w240 + w249 + w251 + w254;
    out[20] = w121 + w123 + w161 - w167 + w170 - w176 + w240 - w246 + w249 + w251 + w254 + w256;
    out[21] = w125 + w170 + w179 + w206 + w209 + w212 + w249 + w251 + w254 + w256;
    out[22] = w131 + w134 + w179 - w185 + w188 - w194 + w215 - w221 + w256 - w262;
    out[23] = w137 + w188 + w197 + w200 + w203 + w206 + w209 + w212 + w224;
