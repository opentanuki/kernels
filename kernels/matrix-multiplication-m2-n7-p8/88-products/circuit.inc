/* Generated from circuit C010622,
 * matrix-multiplication-88-products-m2-n7-p8.txt by tools/circuit_body.py:
 * 88 products and 790 linear gates, of which 42 are weighted gates OT_FMA(v,
 * u, w), with 10 separate scalings and 14 negations. Inputs x, y and output
 * out. */
    const V w1 = y[22] - y[6] - y[40] - 6*y[32] - y[24] + y[48] - y[8] + y[15] - y[31] + y[0];

    const V w2 = x[7] * w1;

    const V w3 = x[0] - x[7];
    const V w4 = OT_FMA(-y[48] - y[5] - y[13] - y[3] - y[7] - y[31] + y[6] - y[22] - y[1], y[41], -2) + y[0];

    const V w5 = w3 * w4;

    const V w6 = x[1] - x[8];
    const V w7 = OT_FMA(y[14] + y[22] + y[12] + y[4] + y[10], y[50], 2) - y[2] + y[8] + y[32] - y[15] + y[31] - y[9];

    const V w8 = w6 * w7;

    const V w9 = y[31] - y[15] - y[49] - 6*y[41] - y[33] - y[17] + y[16] - y[32] - y[1] + y[9];

    const V w10 = x[1] * w9;

    const V w11 = y[32] - y[16] - 6*y[50] - y[42] - y[26] + y[25] - y[41] - y[10] + y[2] + y[18];

    const V w12 = x[9] * w11;

    const V w13 = x[2] - x[9];
    const V w14 = -y[2] - y[23] - y[31] - y[21] - y[13] - y[19] + y[11] - y[17] - y[41] + y[16] - y[32] + y[18];

    const V w15 = w13 * w14;

    const V w16 = x[3] - x[10];
    const V w17 = OT_FMA(y[11] + y[30] + y[22] + y[24] + y[32] + y[28], y[4], 2) - y[20] + y[26] + y[50] - y[25] + y[41] - y[27];

    const V w18 = w16 * w17;

    const V w19 = y[41] - y[25] - y[51] - y[3] - y[35] + y[34] - y[50] - y[19] + y[11] + y[27];

    const V w20 = x[3] * w19;

    const V w21 = y[50] - y[34] - 6*y[4] - y[12] - y[44] + y[43] - y[28] + y[20] + y[36];

    const V w22 = x[11] * w21;

    const V w23 = x[4] - x[11];
    const V w24 = OT_FMA(-y[20] - y[39] - y[31] - y[33] - y[41] - y[37], y[13], -2) + y[29] - y[35] + y[34] - y[50] + y[36];

    const V w25 = w23 * w24;

    const V w26 = x[5] - x[12];
    const V w27 = OT_FMA(y[29] + y[40] + y[32] + y[42] + y[50] + y[46], y[22], 2) - y[38] + y[44] + y[4] - y[43] - y[45];

    const V w28 = w26 * w27;

    const V w29 = -y[43] - y[5] - 6*y[13] - y[21] - y[53] + y[52] - y[4] - y[37] + y[29] + y[45];

    const V w30 = x[5] * w29;

    const V w31 = y[4] - y[52] - y[14] - 6*y[22] - y[30] - y[13] - y[46] + y[38] + y[54];

    const V w32 = x[13] * w31;

    const V w33 = x[6] - x[13];
    const V w34 = OT_FMA(-y[38] - y[49] - y[41] - y[51] - y[55], y[31], -2) + y[47] - y[53] - y[13] + y[52] - y[4] + y[54];

    const V w35 = w33 * w34;

    const V w36 = x[0] - x[1] + x[2] - x[3] + x[4] - x[5] + x[6] - x[7] + x[8] - x[9] + x[10] - x[11] + x[12] - x[13];
    const V w37 = OT_FMA(y[47] + y[50] + y[4], y[32], 2) - y[48] + y[22] + y[13];

    const V w38 = w36 * w37;

    const V w39 = x[0] - x[1] + x[2] - x[3] + x[4] - x[5] + x[6];
    const V w40 = y[13] - y[23] - 6*y[31] - y[39] - y[7] + y[6] - y[22] - y[55] + y[47];

    const V w41 = w39 * w40;

    const V w42 = x[7] + x[8];
    const V w43 = y[50] - y[2] + y[8] + y[32] - y[15] + y[31];

    const V w44 = w42 * w43;

    const V w45 = x[0] + x[1];
    const V w46 = OT_FMA(y[32] - y[16] + y[1], y[41], 2);

    const V w47 = w45 * w46;

    const V w48 = x[1] + x[7];
    const V w49 = OT_FMA(y[8] + y[32] - y[15] + y[31] - y[1], y[41], -2);

    const V w50 = w48 * w49;

    const V w51 = x[9] + x[8];
    const V w52 = OT_FMA(y[41] - y[25] + y[10], y[50], 2) - y[2];

    const V w53 = w51 * w52;

    const V w54 = x[2] + x[1];
    const V w55 = y[17] - y[11] + y[41] - y[16] + y[32];

    const V w56 = w54 * w55;

    const V w57 = x[1] + x[9];
    const V w58 = OT_FMA(y[10], y[50], 2) - y[2] - y[17] - y[41] + y[16] - y[32];

    const V w59 = w57 * w58;

    const V w60 = x[9] + x[10];
    const V w61 = y[4] - y[20] + y[26] + y[50] - y[25] + y[41];

    const V w62 = w60 * w61;

    const V w63 = x[2] + x[3];
    const V w64 = y[50] - y[34] + y[19] - y[11];

    const V w65 = w63 * w64;

    const V w66 = x[3] + x[9];
    const V w67 = y[26] + y[50] - y[25] + y[41] - y[19] + y[11];

    const V w68 = w66 * w67;

    const V w69 = x[11] + x[10];
    const V w70 = OT_FMA(y[28] - y[43], y[4], 2) - y[20];

    const V w71 = w69 * w70;

    const V w72 = x[4] + x[3];
    const V w73 = y[13] - y[29] + y[35] - y[34] + y[50];

    const V w74 = w72 * w73;

    const V w75 = x[3] + x[11];
    const V w76 = OT_FMA(y[28], y[4], 2) - y[20] - y[35] + y[34] - y[50];

    const V w77 = w75 * w76;

    const V w78 = x[11] + x[12];
    const V w79 = y[22] - y[38] + y[44] + y[4] - y[43];

    const V w80 = w78 * w79;

    const V w81 = x[4] + x[5];
    const V w82 = OT_FMA(y[4] - y[52] + y[37], y[13], 2) - y[29];

    const V w83 = w81 * w82;

    const V w84 = x[5] + x[11];
    const V w85 = OT_FMA(y[44] + y[4] - y[43] - y[37], y[13], -2) + y[29];

    const V w86 = w84 * w85;

    const V w87 = x[13] + x[12];
    const V w88 = OT_FMA(y[13] + y[46], y[22], 2) - y[38];

    const V w89 = w87 * w88;

    const V w90 = x[6] + x[5];
    const V w91 = y[31] - y[47] + y[53] + y[13] - y[52] + y[4];

    const V w92 = w90 * w91;

    const V w93 = x[5] + x[13];
    const V w94 = OT_FMA(y[46], y[22], 2) - y[38] - y[53] - y[13] + y[52] - y[4];

    const V w95 = w93 * w94;

    const V w96 = OT_FMA(x[7], x[13], 2) - x[8] + x[9] - x[10] + x[11] - x[12];
    const V w97 = y[32] - y[48] + y[22] + y[13];

    const V w98 = w96 * w97;

    const V w99 = OT_FMA(x[0], x[6], 2) - x[1] + x[2] - x[3] + x[4] - x[5];
    const V w100 = OT_FMA(y[22] - y[6] + y[55], y[31], 2) - y[47];

    const V w101 = w99 * w100;

    const V w102 = x[0] - x[1] + x[2] - x[3] + x[4] - x[5] + x[6] + x[13];
    const V w103 = OT_FMA(y[22] + y[13] - y[55], y[31], -2) + y[47];

    const V w104 = w102 * w103;

    const V w105 = OT_FMA(-x[8], x[7], 2) + x[9] - x[10] + x[11] - x[12] + x[13];
    const V w106 = OT_FMA(y[31] - y[15], y[32], 2) - y[48];

    const V w107 = w105 * w106;

    const V w108 = OT_FMA(-x[1], x[0], 2) + x[2] - x[3] + x[4] - x[5] + x[6];
    const V w109 = y[41] + y[7] + y[31] - y[6] + y[22];

    const V w110 = w108 * w109;

    const V w111 = x[0] - x[1] + x[2] - x[3] + x[4] - x[5] + x[6] + x[7];
    const V w112 = OT_FMA(-y[48], y[32], 2) - y[7] - y[31] + y[6] - y[22];

    const V w113 = w111 * w112;

    const V w114 = x[7] + x[10];
    const V w115 = y[24] + y[32];

    const V w116 = w114 * w115;

    const V w117 = x[0] + x[3];

    const V w118 = w117 * y[3];

    const V w119 = x[3] + x[7];
    const V w120 = y[24] + y[32] - y[3];

    const V w121 = w119 * w120;

    const V w122 = x[11] + x[8];
    const V w123 = y[12] + y[4];

    const V w124 = w122 * w123;

    const V w125 = x[4] + x[1];
    const V w126 = y[33] + y[41];

    const V w127 = w125 * w126;

    const V w128 = x[1] + x[11];
    const V w129 = y[12] + y[4] - y[33] - y[41];

    const V w130 = w128 * w129;

    const V w131 = x[9] + x[12];
    const V w132 = y[42] + y[50];

    const V w133 = w131 * w132;

    const V w134 = x[2] + x[5];
    const V w135 = y[21] + y[13];

    const V w136 = w134 * w135;

    const V w137 = x[5] + x[9];
    const V w138 = y[42] + y[50] - y[21] - y[13];

    const V w139 = w137 * w138;

    const V w140 = x[13] + x[10];
    const V w141 = y[30] + y[22];

    const V w142 = w140 * w141;

    const V w143 = x[6] + x[3];

    const V w144 = w143 * y[51];

    const V w145 = x[3] + x[13];
    const V w146 = y[30] + y[22] - y[51];

    const V w147 = w145 * w146;

    const V w148 = OT_FMA(x[7], x[11], 2) - x[8] + x[9] - x[10] - x[12] + x[13];

    const V w149 = w148 * y[4];

    const V w150 = OT_FMA(x[0], x[4], 2) - x[1] + x[2] - x[3] - x[5] + x[6];
    const V w151 = y[39] + y[31];

    const V w152 = w150 * w151;

    const V w153 = x[0] - x[1] + x[2] - x[3] + x[4] - x[5] + x[6] + x[11];
    const V w154 = y[4] - y[39] - y[31];

    const V w155 = w153 * w154;

    const V w156 = x[7] + x[12];
    const V w157 = y[40] + y[32];

    const V w158 = w156 * w157;

    const V w159 = x[0] + x[5];
    const V w160 = y[5] + y[13];

    const V w161 = w159 * w160;

    const V w162 = x[5] + x[7];
    const V w163 = y[40] + y[32] - y[5] - y[13];

    const V w164 = w162 * w163;

    const V w165 = x[13] + x[8];
    const V w166 = y[14] + y[22];

    const V w167 = w165 * w166;

    const V w168 = x[6] + x[1];
    const V w169 = y[49] + y[41];

    const V w170 = w168 * w169;

    const V w171 = x[1] + x[13];
    const V w172 = y[14] + y[22] - y[49] - y[41];

    const V w173 = w171 * w172;

    const V w174 = OT_FMA(x[7], x[9], 2) - x[8] - x[10] + x[11] - x[12] + x[13];

    const V w175 = w174 * y[50];

    const V w176 = OT_FMA(x[0], x[2], 2) - x[1] - x[3] + x[4] - x[5] + x[6];
    const V w177 = y[23] + y[31];

    const V w178 = w176 * w177;

    const V w179 = x[0] - x[1] + x[2] - x[3] + x[4] - x[5] + x[6] + x[9];
    const V w180 = y[50] - y[23] - y[31];

    const V w181 = w179 * w180;

    const V w182 = x[2] + x[0] + x[1] - x[9] - x[7] - x[8];
    const V w183 = y[50] - y[2];

    const V w184 = w182 * w183;

    const V w185 = x[2] + x[0] + x[1];
    const V w186 = y[16] - y[32];

    const V w187 = w185 * w186;

    const V w188 = -x[2] - x[0] - x[1] + x[9];
    const V w189 = y[50] - y[2] + y[16] - y[32];

    const V w190 = w188 * w189;

    const V w191 = x[10] + x[9] + x[8];
    const V w192 = y[25] - y[41];

    const V w193 = w191 * w192;

    const V w194 = x[3] + x[2] + x[1] - x[10] - x[9] - x[8];

    const V w195 = w194 * y[11];

    const V w196 = x[3] - x[10] - x[9] - x[8];
    const V w197 = y[11] - y[25] + y[41];

    const V w198 = w196 * w197;

    const V w199 = x[4] + x[2] + x[3] - x[11] - x[9] - x[10];
    const V w200 = y[4] - y[20];

    const V w201 = w199 * w200;

    const V w202 = x[4] + x[2] + x[3];
    const V w203 = y[34] - y[50];

    const V w204 = w202 * w203;

    const V w205 = -x[4] - x[2] - x[3] + x[11];
    const V w206 = y[4] - y[20] + y[34] - y[50];

    const V w207 = w205 * w206;

    const V w208 = x[12] + x[11] + x[10];

    const V w209 = w208 * y[43];

    const V w210 = x[5] + x[4] + x[3] - x[12] - x[11] - x[10];
    const V w211 = y[29] - y[13];

    const V w212 = w210 * w211;

    const V w213 = x[5] - x[12] - x[11] - x[10];
    const V w214 = y[29] - y[13] - y[43];

    const V w215 = w213 * w214;

    const V w216 = x[6] + x[4] + x[5] - x[13] - x[11] - x[12];
    const V w217 = y[22] - y[38];

    const V w218 = w216 * w217;

    const V w219 = x[6] + x[4] + x[5];
    const V w220 = y[52] - y[4];

    const V w221 = w219 * w220;

    const V w222 = -x[6] - x[4] - x[5] + x[13];
    const V w223 = y[22] - y[38] + y[52] - y[4];

    const V w224 = w222 * w223;

    const V w225 = OT_FMA(x[7] - x[8] + x[9] - x[10] + x[11], x[13], 2);
    const V w226 = -y[13];

    const V w227 = w225 * w226;

    const V w228 = OT_FMA(OT_FMA(x[0] - x[1] + x[2] - x[3] + x[4], x[6], 2) - x[7] + x[8] - x[9] + x[10] - x[11], x[13], -2);
    const V w229 = y[47] - y[31];

    const V w230 = w228 * w229;

    const V w231 = OT_FMA(x[0] - x[1] + x[2] - x[3] + x[4] - x[5] + x[6] - x[7] + x[8] - x[9] + x[10] - x[11], x[13], -2);
    const V w232 = y[47] - y[31] + y[13];

    const V w233 = w231 * w232;

    const V w234 = OT_FMA(OT_FMA(OT_FMA(2*x[0], x[6], 2) - x[1] + x[2] - x[3] + x[4] - x[5], x[7], -2), x[13], -2) + x[8] - x[9] + x[10] - x[11] + x[12];
    const V w235 = y[32] - y[48];

    const V w236 = w234 * w235;

    const V w237 = OT_FMA(2*x[0], x[6], 2) - x[1] + x[2] - x[3] + x[4] - x[5];
    const V w238 = y[6] - y[22];

    const V w239 = w237 * w238;

    const V w240 = OT_FMA(-2*x[0], x[6], -2) + x[1] - x[2] + x[3] - x[4] + x[5] + x[7];
    const V w241 = y[32] - y[48] + y[6] - y[22];

    const V w242 = w240 * w241;

    const V w243 = OT_FMA(x[9], x[7], 2) - x[10] + x[11] - x[12] + x[13];
    const V w244 = y[15] - y[31];

    const V w245 = w243 * w244;

    const V w246 = OT_FMA(OT_FMA(x[2], x[0], 2) - x[3] + x[4] - x[5] + x[6], x[7], -2) - x[9] + x[10] - x[11] + x[12] - x[13];
    const V w247 = -y[41];

    const V w248 = w246 * w247;

    const V w249 = OT_FMA(x[1], x[7], -2) - x[9] + x[10] - x[11] + x[12] - x[13];
    const V w250 = -y[41] - y[15] + y[31];

    const V w251 = w249 * w250;

    out[0] = w2 + w5 + w47 + w50 + w110 + w113 + w118 + w121 + w161 + w164 + w187 + w239 + w242 + w245 + w248 - w251;
    out[1] = w10 + w47 + w56 + w127 + w170 + w187 + w193 + w195 - w198 + w245 + w248 - w251;
    out[2] = w12 + w15 + w56 + w59 + w65 + w68 + w136 + w139 + w178 + w181 + w187 + w190 + w193 + w195 - w198 + w204;
    out[3] = w20 + w65 + w74 + w118 + w144 + w193 + w195 - w198 + w204 + w209 + w212 - w215;
    out[4] = w22 + w25 + w74 + w77 + w83 + w86 + w127 + w130 + w152 + w155 + w204 + w207 + w209 + w212 - w215 + w221;
    out[5] = w30 + w83 + w92 + w136 + w161 + w209 + w212 - w215 + w221 + w227 + w230 - w233;
    out[6] = w32 + w35 + w92 + w95 + w101 + w104 + w144 + w147 + w170 + w173 + w221 + w224 + w227 + w230 - w233 + w239;
    out[7] = w41 + w101 + w110 + w152 + w178 + w227 + w230 - w233 + w239 + w245 + w248 - w251;
    out[8] = w2 + w44 + w107 + w116 + w158 + w184 + w187 + w190 + w236 + w239 + w242 + w245;
    out[9] = w8 + w10 + w44 - w50 + w53 - w59 + w124 - w130 + w167 - w173 + w184 + w187 + w190 + w193 + w245 - w251;
    out[10] = w12 + w53 + w62 + w133 + w175 + w184 + w187 + w190 + w193 + w201 + w204 + w207;
    out[11] = w18 + w20 + w62 - w68 + w71 - w77 + w116 - w121 + w142 - w147 + w193 - w198 + w201 + w204 + w207 + w209;
    out[12] = w22 + w71 + w80 + w124 + w149 + w201 + w204 + w207 + w209 + w218 + w221 + w224;
    out[13] = w28 + w30 + w80 - w86 + w89 - w95 + w133 - w139 + w158 - w164 + w209 - w215 + w218 + w221 + w224 + w227;
    out[14] = w32 + w89 + w98 + w142 + w167 + w218 + w221 + w224 + w227 + w236 + w239 + w242;
    out[15] = w38 + w41 + w98 - w104 + w107 - w113 + w149 - w155 + w175 - w181 + w227 - w233 + w236 + w239 + w242 + w245;
