/* Generated from circuit C010393,
 * matrix-multiplication-87-products-m4-n4-p7.txt by tools/circuit_body.py:
 * 87 products and 522 linear gates, of which 3 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 41 negations. Inputs x, y and output
 * out. */
    const V w1 = x[0] + x[5] + x[10] + x[15];
    const V w2 = y[0] + y[8] + y[16] + y[24];

    const V w3 = w1 * w2;

    const V w4 = x[0] + x[10];
    const V w5 = y[1] - y[8] + y[17] - y[24];

    const V w6 = w4 * w5;

    const V w7 = x[1] - x[5] + x[11] - x[15];
    const V w8 = y[7] + y[8] + y[23] + y[24];

    const V w9 = w7 * w8;

    const V w10 = x[4] + x[5] + x[14] + x[15];
    const V w11 = y[0] + y[16];

    const V w12 = w10 * w11;

    const V w13 = x[5] + x[15];
    const V w14 = y[7] - y[0] - y[16] + y[23];

    const V w15 = w13 * w14;

    const V w16 = x[4] - x[0] - x[10] + x[14];
    const V w17 = y[0] + y[1] + y[16] + y[17];

    const V w18 = w16 * w17;

    const V w19 = x[0] + x[1] + x[10] + x[11];
    const V w20 = y[8] + y[24];

    const V w21 = w19 * w20;

    const V w22 = x[0] + x[5];
    const V w23 = y[2] + y[10] - y[16] - y[24];

    const V w24 = w22 * w23;

    const V w25 = y[3] - y[10] - y[17] + y[24];

    const V w26 = x[0] * w25;

    const V w27 = x[1] - x[5];
    const V w28 = y[9] + y[10] - y[23] - y[24];

    const V w29 = w27 * w28;

    const V w30 = x[4] + x[5];
    const V w31 = y[2] - y[16];

    const V w32 = w30 * w31;

    const V w33 = y[9] - y[2] + y[16] - y[23];

    const V w34 = x[5] * w33;

    const V w35 = x[4] - x[0];
    const V w36 = y[2] + y[3] - y[16] - y[17];

    const V w37 = w35 * w36;

    const V w38 = x[0] + x[1];
    const V w39 = y[10] - y[24];

    const V w40 = w38 * w39;

    const V w41 = x[2] + x[7] - x[10] - x[15];
    const V w42 = y[14] + y[16] + y[22] + y[24];

    const V w43 = w41 * w42;

    const V w44 = x[2] - x[10];
    const V w45 = y[15] + y[17] - y[22] - y[24];

    const V w46 = w44 * w45;

    const V w47 = x[3] - x[7] - x[11] + x[15];
    const V w48 = y[21] + y[22] + y[23] + y[24];

    const V w49 = w47 * w48;

    const V w50 = x[6] + x[7] - x[14] - x[15];
    const V w51 = y[14] + y[16];

    const V w52 = w50 * w51;

    const V w53 = x[7] - x[15];
    const V w54 = -y[14] - y[16] + y[21] + y[23];

    const V w55 = w53 * w54;

    const V w56 = x[6] - x[2] + x[10] - x[14];
    const V w57 = y[14] + y[15] + y[16] + y[17];

    const V w58 = w56 * w57;

    const V w59 = x[2] + x[3] - x[10] - x[11];
    const V w60 = y[22] + y[24];

    const V w61 = w59 * w60;

    const V w62 = x[8] + x[10] + x[13] + x[15];
    const V w63 = y[0] + y[8];

    const V w64 = w62 * w63;

    const V w65 = x[8] + x[10];
    const V w66 = y[1] - y[8];

    const V w67 = w65 * w66;

    const V w68 = x[9] + x[11] - x[13] - x[15];
    const V w69 = y[7] + y[8];

    const V w70 = w68 * w69;

    const V w71 = x[12] + x[13] + x[14] + x[15];

    const V w72 = w71 * y[0];

    const V w73 = x[13] + x[15];
    const V w74 = y[7] - y[0];

    const V w75 = w73 * w74;

    const V w76 = -x[8] - x[10] + x[12] + x[14];
    const V w77 = y[0] + y[1];

    const V w78 = w76 * w77;

    const V w79 = x[8] + x[9] + x[10] + x[11];

    const V w80 = w79 * y[8];

    const V w81 = x[10] + x[15];
    const V w82 = -y[0] - y[8] + y[14] + y[22];

    const V w83 = w81 * w82;

    const V w84 = y[8] - y[1] + y[15] - y[22];

    const V w85 = x[10] * w84;

    const V w86 = x[11] - x[15];
    const V w87 = -y[7] - y[8] + y[21] + y[22];

    const V w88 = w86 * w87;

    const V w89 = x[14] + x[15];
    const V w90 = y[14] - y[0];

    const V w91 = w89 * w90;

    const V w92 = y[0] - y[7] - y[14] + y[21];

    const V w93 = x[15] * w92;

    const V w94 = x[14] - x[10];
    const V w95 = -y[0] - y[1] + y[14] + y[15];

    const V w96 = w94 * w95;

    const V w97 = x[10] + x[11];
    const V w98 = y[22] - y[8];

    const V w99 = w97 * w98;

    const V w100 = -x[0] - x[5] + x[8] + x[13];
    const V w101 = y[0] + y[2] + y[8] + y[10];

    const V w102 = w100 * w101;

    const V w103 = x[8] - x[0];
    const V w104 = y[1] + y[3] - y[8] - y[10];

    const V w105 = w103 * w104;

    const V w106 = x[5] - x[1] + x[9] - x[13];
    const V w107 = y[7] + y[8] + y[9] + y[10];

    const V w108 = w106 * w107;

    const V w109 = -x[4] - x[5] + x[12] + x[13];
    const V w110 = y[0] + y[2];

    const V w111 = w109 * w110;

    const V w112 = x[13] - x[5];
    const V w113 = -y[0] - y[2] + y[7] + y[9];

    const V w114 = w112 * w113;

    const V w115 = x[0] - x[4] - x[8] + x[12];
    const V w116 = y[0] + y[1] + y[2] + y[3];

    const V w117 = w115 * w116;

    const V w118 = -x[0] - x[1] + x[8] + x[9];
    const V w119 = y[8] + y[10];

    const V w120 = w118 * w119;

    const V w121 = x[0] + x[2] + x[5] + x[7];
    const V w122 = y[16] + y[24];

    const V w123 = w121 * w122;

    const V w124 = x[0] + x[2];
    const V w125 = y[17] - y[24];

    const V w126 = w124 * w125;

    const V w127 = x[1] + x[3] - x[5] - x[7];
    const V w128 = y[23] + y[24];

    const V w129 = w127 * w128;

    const V w130 = x[4] + x[5] + x[6] + x[7];

    const V w131 = w130 * y[16];

    const V w132 = x[5] + x[7];
    const V w133 = y[23] - y[16];

    const V w134 = w132 * w133;

    const V w135 = -x[0] - x[2] + x[4] + x[6];
    const V w136 = y[16] + y[17];

    const V w137 = w135 * w136;

    const V w138 = x[0] + x[1] + x[2] + x[3];

    const V w139 = w138 * y[24];

    const V w140 = x[4] + x[7] - x[8];
    const V w141 = y[5] - y[11] + y[4];

    const V w142 = w140 * w141;

    const V w143 = -x[6] - x[8];
    const V w144 = -y[5] - y[18];

    const V w145 = w143 * w144;

    const V w146 = x[9] - x[6] + x[10] + x[11];
    const V w147 = y[20] + y[12];

    const V w148 = w146 * w147;

    const V w149 = x[12] - x[7];
    const V w150 = y[5] - y[25] + y[4];

    const V w151 = w149 * w150;

    const V w152 = -x[0] - x[3] + x[8];
    const V w153 = y[6] + y[18] + y[4];

    const V w154 = w152 * w153;

    const V w155 = x[1] + x[8];
    const V w156 = -y[6] - y[11];

    const V w157 = w155 * w156;

    const V w158 = -x[3] - x[12];
    const V w159 = y[25] - y[6] - y[4];

    const V w160 = w158 * w159;

    const V w161 = x[1] - x[9] - x[11];
    const V w162 = y[13] - y[20] + y[11];

    const V w163 = w161 * w162;

    const V w164 = x[10] - x[6] + x[11];
    const V w165 = y[12] - y[19] - y[18];

    const V w166 = w164 * w165;

    const V w167 = -x[0] - x[1] + x[4] + x[5] + x[7] + x[12];
    const V w168 = -y[13] - y[12];

    const V w169 = w167 * w168;

    const V w170 = x[13] - x[3] + x[15];

    const V w171 = w170 * y[27];

    const V w172 = -x[3];
    const V w173 = y[27] - y[20] - y[6] + y[26] - y[19] + y[25] - y[4];

    const V w174 = w172 * w173;

    const V w175 = x[13] - x[7];
    const V w176 = y[27] - y[13] - y[12];

    const V w177 = w175 * w176;

    const V w178 = x[11] + x[12] + x[15];
    const V w179 = -y[25];

    const V w180 = w178 * w179;

    const V w181 = -x[0] - x[1] + x[12];
    const V w182 = -y[6];

    const V w183 = w181 * w182;

    const V w184 = -x[3] - x[14];
    const V w185 = y[20] - y[26] + y[19];

    const V w186 = w184 * w185;

    const V w187 = x[1] + x[2] - x[14];
    const V w188 = -y[20];

    const V w189 = w187 * w188;

    const V w190 = x[11] - x[13];
    const V w191 = y[27] - y[13] - y[11];

    const V w192 = w190 * w191;

    const V w193 = -x[8];
    const V w194 = -y[18] - y[11] + y[4];

    const V w195 = w193 * w194;

    const V w196 = x[11] - x[14];
    const V w197 = y[26] - y[19] - y[18];

    const V w198 = w196 * w197;

    const V w199 = x[4] + x[5] + x[7] - x[8] - x[9] - x[13];

    const V w200 = w199 * y[11];

    const V w201 = -x[8] - x[10] - x[14];

    const V w202 = w201 * y[18];

    const V w203 = x[4] + x[5] + x[7];

    const V w204 = w203 * y[11];

    const V w205 = y[25] - y[4];

    const V w206 = x[12] * w205;

    const V w207 = -x[0] - x[1] + x[4] + x[12];
    const V w208 = y[6] - y[13] - y[12];

    const V w209 = w207 * w208;

    const V w210 = x[4] + x[6] + x[12];
    const V w211 = -y[5];

    const V w212 = w210 * w211;

    const V w213 = x[4] - x[0] + x[12];
    const V w214 = y[13] - y[6] + y[12] - y[5];

    const V w215 = w213 * w214;

    const V w216 = -x[13];
    const V w217 = y[13] - y[27];

    const V w218 = w216 * w217;

    const V w219 = y[20] - y[13] + y[6];

    const V w220 = x[1] * w219;

    const V w221 = y[13] - y[27] - y[26] + y[19] - y[25] + y[18] + y[11];

    const V w222 = x[11] * w221;

    const V w223 = OT_FMA(OT_FMA(x[2] - x[0] - x[3], x[10], -2), x[14], -2);
    const V w224 = -y[18];

    const V w225 = w223 * w224;

    const V w226 = -x[7] - x[14] - x[15];

    const V w227 = w226 * y[26];

    const V w228 = -x[7];
    const V w229 = y[13] - y[27] - y[26] + y[12] + y[5] - y[25] + y[4];

    const V w230 = w228 * w229;

    const V w231 = -x[6];
    const V w232 = -y[20] - y[19] + y[5];

    const V w233 = w231 * w232;

    const V w234 = -x[9] - x[10] - x[11];

    const V w235 = w234 * y[20];

    const V w236 = -x[2] - x[3] + x[6];
    const V w237 = -y[20] - y[19];

    const V w238 = w236 * w237;

    const V w239 = y[26] - y[19];

    const V w240 = x[14] * w239;

    const V w241 = x[5] + x[6] - x[9] - x[10] - x[11] + x[13];

    const V w242 = w241 * y[12];

    out[0] = w3 + w9 + w15 - w21 + w43 + w49 + w55 - w61 + w83 + w88 + w93 - w99 - w123 - w129 - w134 + w139;
    out[1] = w6 + w21 + w46 + w61 + w85 + w99 - w126 - w139;
    out[2] = w24 + w29 + w34 - w40 + w123 + w129 + w134 - w139;
    out[3] = w26 + w40 + w126 + w139;
    out[4] = OT_FMA(-w154 - w157 - w160 - w183 - w195, w202, -2) - w206 - w225;
    out[5] = w186 + w189 + w209 - w212 + w215 + w220 + w233 + w238 - w240;
    out[6] = w160 - w174 + w183 - w186 - w189 + w206 - w220 + w240;
    out[7] = w12 + w15 + w52 + w55 + w91 + w93 - w131 - w134;
    out[8] = w3 + w6 - w12 + w18 + w43 + w46 - w52 + w58 + w83 + w85 - w91 + w96 - w123 - w126 + w131 - w137;
    out[9] = w32 + w34 + w131 + w134;
    out[10] = w24 + w26 - w32 + w37 + w123 + w126 - w131 + w137;
    out[11] = w142 + w145 + w151 - w195 + w204 + w206 + w212;
    out[12] = w148 - w151 + w177 - w206 - w212 - w218 + w230 + w233 + w235 + w242;
    out[13] = -w148 - w169 - w177 + w183 + w209 + w218 - w235 - w242;
    out[14] = w64 + w70 + w75 - w80 + w83 + w88 + w93 - w99;
    out[15] = w67 + w80 + w85 + w99;
    out[16] = w3 + w9 + w15 - w21 + w24 + w29 + w34 - w40 - w64 - w70 - w75 + w80 + w102 + w108 + w114 - w120;
    out[17] = w6 + w21 + w26 + w40 - w67 - w80 + w105 + w120;
    out[18] = -w192 - w195 - w198 - w200 - w202 + w204 - w218 - w222 - w240;
    out[19] = w145 + w148 - w166 + w198 + w202 + w233 + w235 + w240;
    out[20] = -w157 - w163 + w192 + w200 - w204 + w218 - w220 - w235;
    out[21] = w72 + w75 + w91 + w93;
    out[22] = w64 + w67 - w72 + w78 + w83 + w85 - w91 + w96;
    out[23] = w12 + w15 + w32 + w34 - w72 - w75 + w111 + w114;
    out[24] = w3 + w6 - w12 + w18 + w24 + w26 - w32 + w37 - w64 - w67 + w72 - w78 + w102 + w105 - w111 + w117;
    out[25] = w192 - w180 + w198 - w206 + w218 + w222 + w240;
    out[26] = w151 - w177 + w206 + w218 - w227 - w230 - w240;
    out[27] = w160 + w171 - w174 - w186 + w206 - w218 + w240;
