/* Generated from circuit C010612,
 * matrix-multiplication-88-products-m2-n5-p11.txt by tools/circuit_body.py:
 * 88 products and 644 linear gates, of which 37 are weighted gates OT_FMA(v,
 * u, w), with 3 separate scalings and 42 negations. Inputs x, y and output
 * out. */
    const V w1 = -y[33] - y[4] - y[11] + y[0];

    const V w2 = x[5] * w1;

    const V w3 = x[0] - x[5];
    const V w4 = -y[3] - y[44] - y[1] + y[0];

    const V w5 = w3 * w4;

    const V w6 = x[1] - x[6];
    const V w7 = y[45] + y[13] - y[2] + y[11] - y[12];

    const V w8 = w6 * w7;

    const V w9 = -y[15] - y[23] + y[22] - y[1] + y[12];

    const V w10 = x[1] * w9;

    const V w11 = -y[22] - y[26] - y[35] + y[34] - y[13] + y[2] + y[24];

    const V w12 = x[7] * w11;

    const V w13 = x[2] - x[7];
    const V w14 = -y[2] - y[46] - y[25] + y[14] - y[23] + y[22] + y[24];

    const V w15 = w13 * w14;

    const V w16 = x[3] - x[8];
    const V w17 = y[14] + y[33] + y[47] + y[35] - y[34] - y[36];

    const V w18 = w16 * w17;

    const V w19 = -y[34] - y[3] - y[37] - y[25] + y[14] + y[36];

    const V w20 = x[3] * w19;

    const V w21 = -y[15] - y[46] - y[44] - y[37] + y[48];

    const V w22 = x[9] * w21;

    const V w23 = -y[45] - y[26] - y[4] - y[47] + y[48];

    const V w24 = x[4] * w23;

    const V w25 = x[5] + x[6];
    const V w26 = y[11] - y[2];

    const V w27 = w25 * w26;

    const V w28 = x[0] + x[1];
    const V w29 = y[1] - y[22];

    const V w30 = w28 * w29;

    const V w31 = x[1] + x[5];
    const V w32 = y[11] - y[1];

    const V w33 = w31 * w32;

    const V w34 = x[7] + x[6];
    const V w35 = y[13] - y[34] - y[2];

    const V w36 = w34 * w35;

    const V w37 = x[2] + x[1];
    const V w38 = y[23] - y[14] - y[22];

    const V w39 = w37 * w38;

    const V w40 = x[1] + x[7];
    const V w41 = y[13] - y[2] - y[23] + y[22];

    const V w42 = w40 * w41;

    const V w43 = x[7] + x[8];
    const V w44 = y[35] - y[34];

    const V w45 = w43 * w44;

    const V w46 = x[2] + x[3];
    const V w47 = y[25] - y[14];

    const V w48 = w46 * w47;

    const V w49 = x[3] + x[7];
    const V w50 = y[35] - y[34] - y[25] + y[14];

    const V w51 = w49 * w50;

    const V w52 = x[8] + x[9];

    const V w53 = w52 * y[37];

    const V w54 = x[3] + x[4] - x[8] - x[9];

    const V w55 = w54 * y[47];

    const V w56 = x[3] - x[8] - x[9];
    const V w57 = y[47] - y[37];

    const V w58 = w56 * w57;

    const V w59 = x[0] + x[4] - x[5] - x[9];
    const V w60 = -y[44];

    const V w61 = w59 * w60;

    const V w62 = x[0] + x[4];

    const V w63 = w62 * y[4];

    const V w64 = -x[0] - x[4] + x[5];
    const V w65 = y[4] - y[44];

    const V w66 = w64 * w65;

    const V w67 = x[2] + x[4] - x[7] - x[9];
    const V w68 = -y[46];

    const V w69 = w67 * w68;

    const V w70 = x[2] + x[4];

    const V w71 = w70 * y[26];

    const V w72 = -x[2] - x[4] + x[7];
    const V w73 = y[26] - y[46];

    const V w74 = w72 * w73;

    const V w75 = x[5] + x[8];

    const V w76 = w75 * y[33];

    const V w77 = x[0] + x[3];

    const V w78 = w77 * y[3];

    const V w79 = x[3] + x[5];
    const V w80 = y[33] - y[3];

    const V w81 = w79 * w80;

    const V w82 = x[6] + x[9];

    const V w83 = w82 * y[15];

    const V w84 = x[1] + x[4] - x[6] - x[9];

    const V w85 = w84 * y[45];

    const V w86 = x[1] - x[6] - x[9];
    const V w87 = y[45] - y[15];

    const V w88 = w86 * w87;

    const V w89 = x[2] + x[0] + x[1] - x[7] - x[5] - x[6];
    const V w90 = -y[2];

    const V w91 = w89 * w90;

    const V w92 = x[2] + x[0] + x[1];

    const V w93 = w92 * y[22];

    const V w94 = -x[2] - x[0] - x[1] + x[7];
    const V w95 = y[22] - y[2];

    const V w96 = w94 * w95;

    const V w97 = x[8] + x[7] + x[6];

    const V w98 = w97 * y[34];

    const V w99 = x[3] + x[2] + x[1] - x[8] - x[7] - x[6];

    const V w100 = w99 * y[14];

    const V w101 = x[3] - x[8] - x[7] - x[6];
    const V w102 = y[14] - y[34];

    const V w103 = w101 * w102;

    const V w104 = OT_FMA(-y[9] - y[20], y[38], 4) + y[49] - y[16] + y[21] + y[32] + y[5];

    const V w105 = x[5] * w104;

    const V w106 = x[0] - x[5];
    const V w107 = OT_FMA(-y[49] - y[10] + y[32] + y[9] + y[20] - y[6], y[50], 2) + y[5];

    const V w108 = w106 * w107;

    const V w109 = x[1] - x[6];
    const V w110 = y[18] - y[7] + y[16] - y[38] - y[21] - y[32] - y[17];

    const V w111 = w109 * w110;

    const V w112 = OT_FMA(-y[21] - y[32] - y[28], y[50], 4) + y[27] + y[38] - y[6] + y[17];

    const V w113 = x[1] * w112;

    const V w114 = -y[27] - y[38] - y[40] + y[39] + y[50] - y[18] + y[7] + y[29];

    const V w115 = x[7] * w114;

    const V w116 = x[2] - x[7];
    const V w117 = OT_FMA(-y[7] - y[30], y[8], 2) + y[19] - y[28] + y[50] + y[27] + y[38] + y[29];

    const V w118 = w116 * w117;

    const V w119 = x[3] - x[8];
    const V w120 = OT_FMA(y[19] + y[42], y[20], -2) - y[31] + y[40] - y[39] - y[50] - y[41];

    const V w121 = w119 * w120;

    const V w122 = OT_FMA(-y[39] - y[50] - y[52], y[8], 4) + y[51] - y[30] + y[19] + y[41];

    const V w123 = x[3] * w122;

    const V w124 = OT_FMA(-y[51], y[20], 4) + y[8] - y[42] + y[31] + y[53];

    const V w125 = x[9] * w124;

    const V w126 = x[4] - x[9];
    const V w127 = OT_FMA(-y[31] - y[54], y[32], 2) + y[43] - y[52] + y[8] + y[51] + y[53];

    const V w128 = w126 * w127;

    const V w129 = x[0] - x[1] + x[2] - x[3] + x[4] - x[5] + x[6] - x[7] + x[8] - x[9];
    const V w130 = OT_FMA(y[43], y[38], -2) - y[49] - y[20] - y[8];

    const V w131 = w129 * w130;

    const V w132 = x[0] - x[1] + x[2] - x[3] + x[4];
    const V w133 = OT_FMA(-y[8] - y[10], y[32], 4) + y[9] + y[20] - y[54] + y[43];

    const V w134 = w132 * w133;

    const V w135 = x[5] + x[6];
    const V w136 = y[16] - y[7] - y[38] - y[21] - y[32];

    const V w137 = w135 * w136;

    const V w138 = x[0] + x[1];
    const V w139 = OT_FMA(-y[27] - y[38] + y[6], y[50], -2);

    const V w140 = w138 * w139;

    const V w141 = x[1] + x[5];
    const V w142 = OT_FMA(y[16] - y[38] - y[21] - y[32] - y[6], y[50], 2);

    const V w143 = w141 * w142;

    const V w144 = x[7] + x[6];
    const V w145 = -y[39] - y[50] + y[18] - y[7];

    const V w146 = w144 * w145;

    const V w147 = x[2] + x[1];
    const V w148 = -y[19] - y[8] + y[28] - y[50] - y[27] - y[38];

    const V w149 = w147 * w148;

    const V w150 = x[1] + x[7];
    const V w151 = y[18] - y[7] - y[28] + y[50] + y[27] + y[38];

    const V w152 = w150 * w151;

    const V w153 = x[7] + x[8];
    const V w154 = -y[31] - y[20] + y[40] - y[39] - y[50];

    const V w155 = w153 * w154;

    const V w156 = x[2] + x[3];
    const V w157 = OT_FMA(y[30] - y[51], y[8], -2) - y[19];

    const V w158 = w156 * w157;

    const V w159 = x[3] + x[7];
    const V w160 = OT_FMA(y[40] - y[39] - y[50] - y[30], y[8], 2) + y[19];

    const V w161 = w159 * w160;

    const V w162 = x[9] + x[8];
    const V w163 = OT_FMA(y[42] - y[8], y[20], -2) - y[31];

    const V w164 = w162 * w163;

    const V w165 = x[4] + x[3];
    const V w166 = -y[43] - y[32] + y[52] - y[8] - y[51];

    const V w167 = w165 * w166;

    const V w168 = x[3] + x[9];
    const V w169 = OT_FMA(y[42], y[20], -2) - y[31] - y[52] + y[8] + y[51];

    const V w170 = w168 * w169;

    const V w171 = OT_FMA(x[5], x[9], 2) - x[6] + x[7] - x[8];
    const V w172 = -y[49] - y[38] - y[20] - y[8];

    const V w173 = w171 * w172;

    const V w174 = OT_FMA(x[0], x[4], 2) - x[1] + x[2] - x[3];
    const V w175 = OT_FMA(-y[9] - y[20] + y[54], y[32], -2) - y[43];

    const V w176 = w174 * w175;

    const V w177 = x[0] - x[1] + x[2] - x[3] + x[4] + x[9];
    const V w178 = OT_FMA(-y[20] - y[8] - y[54], y[32], 2) + y[43];

    const V w179 = w177 * w178;

    const V w180 = OT_FMA(-x[6], x[5], 2) + x[7] - x[8] + x[9];
    const V w181 = OT_FMA(-y[21] - y[32], y[38], -2) - y[49];

    const V w182 = w180 * w181;

    const V w183 = OT_FMA(-x[1], x[0], 2) + x[2] - x[3] + x[4];
    const V w184 = y[10] - y[50] - y[32] - y[9] - y[20];

    const V w185 = w183 * w184;

    const V w186 = x[0] - x[1] + x[2] - x[3] + x[4] + x[5];
    const V w187 = OT_FMA(-y[49], y[38], -2) - y[10] + y[32] + y[9] + y[20];

    const V w188 = w186 * w187;

    const V w189 = x[2] + x[0] + x[1] - x[7] - x[5] - x[6];
    const V w190 = -y[7];

    const V w191 = w189 * w190;

    const V w192 = x[2] + x[0] + x[1];
    const V w193 = y[27] + y[38];

    const V w194 = w192 * w193;

    const V w195 = -x[2] - x[0] - x[1] + x[7];
    const V w196 = y[27] - y[7] + y[38];

    const V w197 = w195 * w196;

    const V w198 = x[8] + x[7] + x[6];
    const V w199 = y[39] + y[50];

    const V w200 = w198 * w199;

    const V w201 = x[3] + x[2] + x[1] - x[8] - x[7] - x[6];
    const V w202 = y[19] + y[8];

    const V w203 = w201 * w202;

    const V w204 = x[3] - x[8] - x[7] - x[6];
    const V w205 = y[19] + y[8] - y[39] - y[50];

    const V w206 = w204 * w205;

    const V w207 = x[4] + x[2] + x[3] - x[9] - x[7] - x[8];
    const V w208 = -y[31] - y[20];

    const V w209 = w207 * w208;

    const V w210 = x[4] + x[2] + x[3];

    const V w211 = w210 * y[51];

    const V w212 = -x[4] - x[2] - x[3] + x[9];
    const V w213 = -y[31] - y[20] + y[51];

    const V w214 = w212 * w213;

    const V w215 = OT_FMA(x[5] - x[6] + x[7], x[9], 2);

    const V w216 = w215 * y[8];

    const V w217 = OT_FMA(OT_FMA(x[0] - x[1] + x[2], x[4], 2) - x[5] + x[6] - x[7], x[9], -2);
    const V w218 = y[43] + y[32];

    const V w219 = w217 * w218;

    const V w220 = OT_FMA(x[0] - x[1] + x[2] - x[3] + x[4] - x[5] + x[6] - x[7], x[9], -2);
    const V w221 = y[43] + y[32] - y[8];

    const V w222 = w220 * w221;

    const V w223 = OT_FMA(OT_FMA(OT_FMA(2*x[0], x[4], 2) - x[1] + x[2] - x[3], x[5], -2), x[9], -2) + x[6] - x[7] + x[8];
    const V w224 = -y[49] - y[38];

    const V w225 = w223 * w224;

    const V w226 = OT_FMA(2*x[0], x[4], 2) - x[1] + x[2] - x[3];
    const V w227 = y[9] + y[20];

    const V w228 = w226 * w227;

    const V w229 = OT_FMA(-2*x[0], x[4], -2) + x[1] - x[2] + x[3] + x[5];
    const V w230 = -y[49] - y[38] + y[9] + y[20];

    const V w231 = w229 * w230;

    const V w232 = OT_FMA(x[7], x[5], 2) - x[8] + x[9];
    const V w233 = y[21] + y[32];

    const V w234 = w232 * w233;

    const V w235 = OT_FMA(OT_FMA(x[2], x[0], 2) - x[3] + x[4], x[5], -2) - x[7] + x[8] - x[9];

    const V w236 = w235 * y[50];

    const V w237 = OT_FMA(x[1], x[5], -2) - x[7] + x[8] - x[9];
    const V w238 = y[50] - y[21] - y[32];

    const V w239 = w237 * w238;

    out[0] = w2 + w5 + w30 + w33 + w63 + w66 + w78 + w81 + w93;
    out[1] = w10 + w30 + w39 + w83 + w85 - w88 + w93 + w98 + w100 - w103;
    out[2] = w12 + w15 + w39 + w42 + w48 + w51 + w71 + w74 + w93 + w96 + w98 + w100 - w103;
    out[3] = w20 + w48 + w53 + w55 - w58 + w78 + w98 + w100 - w103;
    out[4] = w24 + w53 + w55 - w58 + w63 + w71 + w83 + w85 - w88;
    out[5] = w105 + w108 + w140 + w143 + w185 + w188 + w194 + w228 + w231 + w234 + w236 - w239;
    out[6] = w113 + w140 + w149 + w194 + w200 + w203 - w206 + w234 + w236 - w239;
    out[7] = w115 + w118 + w149 + w152 + w158 + w161 + w194 + w197 + w200 + w203 - w206 + w211;
    out[8] = w123 + w158 + w167 + w200 + w203 - w206 + w211 + w216 + w219 - w222;
    out[9] = w125 + w128 + w167 + w170 + w176 + w179 + w211 + w214 + w216 + w219 - w222 + w228;
    out[10] = w134 + w176 + w185 + w216 + w219 - w222 + w228 + w234 + w236 - w239;
    out[11] = w2 + w27 + w61 + w63 + w66 + w76 + w91 + w93 + w96;
    out[12] = w8 + w10 + w27 - w33 + w36 - w42 + w83 - w88 + w91 + w93 + w96 + w98;
    out[13] = w12 + w36 + w45 + w69 + w71 + w74 + w91 + w93 + w96 + w98;
    out[14] = w18 + w20 + w45 - w51 + w53 - w58 + w76 - w81 + w98 - w103;
    out[15] = w22 + w53 + w61 + w63 + w66 + w69 + w71 + w74 + w83;
    out[16] = w105 + w137 + w182 + w191 + w194 + w197 + w225 + w228 + w231 + w234;
    out[17] = w111 + w113 + w137 - w143 + w146 - w152 + w191 + w194 + w197 + w200 + w234 - w239;
    out[18] = w115 + w146 + w155 + w191 + w194 + w197 + w200 + w209 + w211 + w214;
    out[19] = w121 + w123 + w155 - w161 + w164 - w170 + w200 - w206 + w209 + w211 + w214 + w216;
    out[20] = w125 + w164 + w173 + w209 + w211 + w214 + w216 + w225 + w228 + w231;
    out[21] = w131 + w134 + w173 - w179 + w182 - w188 + w216 - w222 + w225 + w228 + w231 + w234;
