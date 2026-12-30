/* Generated from circuit C010624,
 * matrix-multiplication-121-products-m2-n7-p11.txt by tools/circuit_body.py:
 * 121 products and 1200 linear gates, of which 124 are weighted gates
 * OT_FMA(v, u, w), with 19 separate scalings and 48 negations. Inputs x, y
 * and output out. */
    const V w1 = OT_FMA(y[52] - y[8] - y[33], y[55], 2) - y[10] + y[54] - y[11] + y[0];

    const V w2 = x[7] * w1;

    const V w3 = x[0] - x[7];
    const V w4 = -y[44] - y[3] - y[9] + y[53] + y[8] - y[52] - y[66] - y[55] - y[1] + y[0];

    const V w5 = w3 * w4;

    const V w6 = x[1] - x[8];
    const V w7 = y[20] - y[64] + y[15] + y[4] + y[67] + 3*y[56] + y[13] - y[2] + y[11] - y[55] - y[12];

    const V w8 = w6 * w7;

    const V w9 = OT_FMA(-y[45] - y[21] + y[65] + y[20] - y[64] - y[23] - y[67] + y[22] + y[66], y[44], -2) - y[1] + y[12];

    const V w10 = x[1] * w9;

    const V w11 = OT_FMA(OT_FMA(-y[22] - y[66], y[44], 2) - y[32] - y[76], y[54], 2) - y[57] - y[35] + y[34] - y[13] + y[2] + y[24] + y[68];

    const V w12 = x[9] * w11;

    const V w13 = x[2] - x[9];
    const V w14 = OT_FMA(-y[2] - y[27] + y[5] - y[25] + y[14] - y[23] - y[67] + y[22] + y[66], y[44], -2) + y[24];

    const V w15 = w13 * w14;

    const V w16 = x[3] - x[10];
    const V w17 = OT_FMA(y[14] + y[39] + y[28] - y[17] - y[6] + y[33] + y[37], y[4], 2) - y[26] + y[35] - y[34] - y[36];

    const V w18 = w16 * w17;

    const V w19 = -y[34] - y[69] - y[3] - y[47] + y[46] - y[25] + y[14] + y[36];

    const V w20 = x[3] * w19;

    const V w21 = -y[46] - 6*y[4] - y[15] - y[59] + y[58] - y[37] + y[26] + y[48];

    const V w22 = x[11] * w21;

    const V w23 = x[4] - x[11];
    const V w24 = -y[26] - y[51] + y[7] - y[45] - y[49] + y[5] + y[38] - y[16] - y[47] + y[46] + y[48];

    const V w25 = w23 * w24;

    const V w26 = x[5] - x[12];
    const V w27 = y[38] + y[63] - y[19] + y[57] + y[61] - y[17] - y[50] + y[6] + y[59] + y[4] - y[58] - y[60];

    const V w28 = w26 * w27;

    const V w29 = OT_FMA(-y[58] - 3*y[16], y[5], 2) - y[27] - y[71] + y[70] - y[4] - y[49] + y[38] + y[60];

    const V w30 = x[5] * w29;

    const V w31 = OT_FMA(y[4] - y[70], y[6], -2) - y[39] + 3*y[17] - y[16] - y[61] + y[50] + y[72];

    const V w32 = x[13] * w31;

    const V w33 = x[6] - x[13];
    const V w34 = OT_FMA(OT_FMA(-y[50] - y[6] - y[75], y[53], 2) - y[31] - y[69] - y[73] - y[29], y[7], 2) + y[62] - y[18] - y[71] + y[5] + y[70] - y[4] + y[72] + y[28];

    const V w35 = w33 * w34;

    const V w36 = x[0] - x[1] + x[2] - x[3] + x[4] - x[5] + x[6] - x[7] + x[8] - x[9] + x[10] - x[11] + x[12] - x[13];
    const V w37 = OT_FMA(y[62] - y[29] + y[7] + y[4] - y[41] - y[74], y[52], 2) - y[30] + y[28] - y[17] - y[6] + y[16];

    const V w38 = w36 * w37;

    const V w39 = x[0] - x[1] + x[2] - x[3] + x[4] - x[5] + x[6];
    const V w40 = OT_FMA(OT_FMA(OT_FMA(y[16] + y[43] - y[51], y[7], 2), y[40], -2) - y[28] + y[17], y[6], 2) - y[73] - y[29] + y[62] - y[18];

    const V w41 = w39 * w40;

    const V w42 = x[7] + x[9] + x[11] + x[13];
    const V w43 = OT_FMA(OT_FMA(y[28] - y[17], y[6], -2) - y[63], y[19], 2) - y[54] - y[43] + y[41] + y[40] - y[18] + y[74] - y[52] + y[30];

    const V w44 = w42 * w43;

    const V w45 = x[0] + x[2] + x[4] + x[6] - x[7] - x[9] - x[11] - x[13];
    const V w46 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(-y[74], y[52], 2) - y[16] - y[5], y[41], 2) - y[19] - y[53], y[42], -2) - y[40] - y[7] - y[28] + y[17], y[6], 2);

    const V w47 = w45 * w46;

    const V w48 = -x[1] - x[2] - x[5] + x[6] + x[8] + x[9] + x[12] - x[13];
    const V w49 = OT_FMA(-3*y[42] - y[28] + y[6] - y[55] - y[44], y[64], 2) + y[53] - y[31] + y[41] - y[19] - y[40] + y[18];

    const V w50 = w48 * w49;

    const V w51 = -x[1] - x[2] - x[5] + x[6];
    const V w52 = OT_FMA(y[18] - y[40] - y[75], y[53], 2) - y[31] - y[9] + y[8] - y[52] + y[65] - y[43] - y[42] - y[64];

    const V w53 = w51 * w52;

    const V w54 = x[13] - x[9];
    const V w55 = -y[68] - y[43] - y[21] + 3*y[65] + y[20] - y[64] - y[52] + y[41] + y[30] - y[19] - y[66] - y[55] + y[44] + y[76] - y[54];

    const V w56 = w54 * w55;

    const V w57 = x[6] - x[2];
    const V w58 = OT_FMA(OT_FMA(y[54] - y[32] + y[40] + y[29] - y[18] - y[7] - y[67], y[56], -2), y[43], -2) - y[10] - y[64] - y[53] + y[42] + y[31] + y[65];

    const V w59 = w57 * w58;

    const V w60 = x[7] + x[8];
    const V w61 = y[11] - y[2] - y[55];

    const V w62 = w60 * w61;

    const V w63 = x[0] + x[1];
    const V w64 = OT_FMA(-y[22] - y[66], y[44], 2) + y[1];

    const V w65 = w63 * w64;

    const V w66 = x[1] + x[7];
    const V w67 = y[11] - y[55] - y[1];

    const V w68 = w66 * w67;

    const V w69 = x[9] + x[8];
    const V w70 = y[13] - y[34] - y[2];

    const V w71 = w69 * w70;

    const V w72 = x[2] + x[1];
    const V w73 = OT_FMA(y[23] - y[14] + y[67] - y[22] - y[66], y[44], 2);

    const V w74 = w72 * w73;

    const V w75 = x[1] + x[9];
    const V w76 = OT_FMA(y[13] - y[2] - y[23] - y[67] + y[22] + y[66], y[44], -2);

    const V w77 = w75 * w76;

    const V w78 = x[9] + x[10];
    const V w79 = y[4] - y[26] + y[35] - y[34];

    const V w80 = w78 * w79;

    const V w81 = x[2] + x[3];
    const V w82 = y[25] - y[46] - y[14];

    const V w83 = w81 * w82;

    const V w84 = x[3] + x[9];
    const V w85 = y[35] - y[34] - y[25] + y[14];

    const V w86 = w84 * w85;

    const V w87 = x[11] + x[10];
    const V w88 = OT_FMA(y[37] - y[58], y[4], 2) - y[26];

    const V w89 = w87 * w88;

    const V w90 = x[4] + x[3];
    const V w91 = y[16] - y[38] + y[47] - y[46];

    const V w92 = w90 * w91;

    const V w93 = x[3] + x[11];
    const V w94 = OT_FMA(y[37], y[4], 2) - y[26] - y[47] + y[46];

    const V w95 = w93 * w94;

    const V w96 = x[11] + x[12];
    const V w97 = y[6] - y[50] + y[59] + y[4] - y[58];

    const V w98 = w96 * w97;

    const V w99 = x[4] + x[5];
    const V w100 = y[4] - y[70] + y[49] - y[5] - y[38] + y[16];

    const V w101 = w99 * w100;

    const V w102 = x[5] + x[11];
    const V w103 = y[59] + y[4] - y[58] - y[49] + y[5] + y[38] - y[16];

    const V w104 = w102 * w103;

    const V w105 = x[13] + x[12];
    const V w106 = y[16] + y[61] - y[17] - y[50] + y[6];

    const V w107 = w105 * w106;

    const V w108 = x[6] + x[5];
    const V w109 = y[18] - y[62] + y[71] - y[5] - y[70] + y[4];

    const V w110 = w108 * w109;

    const V w111 = x[5] + x[13];
    const V w112 = y[61] - y[17] - y[50] + y[6] - y[71] + y[5] + y[70] - y[4];

    const V w113 = w111 * w112;

    const V w114 = OT_FMA(x[7], x[13], 2) - x[8] + x[9] - x[10] + x[11] - x[12];
    const V w115 = OT_FMA(-y[74], y[52], 2) - y[30] + y[28] - y[17] - y[6] + y[16];

    const V w116 = w114 * w115;

    const V w117 = OT_FMA(x[0], x[6], 2) - x[1] + x[2] - x[3] + x[4] - x[5];
    const V w118 = OT_FMA(OT_FMA(y[28] - y[17], y[6], -2) + y[73] + y[29], y[7], -2) - y[62] + y[18];

    const V w119 = w117 * w118;

    const V w120 = x[0] - x[1] + x[2] - x[3] + x[4] - x[5] + x[6] + x[13];
    const V w121 = OT_FMA(y[28] - y[17] - y[6] + y[16] - y[73] - y[29], y[7], 2) + y[62] - y[18];

    const V w122 = w120 * w121;

    const V w123 = OT_FMA(OT_FMA(OT_FMA(2*x[7], x[9], 2), x[11], 2), x[13], 2) - x[8] - x[10] - x[12];
    const V w124 = OT_FMA(y[18] - y[40] - y[41] - y[74], y[52], 2) - y[30];

    const V w125 = w123 * w124;

    const V w126 = OT_FMA(OT_FMA(OT_FMA(2*x[0], x[2], 2), x[4], 2), x[6], 2) - x[1] - x[3] - x[5];
    const V w127 = OT_FMA(y[42] + y[40] + y[7] + y[28] - y[17], y[6], -2);

    const V w128 = w126 * w127;

    const V w129 = x[0] - x[1] + x[2] - x[3] + x[4] - x[5] + x[6] + x[7] + x[9] + x[11] + x[13];
    const V w130 = OT_FMA(OT_FMA(-y[41] - y[74], y[52], 2) - y[30] - y[40] - y[7] - y[28] + y[17], y[6], 2);

    const V w131 = w129 * w130;

    const V w132 = OT_FMA(x[7] + x[11], x[13], 2) - x[8] - x[12];
    const V w133 = y[41] - y[44] - y[19] - y[40] + y[18];

    const V w134 = w132 * w133;

    const V w135 = OT_FMA(x[0] + x[4], x[6], 2) - x[1] - x[5];
    const V w136 = OT_FMA(y[52] - y[8] + y[53], y[42], 2);

    const V w137 = w135 * w136;

    const V w138 = -x[1] - x[2] - x[5] + x[6] + x[7] + x[9] + x[11] + x[13];
    const V w139 = OT_FMA(y[41] - y[19] - y[40] + y[18] - y[53], y[42], -2);

    const V w140 = w138 * w139;

    const V w141 = OT_FMA(OT_FMA(-x[8], x[9], -2) - x[12], x[13], 2);
    const V w142 = y[64] - y[20] - y[65] + y[43];

    const V w143 = w141 * w142;

    const V w144 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(-x[1], x[2], -2) - x[5], x[6], 2) + x[8], x[9], 2) + x[12], x[13], -2);
    const V w145 = y[56] + y[64] + y[53] - y[42] - y[31];

    const V w146 = w144 * w145;

    const V w147 = OT_FMA(OT_FMA(-x[1] - x[2] - x[5] + x[6] + x[8], x[9], 2) + x[12], x[13], -2);
    const V w148 = y[64] + y[53] - y[42] - y[31] + y[65] - y[43];

    const V w149 = w147 * w148;

    const V w150 = x[0] - x[2] + x[6] - x[7] + x[9] - x[13];
    const V w151 = -y[66] - y[55] + y[44];

    const V w152 = w150 * w151;

    const V w153 = x[0] - x[2] + x[6];
    const V w154 = y[10] - y[54];

    const V w155 = w153 * w154;

    const V w156 = x[2] - x[0] - x[6] + x[7];
    const V w157 = -y[66] - y[55] + y[44] + y[10] - y[54];

    const V w158 = w156 * w157;

    const V w159 = OT_FMA(OT_FMA(x[0] + x[4], x[6], 2) - x[7] - x[11], x[13], -2);
    const V w160 = y[41] - y[52] + y[30] - y[19];

    const V w161 = w159 * w160;

    const V w162 = OT_FMA(x[0] + x[4], x[6], 2);
    const V w163 = y[54] + y[43];

    const V w164 = w162 * w163;

    const V w165 = OT_FMA(-x[0] - x[4], x[6], -2) + x[7] + x[9] + x[11] + x[13];
    const V w166 = y[41] - y[52] + y[30] - y[19] + y[54] + y[43];

    const V w167 = w165 * w166;

    const V w168 = x[7] - x[8] - x[9] - x[12] + x[13];
    const V w169 = -y[55] - y[44];

    const V w170 = w168 * w169;

    const V w171 = x[0] - x[1] - x[2] - x[5] + x[6];
    const V w172 = y[9] - y[53] - y[8] + y[52];

    const V w173 = w171 * w172;

    const V w174 = -x[1] - x[2] - x[5] + x[6] + x[7];
    const V w175 = -y[55] - y[44] - y[9] + y[53] + y[8] - y[52];

    const V w176 = w174 * w175;

    const V w177 = x[8] - x[9] + x[13];
    const V w178 = y[21] - y[65] - y[20] + y[64];

    const V w179 = w177 * w178;

    const V w180 = x[1] - x[2] + x[6] - x[8] + x[9] - x[13];
    const V w181 = OT_FMA(y[67], y[56], 2);

    const V w182 = w180 * w181;

    const V w183 = x[1] - x[8] + x[9] - x[13];
    const V w184 = OT_FMA(y[67], y[56], 2) - y[21] + y[65] + y[20] - y[64];

    const V w185 = w183 * w184;

    const V w186 = x[7] + x[10];

    const V w187 = w186 * y[33];

    const V w188 = x[0] + x[3];

    const V w189 = w188 * y[3];

    const V w190 = x[3] + x[7];
    const V w191 = y[33] - y[3];

    const V w192 = w190 * w191;

    const V w193 = x[11] + x[8];
    const V w194 = y[15] + y[4];

    const V w195 = w193 * w194;

    const V w196 = x[4] + x[1];

    const V w197 = w196 * y[45];

    const V w198 = x[1] + x[11];
    const V w199 = y[15] + y[4] - y[45];

    const V w200 = w198 * w199;

    const V w201 = x[9] + x[12];

    const V w202 = w201 * y[57];

    const V w203 = x[2] + x[5];
    const V w204 = y[27] - y[5];

    const V w205 = w203 * w204;

    const V w206 = x[5] + x[9];
    const V w207 = y[57] - y[27] + y[5];

    const V w208 = w206 * w207;

    const V w209 = x[13] + x[10];
    const V w210 = y[39] + y[28] - y[17] - y[6];

    const V w211 = w209 * w210;

    const V w212 = x[6] + x[3];

    const V w213 = w212 * y[69];

    const V w214 = x[3] + x[13];
    const V w215 = y[39] + y[28] - y[17] - y[6] - y[69];

    const V w216 = w214 * w215;

    const V w217 = OT_FMA(x[7], x[11], 2) - x[8] + x[9] - x[10] - x[12] + x[13];

    const V w218 = w217 * y[4];

    const V w219 = OT_FMA(x[0], x[4], 2) - x[1] + x[2] - x[3] - x[5] + x[6];
    const V w220 = y[51] - y[7];

    const V w221 = w219 * w220;

    const V w222 = x[0] - x[1] + x[2] - x[3] + x[4] - x[5] + x[6] + x[11];
    const V w223 = y[4] - y[51] + y[7];

    const V w224 = w222 * w223;

    const V w225 = x[7] + x[9] + x[11] + x[13] + x[12];
    const V w226 = y[63] - y[19];

    const V w227 = w225 * w226;

    const V w228 = x[0] + x[2] + x[4] + x[6] + x[5];
    const V w229 = y[16] + y[5];

    const V w230 = w228 * w229;

    const V w231 = x[5] + x[7] + x[9] + x[11] + x[13];
    const V w232 = y[63] - y[19] - y[16] - y[5];

    const V w233 = w231 * w232;

    const V w234 = OT_FMA(-x[8], x[13], 2) - x[9] - x[12];
    const V w235 = y[6] - y[28];

    const V w236 = w234 * w235;

    const V w237 = OT_FMA(-x[1], x[6], 2) - x[2] - x[5];
    const V w238 = OT_FMA(y[75], y[53], -2) + y[31];

    const V w239 = w237 * w238;

    const V w240 = -x[1] - x[2] - x[5] + x[6] + x[13];
    const V w241 = OT_FMA(y[6] - y[28] - y[75], y[53], 2) - y[31];

    const V w242 = w240 * w241;

    const V w243 = OT_FMA(x[7] - x[8] - x[10] + x[11] - x[12], x[13], 2);
    const V w244 = -y[43];

    const V w245 = w243 * w244;

    const V w246 = OT_FMA(OT_FMA(x[0] - x[1] - x[3] + x[4] - x[5], x[6], 2) - x[7] + x[8] + x[10] - x[11] + x[12], x[13], -2);
    const V w247 = -y[40] - y[29] + y[18] + y[7];

    const V w248 = w246 * w247;

    const V w249 = OT_FMA(x[0] - x[1] + x[2] - x[3] + x[4] - x[5] + x[6] - x[7] + x[8] + x[10] - x[11] + x[12], x[13], -2);
    const V w250 = -y[40] - y[29] + y[18] + y[7] + y[43];

    const V w251 = w249 * w250;

    const V w252 = x[6] - x[13];
    const V w253 = -y[68];

    const V w254 = w252 * w253;

    const V w255 = OT_FMA(y[32] + y[76], y[54], -2);

    const V w256 = x[6] * w255;

    const V w257 = x[9] - x[6];
    const V w258 = OT_FMA(y[32] - y[68] + y[76], y[54], -2);

    const V w259 = w257 * w258;

    const V w260 = x[2] + x[0] + x[1] - x[9] - x[7] - x[8];
    const V w261 = -y[2];

    const V w262 = w260 * w261;

    const V w263 = x[2] + x[0] + x[1];
    const V w264 = OT_FMA(y[22] + y[66], y[44], -2);

    const V w265 = w263 * w264;

    const V w266 = -x[2] - x[0] - x[1] + x[9];
    const V w267 = OT_FMA(y[22] - y[2] + y[66], y[44], -2);

    const V w268 = w266 * w267;

    const V w269 = x[10] + x[9] + x[8];

    const V w270 = w269 * y[34];

    const V w271 = x[3] + x[2] + x[1] - x[10] - x[9] - x[8];

    const V w272 = w271 * y[14];

    const V w273 = x[3] - x[10] - x[9] - x[8];
    const V w274 = y[14] - y[34];

    const V w275 = w273 * w274;

    const V w276 = x[4] + x[2] + x[3] - x[11] - x[9] - x[10];
    const V w277 = y[4] - y[26];

    const V w278 = w276 * w277;

    const V w279 = x[4] + x[2] + x[3];

    const V w280 = w279 * y[46];

    const V w281 = -x[4] - x[2] - x[3] + x[11];
    const V w282 = y[4] - y[26] + y[46];

    const V w283 = w281 * w282;

    const V w284 = x[12] + x[11] + x[10];

    const V w285 = w284 * y[58];

    const V w286 = x[5] + x[4] + x[3] - x[12] - x[11] - x[10];
    const V w287 = y[38] - y[16];

    const V w288 = w286 * w287;

    const V w289 = x[5] - x[12] - x[11] - x[10];
    const V w290 = y[38] - y[16] - y[58];

    const V w291 = w289 * w290;

    const V w292 = x[6] + x[4] + x[5] - x[13] - x[11] - x[12];
    const V w293 = y[6] - y[50];

    const V w294 = w292 * w293;

    const V w295 = x[6] + x[4] + x[5];
    const V w296 = y[70] - y[4];

    const V w297 = w295 * w296;

    const V w298 = -x[6] - x[4] - x[5] + x[13];
    const V w299 = y[6] - y[50] + y[70] - y[4];

    const V w300 = w298 * w299;

    const V w301 = OT_FMA(x[7] - x[8] + x[9] - x[10] + x[11], x[13], 2);
    const V w302 = -y[16];

    const V w303 = w301 * w302;

    const V w304 = OT_FMA(OT_FMA(x[0] - x[1] + x[2] - x[3] + x[4], x[6], 2) - x[7] + x[8] - x[9] + x[10] - x[11], x[13], -2);
    const V w305 = y[62] - y[18];

    const V w306 = w304 * w305;

    const V w307 = OT_FMA(x[0] - x[1] + x[2] - x[3] + x[4] - x[5] + x[6] - x[7] + x[8] - x[9] + x[10] - x[11], x[13], -2);
    const V w308 = y[62] - y[18] + y[16];

    const V w309 = w307 * w308;

    const V w310 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*x[0], x[2], 2), x[4], 2) + 3*x[6] - x[1] - x[3] - x[5], x[7], -2), x[9], -2), x[11], -2) - 3*x[13] + x[8] + x[10] + x[12];
    const V w311 = OT_FMA(-y[74], y[52], 2) - y[30];

    const V w312 = w310 * w311;

    const V w313 = OT_FMA(OT_FMA(2*x[0], x[2], 2), x[4], 2) + 3*x[6] - x[1] - x[3] - x[5];
    const V w314 = OT_FMA(y[17] - y[28], y[6], 2);

    const V w315 = w313 * w314;

    const V w316 = OT_FMA(OT_FMA(-2*x[0], x[2], -2), x[4], -2) - 3*x[6] + x[1] + x[3] + x[5] + x[7] + x[9] + x[11] + x[13];
    const V w317 = OT_FMA(OT_FMA(-y[74], y[52], 2) - y[30] - y[28] + y[17], y[6], 2);

    const V w318 = w316 * w317;

    const V w319 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[9], x[8], -2), x[12], -2) + 3*x[13], x[7], 2), x[11], 2) - x[10];
    const V w320 = y[40] - y[18];

    const V w321 = w319 * w320;

    const V w322 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[2], x[1], -2), x[5], -2) + 3*x[6], x[0], 2), x[4], 2) - x[3], x[8], 2) - x[9], x[12], 2) - 3*x[13], x[7], -2), x[11], -2) + x[10];
    const V w323 = -y[42];

    const V w324 = w322 * w323;

    const V w325 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(-x[1] - x[2] - x[5] + x[6], x[8], 2) - x[9], x[12], 2) - 3*x[13], x[7], -2), x[11], -2) + x[10];
    const V w326 = -y[42] - y[40] + y[18];

    const V w327 = w325 * w326;

    const V w328 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[4], x[0], 2), x[6], 2) - x[1] - x[5], x[7], -2) - x[11], x[13], -2) + x[8] + x[12];
    const V w329 = -y[44];

    const V w330 = w328 * w329;

    const V w331 = OT_FMA(OT_FMA(x[4], x[0], 2), x[6], 2) - x[1] - x[5];
    const V w332 = y[8] - y[52];

    const V w333 = w331 * w332;

    const V w334 = OT_FMA(OT_FMA(-x[4], x[0], -2), x[6], -2) + x[1] + x[5] + x[7];
    const V w335 = y[8] - y[44] - y[52];

    const V w336 = w334 * w335;

    const V w337 = OT_FMA(OT_FMA(-x[12], x[9], -2), x[13], 2);
    const V w338 = y[20] - y[64];

    const V w339 = w337 * w338;

    const V w340 = OT_FMA(OT_FMA(-x[5], x[2], -2), x[6], 2);
    const V w341 = -y[56];

    const V w342 = w340 * w341;

    const V w343 = OT_FMA(OT_FMA(x[1] - x[8], x[9], -2) - x[12], x[13], 2);
    const V w344 = y[20] - y[64] + y[56];

    const V w345 = w343 * w344;

    out[0] = w2 + w5 + w65 + w68 + w155 + w158 + w173 + w176 + w189 + w192 + w265 + w333 + w336;
    out[1] = w10 + w65 + w74 + w179 + w182 - w185 + w197 + w265 + w270 + w272 - w275 + w342;
    out[2] = w12 + w15 + w74 + w77 + w83 + w86 + w205 + w208 + w256 + w259 + w265 + w268 + w270 + w272 - w275 + w280;
    out[3] = w20 + w83 + w92 + w189 + w213 + w270 + w272 - w275 + w280 + w285 + w288 - w291;
    out[4] = w22 + w25 + w92 + w95 + w101 + w104 + w197 + w200 + w221 + w224 + w280 + w283 + w285 + w288 - w291 + w297;
    out[5] = w30 + w101 + w110 + w205 + w230 + w285 + w288 - w291 + w297 + w303 + w306 - w309;
    out[6] = w32 + w35 + w110 + w113 + w119 + w122 + w213 + w216 + w239 + w242 + w297 + w300 + w303 + w306 - w309 + w315;
    out[7] = w41 + w119 + w128 + w221 + w245 + w248 - w251 + w303 + w306 - w309 + w315 + w321 + w324 - w327;
    out[8] = w44 + w47 + w128 + w131 + w137 + w140 + w164 + w167 + w230 + w233 + w315 + w318 + w321 + w324 - w327 + w333;
    out[9] = w53 + w137 + w143 + w146 - w149 + w173 + w239 + w321 + w324 - w327 + w333 + w342 + w345;
    out[10] = w59 + w143 + w146 - w149 + w155 + w164 + w179 + w182 - w185 + w245 + w248 - w251 + w256 + w342 + w345;
    out[11] = w2 + w62 + w152 + w155 + w158 + w170 + w187 + w262 + w265 + w268 + w330 + w333 + w336;
    out[12] = w8 + w10 + w62 - w68 + w71 - w77 + w179 - w185 + w195 - w200 + w262 + w265 + w268 + w270 + w339 - w345;
    out[13] = w12 + w71 + w80 + w202 + w254 + w256 + w259 + w262 + w265 + w268 + w270 + w278 + w280 + w283;
    out[14] = w18 + w20 + w80 - w86 + w89 - w95 + w187 - w192 + w211 - w216 + w270 - w275 + w278 + w280 + w283 + w285;
    out[15] = w22 + w89 + w98 + w195 + w218 + w278 + w280 + w283 + w285 + w294 + w297 + w300;
    out[16] = w28 + w30 + w98 - w104 + w107 - w113 + w202 - w208 + w227 - w233 + w285 - w291 + w294 + w297 + w300 + w303;
    out[17] = w32 + w107 + w116 + w211 + w236 + w294 + w297 + w300 + w303 + w312 + w315 + w318;
    out[18] = w38 + w41 + w116 - w122 + w125 - w131 + w218 - w224 + w245 - w251 + w303 - w309 + w312 + w315 + w318 + w321;
    out[19] = w44 + w125 + w134 + w161 + w164 + w167 + w227 + w312 + w315 + w318 + w321 + w330 + w333 + w336;
    out[20] = w50 + w53 + w134 - w140 + w143 - w149 + w170 - w176 + w236 - w242 + w321 - w327 + w330 + w333 + w336 + w339;
    out[21] = w56 + w143 + w152 + w155 + w158 + w161 + w164 + w167 + w179 + w245 + w254 + w256 + w259 + w339;
