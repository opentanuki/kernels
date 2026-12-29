/* Generated from circuit C010382,
 * matrix-multiplication-90-products-m4-n5-p6.txt by tools/circuit_body.py:
 * 90 products and 775 linear gates, of which 4 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 57 negations. Inputs x, y and output
 * out. */
    const V w1 = -x[15] - x[18];
    const V w2 = -y[0] - y[1] - y[3] - y[4] + y[5] - y[11] - y[17] - y[29];

    const V w3 = w1 * w2;

    const V w4 = -y[0] - y[1] - y[3] - y[4] + y[5] + y[18] + y[19] + y[21] + y[22] - y[23];

    const V w5 = x[18] * w4;

    const V w6 = x[5] - x[10] + x[11] - x[13];
    const V w7 = -y[4] - y[6] + y[8] - y[10] - y[16] - y[28];

    const V w8 = w6 * w7;

    const V w9 = y[8] - y[6] - y[10] - y[12] + y[14] - y[16] - y[18] + y[20] - y[22] - y[24] + y[26] - y[28];

    const V w10 = x[8] * w9;

    const V w11 = -y[5];

    const V w12 = x[10] * w11;

    const V w13 = y[6] + y[7];

    const V w14 = x[1] * w13;

    const V w15 = -x[0];
    const V w16 = y[23] - y[5];

    const V w17 = w15 * w16;

    const V w18 = x[10] - x[12] + x[13];

    const V w19 = w18 * y[0];

    const V w20 = x[0] + x[3] - x[8];
    const V w21 = -y[1] - y[2] - y[5] + y[23];

    const V w22 = w20 * w21;

    const V w23 = x[6] - x[1] - x[16] + x[19];
    const V w24 = y[7] + y[13] + y[25] + y[26];

    const V w25 = w23 * w24;

    const V w26 = x[1] - x[3];
    const V w27 = -y[16] - y[22] - y[28];

    const V w28 = w26 * w27;

    const V w29 = x[10] - x[5] + x[13];
    const V w30 = y[6] - y[3] - y[8] + y[10] + y[12] - y[14] + y[16] + y[18] - y[20] + y[21] + y[22] + y[24] - y[26] + y[28];

    const V w31 = w29 * w30;

    const V w32 = x[2] - x[1] - x[16] + x[17];
    const V w33 = -y[13];

    const V w34 = w32 * w33;

    const V w35 = x[4] - x[3];
    const V w36 = y[24] - y[19] + y[28];

    const V w37 = w35 * w36;

    const V w38 = x[6] - x[7] - x[11] + x[12];
    const V w39 = -y[17] - y[29];

    const V w40 = w38 * w39;

    const V w41 = x[14] - x[13];
    const V w42 = y[1] + y[25] - y[29];

    const V w43 = w41 * w42;

    const V w44 = x[1] - x[4] - x[7] + x[9] - x[11] + x[12] + x[16] - x[19];
    const V w45 = -y[13] - y[29];

    const V w46 = w44 * w45;

    const V w47 = x[6] - x[1] - x[16] + x[17];
    const V w48 = -y[6] - y[14];

    const V w49 = w47 * w48;

    const V w50 = x[1] - x[11] + x[16] - x[17];
    const V w51 = y[6] + y[13] - y[17];

    const V w52 = w50 * w51;

    const V w53 = x[10] - x[0] - x[11] + x[13] - x[15];
    const V w54 = y[9] - y[4] - y[16] - y[28];

    const V w55 = w53 * w54;

    const V w56 = x[18] - x[0];
    const V w57 = y[0] + y[1] + y[3] + y[4] - y[5] + y[23];

    const V w58 = w56 * w57;

    const V w59 = x[11] - x[1];
    const V w60 = y[6] - y[7] + y[11];

    const V w61 = w59 * w60;

    const V w62 = x[10] - x[5] - x[12] + x[13];
    const V w63 = y[0] + y[12] - y[14] + y[24];

    const V w64 = w62 * w63;

    const V w65 = x[13] - x[2];
    const V w66 = y[13] - y[12] - y[17] - y[18] - y[24];

    const V w67 = w65 * w66;

    const V w68 = -x[13];
    const V w69 = y[21] - y[3];

    const V w70 = w68 * w69;

    const V w71 = x[10] - x[0] - x[12] + x[13];
    const V w72 = y[16] - y[0] - y[24];

    const V w73 = w71 * w72;

    const V w74 = x[9] - x[7] + x[12] - x[14];
    const V w75 = -y[29];

    const V w76 = w74 * w75;

    const V w77 = x[2] - x[4] - x[7] + x[9];

    const V w78 = w77 * y[16];

    const V w79 = x[0] + x[15];
    const V w80 = -y[0] - y[1] - y[3] - y[4];

    const V w81 = w79 * w80;

    const V w82 = -x[0] - x[3] + x[4] - x[9] + x[10] + x[13] - x[15] - x[18] + x[19];
    const V w83 = -y[9] - y[15] - y[27];

    const V w84 = w82 * w83;

    const V w85 = x[4] - x[13];
    const V w86 = -y[19] - y[25] + y[29];

    const V w87 = w85 * w86;

    const V w88 = x[10] - x[5] + x[13] - x[14];
    const V w89 = y[1] - y[26];

    const V w90 = w88 * w89;

    const V w91 = x[5] + x[8] - x[10] - x[13];
    const V w92 = y[6] - y[8] + y[10] + y[12] - y[14] + y[16] + y[18] - y[20] + y[21] + y[22] + y[24] - y[26] + y[28];

    const V w93 = w91 * w92;

    const V w94 = x[0] + x[3] - x[13];

    const V w95 = w94 * y[23];

    const V w96 = x[16] - x[17];
    const V w97 = -y[6];

    const V w98 = w96 * w97;

    const V w99 = x[0] - x[10] + x[12] - x[13] + x[15];
    const V w100 = y[0] - y[15] - y[16] + y[24];

    const V w101 = w99 * w100;

    const V w102 = x[8] - x[1];
    const V w103 = y[8] - y[6] - y[10] - y[16] - y[22] - y[28];

    const V w104 = w102 * w103;

    const V w105 = x[4] - x[3] - x[18];
    const V w106 = y[19] - y[24] - y[27] - y[28];

    const V w107 = w105 * w106;

    const V w108 = -y[12] - y[13] - y[18] - y[24];

    const V w109 = x[2] * w108;

    const V w110 = x[1] - x[13];
    const V w111 = y[7] - y[6] - y[10] - y[11] - y[16] - y[22] - y[28];

    const V w112 = w110 * w111;

    const V w113 = -y[19] - y[25];

    const V w114 = x[4] * w113;

    const V w115 = x[3] - x[2] + x[18];
    const V w116 = y[15] + y[16] - y[18] - y[24];

    const V w117 = w115 * w116;

    const V w118 = -x[0] - x[1] - x[3] + x[5] + x[6] + x[8] - x[15] - x[16] - x[18];
    const V w119 = y[1] + y[2] + y[5];

    const V w120 = w118 * w119;

    const V w121 = x[0] + x[3] - x[4] - x[7] + x[9] - x[10] + x[12] - x[13] + x[15] + x[18] - x[19];
    const V w122 = -y[15] - y[16] + y[24];

    const V w123 = w121 * w122;

    const V w124 = x[19] - x[17];
    const V w125 = -y[16];

    const V w126 = w124 * w125;

    const V w127 = -x[0] - x[3] + x[4] + x[10] + x[13] - x[14] - x[15] - x[18] + x[19];
    const V w128 = -y[24] - y[27] - y[28];

    const V w129 = w127 * w128;

    const V w130 = x[14] - x[12];

    const V w131 = w130 * y[24];

    const V w132 = x[2] - x[4] - x[7] + x[9] + x[17] - x[19];

    const V w133 = w132 * y[15];

    const V w134 = y[7] + y[13] + y[24] + y[25] + y[27] + y[28];

    const V w135 = x[19] * w134;

    const V w136 = x[1] - x[6];
    const V w137 = y[8] - y[6];

    const V w138 = w136 * w137;

    const V w139 = x[1] - x[2] - x[11] + x[12] + x[16] - x[17];
    const V w140 = y[13] - y[17];

    const V w141 = w139 * w140;

    const V w142 = x[5] + x[8] - x[9] - x[10] - x[13] + x[14];

    const V w143 = w142 * y[26];

    const V w144 = -x[0] - x[3] + x[4] + x[6] - x[9] + x[10] - x[11] + x[13] - x[15] - x[18] + x[19];
    const V w145 = y[16] - y[9] + y[28];

    const V w146 = w144 * w145;

    const V w147 = x[8] - x[4];
    const V w148 = y[19] - y[26];

    const V w149 = w147 * w148;

    const V w150 = -x[5];
    const V w151 = y[1] + y[2];

    const V w152 = w150 * w151;

    const V w153 = x[0] - x[10] - x[13] + x[14] + x[15];
    const V w154 = y[24] - y[1] + y[27] + y[28];

    const V w155 = w153 * w154;

    const V w156 = -x[1] - x[16] + x[17];
    const V w157 = y[6] - y[13];

    const V w158 = w156 * w157;

    const V w159 = x[8] - x[2];
    const V w160 = y[14] - y[12] - y[18] - y[24];

    const V w161 = w159 * w160;

    const V w162 = x[6] - x[5] - x[8] + x[10] - x[11] + x[13];
    const V w163 = y[8] - y[6] - y[10] - y[16] - y[28];

    const V w164 = w162 * w163;

    const V w165 = -x[16];
    const V w166 = -y[9] - y[10];

    const V w167 = w165 * w166;

    const V w168 = x[3] - x[2];
    const V w169 = y[16] - y[18] - y[24];

    const V w170 = w168 * w169;

    const V w171 = -y[0] - y[1] - y[4];

    const V w172 = x[0] * w171;

    const V w173 = x[1] - x[6] + x[16];
    const V w174 = -y[1] - y[2] - y[5] + y[7] + y[8] + y[11] + y[13] + y[14] + y[17] + y[25] + y[26] + y[29];

    const V w175 = w173 * w174;

    const V w176 = -y[10] - y[16] - y[22] - y[28];

    const V w177 = x[1] * w176;

    const V w178 = x[0] + x[3] - x[4] - x[10] - x[13] + x[14];
    const V w179 = -y[24] - y[28];

    const V w180 = w178 * w179;

    const V w181 = x[9] - x[7];
    const V w182 = -y[24];

    const V w183 = w181 * w182;

    const V w184 = x[1] - x[3] - x[18];
    const V w185 = y[16] - y[9] + y[22] + y[28];

    const V w186 = w184 * w185;

    const V w187 = -x[13];
    const V w188 = y[7] - y[6] - y[10] - y[11] - y[12] + y[13] - y[16] - y[17] - y[18] + y[19] - y[22] - y[23] - y[24] + y[25] - y[28] - y[29];

    const V w189 = w187 * w188;

    const V w190 = y[1] + y[2] + y[5] - y[19] - y[20] - y[23];

    const V w191 = x[18] * w190;

    const V w192 = x[11] - x[1] - x[15] - x[16] - x[18];
    const V w193 = -y[11] - y[17] - y[29];

    const V w194 = w192 * w193;

    const V w195 = -x[0] - x[3] + x[4] + x[7] - x[9] + x[10] - x[12] + x[13];
    const V w196 = y[16] - y[24];

    const V w197 = w195 * w196;

    const V w198 = x[0] - x[10] - x[13] + x[15];
    const V w199 = -y[3] - y[9] - y[15] - y[27];

    const V w200 = w198 * w199;

    const V w201 = x[8] - x[3];
    const V w202 = y[1] + y[2] + y[5] - y[19] - y[20] - y[23];

    const V w203 = w201 * w202;

    const V w204 = x[10] + x[13] - x[14];

    const V w205 = w204 * y[1];

    const V w206 = x[0] - x[10] + x[11] - x[13];
    const V w207 = -y[4] - y[16] - y[28];

    const V w208 = w206 * w207;

    const V w209 = x[1] - x[11] + x[16] - x[19];
    const V w210 = -y[7] - y[13] - y[29];

    const V w211 = w209 * w210;

    const V w212 = -y[6] - y[12] - y[15] - y[16];

    const V w213 = x[17] * w212;

    const V w214 = -x[1] - x[16] + x[19];
    const V w215 = y[7] + y[13];

    const V w216 = w214 * w215;

    const V w217 = x[1] - x[4] - x[6] + x[9] + x[16] - x[19];
    const V w218 = y[13] + y[25] + y[26];

    const V w219 = w217 * w218;

    const V w220 = x[10] - x[5];
    const V w221 = y[2] - y[0] - y[3] - y[4] + y[18] - y[20] + y[21] + y[22];

    const V w222 = w220 * w221;

    const V w223 = x[11] - x[13];
    const V w224 = y[4] + y[6] - y[7] + y[10] + y[11] + y[16] + y[28];

    const V w225 = w223 * w224;

    const V w226 = x[1] - x[6] + x[15] + x[16] + x[18];
    const V w227 = -y[1] - y[2] - y[5] + y[11] + y[17] + y[29];

    const V w228 = w226 * w227;

    const V w229 = x[0] - x[10] - x[13] + x[14];
    const V w230 = y[24] - y[1] + y[28];

    const V w231 = w229 * w230;

    const V w232 = x[4] - x[1] + x[7] - x[9] - x[16] + x[19];
    const V w233 = -y[13];

    const V w234 = w232 * w233;

    const V w235 = x[0] + x[3] - x[4] - x[6] + x[9] - x[10] + x[11] - x[13];
    const V w236 = -y[16] - y[28];

    const V w237 = w235 * w236;

    const V w238 = x[13] - x[12];
    const V w239 = y[0] + y[12] - y[13] + y[17] + y[24];

    const V w240 = w238 * w239;

    const V w241 = x[7] - x[5] - x[8] + x[10] - x[12] + x[13];
    const V w242 = y[14] - y[12] - y[24];

    const V w243 = w241 * w242;

    const V w244 = -x[3] - x[18];
    const V w245 = y[9] + y[15] + y[21] + y[27];

    const V w246 = w244 * w245;

    const V w247 = x[1] - x[2] - x[6] + x[7] + x[16] - x[17];

    const V w248 = w247 * y[14];

    const V w249 = x[1] - x[4] - x[6] + x[9] + x[16] - x[19];
    const V w250 = -y[9];

    const V w251 = w249 * w250;

    out[0] = w19 + w34 + w73 - w78 + w98 - w109 - w158 - w170 - w183 - w197;
    out[1] = w14 - w34 + w37 - w98 - w114 + w158 - w180 + w205 - w231;
    out[2] = w10 - w17 - w22 + w34 - w37 + w98 - w104 - w109 + w149 - w158 - w161 - w177 + w180 + w203 - w205 + w231;
    out[3] = w17 - w5 - w28 - w37 - w58 - w107 - w117 + w170 + w172 - w186 - w246;
    out[4] = w28 - w19 - w73 + w78 - w172 - w177 + w180 + w183 + w197 - w205 + w231;
    out[5] = OT_FMA(OT_FMA(OT_FMA(w14 + w17, w34, -2) + w67 + w87 + w95, w98, -2) + w109 - w112 - w114, w158, 2) + w177 + w189;
    out[6] = w19 + w34 - w49 - w64 - w109 - w158 - w161 - w183 - w243 + w248;
    out[7] = w25 - w90 - w114 + w143 + w149 + w205 - w216 + w219 - w234;
    out[8] = w10 + w34 - w49 + w90 - w104 - w109 - w138 - w143 - w152 - w158 - w161 - w177 - w205 + w248;
    out[9] = w10 + w31 - w55 + w73 - w81 + w84 + w93 - w101 + w123 - w129 - w146 + w155 + w172 - w180 - w197 + w200 - w208 - w231 + w237;
    out[10] = -w8 - w19 - w73 - w104 - w138 - w164 - w172 - w177 + w180 + w183 + w197 - w205 + w208 + w231 - w237;
    out[11] = -w22 - w34 + w40 - w46 + w52 + w61 + w67 + w87 + w95 + w109 - w112 - w114 + w120 - w141 + w152 + w158 + w177 + w189 + w194 + w211 - w216 - w228 - w234;
    out[12] = w19 + w34 - w52 - w67 - w109 + w131 + w141 - w158 - w240;
    out[13] = w43 - w46 + w76 + w87 - w114 + w205 + w211 - w216 - w234;
    out[14] = w8 - w31 + w34 - w52 - w61 + w64 - w67 - w70 + w90 - w109 + w112 + w141 - w152 - w158 - w177 - w205 + w222 + w225 - w240;
    out[15] = -w55 - w70 + w73 - w81 - w101 + w155 + w172 + w200 - w208 - w231;
    out[16] = -w19 - w61 - w73 + w112 - w131 - w172 - w177 - w205 + w208 + w225 + w231;
    out[17] = -w12 - w34 - w46 + w52 + w61 + w67 + w76 + w87 + w109 - w112 - w114 - w141 + w158 + w177 + w189 + w211 - w216 - w234;
    out[18] = -w73 - w98 + w101 - w117 - w123 - w126 - w133 + w170 + w197 - w213;
    out[19] = -w14 - w37 + w98 - w107 + w129 + w135 - w155 - w158 + w180 - w216 + w231;
    out[20] = w3 + w17 + w25 + w37 - w49 - w58 + w81 - w98 + w107 - w129 - w135 - w138 + w155 + w175 - w180 - w191 - w228 - w231;
    out[21] = w5 - w17 + w28 + w37 - w55 + w58 + w73 - w81 - w101 + w107 + w117 + w123 - w129 + w133 - w146 + w155 - w170 - w180 + w186 - w197 - w208 - w231 + w237 - w251;
    out[22] = w55 - w28 + w126 + w146 + w167 - w186 + w208 - w237 + w251;
    out[23] = OT_FMA(-w3 - w14 - w17 + w52 + w58 + w61 - w81, w98, 2) - w158 + w194 + w211 - w216;
