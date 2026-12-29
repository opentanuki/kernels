/* Generated from circuit C010232,
 * matrix-multiplication-67-products-m6-n2-p7.txt by tools/circuit_body.py:
 * 67 products and 299 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 21 negations. Inputs x, y and output
 * out. */
    const V w1 = x[2] - x[0] - x[4] + x[6] - x[8] + x[10];
    const V w2 = x[3] - x[1] - x[5] + x[7] - x[9] + x[11];
    const V w3 = y[0] + y[7];

    const V w4 = x[1] * w3;

    const V w5 = x[0] - x[1];

    const V w6 = w5 * y[0];

    const V w7 = x[2] - x[3];

    const V w8 = w7 * y[8];

    const V w9 = y[1] + y[8];

    const V w10 = x[2] * w9;

    const V w11 = y[2] + y[9];

    const V w12 = x[5] * w11;

    const V w13 = x[4] - x[5];

    const V w14 = w13 * y[2];

    const V w15 = x[6] - x[7];

    const V w16 = w15 * y[10];

    const V w17 = y[3] + y[10];

    const V w18 = x[6] * w17;

    const V w19 = y[4] + y[11];

    const V w20 = x[9] * w19;

    const V w21 = x[8] - x[9];

    const V w22 = w21 * y[4];

    const V w23 = x[10] - x[11];

    const V w24 = w23 * y[12];

    const V w25 = y[5] + y[12];

    const V w26 = x[10] * w25;
    const V w27 = w2 * y[13];
    const V w28 = w1 * y[6];

    const V w29 = w6 + w4;
    const V w30 = w10 - w8;
    out[16] = w14 + w12;
    out[24] = w18 - w16;
    const V w33 = w22 + w20;
    const V w34 = w26 - w24;
    const V w35 = w28 + w27;
    const V w36 = x[0] + x[2];
    const V w37 = x[1] + x[3];
    const V w38 = y[0] + y[1];
    const V w39 = y[7] + y[8];

    const V w40 = w37 * w39;
    const V w41 = w36 * w38;

    const V w42 = x[2] + x[1];
    const V w43 = y[0] - y[8];

    const V w44 = w42 * w43;

    const V w45 = -w6 - w10 + w41 - w44;
    const V w46 = w8 - w4 + w40 + w44;
    const V w47 = x[4] + x[2];
    const V w48 = x[5] + x[3];
    const V w49 = y[2] + y[1];
    const V w50 = y[9] + y[8];

    const V w51 = w48 * w50;
    const V w52 = w47 * w49;

    const V w53 = x[2] + x[5];
    const V w54 = y[2] - y[8];

    const V w55 = w53 * w54;

    const V w56 = -w14 - w10 + w52 - w55;
    const V w57 = w8 - w12 + w51 + w55;
    const V w58 = x[4] + x[6];
    const V w59 = x[5] + x[7];
    const V w60 = y[2] + y[3];
    const V w61 = y[9] + y[10];

    const V w62 = w59 * w61;
    const V w63 = w58 * w60;

    const V w64 = x[6] + x[5];
    const V w65 = y[2] - y[10];

    const V w66 = w64 * w65;

    const V w67 = -w14 - w18 + w63 - w66;
    const V w68 = w16 - w12 + w62 + w66;
    const V w69 = x[8] + x[6];
    const V w70 = x[9] + x[7];
    const V w71 = y[4] + y[3];
    const V w72 = y[11] + y[10];

    const V w73 = w70 * w72;
    const V w74 = w69 * w71;

    const V w75 = x[6] + x[9];
    const V w76 = y[4] - y[10];

    const V w77 = w75 * w76;

    const V w78 = -w22 - w18 + w74 - w77;
    const V w79 = w16 - w20 + w73 + w77;
    const V w80 = x[8] + x[10];
    const V w81 = x[9] + x[11];
    const V w82 = y[4] + y[5];
    const V w83 = y[11] + y[12];

    const V w84 = w81 * w83;
    const V w85 = w80 * w82;

    const V w86 = x[10] + x[9];
    const V w87 = y[4] - y[12];

    const V w88 = w86 * w87;

    const V w89 = -w22 - w26 + w85 - w88;
    const V w90 = w24 - w20 + w84 + w88;
    const V w91 = x[10] + w1;
    const V w92 = x[11] + w2;
    const V w93 = y[5] + y[6];
    const V w94 = y[12] + y[13];
    const V w95 = w93 + w94;

    const V w96 = w92 * w95;

    const V w97 = w91 - w92;

    const V w98 = w97 * w93;

    const V w99 = x[10] - x[11] - w2;
    const V w100 = -y[5] - y[6] - y[12];

    const V w101 = w99 * w100;

    const V w102 = w96 - w26 - w27 - w101;
    const V w103 = w98 + w24 - w28 + w101;
    const V w104 = x[0] + w1;
    const V w105 = x[1] + w2;
    const V w106 = y[0] + y[6];
    const V w107 = y[7] + y[13];
    const V w108 = w104 - w105;

    const V w109 = w108 * w107;

    const V w110 = w106 + w107;

    const V w111 = w104 * w110;

    const V w112 = -x[0] - w1 + x[1];
    const V w113 = y[0] + y[7] + y[13];

    const V w114 = w112 * w113;

    const V w115 = w111 - w4 - w28 + w114;
    const V w116 = -w6 - w109 - w27 - w114;
    const V w117 = x[8] + w1;
    const V w118 = x[9] + w2;
    const V w119 = y[4] + y[6];
    const V w120 = y[11] + y[13];
    const V w121 = w117 - w118;

    const V w122 = w121 * w120;

    const V w123 = w119 + w120;

    const V w124 = w117 * w123;

    const V w125 = -x[8] - w1 + x[9];
    const V w126 = y[4] + y[11] + y[13];

    const V w127 = w125 * w126;

    const V w128 = w124 - w20 - w28 + w127;
    const V w129 = -w22 - w122 - w27 - w127;
    const V w130 = x[0] + x[10];
    const V w131 = x[1] + x[11];
    const V w132 = y[0] + y[5];
    const V w133 = y[7] + y[12];

    const V w134 = w131 * w133;
    const V w135 = w130 * w132;

    const V w136 = x[10] + x[1];
    const V w137 = y[0] - y[12];

    const V w138 = w136 * w137;

    const V w139 = -w6 - w26 + w135 - w138;
    const V w140 = w24 - w4 + w134 + w138;
    const V w141 = x[2] + w1;
    const V w142 = x[3] + w2;
    const V w143 = y[1] + y[6];
    const V w144 = y[8] + y[13];
    const V w145 = w143 + w144;

    const V w146 = w142 * w145;

    const V w147 = w141 - w142;

    const V w148 = w147 * w143;

    const V w149 = x[2] - x[3] - w2;
    const V w150 = -y[1] - y[6] - y[8];

    const V w151 = w149 * w150;

    const V w152 = w146 - w10 - w27 - w151;
    const V w153 = w148 + w8 - w28 + w151;
    const V w154 = x[0] + x[6];
    const V w155 = x[1] + x[7];
    const V w156 = y[0] + y[3];
    const V w157 = y[7] + y[10];

    const V w158 = w155 * w157;
    const V w159 = w154 * w156;

    const V w160 = x[6] + x[1];
    const V w161 = y[0] - y[10];

    const V w162 = w160 * w161;

    out[3] = -w6 - w18 + w159 - w162;
    const V w164 = w16 - w4 + w158 + w162;
    const V w165 = x[8] + x[2];
    const V w166 = x[9] + x[3];
    const V w167 = y[4] + y[1];
    const V w168 = y[11] + y[8];

    const V w169 = w166 * w168;
    const V w170 = w165 * w167;

    const V w171 = x[2] + x[9];
    const V w172 = y[4] - y[8];

    const V w173 = w171 * w172;

    const V w174 = -w22 - w10 + w170 - w173;
    const V w175 = w8 - w20 + w169 + w173;
    const V w176 = x[4] + x[10];
    const V w177 = x[5] + x[11];
    const V w178 = y[2] + y[5];
    const V w179 = y[9] + y[12];

    const V w180 = w177 * w179;
    const V w181 = w176 * w178;

    const V w182 = x[10] + x[5];
    const V w183 = y[2] - y[12];

    const V w184 = w182 * w183;

    const V w185 = -w14 - w26 + w181 - w184;
    out[37] = w24 - w12 + w180 + w184;
    const V w187 = x[4] + w36;
    const V w188 = x[5] + w37;
    const V w189 = y[2] + w38;
    const V w190 = y[9] + w39;
    const V w191 = w187 - w188;

    const V w192 = w191 * w190;

    const V w193 = w189 + w190;

    const V w194 = w187 * w193;

    const V w195 = -x[4] - w36 + x[5];
    const V w196 = y[2] + y[9] + w39;

    const V w197 = w195 * w196;

    const V w198 = w194 - w12 - w41 + w197;
    const V w199 = -w14 - w192 - w40 - w197;
    out[2] = w199 - w57;
    const V w201 = w198 - w56;
    const V w202 = x[6] + w47;
    const V w203 = x[7] + w48;
    const V w204 = y[3] + w49;
    const V w205 = y[10] + w50;
    const V w206 = w204 + w205;

    const V w207 = w203 * w206;

    const V w208 = w202 - w203;

    const V w209 = w208 * w204;

    const V w210 = x[6] - x[7] - w48;
    const V w211 = -y[3] - w49 - y[10];

    const V w212 = w210 * w211;

    const V w213 = w207 - w18 - w51 - w212;
    const V w214 = w209 + w16 - w52 + w212;
    out[10] = w214 - w67;
    const V w216 = w213 - w68;
    const V w217 = x[8] + w58;
    const V w218 = x[9] + w59;
    const V w219 = y[4] + w60;
    const V w220 = y[11] + w61;
    const V w221 = w217 - w218;

    const V w222 = w221 * w220;

    const V w223 = w219 + w220;

    const V w224 = w217 * w223;

    const V w225 = -x[8] - w58 + x[9];
    const V w226 = y[4] + y[11] + w61;

    const V w227 = w225 * w226;

    const V w228 = w224 - w20 - w63 + w227;
    const V w229 = -w22 - w222 - w62 - w227;
    const V w230 = w229 - w79;
    out[30] = w228 - w78;
    const V w232 = x[10] + w69;
    const V w233 = x[11] + w70;
    const V w234 = y[5] + w71;
    const V w235 = y[12] + w72;
    const V w236 = w234 + w235;

    const V w237 = w233 * w236;

    const V w238 = w232 - w233;

    const V w239 = w238 * w234;

    const V w240 = x[10] - x[11] - w70;
    const V w241 = -y[5] - w71 - y[12];

    const V w242 = w240 * w241;

    const V w243 = w237 - w26 - w73 - w242;
    const V w244 = w239 + w24 - w74 + w242;
    const V w245 = w244 - w89;
    out[38] = w243 - w90;

    const V w247 = x[4] * y[6];
    const V w248 = x[5] * y[13];

    const V w249 = w247 + w248;
    out[28] = w140 - w116 - w29 + w46 - w201 + w164;
    out[36] = w153 + w45 - w30 + w56 - w216 + w174;
    out[4] = w175 - w230 + w79 - w33 + w90 - w129;
    out[12] = w185 - w245 + w89 - w34 + w103 + w139;
    out[27] = w128 - w102 + w35 + w115 - w152 + w249;
    out[0] = w29;
    out[1] = w45;
    out[5] = w139;
    out[6] = w115;
    out[7] = w46;
    out[8] = w30;
    out[9] = w57;
    out[11] = w175;
    out[13] = w152;
    out[14] = w201;
    out[15] = w56;
    out[17] = w67;
    out[18] = w230;
    out[19] = w185;
    out[20] = w249;
    out[21] = w164;
    out[22] = w216;
    out[23] = w68;
    out[25] = w79;
    out[26] = w245;
    out[29] = w174;
    out[31] = w78;
    out[32] = w33;
    out[33] = w89;
    out[34] = w128;
    out[35] = w140;
    out[39] = w90;
    out[40] = w34;
    out[41] = w102;
