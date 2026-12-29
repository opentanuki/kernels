/* Generated from circuit C010295,
 * matrix-multiplication-85-products-m2-n5-p11.txt by tools/circuit_body.py:
 * 85 products and 324 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w1 = y[11] * y[1];

    const V w2 = x[0] + y[11];
    const V w3 = x[1] + y[1];

    const V w4 = w2 * w3;

    const V w5 = w4 - w1;
    const V w6 = x[5] + y[11];
    const V w7 = x[6] + y[1];

    const V w8 = w6 * w7;

    const V w9 = w8 - w1;

    const V w10 = y[22] * y[2];

    const V w11 = x[0] + y[22];
    const V w12 = x[2] + y[2];

    const V w13 = w11 * w12;

    const V w14 = w13 - w10;
    const V w15 = x[5] + y[22];
    const V w16 = x[7] + y[2];

    const V w17 = w15 * w16;

    const V w18 = w17 - w10;

    const V w19 = y[23] * y[13];

    const V w20 = x[1] + y[23];
    const V w21 = x[2] + y[13];

    const V w22 = w20 * w21;

    const V w23 = w22 - w19;
    const V w24 = x[6] + y[23];
    const V w25 = x[7] + y[13];

    const V w26 = w24 * w25;

    const V w27 = w26 - w19;
    const V w28 = y[0] - y[1] - x[1] - y[2] - x[2];

    const V w29 = x[0] * w28;

    const V w30 = y[12] - y[11] - x[0] - y[13] - x[2];

    const V w31 = x[1] * w30;

    const V w32 = y[24] - y[22] - x[0] - y[23] - x[1];

    const V w33 = x[2] * w32;

    const V w34 = y[0] - y[1] - x[6] - y[2] - x[7];

    const V w35 = x[5] * w34;

    const V w36 = y[12] - y[11] - x[5] - y[13] - x[7];

    const V w37 = x[6] * w36;

    const V w38 = y[24] - y[22] - x[5] - y[23] - x[6];

    const V w39 = x[7] * w38;

    const V w40 = y[11] - y[14];
    const V w41 = y[3] - y[1] - y[4];

    const V w42 = w40 * w41;

    const V w43 = x[0] + w40;
    const V w44 = w41 - x[1];

    const V w45 = w43 * w44;

    const V w46 = w45 - w42;
    const V w47 = x[5] + w40;
    const V w48 = w41 - x[6];

    const V w49 = w47 * w48;

    const V w50 = w49 - w42;
    const V w51 = y[22] - y[25];
    const V w52 = y[4] - y[2];

    const V w53 = w51 * w52;

    const V w54 = x[0] + w51;
    const V w55 = w52 - x[2];

    const V w56 = w54 * w55;

    const V w57 = w56 - w53;
    const V w58 = x[5] + w51;
    const V w59 = w52 - x[7];

    const V w60 = w58 * w59;

    const V w61 = w60 - w53;
    const V w62 = y[23] + y[25] - y[26];
    const V w63 = y[15] - y[13];

    const V w64 = w62 * w63;

    const V w65 = x[1] + w62;
    const V w66 = w63 - x[2];

    const V w67 = w65 * w66;

    const V w68 = w67 - w64;
    const V w69 = x[6] + w62;
    const V w70 = w63 - x[7];

    const V w71 = w69 * w70;

    const V w72 = w71 - w64;
    const V w73 = y[11] - y[16];
    const V w74 = y[5] - y[1] - y[6];

    const V w75 = w73 * w74;

    const V w76 = x[0] + w73;
    const V w77 = w74 - x[1];

    const V w78 = w76 * w77;

    const V w79 = w78 - w75;
    const V w80 = x[5] + w73;
    const V w81 = w74 - x[6];

    const V w82 = w80 * w81;

    const V w83 = w82 - w75;
    const V w84 = y[22] - y[27];
    const V w85 = y[6] - y[2];

    const V w86 = w84 * w85;

    const V w87 = x[0] + w84;
    const V w88 = w85 - x[2];

    const V w89 = w87 * w88;

    const V w90 = w89 - w86;
    const V w91 = x[5] + w84;
    const V w92 = w85 - x[7];

    const V w93 = w91 * w92;

    const V w94 = w93 - w86;
    const V w95 = y[23] + y[27] - y[28];
    const V w96 = y[17] - y[13];

    const V w97 = w95 * w96;

    const V w98 = x[1] + w95;
    const V w99 = w96 - x[2];

    const V w100 = w98 * w99;

    const V w101 = w100 - w97;
    const V w102 = x[6] + w95;
    const V w103 = w96 - x[7];

    const V w104 = w102 * w103;

    const V w105 = w104 - w97;
    const V w106 = y[11] - y[18];
    const V w107 = y[7] - y[1] - y[8];

    const V w108 = w106 * w107;

    const V w109 = x[0] + w106;
    const V w110 = w107 - x[1];

    const V w111 = w109 * w110;

    const V w112 = w111 - w108;
    const V w113 = x[5] + w106;
    const V w114 = w107 - x[6];

    const V w115 = w113 * w114;

    const V w116 = w115 - w108;
    const V w117 = y[22] - y[29];
    const V w118 = y[8] - y[2];

    const V w119 = w117 * w118;

    const V w120 = x[0] + w117;
    const V w121 = w118 - x[2];

    const V w122 = w120 * w121;

    const V w123 = w122 - w119;
    const V w124 = x[5] + w117;
    const V w125 = w118 - x[7];

    const V w126 = w124 * w125;

    const V w127 = w126 - w119;
    const V w128 = y[23] + y[29] - y[30];
    const V w129 = y[19] - y[13];

    const V w130 = w128 * w129;

    const V w131 = x[1] + w128;
    const V w132 = w129 - x[2];

    const V w133 = w131 * w132;

    const V w134 = w133 - w130;
    const V w135 = x[6] + w128;
    const V w136 = w129 - x[7];

    const V w137 = w135 * w136;

    const V w138 = w137 - w130;
    const V w139 = y[11] - y[20];
    const V w140 = y[9] - y[1] - y[10];

    const V w141 = w139 * w140;

    const V w142 = x[0] + w139;
    const V w143 = w140 - x[1];

    const V w144 = w142 * w143;

    const V w145 = w144 - w141;
    const V w146 = x[5] + w139;
    const V w147 = w140 - x[6];

    const V w148 = w146 * w147;

    const V w149 = w148 - w141;
    const V w150 = y[22] - y[31];
    const V w151 = y[10] - y[2];

    const V w152 = w150 * w151;

    const V w153 = x[0] + w150;
    const V w154 = w151 - x[2];

    const V w155 = w153 * w154;

    const V w156 = w155 - w152;
    const V w157 = x[5] + w150;
    const V w158 = w151 - x[7];

    const V w159 = w157 * w158;

    const V w160 = w159 - w152;
    const V w161 = y[23] + y[31] - y[32];
    const V w162 = y[21] - y[13];

    const V w163 = w161 * w162;

    const V w164 = x[1] + w161;
    const V w165 = w162 - x[2];

    const V w166 = w164 * w165;

    const V w167 = w166 - w163;
    const V w168 = x[6] + w161;
    const V w169 = w162 - x[7];

    const V w170 = w168 * w169;

    const V w171 = w170 - w163;
    const V w172 = y[33] + y[34];
    const V w173 = y[33] + y[35];
    const V w174 = y[33] + y[36];
    const V w175 = y[33] + y[37];
    const V w176 = y[33] + y[38];
    const V w177 = y[33] + y[39];
    const V w178 = y[33] + y[40];
    const V w179 = y[33] + y[41];
    const V w180 = y[33] + y[42];
    const V w181 = y[33] + y[43];

    const V w182 = w172 * y[45];
    const V w183 = w173 * y[46];
    const V w184 = w174 * y[47];
    const V w185 = w175 * y[48];
    const V w186 = w176 * y[49];
    const V w187 = w177 * y[50];
    const V w188 = w178 * y[51];
    const V w189 = w179 * y[52];
    const V w190 = w180 * y[53];
    const V w191 = w181 * y[54];

    const V w192 = y[33] + x[4];

    const V w193 = x[3] * w192;

    const V w194 = y[44] - x[3];

    const V w195 = x[4] * w194;

    const V w196 = x[3] + y[45];
    const V w197 = x[4] + w172;

    const V w198 = w196 * w197;

    const V w199 = x[3] + y[46];
    const V w200 = x[4] + w173;

    const V w201 = w199 * w200;

    const V w202 = x[3] + y[47];
    const V w203 = x[4] + w174;

    const V w204 = w202 * w203;

    const V w205 = x[3] + y[48];
    const V w206 = x[4] + w175;

    const V w207 = w205 * w206;

    const V w208 = x[3] + y[49];
    const V w209 = x[4] + w176;

    const V w210 = w208 * w209;

    const V w211 = x[3] + y[50];
    const V w212 = x[4] + w177;

    const V w213 = w211 * w212;

    const V w214 = x[3] + y[51];
    const V w215 = x[4] + w178;

    const V w216 = w214 * w215;

    const V w217 = x[3] + y[52];
    const V w218 = x[4] + w179;

    const V w219 = w217 * w218;

    const V w220 = x[3] + y[53];
    const V w221 = x[4] + w180;

    const V w222 = w220 * w221;

    const V w223 = x[3] + y[54];
    const V w224 = x[4] + w181;

    const V w225 = w223 * w224;

    const V w226 = y[33] + x[9];

    const V w227 = x[8] * w226;

    const V w228 = y[44] - x[8];

    const V w229 = x[9] * w228;

    const V w230 = x[8] + y[45];
    const V w231 = x[9] + w172;

    const V w232 = w230 * w231;

    const V w233 = x[8] + y[46];
    const V w234 = x[9] + w173;

    const V w235 = w233 * w234;

    const V w236 = x[8] + y[47];
    const V w237 = x[9] + w174;

    const V w238 = w236 * w237;

    const V w239 = x[8] + y[48];
    const V w240 = x[9] + w175;

    const V w241 = w239 * w240;

    const V w242 = x[8] + y[49];
    const V w243 = x[9] + w176;

    const V w244 = w242 * w243;

    const V w245 = x[8] + y[50];
    const V w246 = x[9] + w177;

    const V w247 = w245 * w246;

    const V w248 = x[8] + y[51];
    const V w249 = x[9] + w178;

    const V w250 = w248 * w249;

    const V w251 = x[8] + y[52];
    const V w252 = x[9] + w179;

    const V w253 = w251 * w252;

    const V w254 = x[8] + y[53];
    const V w255 = x[9] + w180;

    const V w256 = w254 * w255;

    const V w257 = x[8] + y[54];
    const V w258 = x[9] + w181;

    const V w259 = w257 * w258;

    out[0] = w5 + w14 + w29 + w193 + w195;
    out[1] = w5 + w23 + w31 + w198 - w193 - w182;
    out[2] = w14 + w23 + w33 + w201 - w193 - w183;
    out[3] = w5 + w14 + w46 + w57 + w204 - w193 - w184;
    out[4] = w14 + w23 + w57 + w68 + w207 - w193 - w185;
    out[5] = w5 + w14 + w79 + w90 + w210 - w193 - w186;
    out[6] = w14 + w23 + w90 + w101 + w213 - w193 - w187;
    out[7] = w5 + w14 + w112 + w123 + w216 - w193 - w188;
    out[8] = w14 + w23 + w123 + w134 + w219 - w193 - w189;
    out[9] = w5 + w14 + w145 + w156 + w222 - w193 - w190;
    out[10] = w14 + w23 + w156 + w167 + w225 - w193 - w191;
    out[11] = w9 + w18 + w35 + w227 + w229;
    out[12] = w9 + w27 + w37 + w232 - w227 - w182;
    out[13] = w18 + w27 + w39 + w235 - w227 - w183;
    out[14] = w9 + w18 + w50 + w61 + w238 - w227 - w184;
    out[15] = w18 + w27 + w61 + w72 + w241 - w227 - w185;
    out[16] = w9 + w18 + w83 + w94 + w244 - w227 - w186;
    out[17] = w18 + w27 + w94 + w105 + w247 - w227 - w187;
    out[18] = w9 + w18 + w116 + w127 + w250 - w227 - w188;
    out[19] = w18 + w27 + w127 + w138 + w253 - w227 - w189;
    out[20] = w9 + w18 + w149 + w160 + w256 - w227 - w190;
    out[21] = w18 + w27 + w160 + w171 + w259 - w227 - w191;
