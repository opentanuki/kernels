/* Generated from circuit C010288,
 * matrix-multiplication-74-products-m2-n3-p16.txt by tools/circuit_body.py:
 * 74 products and 294 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w1 = y[16] * y[1];

    const V w2 = x[0] + y[16];
    const V w3 = x[1] + y[1];

    const V w4 = w2 * w3;

    const V w5 = w4 - w1;
    const V w6 = x[3] + y[16];
    const V w7 = x[4] + y[1];

    const V w8 = w6 * w7;

    const V w9 = w8 - w1;

    const V w10 = y[32] * y[2];

    const V w11 = x[0] + y[32];
    const V w12 = x[2] + y[2];

    const V w13 = w11 * w12;

    const V w14 = w13 - w10;
    const V w15 = x[3] + y[32];
    const V w16 = x[5] + y[2];

    const V w17 = w15 * w16;

    const V w18 = w17 - w10;

    const V w19 = y[33] * y[18];

    const V w20 = x[1] + y[33];
    const V w21 = x[2] + y[18];

    const V w22 = w20 * w21;

    const V w23 = w22 - w19;
    const V w24 = x[4] + y[33];
    const V w25 = x[5] + y[18];

    const V w26 = w24 * w25;

    const V w27 = w26 - w19;
    const V w28 = y[0] - y[1] - x[1] - y[2] - x[2];

    const V w29 = x[0] * w28;

    const V w30 = y[17] - y[16] - x[0] - y[18] - x[2];

    const V w31 = x[1] * w30;

    const V w32 = y[34] - y[32] - x[0] - y[33] - x[1];

    const V w33 = x[2] * w32;

    const V w34 = y[0] - y[1] - x[4] - y[2] - x[5];

    const V w35 = x[3] * w34;

    const V w36 = y[17] - y[16] - x[3] - y[18] - x[5];

    const V w37 = x[4] * w36;

    const V w38 = y[34] - y[32] - x[3] - y[33] - x[4];

    const V w39 = x[5] * w38;

    const V w40 = y[16] - y[19];
    const V w41 = y[3] - y[1];

    const V w42 = w40 * w41;

    const V w43 = x[0] + w40;
    const V w44 = w41 - x[1];

    const V w45 = w43 * w44;

    const V w46 = w45 - w42;
    const V w47 = x[3] + w40;
    const V w48 = w41 - x[4];

    const V w49 = w47 * w48;

    const V w50 = w49 - w42;

    const V w51 = x[2] * y[35];
    const V w52 = x[5] * y[35];

    const V w53 = y[16] - y[20];
    const V w54 = y[4] - y[1] - y[5];

    const V w55 = w53 * w54;

    const V w56 = x[0] + w53;
    const V w57 = w54 - x[1];

    const V w58 = w56 * w57;

    const V w59 = w58 - w55;
    const V w60 = x[3] + w53;
    const V w61 = w54 - x[4];

    const V w62 = w60 * w61;

    const V w63 = w62 - w55;
    const V w64 = y[32] - y[36];
    const V w65 = y[5] - y[2];

    const V w66 = w64 * w65;

    const V w67 = x[0] + w64;
    const V w68 = w65 - x[2];

    const V w69 = w67 * w68;

    const V w70 = w69 - w66;
    const V w71 = x[3] + w64;
    const V w72 = w65 - x[5];

    const V w73 = w71 * w72;

    const V w74 = w73 - w66;
    const V w75 = y[33] + y[36] - y[37];
    const V w76 = y[21] - y[18];

    const V w77 = w75 * w76;

    const V w78 = x[1] + w75;
    const V w79 = w76 - x[2];

    const V w80 = w78 * w79;

    const V w81 = w80 - w77;
    const V w82 = x[4] + w75;
    const V w83 = w76 - x[5];

    const V w84 = w82 * w83;

    const V w85 = w84 - w77;
    const V w86 = y[16] - y[22];
    const V w87 = y[6] - y[1] - y[7];

    const V w88 = w86 * w87;

    const V w89 = x[0] + w86;
    const V w90 = w87 - x[1];

    const V w91 = w89 * w90;

    const V w92 = w91 - w88;
    const V w93 = x[3] + w86;
    const V w94 = w87 - x[4];

    const V w95 = w93 * w94;

    const V w96 = w95 - w88;
    const V w97 = y[32] - y[38];
    const V w98 = y[7] - y[2];

    const V w99 = w97 * w98;

    const V w100 = x[0] + w97;
    const V w101 = w98 - x[2];

    const V w102 = w100 * w101;

    const V w103 = w102 - w99;
    const V w104 = x[3] + w97;
    const V w105 = w98 - x[5];

    const V w106 = w104 * w105;

    const V w107 = w106 - w99;
    const V w108 = y[33] + y[38] - y[39];
    const V w109 = y[23] - y[18];

    const V w110 = w108 * w109;

    const V w111 = x[1] + w108;
    const V w112 = w109 - x[2];

    const V w113 = w111 * w112;

    const V w114 = w113 - w110;
    const V w115 = x[4] + w108;
    const V w116 = w109 - x[5];

    const V w117 = w115 * w116;

    const V w118 = w117 - w110;
    const V w119 = y[16] - y[24];
    const V w120 = y[8] - y[1] - y[9];

    const V w121 = w119 * w120;

    const V w122 = x[0] + w119;
    const V w123 = w120 - x[1];

    const V w124 = w122 * w123;

    const V w125 = w124 - w121;
    const V w126 = x[3] + w119;
    const V w127 = w120 - x[4];

    const V w128 = w126 * w127;

    const V w129 = w128 - w121;
    const V w130 = y[32] - y[40];
    const V w131 = y[9] - y[2];

    const V w132 = w130 * w131;

    const V w133 = x[0] + w130;
    const V w134 = w131 - x[2];

    const V w135 = w133 * w134;

    const V w136 = w135 - w132;
    const V w137 = x[3] + w130;
    const V w138 = w131 - x[5];

    const V w139 = w137 * w138;

    const V w140 = w139 - w132;
    const V w141 = y[33] + y[40] - y[41];
    const V w142 = y[25] - y[18];

    const V w143 = w141 * w142;

    const V w144 = x[1] + w141;
    const V w145 = w142 - x[2];

    const V w146 = w144 * w145;

    const V w147 = w146 - w143;
    const V w148 = x[4] + w141;
    const V w149 = w142 - x[5];

    const V w150 = w148 * w149;

    const V w151 = w150 - w143;
    const V w152 = y[16] - y[26];
    const V w153 = y[10] - y[1] - y[11];

    const V w154 = w152 * w153;

    const V w155 = x[0] + w152;
    const V w156 = w153 - x[1];

    const V w157 = w155 * w156;

    const V w158 = w157 - w154;
    const V w159 = x[3] + w152;
    const V w160 = w153 - x[4];

    const V w161 = w159 * w160;

    const V w162 = w161 - w154;
    const V w163 = y[32] - y[42];
    const V w164 = y[11] - y[2];

    const V w165 = w163 * w164;

    const V w166 = x[0] + w163;
    const V w167 = w164 - x[2];

    const V w168 = w166 * w167;

    const V w169 = w168 - w165;
    const V w170 = x[3] + w163;
    const V w171 = w164 - x[5];

    const V w172 = w170 * w171;

    const V w173 = w172 - w165;
    const V w174 = y[33] + y[42] - y[43];
    const V w175 = y[27] - y[18];

    const V w176 = w174 * w175;

    const V w177 = x[1] + w174;
    const V w178 = w175 - x[2];

    const V w179 = w177 * w178;

    const V w180 = w179 - w176;
    const V w181 = x[4] + w174;
    const V w182 = w175 - x[5];

    const V w183 = w181 * w182;

    const V w184 = w183 - w176;
    const V w185 = y[16] - y[28];
    const V w186 = y[12] - y[1] - y[13];

    const V w187 = w185 * w186;

    const V w188 = x[0] + w185;
    const V w189 = w186 - x[1];

    const V w190 = w188 * w189;

    const V w191 = w190 - w187;
    const V w192 = x[3] + w185;
    const V w193 = w186 - x[4];

    const V w194 = w192 * w193;

    const V w195 = w194 - w187;
    const V w196 = y[32] - y[44];
    const V w197 = y[13] - y[2];

    const V w198 = w196 * w197;

    const V w199 = x[0] + w196;
    const V w200 = w197 - x[2];

    const V w201 = w199 * w200;

    const V w202 = w201 - w198;
    const V w203 = x[3] + w196;
    const V w204 = w197 - x[5];

    const V w205 = w203 * w204;

    const V w206 = w205 - w198;
    const V w207 = y[33] + y[44] - y[45];
    const V w208 = y[29] - y[18];

    const V w209 = w207 * w208;

    const V w210 = x[1] + w207;
    const V w211 = w208 - x[2];

    const V w212 = w210 * w211;

    const V w213 = w212 - w209;
    const V w214 = x[4] + w207;
    const V w215 = w208 - x[5];

    const V w216 = w214 * w215;

    const V w217 = w216 - w209;
    const V w218 = y[16] - y[30];
    const V w219 = y[14] - y[1] - y[15];

    const V w220 = w218 * w219;

    const V w221 = x[0] + w218;
    const V w222 = w219 - x[1];

    const V w223 = w221 * w222;

    const V w224 = w223 - w220;
    const V w225 = x[3] + w218;
    const V w226 = w219 - x[4];

    const V w227 = w225 * w226;

    const V w228 = w227 - w220;
    const V w229 = y[32] - y[46];
    const V w230 = y[15] - y[2];

    const V w231 = w229 * w230;

    const V w232 = x[0] + w229;
    const V w233 = w230 - x[2];

    const V w234 = w232 * w233;

    const V w235 = w234 - w231;
    const V w236 = x[3] + w229;
    const V w237 = w230 - x[5];

    const V w238 = w236 * w237;

    const V w239 = w238 - w231;
    const V w240 = y[33] + y[46] - y[47];
    const V w241 = y[31] - y[18];

    const V w242 = w240 * w241;

    const V w243 = x[1] + w240;
    const V w244 = w241 - x[2];

    const V w245 = w243 * w244;

    const V w246 = w245 - w242;
    const V w247 = x[4] + w240;
    const V w248 = w241 - x[5];

    const V w249 = w247 * w248;

    const V w250 = w249 - w242;
    out[0] = w5 + w14 + w29;
    out[1] = w5 + w23 + w31;
    out[2] = w14 + w23 + w33;
    out[3] = w5 + w46 + w51;
    out[4] = w5 + w14 + w59 + w70;
    out[5] = w14 + w23 + w70 + w81;
    out[6] = w5 + w14 + w92 + w103;
    out[7] = w14 + w23 + w103 + w114;
    out[8] = w5 + w14 + w125 + w136;
    out[9] = w14 + w23 + w136 + w147;
    out[10] = w5 + w14 + w158 + w169;
    out[11] = w14 + w23 + w169 + w180;
    out[12] = w5 + w14 + w191 + w202;
    out[13] = w14 + w23 + w202 + w213;
    out[14] = w5 + w14 + w224 + w235;
    out[15] = w14 + w23 + w235 + w246;
    out[16] = w9 + w18 + w35;
    out[17] = w9 + w27 + w37;
    out[18] = w18 + w27 + w39;
    out[19] = w9 + w50 + w52;
    out[20] = w9 + w18 + w63 + w74;
    out[21] = w18 + w27 + w74 + w85;
    out[22] = w9 + w18 + w96 + w107;
    out[23] = w18 + w27 + w107 + w118;
    out[24] = w9 + w18 + w129 + w140;
    out[25] = w18 + w27 + w140 + w151;
    out[26] = w9 + w18 + w162 + w173;
    out[27] = w18 + w27 + w173 + w184;
    out[28] = w9 + w18 + w195 + w206;
    out[29] = w18 + w27 + w206 + w217;
    out[30] = w9 + w18 + w228 + w239;
    out[31] = w18 + w27 + w239 + w250;
