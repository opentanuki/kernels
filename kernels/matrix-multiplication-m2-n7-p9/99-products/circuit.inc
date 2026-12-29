/* Generated from circuit C010621,
 * matrix-multiplication-99-products-m2-n7-p9.txt by tools/circuit_body.py:
 * 99 products and 955 linear gates, of which 66 are weighted gates OT_FMA(v,
 * u, w), with 12 separate scalings and 27 negations. Inputs x, y and output
 * out. */
    const V w1 = OT_FMA(y[24] - y[6] - y[27] + 3*y[45] + y[54], y[36], -2) - y[8] + y[44] - y[9] + y[0];

    const V w2 = x[7] * w1;

    const V w3 = x[0] - x[7];
    const V w4 = -y[54] - y[36] - y[3] - y[7] + y[25] + y[6] - y[24] - y[45] - y[1] + y[55] + y[0];

    const V w5 = w3 * w4;

    const V w6 = x[1] - x[8];
    const V w7 = y[16] - y[34] + y[13] + y[4] + y[55] + 3*y[46] + y[11] - y[2] + y[56] + y[9] - y[45] - y[10];

    const V w8 = w6 * w7;

    const V w9 = -y[37] + 3*y[55] - y[17] + y[35] + y[16] - y[34] - y[19] + y[18] - y[36] - y[1] + y[10];

    const V w10 = x[1] * w9;

    const V w11 = OT_FMA(y[36] - y[18] - y[26] + y[44] - y[47] - y[29] + y[28] - y[46] - y[11] + y[2], y[56], -2) + y[20];

    const V w12 = x[9] * w11;

    const V w13 = x[2] - x[9];
    const V w14 = -y[2] - y[56] - y[23] + y[5] - y[21] + y[12] - y[19] + y[55] + y[18] - y[36] + y[20];

    const V w15 = w13 * w14;

    const V w16 = x[3] - x[10];
    const V w17 = OT_FMA(y[12] + y[33] - y[15] + y[27] - y[45] + y[31], y[4], 2) - y[22] + y[29] - y[28] + y[46] - y[30];

    const V w18 = w16 * w17;

    const V w19 = y[46] - y[28] - y[57] - y[3] - y[39] + y[38] - y[56] - y[21] + y[12] + y[30];

    const V w20 = x[3] * w19;

    const V w21 = y[56] - y[38] - 6*y[4] - y[13] - y[49] + y[48] - y[31] + y[22] + y[40];

    const V w22 = x[11] * w21;

    const V w23 = x[4] - x[11];
    const V w24 = -y[22] - y[43] + y[25] - y[37] + y[55] - y[41] + y[5] + y[32] - y[14] - y[39] + y[38] - y[56] + y[40];

    const V w25 = w23 * w24;

    const V w26 = x[5] - x[12];
    const V w27 = y[32] + y[14] + y[5] + y[47] + y[51] - y[15] - y[42] + y[24] + y[49] + y[4] - y[48] - y[50];

    const V w28 = w26 * w27;

    const V w29 = OT_FMA(-y[48] - y[53] + y[35] - y[23] + 3*y[5] - y[59] + y[58] - y[4] - y[41] + y[32], y[14], -2) + y[50];

    const V w30 = x[5] * w29;

    const V w31 = OT_FMA(y[4] - y[58] - y[33] + 3*y[15] - y[62] + y[44] - y[14] - y[51] + y[42], y[24], -2) + y[60];

    const V w32 = x[13] * w31;

    const V w33 = x[6] - x[13];
    const V w34 = -y[42] - y[24] - y[57] - y[15] - y[61] + y[25] + y[52] - y[34] - y[59] + y[5] + y[58] - y[4] + y[60];

    const V w35 = w33 * w34;

    const V w36 = x[0] - x[1] + x[2] - x[3] + x[4] - x[5] + x[6] - x[7] + x[8] - x[9] + x[10] - x[11] + x[12] - x[13];
    const V w37 = y[52] + y[34] + y[4] - y[45] - y[54] + y[36] + y[25] - y[15] + y[14];

    const V w38 = w36 * w37;

    const V w39 = x[0] - x[1] + x[2] - x[3] + x[4] - x[5] + x[6];
    const V w40 = OT_FMA(y[14] - y[43] + 3*y[25] - y[7] + y[6] - y[24] + y[35] - y[61] + y[52], y[34], -2);

    const V w41 = w39 * w40;

    const V w42 = x[7] + x[9] + x[11] + x[13];
    const V w43 = OT_FMA(-y[56] - y[53], y[35], 4) - y[17] + y[16] - y[34] - y[24] - y[15] - y[45] - y[36] + y[44];

    const V w44 = w42 * w43;

    const V w45 = x[0] + x[2] + x[4] + x[6];
    const V w46 = OT_FMA(OT_FMA(-y[26], y[44], 4) - y[14] - y[5] - y[55], y[46], -2) - y[62] - y[8] - y[34] - y[25] + y[35];

    const V w47 = w45 * w46;

    const V w48 = x[7] + x[8];
    const V w49 = y[56] - y[2] + y[9] - y[45];

    const V w50 = w48 * w49;

    const V w51 = x[0] + x[1];
    const V w52 = y[36] - y[18] + y[1] - y[55];

    const V w53 = w51 * w52;

    const V w54 = x[1] + x[7];
    const V w55 = y[9] - y[45] - y[1] + y[55];

    const V w56 = w54 * w55;

    const V w57 = x[9] + x[8];
    const V w58 = y[46] - y[28] + y[11] - y[2] + y[56];

    const V w59 = w57 * w58;

    const V w60 = x[2] + x[1];
    const V w61 = y[19] - y[12] - y[55] - y[18] + y[36];

    const V w62 = w60 * w61;

    const V w63 = x[1] + x[9];
    const V w64 = y[11] - y[2] + y[56] - y[19] + y[55] + y[18] - y[36];

    const V w65 = w63 * w64;

    const V w66 = x[9] + x[10];
    const V w67 = y[4] - y[22] + y[29] - y[28] + y[46];

    const V w68 = w66 * w67;

    const V w69 = x[2] + x[3];
    const V w70 = y[56] - y[38] + y[21] - y[12];

    const V w71 = w69 * w70;

    const V w72 = x[3] + x[9];
    const V w73 = y[29] - y[28] + y[46] - y[21] + y[12];

    const V w74 = w72 * w73;

    const V w75 = x[11] + x[10];
    const V w76 = OT_FMA(y[31] - y[48], y[4], 2) - y[22];

    const V w77 = w75 * w76;

    const V w78 = x[4] + x[3];
    const V w79 = y[14] - y[32] + y[39] - y[38] + y[56];

    const V w80 = w78 * w79;

    const V w81 = x[3] + x[11];
    const V w82 = OT_FMA(y[31], y[4], 2) - y[22] - y[39] + y[38] - y[56];

    const V w83 = w81 * w82;

    const V w84 = x[11] + x[12];
    const V w85 = y[24] - y[42] + y[49] + y[4] - y[48];

    const V w86 = w84 * w85;

    const V w87 = x[4] + x[5];
    const V w88 = y[4] - y[58] + y[41] - y[5] - y[32] + y[14];

    const V w89 = w87 * w88;

    const V w90 = x[5] + x[11];
    const V w91 = y[49] + y[4] - y[48] - y[41] + y[5] + y[32] - y[14];

    const V w92 = w90 * w91;

    const V w93 = x[13] + x[12];
    const V w94 = y[14] + y[51] - y[15] - y[42] + y[24];

    const V w95 = w93 * w94;

    const V w96 = x[6] + x[5];
    const V w97 = y[34] - y[52] + y[59] - y[5] - y[58] + y[4];

    const V w98 = w96 * w97;

    const V w99 = x[5] + x[13];
    const V w100 = y[51] - y[15] - y[42] + y[24] - y[59] + y[5] + y[58] - y[4];

    const V w101 = w99 * w100;

    const V w102 = OT_FMA(x[7], x[13], 2) - x[8] + x[9] - x[10] + x[11] - x[12];
    const V w103 = y[36] - y[54] - y[15] + y[14];

    const V w104 = w102 * w103;

    const V w105 = OT_FMA(x[0], x[6], 2) - x[1] + x[2] - x[3] + x[4] - x[5];
    const V w106 = y[24] - y[6] + y[61] - y[25] - y[52] + y[34];

    const V w107 = w105 * w106;

    const V w108 = x[0] - x[1] + x[2] - x[3] + x[4] - x[5] + x[6] + x[13];
    const V w109 = y[14] - y[15] - y[61] + y[25] + y[52] - y[34];

    const V w110 = w108 * w109;

    const V w111 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(-x[8], x[7], 2), x[9], 2) - x[10], x[11], 2) - x[12], x[13], 2);
    const V w112 = y[34] - y[16] - y[35];

    const V w113 = w111 * w112;

    const V w114 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-x[1], x[0], 2), x[2], 2) - x[3], x[4], 2) - x[5], x[6], 2), x[7], -2) + x[8], x[9], -2) + x[10], x[11], -2) + x[12], x[13], -2);
    const V w115 = y[46] + y[34] + y[25];

    const V w116 = w114 * w115;

    const V w117 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[0] - x[1] + x[2] - x[3] + x[4] - x[5] + x[6], x[7], -2) + x[8], x[9], -2) + x[10], x[11], -2) + x[12], x[13], -2);
    const V w118 = y[34] + y[25] + y[35];

    const V w119 = w117 * w118;

    const V w120 = OT_FMA(OT_FMA(x[2], x[0], 2) + x[4] + x[6], x[7], -2) - x[9] - x[11] - x[13];
    const V w121 = -y[45] - y[36];

    const V w122 = w120 * w121;

    const V w123 = OT_FMA(x[2], x[0], 2) + x[4] + x[6];
    const V w124 = y[8] - y[44];

    const V w125 = w123 * w124;

    const V w126 = OT_FMA(-x[2], x[0], -2) - x[4] - x[6] + x[7];
    const V w127 = -y[45] - y[36] + y[8] - y[44];

    const V w128 = w126 * w127;

    const V w129 = OT_FMA(OT_FMA(x[0], x[6], 2) + x[2] + x[4], x[13], -2) - x[7] - x[9] - x[11];
    const V w130 = -y[24] - y[15];

    const V w131 = w129 * w130;

    const V w132 = OT_FMA(x[0], x[6], 2) + x[2] + x[4];
    const V w133 = y[62] - y[44];

    const V w134 = w132 * w133;

    const V w135 = OT_FMA(-x[0], x[6], -2) - x[2] - x[4] + x[13];
    const V w136 = -y[24] - y[15] + y[62] - y[44];

    const V w137 = w135 * w136;

    const V w138 = OT_FMA(-x[8], x[7], 2) + x[9] - x[10] + x[11] - x[12] + x[13];
    const V w139 = -y[45] - y[54] + y[36];

    const V w140 = w138 * w139;

    const V w141 = OT_FMA(-x[1], x[0], 2) + x[2] - x[3] + x[4] - x[5] + x[6];
    const V w142 = y[7] - y[25] - y[6] + y[24];

    const V w143 = w141 * w142;

    const V w144 = x[0] - x[1] + x[2] - x[3] + x[4] - x[5] + x[6] + x[7];
    const V w145 = -y[45] - y[54] + y[36] - y[7] + y[25] + y[6] - y[24];

    const V w146 = w144 * w145;

    const V w147 = x[8] + x[7] + x[9] + x[11] + x[13];
    const V w148 = y[17] - y[35] - y[16] + y[34];

    const V w149 = w147 * w148;

    const V w150 = x[1] + x[0] + x[2] + x[4] + x[6] - x[8] - x[7] - x[9] - x[11] - x[13];
    const V w151 = OT_FMA(y[55], y[46], 2);

    const V w152 = w150 * w151;

    const V w153 = x[1] - x[8] - x[7] - x[9] - x[11] - x[13];
    const V w154 = OT_FMA(y[55], y[46], 2) - y[17] + y[35] + y[16] - y[34];

    const V w155 = w153 * w154;

    const V w156 = x[7] + x[10];
    const V w157 = y[27] - y[45];

    const V w158 = w156 * w157;

    const V w159 = x[0] + x[3];

    const V w160 = w159 * y[3];

    const V w161 = x[3] + x[7];
    const V w162 = y[27] - y[45] - y[3];

    const V w163 = w161 * w162;

    const V w164 = x[11] + x[8];
    const V w165 = y[13] + y[4];

    const V w166 = w164 * w165;

    const V w167 = x[4] + x[1];
    const V w168 = y[37] - y[55];

    const V w169 = w167 * w168;

    const V w170 = x[1] + x[11];
    const V w171 = y[13] + y[4] - y[37] + y[55];

    const V w172 = w170 * w171;

    const V w173 = x[9] + x[12];

    const V w174 = w173 * y[47];

    const V w175 = x[2] + x[5];
    const V w176 = y[23] - y[5];

    const V w177 = w175 * w176;

    const V w178 = x[5] + x[9];
    const V w179 = y[47] - y[23] + y[5];

    const V w180 = w178 * w179;

    const V w181 = x[13] + x[10];
    const V w182 = y[33] - y[15];

    const V w183 = w181 * w182;

    const V w184 = x[6] + x[3];

    const V w185 = w184 * y[57];

    const V w186 = x[3] + x[13];
    const V w187 = y[33] - y[15] - y[57];

    const V w188 = w186 * w187;

    const V w189 = OT_FMA(x[7], x[11], 2) - x[8] + x[9] - x[10] - x[12] + x[13];

    const V w190 = w189 * y[4];

    const V w191 = OT_FMA(x[0], x[4], 2) - x[1] + x[2] - x[3] - x[5] + x[6];
    const V w192 = y[43] - y[25];

    const V w193 = w191 * w192;

    const V w194 = x[0] - x[1] + x[2] - x[3] + x[4] - x[5] + x[6] + x[11];
    const V w195 = y[4] - y[43] + y[25];

    const V w196 = w194 * w195;

    const V w197 = x[12] + x[7] + x[9] + x[11] + x[13];
    const V w198 = y[53] - y[35];

    const V w199 = w197 * w198;

    const V w200 = x[5] + x[0] + x[2] + x[4] + x[6] - x[12] - x[7] - x[9] - x[11] - x[13];
    const V w201 = y[14] + y[5];

    const V w202 = w200 * w201;

    const V w203 = x[5] - x[12] - x[7] - x[9] - x[11] - x[13];
    const V w204 = y[14] + y[5] - y[53] + y[35];

    const V w205 = w203 * w204;

    const V w206 = OT_FMA(OT_FMA(x[0], x[2], 2) + x[4] + x[6], x[9], -2) - x[7] - x[11] - x[13];
    const V w207 = -y[56];

    const V w208 = w206 * w207;

    const V w209 = OT_FMA(x[0], x[2], 2) + x[4] + x[6];
    const V w210 = y[26] - y[44];

    const V w211 = w209 * w210;

    const V w212 = OT_FMA(-x[0], x[2], -2) - x[4] - x[6] + x[9];
    const V w213 = y[26] - y[56] - y[44];

    const V w214 = w212 * w213;

    const V w215 = x[2] + x[0] + x[1] - x[9] - x[7] - x[8];
    const V w216 = y[56] - y[2];

    const V w217 = w215 * w216;

    const V w218 = x[2] + x[0] + x[1];
    const V w219 = y[18] - y[36];

    const V w220 = w218 * w219;

    const V w221 = -x[2] - x[0] - x[1] + x[9];
    const V w222 = y[56] - y[2] + y[18] - y[36];

    const V w223 = w221 * w222;

    const V w224 = x[10] + x[9] + x[8];
    const V w225 = y[28] - y[46];

    const V w226 = w224 * w225;

    const V w227 = x[3] + x[2] + x[1] - x[10] - x[9] - x[8];

    const V w228 = w227 * y[12];

    const V w229 = x[3] - x[10] - x[9] - x[8];
    const V w230 = y[12] - y[28] + y[46];

    const V w231 = w229 * w230;

    const V w232 = x[4] + x[2] + x[3] - x[11] - x[9] - x[10];
    const V w233 = y[4] - y[22];

    const V w234 = w232 * w233;

    const V w235 = x[4] + x[2] + x[3];
    const V w236 = y[38] - y[56];

    const V w237 = w235 * w236;

    const V w238 = -x[4] - x[2] - x[3] + x[11];
    const V w239 = y[4] - y[22] + y[38] - y[56];

    const V w240 = w238 * w239;

    const V w241 = x[12] + x[11] + x[10];

    const V w242 = w241 * y[48];

    const V w243 = x[5] + x[4] + x[3] - x[12] - x[11] - x[10];
    const V w244 = y[32] - y[14];

    const V w245 = w243 * w244;

    const V w246 = x[5] - x[12] - x[11] - x[10];
    const V w247 = y[32] - y[14] - y[48];

    const V w248 = w246 * w247;

    const V w249 = x[6] + x[4] + x[5] - x[13] - x[11] - x[12];
    const V w250 = y[24] - y[42];

    const V w251 = w249 * w250;

    const V w252 = x[6] + x[4] + x[5];
    const V w253 = y[58] - y[4];

    const V w254 = w252 * w253;

    const V w255 = -x[6] - x[4] - x[5] + x[13];
    const V w256 = y[24] - y[42] + y[58] - y[4];

    const V w257 = w255 * w256;

    const V w258 = OT_FMA(x[7] - x[8] + x[9] - x[10] + x[11], x[13], 2);
    const V w259 = -y[14];

    const V w260 = w258 * w259;

    const V w261 = OT_FMA(OT_FMA(x[0] - x[1] + x[2] - x[3] + x[4], x[6], 2) - x[7] + x[8] - x[9] + x[10] - x[11], x[13], -2);
    const V w262 = y[52] - y[34];

    const V w263 = w261 * w262;

    const V w264 = OT_FMA(x[0] - x[1] + x[2] - x[3] + x[4] - x[5] + x[6] - x[7] + x[8] - x[9] + x[10] - x[11], x[13], -2);
    const V w265 = y[52] - y[34] + y[14];

    const V w266 = w264 * w265;

    const V w267 = OT_FMA(OT_FMA(OT_FMA(2*x[0], x[6], 2) - x[1] + x[2] - x[3] + x[4] - x[5], x[7], -2), x[13], -2) + x[8] - x[9] + x[10] - x[11] + x[12];
    const V w268 = y[36] - y[54];

    const V w269 = w267 * w268;

    const V w270 = OT_FMA(2*x[0], x[6], 2) - x[1] + x[2] - x[3] + x[4] - x[5];
    const V w271 = y[6] - y[24];

    const V w272 = w270 * w271;

    const V w273 = OT_FMA(-2*x[0], x[6], -2) + x[1] - x[2] + x[3] - x[4] + x[5] + x[7];
    const V w274 = y[36] - y[54] + y[6] - y[24];

    const V w275 = w273 * w274;

    const V w276 = OT_FMA(OT_FMA(OT_FMA(2*x[7], x[9], 2) - x[10], x[11], 2) - x[12], x[13], 2);
    const V w277 = y[16] - y[34];

    const V w278 = w276 * w277;

    const V w279 = OT_FMA(OT_FMA(OT_FMA(2*x[0], x[2], 2) - x[3], x[4], 2) - x[5], x[6], 2);
    const V w280 = -y[46];

    const V w281 = w279 * w280;

    const V w282 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[1], x[7], 2) - x[8], x[9], 2) - x[10], x[11], 2) - x[12], x[13], 2);
    const V w283 = y[16] - y[34] + y[46];

    const V w284 = w282 * w283;

    out[0] = w2 + w5 + w53 + w56 + w125 + w128 + w143 + w146 + w160 + w163 + w220 + w272 + w275;
    out[1] = w10 + w53 + w62 + w149 + w152 - w155 + w169 + w220 + w226 + w228 - w231 + w281;
    out[2] = w12 + w15 + w62 + w65 + w71 + w74 + w177 + w180 + w211 + w214 + w220 + w223 + w226 + w228 - w231 + w237;
    out[3] = w20 + w71 + w80 + w160 + w185 + w226 + w228 - w231 + w237 + w242 + w245 - w248;
    out[4] = w22 + w25 + w80 + w83 + w89 + w92 + w169 + w172 + w193 + w196 + w237 + w240 + w242 + w245 - w248 + w254;
    out[5] = w30 + w89 + w98 + w177 + w199 + w202 - w205 + w242 + w245 - w248 + w254 + w260 + w263 - w266;
    out[6] = w32 + w35 + w98 + w101 + w107 + w110 + w134 + w137 + w185 + w188 + w254 + w257 + w260 + w263 - w266 + w272;
    out[7] = w41 + w107 + w113 + w116 - w119 + w143 + w193 + w260 + w263 - w266 + w272 + w281 + w284;
    out[8] = w47 + w113 + w116 - w119 + w125 + w134 + w149 + w152 - w155 + w199 + w202 - w205 + w211 + w281 + w284;
    out[9] = w2 + w50 + w122 + w125 + w128 + w140 + w158 + w217 + w220 + w223 + w269 + w272 + w275;
    out[10] = w8 + w10 + w50 - w56 + w59 - w65 + w149 - w155 + w166 - w172 + w217 + w220 + w223 + w226 + w278 - w284;
    out[11] = w12 + w59 + w68 + w174 + w208 + w211 + w214 + w217 + w220 + w223 + w226 + w234 + w237 + w240;
    out[12] = w18 + w20 + w68 - w74 + w77 - w83 + w158 - w163 + w183 - w188 + w226 - w231 + w234 + w237 + w240 + w242;
    out[13] = w22 + w77 + w86 + w166 + w190 + w234 + w237 + w240 + w242 + w251 + w254 + w257;
    out[14] = w28 + w30 + w86 - w92 + w95 - w101 + w174 - w180 + w199 - w205 + w242 - w248 + w251 + w254 + w257 + w260;
    out[15] = w32 + w95 + w104 + w131 + w134 + w137 + w183 + w251 + w254 + w257 + w260 + w269 + w272 + w275;
    out[16] = w38 + w41 + w104 - w110 + w113 - w119 + w140 - w146 + w190 - w196 + w260 - w266 + w269 + w272 + w275 + w278;
    out[17] = w44 + w113 + w122 + w125 + w128 + w131 + w134 + w137 + w149 + w199 + w208 + w211 + w214 + w278;
