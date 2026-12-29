/* Generated from circuit C010323,
 * matrix-multiplication-85-products-m5-n5-p5.txt by tools/circuit_body.py:
 * 85 products and 342 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w1 = y[5] * y[1];

    const V w2 = x[0] + y[5];
    const V w3 = x[1] + y[1];

    const V w4 = w2 * w3;

    const V w5 = w4 - w1;
    const V w6 = x[5] + y[5];
    const V w7 = x[6] + y[1];

    const V w8 = w6 * w7;

    const V w9 = w8 - w1;
    const V w10 = x[10] + y[5];
    const V w11 = x[11] + y[1];

    const V w12 = w10 * w11;

    const V w13 = w12 - w1;
    const V w14 = x[15] + y[5];
    const V w15 = x[16] + y[1];

    const V w16 = w14 * w15;

    const V w17 = w16 - w1;
    const V w18 = x[20] + y[5];
    const V w19 = x[21] + y[1];

    const V w20 = w18 * w19;

    const V w21 = w20 - w1;

    const V w22 = y[10] * y[2];

    const V w23 = x[0] + y[10];
    const V w24 = x[2] + y[2];

    const V w25 = w23 * w24;

    const V w26 = w25 - w22;
    const V w27 = x[5] + y[10];
    const V w28 = x[7] + y[2];

    const V w29 = w27 * w28;

    const V w30 = w29 - w22;
    const V w31 = x[10] + y[10];
    const V w32 = x[12] + y[2];

    const V w33 = w31 * w32;

    const V w34 = w33 - w22;
    const V w35 = x[15] + y[10];
    const V w36 = x[17] + y[2];

    const V w37 = w35 * w36;

    const V w38 = w37 - w22;
    const V w39 = x[20] + y[10];
    const V w40 = x[22] + y[2];

    const V w41 = w39 * w40;

    const V w42 = w41 - w22;

    const V w43 = y[11] * y[7];

    const V w44 = x[1] + y[11];
    const V w45 = x[2] + y[7];

    const V w46 = w44 * w45;

    const V w47 = w46 - w43;
    const V w48 = x[6] + y[11];
    const V w49 = x[7] + y[7];

    const V w50 = w48 * w49;

    const V w51 = w50 - w43;
    const V w52 = x[11] + y[11];
    const V w53 = x[12] + y[7];

    const V w54 = w52 * w53;

    const V w55 = w54 - w43;
    const V w56 = x[16] + y[11];
    const V w57 = x[17] + y[7];

    const V w58 = w56 * w57;

    const V w59 = w58 - w43;
    const V w60 = x[21] + y[11];
    const V w61 = x[22] + y[7];

    const V w62 = w60 * w61;

    const V w63 = w62 - w43;
    const V w64 = y[0] - y[1] - x[1] - y[2] - x[2];

    const V w65 = x[0] * w64;

    const V w66 = y[6] - y[5] - x[0] - y[7] - x[2];

    const V w67 = x[1] * w66;

    const V w68 = y[12] - y[10] - x[0] - y[11] - x[1];

    const V w69 = x[2] * w68;

    const V w70 = y[0] - y[1] - x[6] - y[2] - x[7];

    const V w71 = x[5] * w70;

    const V w72 = y[6] - y[5] - x[5] - y[7] - x[7];

    const V w73 = x[6] * w72;

    const V w74 = y[12] - y[10] - x[5] - y[11] - x[6];

    const V w75 = x[7] * w74;

    const V w76 = y[0] - y[1] - x[11] - y[2] - x[12];

    const V w77 = x[10] * w76;

    const V w78 = y[6] - y[5] - x[10] - y[7] - x[12];

    const V w79 = x[11] * w78;

    const V w80 = y[12] - y[10] - x[10] - y[11] - x[11];

    const V w81 = x[12] * w80;

    const V w82 = y[0] - y[1] - x[16] - y[2] - x[17];

    const V w83 = x[15] * w82;

    const V w84 = y[6] - y[5] - x[15] - y[7] - x[17];

    const V w85 = x[16] * w84;

    const V w86 = y[12] - y[10] - x[15] - y[11] - x[16];

    const V w87 = x[17] * w86;

    const V w88 = y[0] - y[1] - x[21] - y[2] - x[22];

    const V w89 = x[20] * w88;

    const V w90 = y[6] - y[5] - x[20] - y[7] - x[22];

    const V w91 = x[21] * w90;

    const V w92 = y[12] - y[10] - x[20] - y[11] - x[21];

    const V w93 = x[22] * w92;

    const V w94 = y[5] - y[8];
    const V w95 = y[3] - y[1] - y[4];

    const V w96 = w94 * w95;

    const V w97 = x[0] + w94;
    const V w98 = w95 - x[1];

    const V w99 = w97 * w98;

    const V w100 = w99 - w96;
    const V w101 = x[5] + w94;
    const V w102 = w95 - x[6];

    const V w103 = w101 * w102;

    const V w104 = w103 - w96;
    const V w105 = x[10] + w94;
    const V w106 = w95 - x[11];

    const V w107 = w105 * w106;

    const V w108 = w107 - w96;
    const V w109 = x[15] + w94;
    const V w110 = w95 - x[16];

    const V w111 = w109 * w110;

    const V w112 = w111 - w96;
    const V w113 = x[20] + w94;
    const V w114 = w95 - x[21];

    const V w115 = w113 * w114;

    const V w116 = w115 - w96;
    const V w117 = y[10] - y[13];
    const V w118 = y[4] - y[2];

    const V w119 = w117 * w118;

    const V w120 = x[0] + w117;
    const V w121 = w118 - x[2];

    const V w122 = w120 * w121;

    const V w123 = w122 - w119;
    const V w124 = x[5] + w117;
    const V w125 = w118 - x[7];

    const V w126 = w124 * w125;

    const V w127 = w126 - w119;
    const V w128 = x[10] + w117;
    const V w129 = w118 - x[12];

    const V w130 = w128 * w129;

    const V w131 = w130 - w119;
    const V w132 = x[15] + w117;
    const V w133 = w118 - x[17];

    const V w134 = w132 * w133;

    const V w135 = w134 - w119;
    const V w136 = x[20] + w117;
    const V w137 = w118 - x[22];

    const V w138 = w136 * w137;

    const V w139 = w138 - w119;
    const V w140 = y[11] + y[13] - y[14];
    const V w141 = y[9] - y[7];

    const V w142 = w140 * w141;

    const V w143 = x[1] + w140;
    const V w144 = w141 - x[2];

    const V w145 = w143 * w144;

    const V w146 = w145 - w142;
    const V w147 = x[6] + w140;
    const V w148 = w141 - x[7];

    const V w149 = w147 * w148;

    const V w150 = w149 - w142;
    const V w151 = x[11] + w140;
    const V w152 = w141 - x[12];

    const V w153 = w151 * w152;

    const V w154 = w153 - w142;
    const V w155 = x[16] + w140;
    const V w156 = w141 - x[17];

    const V w157 = w155 * w156;

    const V w158 = w157 - w142;
    const V w159 = x[21] + w140;
    const V w160 = w141 - x[22];

    const V w161 = w159 * w160;

    const V w162 = w161 - w142;
    const V w163 = y[15] + y[16];
    const V w164 = y[15] + y[17];
    const V w165 = y[15] + y[18];
    const V w166 = y[15] + y[19];

    const V w167 = w163 * y[21];
    const V w168 = w164 * y[22];
    const V w169 = w165 * y[23];
    const V w170 = w166 * y[24];

    const V w171 = y[15] + x[4];

    const V w172 = x[3] * w171;

    const V w173 = y[20] - x[3];

    const V w174 = x[4] * w173;

    const V w175 = x[3] + y[21];
    const V w176 = x[4] + w163;

    const V w177 = w175 * w176;

    const V w178 = x[3] + y[22];
    const V w179 = x[4] + w164;

    const V w180 = w178 * w179;

    const V w181 = x[3] + y[23];
    const V w182 = x[4] + w165;

    const V w183 = w181 * w182;

    const V w184 = x[3] + y[24];
    const V w185 = x[4] + w166;

    const V w186 = w184 * w185;

    const V w187 = y[15] + x[9];

    const V w188 = x[8] * w187;

    const V w189 = y[20] - x[8];

    const V w190 = x[9] * w189;

    const V w191 = x[8] + y[21];
    const V w192 = x[9] + w163;

    const V w193 = w191 * w192;

    const V w194 = x[8] + y[22];
    const V w195 = x[9] + w164;

    const V w196 = w194 * w195;

    const V w197 = x[8] + y[23];
    const V w198 = x[9] + w165;

    const V w199 = w197 * w198;

    const V w200 = x[8] + y[24];
    const V w201 = x[9] + w166;

    const V w202 = w200 * w201;

    const V w203 = y[15] + x[14];

    const V w204 = x[13] * w203;

    const V w205 = y[20] - x[13];

    const V w206 = x[14] * w205;

    const V w207 = x[13] + y[21];
    const V w208 = x[14] + w163;

    const V w209 = w207 * w208;

    const V w210 = x[13] + y[22];
    const V w211 = x[14] + w164;

    const V w212 = w210 * w211;

    const V w213 = x[13] + y[23];
    const V w214 = x[14] + w165;

    const V w215 = w213 * w214;

    const V w216 = x[13] + y[24];
    const V w217 = x[14] + w166;

    const V w218 = w216 * w217;

    const V w219 = y[15] + x[19];

    const V w220 = x[18] * w219;

    const V w221 = y[20] - x[18];

    const V w222 = x[19] * w221;

    const V w223 = x[18] + y[21];
    const V w224 = x[19] + w163;

    const V w225 = w223 * w224;

    const V w226 = x[18] + y[22];
    const V w227 = x[19] + w164;

    const V w228 = w226 * w227;

    const V w229 = x[18] + y[23];
    const V w230 = x[19] + w165;

    const V w231 = w229 * w230;

    const V w232 = x[18] + y[24];
    const V w233 = x[19] + w166;

    const V w234 = w232 * w233;

    const V w235 = y[15] + x[24];

    const V w236 = x[23] * w235;

    const V w237 = y[20] - x[23];

    const V w238 = x[24] * w237;

    const V w239 = x[23] + y[21];
    const V w240 = x[24] + w163;

    const V w241 = w239 * w240;

    const V w242 = x[23] + y[22];
    const V w243 = x[24] + w164;

    const V w244 = w242 * w243;

    const V w245 = x[23] + y[23];
    const V w246 = x[24] + w165;

    const V w247 = w245 * w246;

    const V w248 = x[23] + y[24];
    const V w249 = x[24] + w166;

    const V w250 = w248 * w249;

    out[0] = w5 + w26 + w65 + w172 + w174;
    out[1] = w5 + w47 + w67 + w177 - w172 - w167;
    out[2] = w26 + w47 + w69 + w180 - w172 - w168;
    out[3] = w5 + w26 + w100 + w123 + w183 - w172 - w169;
    out[4] = w26 + w47 + w123 + w146 + w186 - w172 - w170;
    out[5] = w9 + w30 + w71 + w188 + w190;
    out[6] = w9 + w51 + w73 + w193 - w188 - w167;
    out[7] = w30 + w51 + w75 + w196 - w188 - w168;
    out[8] = w9 + w30 + w104 + w127 + w199 - w188 - w169;
    out[9] = w30 + w51 + w127 + w150 + w202 - w188 - w170;
    out[10] = w13 + w34 + w77 + w204 + w206;
    out[11] = w13 + w55 + w79 + w209 - w204 - w167;
    out[12] = w34 + w55 + w81 + w212 - w204 - w168;
    out[13] = w13 + w34 + w108 + w131 + w215 - w204 - w169;
    out[14] = w34 + w55 + w131 + w154 + w218 - w204 - w170;
    out[15] = w17 + w38 + w83 + w220 + w222;
    out[16] = w17 + w59 + w85 + w225 - w220 - w167;
    out[17] = w38 + w59 + w87 + w228 - w220 - w168;
    out[18] = w17 + w38 + w112 + w135 + w231 - w220 - w169;
    out[19] = w38 + w59 + w135 + w158 + w234 - w220 - w170;
    out[20] = w21 + w42 + w89 + w236 + w238;
    out[21] = w21 + w63 + w91 + w241 - w236 - w167;
    out[22] = w42 + w63 + w93 + w244 - w236 - w168;
    out[23] = w21 + w42 + w116 + w139 + w247 - w236 - w169;
    out[24] = w42 + w63 + w139 + w162 + w250 - w236 - w170;
