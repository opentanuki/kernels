/* Generated from circuit C010375,
 * matrix-multiplication-98-products-m5-n5-p5.txt by tools/circuit_body.py:
 * 98 products and 573 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 24 negations. Inputs x, y and output
 * out. */
    const V w1 = x[0] + x[5];
    const V w2 = -y[3] - y[20] - y[1] + y[0];

    const V w3 = w1 * w2;

    const V w4 = -y[15] - y[4] - y[5] + y[0];

    const V w5 = x[0] * w4;

    const V w6 = y[9] + y[11] - y[10] + y[1] - y[6];

    const V w7 = x[6] * w6;

    const V w8 = x[1] + x[6];
    const V w9 = -y[21] - y[7] + y[2] - y[5] + y[6];

    const V w10 = w8 * w9;

    const V w11 = x[2] + x[7];
    const V w12 = -y[2] - y[22] - y[13] + y[8] - y[11] + y[10] + y[12];

    const V w13 = w11 * w12;

    const V w14 = -y[10] - y[14] - y[17] + y[16] - y[7] + y[2] + y[12];

    const V w15 = x[2] * w14;

    const V w16 = y[16] + y[3] + y[19] + y[13] - y[8] - y[18];

    const V w17 = x[8] * w16;

    const V w18 = x[3] + x[8];
    const V w19 = -y[8] - y[15] - y[23] - y[17] + y[16] + y[18];

    const V w20 = w18 * w19;

    const V w21 = -y[21] - y[14] - y[4] - y[23] + y[24];

    const V w22 = x[9] * w21;

    const V w23 = -y[9] - y[22] - y[20] - y[19] + y[24];

    const V w24 = x[4] * w23;

    const V w25 = x[5] + x[6];
    const V w26 = y[1] - y[10];

    const V w27 = w25 * w26;

    const V w28 = x[0] + x[1];
    const V w29 = y[5] - y[2];

    const V w30 = w28 * w29;

    const V w31 = x[0] - x[6];
    const V w32 = y[1] - y[5];

    const V w33 = w31 * w32;

    const V w34 = x[7] + x[6];
    const V w35 = y[11] - y[8] - y[10];

    const V w36 = w34 * w35;

    const V w37 = x[2] + x[1];
    const V w38 = y[7] - y[16] - y[2];

    const V w39 = w37 * w38;

    const V w40 = x[2] - x[6];
    const V w41 = y[11] - y[10] - y[7] + y[2];

    const V w42 = w40 * w41;

    const V w43 = x[7] + x[8];
    const V w44 = y[13] - y[8];

    const V w45 = w43 * w44;

    const V w46 = x[2] + x[3];
    const V w47 = y[17] - y[16];

    const V w48 = w46 * w47;

    const V w49 = x[2] - x[8];
    const V w50 = y[13] - y[8] - y[17] + y[16];

    const V w51 = w49 * w50;

    const V w52 = x[3] + x[4] + x[8] + x[9];

    const V w53 = w52 * y[23];

    const V w54 = x[3] + x[4];

    const V w55 = w54 * y[19];

    const V w56 = -x[3] - x[4] - x[8];
    const V w57 = y[19] - y[23];

    const V w58 = w56 * w57;

    const V w59 = x[5] + x[9];
    const V w60 = -y[4];

    const V w61 = w59 * w60;

    const V w62 = x[0] + x[4] + x[5] + x[9];

    const V w63 = w62 * y[20];

    const V w64 = x[0] + x[5] + x[9];
    const V w65 = y[20] - y[4];

    const V w66 = w64 * w65;

    const V w67 = x[7] + x[9];
    const V w68 = -y[14];

    const V w69 = w67 * w68;

    const V w70 = x[2] + x[4] + x[7] + x[9];

    const V w71 = w70 * y[22];

    const V w72 = x[2] + x[7] + x[9];
    const V w73 = y[22] - y[14];

    const V w74 = w72 * w73;

    const V w75 = x[5] + x[8];

    const V w76 = w75 * y[3];

    const V w77 = x[0] + x[3];

    const V w78 = w77 * y[15];

    const V w79 = x[0] - x[8];
    const V w80 = y[3] - y[15];

    const V w81 = w79 * w80;

    const V w82 = x[1] + x[4] + x[6] + x[9];

    const V w83 = w82 * y[21];

    const V w84 = x[1] + x[4];

    const V w85 = w84 * y[9];

    const V w86 = -x[1] - x[4] - x[6];
    const V w87 = y[9] - y[21];

    const V w88 = w86 * w87;

    const V w89 = x[7] + x[5] + x[6];
    const V w90 = -y[10];

    const V w91 = w89 * w90;

    const V w92 = x[2] + x[0] + x[1] + x[7] + x[5] + x[6];

    const V w93 = w92 * y[2];

    const V w94 = x[2] + x[7] + x[5] + x[6];
    const V w95 = y[2] - y[10];

    const V w96 = w94 * w95;

    const V w97 = x[3] + x[2] + x[1] + x[8] + x[7] + x[6];

    const V w98 = w97 * y[8];

    const V w99 = x[3] + x[2] + x[1];

    const V w100 = w99 * y[16];

    const V w101 = -x[3] - x[2] - x[1] - x[8];
    const V w102 = y[16] - y[8];

    const V w103 = w101 * w102;

    const V w104 = y[2] + y[6] + y[7] - y[8] + y[12] - y[14] - y[17] + y[18] + y[19];

    const V w105 = x[18] * w104;

    const V w106 = x[18] - x[13];
    const V w107 = y[3] - y[11] + y[13] + y[15] + y[16] - y[18] + y[20] - y[23] - y[24];

    const V w108 = w106 * w107;

    const V w109 = x[11] - x[16] - x[19];
    const V w110 = y[6] - y[8];

    const V w111 = w109 * w110;

    const V w112 = x[11] + x[13] - x[14];

    const V w113 = w112 * y[15];

    const V w114 = x[11] - x[16] + x[17];
    const V w115 = y[6] + y[10];

    const V w116 = w114 * w115;

    const V w117 = x[21] - x[16] + x[17];
    const V w118 = y[6] - y[12];

    const V w119 = w117 * w118;

    const V w120 = x[22] + x[14] + x[24];
    const V w121 = y[21] - y[10];

    const V w122 = w120 * w121;

    const V w123 = x[12] + x[13] + x[23];
    const V w124 = y[16] + y[12] + y[14];

    const V w125 = w123 * w124;

    const V w126 = x[19] - x[20] - x[24];
    const V w127 = y[3] + y[24];

    const V w128 = w126 * w127;

    const V w129 = x[18] - x[10] - x[13];
    const V w130 = y[3] - y[14] + y[19];

    const V w131 = w129 * w130;

    const V w132 = x[15] + x[11] - x[16];
    const V w133 = y[0] + y[9];

    const V w134 = w132 * w133;

    const V w135 = x[15] - x[16] + x[21];
    const V w136 = y[2] - y[9];

    const V w137 = w135 * w136;

    const V w138 = x[20] + x[14] + x[24];
    const V w139 = y[24] - y[0];

    const V w140 = w138 * w139;

    const V w141 = x[11] + x[18];
    const V w142 = y[17] + y[8] - y[6] - y[2] - y[7] - y[12];

    const V w143 = w141 * w142;

    const V w144 = x[10] + x[13] + x[23];
    const V w145 = y[2] - y[14] + y[19];

    const V w146 = w144 * w145;

    const V w147 = x[12] + x[13] - x[15] - x[17] - x[18];
    const V w148 = y[1] + y[14];

    const V w149 = w147 * w148;

    const V w150 = x[18] - x[13] + x[14];
    const V w151 = -y[15] - y[20] + y[23] + y[24];

    const V w152 = w150 * w151;

    const V w153 = x[23] + x[14];
    const V w154 = y[15] + y[22];

    const V w155 = w153 * w154;

    const V w156 = x[21] + x[19];
    const V w157 = y[6] - y[8] + y[22];

    const V w158 = w156 * w157;

    const V w159 = x[22] - x[19] + x[24];
    const V w160 = y[1] - y[11] + y[21] + y[13];

    const V w161 = w159 * w160;

    const V w162 = x[12] + x[13] - x[18];
    const V w163 = y[13] + y[16] - y[11];

    const V w164 = w162 * w163;

    const V w165 = x[12] - x[17] + x[22] + x[13] - x[18] - x[19] + x[24];
    const V w166 = y[1] - y[11] + y[13];

    const V w167 = w165 * w166;

    const V w168 = -x[12] - x[13];
    const V w169 = y[16] + y[14];

    const V w170 = w168 * w169;

    const V w171 = x[12] + x[14] + x[16] + x[22] + x[24] - x[11] - x[17];

    const V w172 = w171 * y[10];

    const V w173 = x[17] + x[21] - x[12] - x[16] - x[13] - x[22] - x[23];

    const V w174 = w173 * y[12];

    const V w175 = x[10] - x[15] + x[20] + x[13] - x[18] - x[19] + x[24];

    const V w176 = w175 * y[3];

    const V w177 = x[10] - x[15] + x[20] - x[11] + x[16] + x[14] + x[24];

    const V w178 = w177 * y[0];

    const V w179 = x[15] + x[21] - x[10] - x[13] - x[16] - x[20] - x[23];

    const V w180 = w179 * y[2];

    const V w181 = x[16] - x[17];

    const V w182 = w181 * y[6];

    const V w183 = -x[20] - x[24];

    const V w184 = w183 * y[24];

    const V w185 = x[10] + x[13];
    const V w186 = y[14] - y[19];

    const V w187 = w185 * w186;

    const V w188 = x[16] - x[15];

    const V w189 = w188 * y[9];

    const V w190 = -x[22] - x[24];

    const V w191 = w190 * y[21];

    const V w192 = x[16] - x[21] + x[18];
    const V w193 = y[6] + y[2] + y[7] + y[12] - y[8];

    const V w194 = w192 * w193;

    const V w195 = -x[11] - x[13] - x[23];
    const V w196 = y[15] + y[2] + y[12] - y[17];

    const V w197 = w195 * w196;

    const V w198 = y[15] + y[20] - y[21] - y[24];

    const V w199 = x[14] * w198;

    const V w200 = y[6] - y[8] + y[23] + y[24];

    const V w201 = x[19] * w200;

    const V w202 = x[19] - x[24];
    const V w203 = y[1] + y[3] - y[11] + y[13] + y[21] + y[22] - y[23];

    const V w204 = w202 * w203;

    const V w205 = y[5] - y[22];

    const V w206 = x[21] * w205;

    const V w207 = -x[11];
    const V w208 = y[15] - y[5] + y[6] + y[9];

    const V w209 = w207 * w208;

    const V w210 = y[6] + y[7] - y[22] + y[9];

    const V w211 = x[21] * w210;

    const V w212 = y[16] + y[17] + y[22] + y[19];

    const V w213 = x[23] * w212;

    const V w214 = y[11] - y[10] - y[16];

    const V w215 = x[12] * w214;

    const V w216 = y[11] + y[12] + y[14] - y[1] - y[21];

    const V w217 = x[22] * w216;

    const V w218 = y[6] + y[13];

    const V w219 = x[17] * w218;

    const V w220 = y[2] + y[4] - y[24];

    const V w221 = x[20] * w220;

    const V w222 = y[3] + y[4] + y[9] - y[14];

    const V w223 = x[15] * w222;

    const V w224 = y[1] + y[4] + y[14] - y[0] - y[19];

    const V w225 = x[10] * w224;

    const V w226 = y[18] + y[22] - y[16];

    const V w227 = x[23] * w226;

    const V w228 = -x[14] - x[24];
    const V w229 = y[0] + y[10] - y[20] + y[22];

    const V w230 = w228 * w229;

    const V w231 = x[16] - x[11];
    const V w232 = y[0] + y[5] + y[10] + y[6] - y[8];

    const V w233 = w231 * w232;

    const V w234 = x[20] + x[22];

    const V w235 = w234 * y[1];

    const V w236 = x[15] + x[17] + x[18] - x[10] - x[12] - x[13];

    const V w237 = w236 * y[1];

    const V w238 = x[15] + x[17] + x[18];

    const V w239 = w238 * y[14];

    const V w240 = x[22] + x[23];

    const V w241 = w240 * y[14];

    const V w242 = y[2] + y[7] + y[12] - y[17];

    const V w243 = x[11] * w242;

    const V w244 = x[18] + x[14] - x[13] - x[19];
    const V w245 = y[23] + y[24] - y[20];

    const V w246 = w244 * w245;

    const V w247 = x[21] - x[23] + x[24];

    const V w248 = w247 * y[22];

    out[0] = w5 + w30 + w61 + w63 - w66 + w78 + w91 + w93 - w96;
    out[1] = w7 + w10 + w30 + w33 + w39 + w42 + w85 + w88 + w91 + w93 - w96 + w100;
    out[2] = w15 + w39 + w48 + w69 + w71 - w74 + w91 + w93 - w96 + w100;
    out[3] = w17 + w20 + w48 + w51 + w55 + w58 + w78 + w81 + w100 + w103;
    out[4] = w24 + w55 + w61 + w63 - w66 + w69 + w71 - w74 + w85;
    out[5] = w3 - w5 + w27 + w33 - w61 + w66 + w76 + w81 - w91;
    out[6] = w27 - w7 + w36 + w83 - w85 - w88 - w91 + w98 - w100 - w103;
    out[7] = w13 - w15 + w36 + w42 + w45 + w51 - w69 + w74 - w91 + w96 + w98 - w100 - w103;
    out[8] = w45 - w17 + w53 - w55 - w58 + w76 + w98 - w100 - w103;
    out[9] = w22 + w53 - w55 - w58 - w61 - w69 + w83 - w85 - w88;
    out[10] = w113 + w116 + w122 + w134 + w140 + w172 + w178 + w182 + w184 + w189 + w191 + w199 + w209;
    out[11] = w116 + w122 - w149 - w170 + w172 + w182 + w191 + w215 - w237 - w239;
    out[12] = w113 + w125 + w146 + w155 + w170 + w187 + w197 - w213 + w243;
    out[13] = w105 + w108 + w116 + w122 - w131 + w143 + w152 + w164 + w172 + w182 + w187 + w191 + w199 + w215 + w243;
    out[14] = w134 + w140 + w149 + w178 + w184 - w187 + w189 + w225 + w237 + w239;
    out[15] = w111 + w113 + w116 + w134 - w152 + w182 + w189 + w201 + w209 + w233 + w246;
    out[16] = -w149 - w161 - w164 + w167 - w170 + w182 - w191 + w219 - w239;
    out[17] = w111 - w119 + w137 + w143 + w158 - w182 - w189 + w194 + w211 + w243;
    out[18] = w105 + w111 - w128 - w131 + w143 - w176 + w182 + w184 + w187 + w201 + w219 + w243;
    out[19] = w128 + w131 + w176 - w184 - w187 + w189 + w223 + w239;
    out[20] = -w122 - w140 + w155 - w184 - w191 - w199 + w206 + w230 + w248;
    out[21] = w119 + w125 + w170 + w174 + w182 - w191 + w217 + w235 - w241;
    out[22] = -w119 - w125 + w137 - w146 - w170 - w174 - w180 - w182 - w187 - w189 + w211 + w213 + w248;
    out[23] = w119 + w125 - w128 - w158 + w161 + w170 + w174 + w182 + w184 + w201 + w204 + w217 + w227 - w241 + w248;
    out[24] = w146 - w137 + w180 - w184 + w187 + w189 + w221 + w241;
