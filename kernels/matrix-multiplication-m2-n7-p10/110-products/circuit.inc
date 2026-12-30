/* Generated from circuit C010625,
 * matrix-multiplication-110-products-m2-n7-p10.txt by tools/circuit_body.py:
 * 110 products and 1144 linear gates, of which 104 are weighted gates
 * OT_FMA(v, u, w), with 20 separate scalings and 43 negations. Inputs x, y
 * and output out. */
    const V w1 = OT_FMA(OT_FMA(OT_FMA(y[48] - y[8], y[60], 2), y[50], 4), y[40], -2) - y[30] - y[10] + y[19] - y[59] + y[0];

    const V w2 = x[7] * w1;

    const V w3 = x[0] - x[7];
    const V w4 = -y[60] - y[50] - y[7] + y[37] + y[27] - y[17] - y[3] - y[9] + y[49] + y[8] - y[48] - y[1] + y[61] + y[0] - y[40];

    const V w5 = w3 * w4;

    const V w6 = x[1] - x[8];
    const V w7 = y[18] + y[48] - y[38] - y[28] + y[14] + y[4] + y[12] + y[62] - y[2] + y[10] - y[50] - y[19] + y[59] - y[11];

    const V w8 = w6 * w7;

    const V w9 = OT_FMA(OT_FMA(y[59] - y[19], y[61], 2) + y[51] - y[41] - y[21] + y[20] + y[60], y[40], -2) - y[1] + y[11];

    const V w10 = x[1] * w9;

    const V w11 = OT_FMA(OT_FMA(-y[20] - y[60], y[40], 2), y[62], -2) - y[52] - y[32] + y[31] - y[12] + y[2] + y[22];

    const V w12 = x[9] * w11;

    const V w13 = x[2] - x[9];
    const V w14 = OT_FMA(OT_FMA(-y[2] - y[29] + y[59] + y[49] - y[39] - y[25] + y[5] - y[23] + y[13] - y[21] + y[61], y[51], 2) + y[20] + y[60], y[40], -2) + y[22] + y[62];

    const V w15 = w13 * w14;

    const V w16 = x[3] - x[10];
    const V w17 = OT_FMA(y[13] + y[36] + y[26] - y[16] - y[6] + y[30] - y[60] - y[50] + y[40] + y[34], y[4], 2) - y[24] + y[32] - y[31] - y[33];

    const V w18 = w16 * w17;

    const V w19 = -y[31] - y[63] - y[3] - y[43] + y[42] - y[23] + y[13] + y[33];

    const V w20 = x[3] * w19;

    const V w21 = -y[42] - 6*y[4] - y[14] - y[54] + y[53] - y[34] + y[24] + y[44];

    const V w22 = x[11] * w21;

    const V w23 = x[4] - x[11];
    const V w24 = -y[24] - y[47] + y[37] + y[27] - y[17] - y[41] + y[61] + y[51] - y[45] + y[5] + y[35] - y[15] - y[43] + y[42] + y[44];

    const V w25 = w23 * w24;

    const V w26 = x[5] - x[12];
    const V w27 = y[35] + y[58] + y[48] - y[38] - y[28] + y[52] + y[62] + y[56] - y[16] - y[46] + y[6] + y[54] + y[4] - y[53] - y[55];

    const V w28 = w26 * w27;

    const V w29 = OT_FMA(-y[53] - 3*y[15], y[5], 2) - y[25] - y[65] + y[64] - y[4] - y[45] + y[35] + y[55];

    const V w30 = x[5] * w29;

    const V w31 = OT_FMA(y[4] - y[64], y[6], -2) - y[36] + 3*y[16] - y[15] - y[56] + y[46] + y[66];

    const V w32 = x[13] * w31;

    const V w33 = x[6] - x[13];
    const V w34 = OT_FMA(-y[46] - y[6] - y[69] - y[59] + y[49] + y[39] - y[63] - y[67], y[37], 2) + y[27] - 3*y[17] + y[57] - y[65] + y[5] + y[64] - y[4] + y[66] + y[26];

    const V w35 = w33 * w34;

    const V w36 = x[0] - x[1] + x[2] - x[3] + x[4] - x[5] + x[6] - x[7] + x[8] - x[9] + x[10] - x[11] + x[12] - x[13];
    const V w37 = OT_FMA(y[57] - y[17] - y[60] - y[50] + y[40] + y[4] - y[38] - y[68], y[48], 2) - y[28] + y[26] - y[16] - y[6] + y[15] + y[37];

    const V w38 = w36 * w37;

    const V w39 = x[0] - x[1] + x[2] - x[3] + x[4] - x[5] + x[6];
    const V w40 = OT_FMA(OT_FMA(OT_FMA(y[15] - y[7] + y[37], y[27], 2), y[17], -4) - y[47] - y[26] + y[16], y[6], 2) - y[67] + y[57];

    const V w41 = w39 * w40;

    const V w42 = x[7] + x[9] + x[11] + x[13];
    const V w43 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[26] - y[16], y[6], -2) - y[18], y[48], -4), y[38], 4), y[28], 4) - y[58] + y[37] - y[17] + y[68];

    const V w44 = w42 * w43;

    const V w45 = x[0] + x[2] + x[4] + x[6] - x[7] - x[9] - x[11] - x[13];
    const V w46 = OT_FMA(OT_FMA(OT_FMA(-y[68] + 3*y[48] - y[28] - y[61] - y[51] - y[15] - y[5] - y[49], y[39], -2), y[37], -2) - y[27] + y[17] - y[26] + y[16], y[6], 2) + y[38];

    const V w47 = w45 * w46;

    const V w48 = -x[1] - x[2] - x[5] + x[6] + x[8] + x[9] + x[12] - x[13];
    const V w49 = OT_FMA(y[62], y[39], -2) - y[26] + y[6] - y[40] - y[50] + y[48] - y[28] - y[37] + y[17] + y[59];

    const V w50 = w48 * w49;

    const V w51 = -x[1] - x[2] - x[5] + x[6];
    const V w52 = OT_FMA(y[17] - y[37] - y[29] - y[59], y[49], 2) - y[39] - y[69] - y[9] + y[8] - y[48];

    const V w53 = w51 * w52;

    const V w54 = x[7] + x[8];
    const V w55 = y[10] - y[2] - y[50] - y[19] + y[59];

    const V w56 = w54 * w55;

    const V w57 = x[0] + x[1];
    const V w58 = OT_FMA(-y[20] - y[60], y[40], 2) + y[1] - y[61];

    const V w59 = w57 * w58;

    const V w60 = x[1] + x[7];
    const V w61 = y[10] - y[50] - y[19] + y[59] - y[1] + y[61];

    const V w62 = w60 * w61;

    const V w63 = x[9] + x[8];
    const V w64 = y[12] - y[31] + y[62] - y[2];

    const V w65 = w63 * w64;

    const V w66 = x[2] + x[1];
    const V w67 = OT_FMA(OT_FMA(y[21] - y[13] - y[61], y[51], -2) - y[20] - y[60], y[40], 2);

    const V w68 = w66 * w67;

    const V w69 = x[1] + x[9];
    const V w70 = OT_FMA(OT_FMA(y[12] + y[62] - y[2] - y[21] + y[61], y[51], 2) + y[20] + y[60], y[40], -2);

    const V w71 = w69 * w70;

    const V w72 = x[9] + x[10];
    const V w73 = y[4] - y[24] + y[32] - y[31];

    const V w74 = w72 * w73;

    const V w75 = x[2] + x[3];
    const V w76 = y[23] - y[42] - y[13];

    const V w77 = w75 * w76;

    const V w78 = x[3] + x[9];
    const V w79 = y[32] - y[31] - y[23] + y[13];

    const V w80 = w78 * w79;

    const V w81 = x[11] + x[10];
    const V w82 = OT_FMA(y[34] - y[53], y[4], 2) - y[24];

    const V w83 = w81 * w82;

    const V w84 = x[4] + x[3];
    const V w85 = y[15] - y[35] + y[43] - y[42];

    const V w86 = w84 * w85;

    const V w87 = x[3] + x[11];
    const V w88 = OT_FMA(y[34], y[4], 2) - y[24] - y[43] + y[42];

    const V w89 = w87 * w88;

    const V w90 = x[11] + x[12];
    const V w91 = y[6] - y[46] + y[54] + y[4] - y[53];

    const V w92 = w90 * w91;

    const V w93 = x[4] + x[5];
    const V w94 = y[4] - y[64] + y[45] - y[5] - y[35] + y[15];

    const V w95 = w93 * w94;

    const V w96 = x[5] + x[11];
    const V w97 = y[54] + y[4] - y[53] - y[45] + y[5] + y[35] - y[15];

    const V w98 = w96 * w97;

    const V w99 = x[13] + x[12];
    const V w100 = y[15] + y[56] - y[16] - y[46] + y[6];

    const V w101 = w99 * w100;

    const V w102 = x[6] + x[5];
    const V w103 = y[17] - y[57] + y[65] - y[5] - y[64] + y[4];

    const V w104 = w102 * w103;

    const V w105 = x[5] + x[13];
    const V w106 = y[56] - y[16] - y[46] + y[6] - y[65] + y[5] + y[64] - y[4];

    const V w107 = w105 * w106;

    const V w108 = OT_FMA(x[7], x[13], 2) - x[8] + x[9] - x[10] + x[11] - x[12];
    const V w109 = OT_FMA(-y[68], y[48], 2) - y[28] + y[26] - y[16] - y[6] + y[15];

    const V w110 = w108 * w109;

    const V w111 = OT_FMA(x[0], x[6], 2) - x[1] + x[2] - x[3] + x[4] - x[5];
    const V w112 = OT_FMA(OT_FMA(y[26] - y[16], y[6], -2) + y[67], y[37], -2) - y[27] + 3*y[17] - y[57];

    const V w113 = w111 * w112;

    const V w114 = x[0] - x[1] + x[2] - x[3] + x[4] - x[5] + x[6] + x[13];
    const V w115 = OT_FMA(y[26] - y[16] - y[6] + y[15] - y[67], y[37], 2) + y[27] - 3*y[17] + y[57];

    const V w116 = w114 * w115;

    const V w117 = OT_FMA(OT_FMA(OT_FMA(2*x[7], x[9], 2), x[11], 2), x[13], 2) - x[8] - x[10] - x[12];
    const V w118 = OT_FMA(y[17] - y[37] - y[38] - y[68], y[48], 2) - y[28];

    const V w119 = w117 * w118;

    const V w120 = OT_FMA(OT_FMA(OT_FMA(2*x[0], x[2], 2), x[4], 2), x[6], 2) - x[1] - x[3] - x[5];
    const V w121 = OT_FMA(OT_FMA(y[39], y[37], 2) + y[27] - y[17] + y[26] - y[16], y[6], -2);

    const V w122 = w120 * w121;

    const V w123 = x[0] - x[1] + x[2] - x[3] + x[4] - x[5] + x[6] + x[7] + x[9] + x[11] + x[13];
    const V w124 = OT_FMA(OT_FMA(OT_FMA(-y[38] - y[68], y[48], 2) - y[28], y[37], -2) - y[27] + y[17] - y[26] + y[16], y[6], 2);

    const V w125 = w123 * w124;

    const V w126 = OT_FMA(x[7] + x[11], x[13], 2) - x[8] - x[12];
    const V w127 = -y[60] - y[50] + y[48] - y[28] - y[37] + y[17];

    const V w128 = w126 * w127;

    const V w129 = OT_FMA(x[0] + x[4], x[6], 2) - x[1] - x[5];
    const V w130 = OT_FMA(y[48] - y[8] + y[49], y[39], 2);

    const V w131 = w129 * w130;

    const V w132 = -x[1] - x[2] - x[5] + x[6] + x[7] + x[9] + x[11] + x[13];
    const V w133 = OT_FMA(y[48] - y[28] - y[37] + y[17] - y[49], y[39], -2);

    const V w134 = w132 * w133;

    const V w135 = x[7] - x[8] - x[9] - x[12] + x[13];
    const V w136 = y[59] - y[19] - y[40] - y[50];

    const V w137 = w135 * w136;

    const V w138 = x[0] - x[1] - x[2] - x[5] + x[6];
    const V w139 = y[51] + y[9] - y[49] - y[8] + y[48];

    const V w140 = w138 * w139;

    const V w141 = -x[1] - x[2] - x[5] + x[6] + x[7];
    const V w142 = -y[40] - y[50] - y[9] + y[49] + y[8] - y[48];

    const V w143 = w141 * w142;

    const V w144 = x[7] + x[10];
    const V w145 = y[30] - y[60] - y[50] + y[40];

    const V w146 = w144 * w145;

    const V w147 = x[0] + x[3];

    const V w148 = w147 * y[3];

    const V w149 = x[3] + x[7];
    const V w150 = y[30] - y[60] - y[50] + y[40] - y[3];

    const V w151 = w149 * w150;

    const V w152 = x[11] + x[8];
    const V w153 = y[14] + y[4];

    const V w154 = w152 * w153;

    const V w155 = x[4] + x[1];
    const V w156 = y[41] - y[61] - y[51];

    const V w157 = w155 * w156;

    const V w158 = x[1] + x[11];
    const V w159 = y[14] + y[4] - y[41] + y[61] + y[51];

    const V w160 = w158 * w159;

    const V w161 = x[9] + x[12];
    const V w162 = y[52] + y[62];

    const V w163 = w161 * w162;

    const V w164 = x[2] + x[5];
    const V w165 = y[25] - y[5];

    const V w166 = w164 * w165;

    const V w167 = x[5] + x[9];
    const V w168 = y[52] + y[62] - y[25] + y[5];

    const V w169 = w167 * w168;

    const V w170 = x[13] + x[10];
    const V w171 = y[36] + y[26] - y[16] - y[6];

    const V w172 = w170 * w171;

    const V w173 = x[6] + x[3];

    const V w174 = w173 * y[63];

    const V w175 = x[3] + x[13];
    const V w176 = y[36] + y[26] - y[16] - y[6] - y[63];

    const V w177 = w175 * w176;

    const V w178 = OT_FMA(x[7], x[11], 2) - x[8] + x[9] - x[10] - x[12] + x[13];

    const V w179 = w178 * y[4];

    const V w180 = OT_FMA(x[0], x[4], 2) - x[1] + x[2] - x[3] - x[5] + x[6];
    const V w181 = y[47] - y[37] - y[27] + y[17];

    const V w182 = w180 * w181;

    const V w183 = x[0] - x[1] + x[2] - x[3] + x[4] - x[5] + x[6] + x[11];
    const V w184 = y[4] - y[47] + y[37] + y[27] - y[17];

    const V w185 = w183 * w184;

    const V w186 = x[7] + x[9] + x[11] + x[13] + x[12];
    const V w187 = y[58] + y[48] - y[38] - y[28];

    const V w188 = w186 * w187;

    const V w189 = x[0] + x[2] + x[4] + x[6] + x[5];
    const V w190 = y[15] + y[5];

    const V w191 = w189 * w190;

    const V w192 = x[5] + x[7] + x[9] + x[11] + x[13];
    const V w193 = y[58] + y[48] - y[38] - y[28] - y[15] - y[5];

    const V w194 = w192 * w193;

    const V w195 = OT_FMA(-x[8], x[13], 2) - x[9] - x[12];
    const V w196 = y[6] - y[26];

    const V w197 = w195 * w196;

    const V w198 = OT_FMA(-x[1], x[6], 2) - x[2] - x[5];
    const V w199 = y[69] + y[59] - y[49] - y[39];

    const V w200 = w198 * w199;

    const V w201 = -x[1] - x[2] - x[5] + x[6] + x[13];
    const V w202 = y[6] - y[26] - y[69] - y[59] + y[49] + y[39];

    const V w203 = w201 * w202;

    const V w204 = OT_FMA(-x[8], x[7], 2) + x[9] - x[10] + x[11] - x[12] + x[13];
    const V w205 = -y[60] - y[50] + y[40];

    const V w206 = w204 * w205;

    const V w207 = OT_FMA(-x[1], x[0], 2) + x[2] - x[3] + x[4] - x[5] + x[6];
    const V w208 = y[7] - y[37] - y[27] + y[17];

    const V w209 = w207 * w208;

    const V w210 = x[0] - x[1] + x[2] - x[3] + x[4] - x[5] + x[6] + x[7];
    const V w211 = -y[60] - y[50] + y[40] - y[7] + y[37] + y[27] - y[17];

    const V w212 = w210 * w211;

    const V w213 = x[7] + x[9] + x[11] + x[13] + x[8];
    const V w214 = y[18] + y[48] - y[38] - y[28];

    const V w215 = w213 * w214;

    const V w216 = x[0] + x[2] + x[4] + x[6] + x[1];
    const V w217 = y[61] + y[51];

    const V w218 = w216 * w217;

    const V w219 = x[1] + x[7] + x[9] + x[11] + x[13];
    const V w220 = y[18] + y[48] - y[38] - y[28] - y[61] - y[51];

    const V w221 = w219 * w220;

    const V w222 = -x[8] - x[12] + x[13];

    const V w223 = w222 * y[62];

    const V w224 = -x[1] - x[5] + x[6];
    const V w225 = y[29] - y[59] - y[49] + y[39];

    const V w226 = w224 * w225;

    const V w227 = -x[1] - x[2] - x[5] + x[6] + x[9];
    const V w228 = y[62] - y[29] + y[59] + y[49] - y[39];

    const V w229 = w227 * w228;

    const V w230 = x[2] + x[0] + x[1] - x[9] - x[7] - x[8];
    const V w231 = -y[2];

    const V w232 = w230 * w231;

    const V w233 = x[2] + x[0] + x[1];
    const V w234 = OT_FMA(y[20] + y[60], y[40], -2);

    const V w235 = w233 * w234;

    const V w236 = -x[2] - x[0] - x[1] + x[9];
    const V w237 = OT_FMA(y[20] - y[2] + y[60], y[40], -2);

    const V w238 = w236 * w237;

    const V w239 = x[10] + x[9] + x[8];

    const V w240 = w239 * y[31];

    const V w241 = x[3] + x[2] + x[1] - x[10] - x[9] - x[8];

    const V w242 = w241 * y[13];

    const V w243 = x[3] - x[10] - x[9] - x[8];
    const V w244 = y[13] - y[31];

    const V w245 = w243 * w244;

    const V w246 = x[4] + x[2] + x[3] - x[11] - x[9] - x[10];
    const V w247 = y[4] - y[24];

    const V w248 = w246 * w247;

    const V w249 = x[4] + x[2] + x[3];

    const V w250 = w249 * y[42];

    const V w251 = -x[4] - x[2] - x[3] + x[11];
    const V w252 = y[4] - y[24] + y[42];

    const V w253 = w251 * w252;

    const V w254 = x[12] + x[11] + x[10];

    const V w255 = w254 * y[53];

    const V w256 = x[5] + x[4] + x[3] - x[12] - x[11] - x[10];
    const V w257 = y[35] - y[15];

    const V w258 = w256 * w257;

    const V w259 = x[5] - x[12] - x[11] - x[10];
    const V w260 = y[35] - y[15] - y[53];

    const V w261 = w259 * w260;

    const V w262 = x[6] + x[4] + x[5] - x[13] - x[11] - x[12];
    const V w263 = y[6] - y[46];

    const V w264 = w262 * w263;

    const V w265 = x[6] + x[4] + x[5];
    const V w266 = y[64] - y[4];

    const V w267 = w265 * w266;

    const V w268 = -x[6] - x[4] - x[5] + x[13];
    const V w269 = y[6] - y[46] + y[64] - y[4];

    const V w270 = w268 * w269;

    const V w271 = OT_FMA(x[7] - x[8] + x[9] - x[10] + x[11], x[13], 2);
    const V w272 = -y[15];

    const V w273 = w271 * w272;

    const V w274 = OT_FMA(OT_FMA(x[0] - x[1] + x[2] - x[3] + x[4], x[6], 2) - x[7] + x[8] - x[9] + x[10] - x[11], x[13], -2);
    const V w275 = y[57] - y[17];

    const V w276 = w274 * w275;

    const V w277 = OT_FMA(x[0] - x[1] + x[2] - x[3] + x[4] - x[5] + x[6] - x[7] + x[8] - x[9] + x[10] - x[11], x[13], -2);
    const V w278 = y[57] - y[17] + y[15];

    const V w279 = w277 * w278;

    const V w280 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*x[0], x[2], 2), x[4], 2) + 3*x[6] - x[1] - x[3] - x[5], x[7], -2), x[9], -2), x[11], -2) - 3*x[13] + x[8] + x[10] + x[12];
    const V w281 = OT_FMA(-y[68], y[48], 2) - y[28];

    const V w282 = w280 * w281;

    const V w283 = OT_FMA(OT_FMA(2*x[0], x[2], 2), x[4], 2) + 3*x[6] - x[1] - x[3] - x[5];
    const V w284 = OT_FMA(y[16] - y[26], y[6], 2);

    const V w285 = w283 * w284;

    const V w286 = OT_FMA(OT_FMA(-2*x[0], x[2], -2), x[4], -2) - 3*x[6] + x[1] + x[3] + x[5] + x[7] + x[9] + x[11] + x[13];
    const V w287 = OT_FMA(OT_FMA(-y[68], y[48], 2) - y[28] - y[26] + y[16], y[6], 2);

    const V w288 = w286 * w287;

    const V w289 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[9], x[8], -2), x[12], -2) + 3*x[13], x[7], 2), x[11], 2) - x[10];
    const V w290 = y[37] - y[17];

    const V w291 = w289 * w290;

    const V w292 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[2], x[1], -2), x[5], -2) + 3*x[6], x[0], 2), x[4], 2) - x[3], x[8], 2) - x[9], x[12], 2) - 3*x[13], x[7], -2), x[11], -2) + x[10];
    const V w293 = -y[39];

    const V w294 = w292 * w293;

    const V w295 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(-x[1] - x[2] - x[5] + x[6], x[8], 2) - x[9], x[12], 2) - 3*x[13], x[7], -2), x[11], -2) + x[10];
    const V w296 = -y[39] - y[37] + y[17];

    const V w297 = w295 * w296;

    const V w298 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[4], x[0], 2), x[6], 2) - x[1] - x[5], x[7], -2) - x[11], x[13], -2) + x[8] + x[12];
    const V w299 = -y[60] - y[50];

    const V w300 = w298 * w299;

    const V w301 = OT_FMA(OT_FMA(x[4], x[0], 2), x[6], 2) - x[1] - x[5];
    const V w302 = y[8] - y[48];

    const V w303 = w301 * w302;

    const V w304 = OT_FMA(OT_FMA(-x[4], x[0], -2), x[6], -2) + x[1] + x[5] + x[7];
    const V w305 = -y[60] - y[50] + y[8] - y[48];

    const V w306 = w304 * w305;

    const V w307 = x[7] - x[9] - x[12] + x[13];
    const V w308 = y[19] - y[59];

    const V w309 = w307 * w308;

    const V w310 = x[0] - x[2] - x[5] + x[6] - x[7] + x[9] + x[12] - x[13];
    const V w311 = -y[51];

    const V w312 = w310 * w311;

    const V w313 = x[1] - x[7] + x[9] + x[12] - x[13];
    const V w314 = -y[51] - y[19] + y[59];

    const V w315 = w313 * w314;

    out[0] = w2 + w5 + w59 + w62 + w140 + w143 + w148 + w151 + w209 + w212 + w235 + w303 + w306 + w309 + w312 - w315;
    out[1] = w10 + w59 + w68 + w157 + w218 + w235 + w240 + w242 - w245 + w309 + w312 - w315;
    out[2] = w12 + w15 + w68 + w71 + w77 + w80 + w166 + w169 + w226 + w229 + w235 + w238 + w240 + w242 - w245 + w250;
    out[3] = w20 + w77 + w86 + w148 + w174 + w240 + w242 - w245 + w250 + w255 + w258 - w261;
    out[4] = w22 + w25 + w86 + w89 + w95 + w98 + w157 + w160 + w182 + w185 + w250 + w253 + w255 + w258 - w261 + w267;
    out[5] = w30 + w95 + w104 + w166 + w191 + w255 + w258 - w261 + w267 + w273 + w276 - w279;
    out[6] = w32 + w35 + w104 + w107 + w113 + w116 + w174 + w177 + w200 + w203 + w267 + w270 + w273 + w276 - w279 + w285;
    out[7] = w41 + w113 + w122 + w182 + w209 + w273 + w276 - w279 + w285 + w291 + w294 - w297;
    out[8] = w44 + w47 + w122 + w125 + w131 + w134 + w191 + w194 + w218 + w221 + w285 + w288 + w291 + w294 - w297 + w303;
    out[9] = w53 + w131 + w140 + w200 + w226 + w291 + w294 - w297 + w303 + w309 + w312 - w315;
    out[10] = w2 + w56 + w137 + w146 + w206 + w232 + w235 + w238 + w300 + w303 + w306 + w309;
    out[11] = w8 + w10 + w56 - w62 + w65 - w71 + w154 - w160 + w215 - w221 + w232 + w235 + w238 + w240 + w309 - w315;
    out[12] = w12 + w65 + w74 + w163 + w223 + w232 + w235 + w238 + w240 + w248 + w250 + w253;
    out[13] = w18 + w20 + w74 - w80 + w83 - w89 + w146 - w151 + w172 - w177 + w240 - w245 + w248 + w250 + w253 + w255;
    out[14] = w22 + w83 + w92 + w154 + w179 + w248 + w250 + w253 + w255 + w264 + w267 + w270;
    out[15] = w28 + w30 + w92 - w98 + w101 - w107 + w163 - w169 + w188 - w194 + w255 - w261 + w264 + w267 + w270 + w273;
    out[16] = w32 + w101 + w110 + w172 + w197 + w264 + w267 + w270 + w273 + w282 + w285 + w288;
    out[17] = w38 + w41 + w110 - w116 + w119 - w125 + w179 - w185 + w206 - w212 + w273 - w279 + w282 + w285 + w288 + w291;
    out[18] = w44 + w119 + w128 + w188 + w215 + w282 + w285 + w288 + w291 + w300 + w303 + w306;
    out[19] = w50 + w53 + w128 - w134 + w137 - w143 + w197 - w203 + w223 - w229 + w291 - w297 + w300 + w303 + w306 + w309;
