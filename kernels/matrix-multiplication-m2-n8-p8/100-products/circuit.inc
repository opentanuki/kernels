/* Generated from circuit C010626,
 * matrix-multiplication-100-products-m2-n8-p8.txt by tools/circuit_body.py:
 * 100 products and 672 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 32 negations. Inputs x, y and output
 * out. */
    const V w1 = x[0] + x[8];
    const V w2 = -y[48] - y[5] - y[3] - y[7] + y[6] - y[1] + y[57] + y[0];

    const V w3 = w1 * w2;

    const V w4 = -y[6] - y[40] - y[24] - y[56] + y[48] - y[8] + y[15] + y[0];

    const V w5 = x[0] * w4;

    const V w6 = y[15] + y[49] + y[33] - y[32] + y[17] - y[16] + y[1] - y[57] - y[9];

    const V w7 = x[9] * w6;

    const V w8 = x[1] + x[9];
    const V w9 = -y[57] - y[14] - y[12] + y[4] - y[10] + y[2] - y[8] + y[15] + y[9];

    const V w10 = w8 * w9;

    const V w11 = x[2] + x[10];
    const V w12 = -y[2] - y[23] - y[21] + y[13] - y[19] + y[11] - y[17] + y[16] + y[18];

    const V w13 = w11 * w12;

    const V w14 = -y[16] - y[58] - y[42] + y[41] - y[26] + y[25] - y[10] + y[2] + y[18];

    const V w15 = x[2] * w14;

    const V w16 = y[25] + y[51] - y[50] + y[3] + y[35] - y[34] + y[19] - y[11] - y[27];

    const V w17 = x[11] * w16;

    const V w18 = x[3] + x[11];
    const V w19 = -y[11] - y[30] + y[22] - y[24] - y[28] + y[20] - y[26] + y[25] + y[27];

    const V w20 = w18 * w19;

    const V w21 = x[4] + x[12];
    const V w22 = -y[4] - y[20] - y[39] + y[31] - y[33] + y[32] - y[37] + y[29] - y[35] + y[34] + y[36];

    const V w23 = w21 * w22;

    const V w24 = -y[32] - y[34] - y[60] + y[59] - y[12] + y[4] - y[44] + y[43] - y[28] + y[20] + y[36];

    const V w25 = x[4] * w24;

    const V w26 = y[41] + y[43] + y[5] + y[21] - y[13] + y[53] - y[52] + y[37] - y[29] - y[45];

    const V w27 = x[13] * w26;

    const V w28 = x[5] + x[13];
    const V w29 = -y[13] - y[29] - y[40] - y[42] + y[41] - y[46] + y[38] - y[44] + y[43] + y[45];

    const V w30 = w28 * w29;

    const V w31 = x[6] + x[14];
    const V w32 = -y[22] - y[38] - y[49] - y[51] + y[50] - y[55] + y[47] - y[53] + y[52] + y[54];

    const V w33 = w31 * w32;

    const V w34 = -y[50] - y[52] - y[14] - y[30] + y[22] - y[62] + y[61] - y[46] + y[38] + y[54];

    const V w35 = x[6] * w34;

    const V w36 = y[59] + y[61] + y[23] + y[39] - y[31] + y[7] - y[6] + y[55] - y[47] - y[63];

    const V w37 = x[15] * w36;

    const V w38 = x[7] + x[15];
    const V w39 = -y[31] - y[47] - y[58] - y[60] + y[59] - y[56] + y[48] - y[62] + y[61] + y[63];

    const V w40 = w38 * w39;

    const V w41 = x[8] + x[9];
    const V w42 = -y[32] - y[16] + y[1] - y[57];

    const V w43 = w41 * w42;

    const V w44 = x[0] + x[1];
    const V w45 = -y[4] - y[2] + y[8] - y[15];

    const V w46 = w44 * w45;

    const V w47 = x[0] - x[9];
    const V w48 = y[1] - y[57] - y[8] + y[15];

    const V w49 = w47 * w48;

    const V w50 = x[10] + x[9];
    const V w51 = -y[13] - y[11] + y[17] - y[16];

    const V w52 = w50 * w51;

    const V w53 = x[2] + x[1];
    const V w54 = -y[41] - y[25] + y[10] - y[2];

    const V w55 = w53 * w54;

    const V w56 = x[2] - x[9];
    const V w57 = y[17] - y[16] - y[10] + y[2];

    const V w58 = w56 * w57;

    const V w59 = x[10] + x[11];
    const V w60 = -y[50] - y[34] + y[19] - y[11];

    const V w61 = w59 * w60;

    const V w62 = x[2] + x[3];
    const V w63 = -y[22] - y[20] + y[26] - y[25];

    const V w64 = w62 * w63;

    const V w65 = x[2] - x[11];
    const V w66 = y[19] - y[11] - y[26] + y[25];

    const V w67 = w65 * w66;

    const V w68 = x[12] + x[11];
    const V w69 = -y[31] - y[29] + y[35] - y[34];

    const V w70 = w68 * w69;

    const V w71 = x[4] + x[3];
    const V w72 = -y[59] - y[43] + y[28] - y[20];

    const V w73 = w71 * w72;

    const V w74 = x[4] - x[11];
    const V w75 = y[35] - y[34] - y[28] + y[20];

    const V w76 = w74 * w75;

    const V w77 = x[12] + x[13];
    const V w78 = y[37] - y[52] - y[29];

    const V w79 = w77 * w78;

    const V w80 = x[4] + x[5];
    const V w81 = y[44] - y[38] - y[43];

    const V w82 = w80 * w81;

    const V w83 = x[4] - x[13];
    const V w84 = y[37] - y[29] - y[44] + y[43];

    const V w85 = w83 * w84;

    const V w86 = x[14] + x[13];
    const V w87 = y[53] - y[47] - y[52];

    const V w88 = w86 * w87;

    const V w89 = x[6] + x[5];
    const V w90 = y[46] - y[61] - y[38];

    const V w91 = w89 * w90;

    const V w92 = x[6] - x[13];
    const V w93 = y[53] - y[52] - y[46] + y[38];

    const V w94 = w92 * w93;

    const V w95 = x[14] + x[15];
    const V w96 = y[55] - y[6] - y[47];

    const V w97 = w95 * w96;

    const V w98 = x[6] + x[7];
    const V w99 = y[62] - y[48] - y[61];

    const V w100 = w98 * w99;

    const V w101 = x[6] - x[15];
    const V w102 = y[55] - y[47] - y[62] + y[61];

    const V w103 = w101 * w102;

    const V w104 = x[8] + x[15];
    const V w105 = y[7] - y[57] - y[6];

    const V w106 = w104 * w105;

    const V w107 = x[0] + x[7];
    const V w108 = y[56] - y[15] - y[48];

    const V w109 = w107 * w108;

    const V w110 = x[0] - x[15];
    const V w111 = y[7] - y[6] - y[56] + y[48];

    const V w112 = w110 * w111;

    const V w113 = x[8] + x[11];

    const V w114 = w113 * y[3];

    const V w115 = x[0] + x[3];

    const V w116 = w115 * y[24];

    const V w117 = x[0] - x[11];
    const V w118 = y[3] - y[24];

    const V w119 = w117 * w118;

    const V w120 = x[12] + x[9];
    const V w121 = y[33] - y[32];

    const V w122 = w120 * w121;

    const V w123 = x[4] + x[1];
    const V w124 = y[12] - y[4];

    const V w125 = w123 * w124;

    const V w126 = x[4] - x[9];
    const V w127 = y[33] - y[32] - y[12] + y[4];

    const V w128 = w126 * w127;

    const V w129 = x[10] + x[13];
    const V w130 = y[21] - y[13];

    const V w131 = w129 * w130;

    const V w132 = x[2] + x[5];
    const V w133 = y[42] - y[41];

    const V w134 = w132 * w133;

    const V w135 = x[2] - x[13];
    const V w136 = y[21] - y[13] - y[42] + y[41];

    const V w137 = w135 * w136;

    const V w138 = x[14] + x[11];
    const V w139 = y[51] - y[50];

    const V w140 = w138 * w139;

    const V w141 = x[6] + x[3];
    const V w142 = y[30] - y[22];

    const V w143 = w141 * w142;

    const V w144 = x[6] - x[11];
    const V w145 = y[51] - y[50] - y[30] + y[22];

    const V w146 = w144 * w145;

    const V w147 = x[12] + x[15];
    const V w148 = y[39] - y[31];

    const V w149 = w147 * w148;

    const V w150 = x[4] + x[7];
    const V w151 = y[60] - y[59];

    const V w152 = w150 * w151;

    const V w153 = x[4] - x[15];
    const V w154 = y[39] - y[31] - y[60] + y[59];

    const V w155 = w153 * w154;

    const V w156 = x[8] + x[13];

    const V w157 = w156 * y[5];

    const V w158 = x[0] + x[5];

    const V w159 = w158 * y[40];

    const V w160 = x[0] - x[13];
    const V w161 = y[5] - y[40];

    const V w162 = w160 * w161;

    const V w163 = x[14] + x[9];

    const V w164 = w163 * y[49];

    const V w165 = x[6] + x[1];

    const V w166 = w165 * y[14];

    const V w167 = x[6] - x[9];
    const V w168 = y[49] - y[14];

    const V w169 = w167 * w168;

    const V w170 = x[10] + x[15];

    const V w171 = w170 * y[23];

    const V w172 = x[2] + x[7];

    const V w173 = w172 * y[58];

    const V w174 = x[2] - x[15];
    const V w175 = y[23] - y[58];

    const V w176 = w174 * w175;

    const V w177 = x[10] + x[8] + x[9];
    const V w178 = -y[16];

    const V w179 = w177 * w178;

    const V w180 = x[2] + x[0] + x[1] + x[10] + x[8] + x[9];

    const V w181 = w180 * y[2];

    const V w182 = x[2] + x[10] + x[8] + x[9];
    const V w183 = y[2] - y[16];

    const V w184 = w182 * w183;

    const V w185 = x[3] + x[2] + x[1] + x[11] + x[10] + x[9];

    const V w186 = w185 * y[11];

    const V w187 = x[3] + x[2] + x[1];

    const V w188 = w187 * y[25];

    const V w189 = -x[3] - x[2] - x[1] - x[11];
    const V w190 = y[25] - y[11];

    const V w191 = w189 * w190;

    const V w192 = x[12] + x[10] + x[11];
    const V w193 = -y[34];

    const V w194 = w192 * w193;

    const V w195 = x[4] + x[2] + x[3] + x[12] + x[10] + x[11];

    const V w196 = w195 * y[20];

    const V w197 = x[4] + x[12] + x[10] + x[11];
    const V w198 = y[20] - y[34];

    const V w199 = w197 * w198;

    const V w200 = x[5] + x[4] + x[3] + x[13] + x[12] + x[11];

    const V w201 = w200 * y[29];

    const V w202 = x[5] + x[4] + x[3];

    const V w203 = w202 * y[43];

    const V w204 = -x[5] - x[4] - x[3] - x[13];
    const V w205 = y[43] - y[29];

    const V w206 = w204 * w205;

    const V w207 = x[14] + x[12] + x[13];
    const V w208 = -y[52];

    const V w209 = w207 * w208;

    const V w210 = x[6] + x[4] + x[5] + x[14] + x[12] + x[13];

    const V w211 = w210 * y[38];

    const V w212 = x[6] + x[14] + x[12] + x[13];
    const V w213 = y[38] - y[52];

    const V w214 = w212 * w213;

    const V w215 = x[7] + x[6] + x[5] + x[15] + x[14] + x[13];

    const V w216 = w215 * y[47];

    const V w217 = x[7] + x[6] + x[5];

    const V w218 = w217 * y[61];

    const V w219 = -x[7] - x[6] - x[5] - x[15];
    const V w220 = y[61] - y[47];

    const V w221 = w219 * w220;

    const V w222 = x[8] + x[14] + x[15];
    const V w223 = -y[6];

    const V w224 = w222 * w223;

    const V w225 = x[0] + x[6] + x[7] + x[8] + x[14] + x[15];

    const V w226 = w225 * y[48];

    const V w227 = x[0] + x[8] + x[14] + x[15];
    const V w228 = y[48] - y[6];

    const V w229 = w227 * w228;

    const V w230 = x[1] + x[0] + x[7] + x[9] + x[8] + x[15];

    const V w231 = w230 * y[57];

    const V w232 = x[1] + x[0] + x[7];

    const V w233 = w232 * y[15];

    const V w234 = -x[1] - x[0] - x[7] - x[9];
    const V w235 = y[15] - y[57];

    const V w236 = w234 * w235;

    const V w237 = x[12] + x[8] + x[9];
    const V w238 = -y[32];

    const V w239 = w237 * w238;

    const V w240 = x[4] + x[0] + x[1] + x[12] + x[8] + x[9];

    const V w241 = w240 * y[4];

    const V w242 = x[4] + x[12] + x[8] + x[9];
    const V w243 = y[4] - y[32];

    const V w244 = w242 * w243;

    const V w245 = x[5] + x[2] + x[1] + x[13] + x[10] + x[9];

    const V w246 = w245 * y[13];

    const V w247 = x[5] + x[2] + x[1];

    const V w248 = w247 * y[41];

    const V w249 = -x[5] - x[2] - x[1] - x[13];
    const V w250 = y[41] - y[13];

    const V w251 = w249 * w250;

    const V w252 = x[14] + x[10] + x[11];
    const V w253 = -y[50];

    const V w254 = w252 * w253;

    const V w255 = x[6] + x[2] + x[3] + x[14] + x[10] + x[11];

    const V w256 = w255 * y[22];

    const V w257 = x[6] + x[14] + x[10] + x[11];
    const V w258 = y[22] - y[50];

    const V w259 = w257 * w258;

    const V w260 = x[7] + x[4] + x[3] + x[15] + x[12] + x[11];

    const V w261 = w260 * y[31];

    const V w262 = x[7] + x[4] + x[3];

    const V w263 = w262 * y[59];

    const V w264 = -x[7] - x[4] - x[3] - x[15];
    const V w265 = y[59] - y[31];

    const V w266 = w264 * w265;

    out[0] = w5 + w46 + w109 + w116 + w159 + w179 + w181 - w184 + w224 + w226 - w229 + w233 + w239 + w241 - w244;
    out[1] = w7 + w10 + w46 + w49 + w55 + w58 + w125 + w128 + w166 + w169 + w179 + w181 - w184 + w188 + w233 + w236 + w239 + w241 - w244 + w248;
    out[2] = w15 + w55 + w64 + w134 + w173 + w179 + w181 - w184 + w188 + w194 + w196 - w199 + w248 + w254 + w256 - w259;
    out[3] = w17 + w20 + w64 + w67 + w73 + w76 + w116 + w119 + w143 + w146 + w188 + w191 + w194 + w196 - w199 + w203 + w254 + w256 - w259 + w263;
    out[4] = w25 + w73 + w82 + w125 + w152 + w194 + w196 - w199 + w203 + w209 + w211 - w214 + w239 + w241 - w244 + w263;
    out[5] = w27 + w30 + w82 + w85 + w91 + w94 + w134 + w137 + w159 + w162 + w203 + w206 + w209 + w211 - w214 + w218 + w248 + w251;
    out[6] = w35 + w91 + w100 + w143 + w166 + w209 + w211 - w214 + w218 + w224 + w226 - w229 + w254 + w256 - w259;
    out[7] = w37 + w40 + w100 + w103 + w109 + w112 + w152 + w155 + w173 + w176 + w218 + w221 + w224 + w226 - w229 + w233 + w263 + w266;
    out[8] = w3 - w5 + w43 + w49 + w106 + w112 + w114 + w119 + w157 + w162 - w179 - w224 + w229 + w231 - w233 - w236 - w239;
    out[9] = w43 - w7 + w52 + w122 + w164 - w179 + w186 - w188 - w191 + w231 - w233 - w236 - w239 + w246 - w248 - w251;
    out[10] = w13 - w15 + w52 + w58 + w61 + w67 + w131 + w137 + w171 + w176 - w179 + w184 + w186 - w188 - w191 - w194 + w246 - w248 - w251 - w254;
    out[11] = w61 - w17 + w70 + w114 + w140 + w186 - w188 - w191 - w194 + w201 - w203 - w206 - w254 + w261 - w263 - w266;
    out[12] = w23 - w25 + w70 + w76 + w79 + w85 + w122 + w128 + w149 + w155 - w194 + w199 + w201 - w203 - w206 - w209 - w239 + w244 + w261 - w263 - w266;
    out[13] = w79 - w27 + w88 + w131 + w157 + w201 - w203 - w206 - w209 + w216 - w218 - w221 + w246 - w248 - w251;
    out[14] = w33 - w35 + w88 + w94 + w97 + w103 + w140 + w146 + w164 + w169 - w209 + w214 + w216 - w218 - w221 - w224 - w254 + w259;
    out[15] = w97 - w37 + w106 + w149 + w171 + w216 - w218 - w221 - w224 + w231 - w233 - w236 + w261 - w263 - w266;
