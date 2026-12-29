/* Generated from circuit C010235,
 * matrix-multiplication-67-products-m7-n2-p6.txt by tools/circuit_body.py:
 * 67 products and 299 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 21 negations. Inputs x, y and output
 * out. */
    const V w1 = y[1] - y[0] - y[2] + y[3] - y[4] + y[5];
    const V w2 = y[7] - y[6] - y[8] + y[9] - y[10] + y[11];
    const V w3 = x[0] + x[1];

    const V w4 = w3 * y[6];

    const V w5 = y[0] - y[6];

    const V w6 = x[0] * w5;

    const V w7 = y[1] - y[7];

    const V w8 = x[3] * w7;

    const V w9 = x[2] + x[3];

    const V w10 = w9 * y[1];

    const V w11 = x[4] + x[5];

    const V w12 = w11 * y[8];

    const V w13 = y[2] - y[8];

    const V w14 = x[4] * w13;

    const V w15 = y[3] - y[9];

    const V w16 = x[7] * w15;

    const V w17 = x[6] + x[7];

    const V w18 = w17 * y[3];

    const V w19 = x[8] + x[9];

    const V w20 = w19 * y[10];

    const V w21 = y[4] - y[10];

    const V w22 = x[8] * w21;

    const V w23 = y[5] - y[11];

    const V w24 = x[11] * w23;

    const V w25 = x[10] + x[11];

    const V w26 = w25 * y[5];
    const V w27 = x[13] * w2;
    const V w28 = x[12] * w1;

    const V w29 = w6 + w4;
    const V w30 = w10 - w8;
    out[14] = w14 + w12;
    out[21] = w18 - w16;
    const V w33 = w22 + w20;
    const V w34 = w26 - w24;
    const V w35 = w28 + w27;
    const V w36 = y[0] + y[1];
    const V w37 = y[6] + y[7];
    const V w38 = x[0] + x[2];
    const V w39 = x[1] + x[3];

    const V w40 = w39 * w37;
    const V w41 = w38 * w36;

    const V w42 = y[1] + y[6];
    const V w43 = x[0] - x[3];

    const V w44 = w43 * w42;

    const V w45 = -w6 - w10 + w41 - w44;
    const V w46 = w8 - w4 + w40 + w44;
    const V w47 = y[2] + y[1];
    const V w48 = y[8] + y[7];
    const V w49 = x[4] + x[2];
    const V w50 = x[5] + x[3];

    const V w51 = w50 * w48;
    const V w52 = w49 * w47;

    const V w53 = y[1] + y[8];
    const V w54 = x[4] - x[3];

    const V w55 = w54 * w53;

    const V w56 = -w14 - w10 + w52 - w55;
    const V w57 = w8 - w12 + w51 + w55;
    const V w58 = y[2] + y[3];
    const V w59 = y[8] + y[9];
    const V w60 = x[4] + x[6];
    const V w61 = x[5] + x[7];

    const V w62 = w61 * w59;
    const V w63 = w60 * w58;

    const V w64 = y[3] + y[8];
    const V w65 = x[4] - x[7];

    const V w66 = w65 * w64;

    const V w67 = -w14 - w18 + w63 - w66;
    const V w68 = w16 - w12 + w62 + w66;
    const V w69 = y[4] + y[3];
    const V w70 = y[10] + y[9];
    const V w71 = x[8] + x[6];
    const V w72 = x[9] + x[7];

    const V w73 = w72 * w70;
    const V w74 = w71 * w69;

    const V w75 = y[3] + y[10];
    const V w76 = x[8] - x[7];

    const V w77 = w76 * w75;

    const V w78 = -w22 - w18 + w74 - w77;
    const V w79 = w16 - w20 + w73 + w77;
    const V w80 = y[4] + y[5];
    const V w81 = y[10] + y[11];
    const V w82 = x[8] + x[10];
    const V w83 = x[9] + x[11];

    const V w84 = w83 * w81;
    const V w85 = w82 * w80;

    const V w86 = y[5] + y[10];
    const V w87 = x[8] - x[11];

    const V w88 = w87 * w86;

    const V w89 = -w22 - w26 + w85 - w88;
    const V w90 = w24 - w20 + w84 + w88;
    const V w91 = y[5] + w1;
    const V w92 = y[11] + w2;
    const V w93 = x[10] + x[12];
    const V w94 = x[11] + x[13];
    const V w95 = w93 + w94;

    const V w96 = w95 * w92;

    const V w97 = w91 - w92;

    const V w98 = w93 * w97;

    const V w99 = y[5] - y[11] - w2;
    const V w100 = -x[10] - x[12] - x[11];

    const V w101 = w100 * w99;

    const V w102 = w96 - w26 - w27 - w101;
    const V w103 = w98 + w24 - w28 + w101;
    const V w104 = y[0] + w1;
    const V w105 = y[6] + w2;
    const V w106 = x[0] + x[12];
    const V w107 = x[1] + x[13];
    const V w108 = w104 - w105;

    const V w109 = w107 * w108;

    const V w110 = w106 + w107;

    const V w111 = w110 * w104;

    const V w112 = -y[0] - w1 + y[6];
    const V w113 = x[0] + x[1] + x[13];

    const V w114 = w113 * w112;

    const V w115 = w111 - w4 - w28 + w114;
    const V w116 = -w6 - w109 - w27 - w114;
    const V w117 = y[4] + w1;
    const V w118 = y[10] + w2;
    const V w119 = x[8] + x[12];
    const V w120 = x[9] + x[13];
    const V w121 = w117 - w118;

    const V w122 = w120 * w121;

    const V w123 = w119 + w120;

    const V w124 = w123 * w117;

    const V w125 = -y[4] - w1 + y[10];
    const V w126 = x[8] + x[9] + x[13];

    const V w127 = w126 * w125;

    const V w128 = w124 - w20 - w28 + w127;
    const V w129 = -w22 - w122 - w27 - w127;
    const V w130 = y[0] + y[5];
    const V w131 = y[6] + y[11];
    const V w132 = x[0] + x[10];
    const V w133 = x[1] + x[11];

    const V w134 = w133 * w131;
    const V w135 = w132 * w130;

    const V w136 = y[5] + y[6];
    const V w137 = x[0] - x[11];

    const V w138 = w137 * w136;

    const V w139 = -w6 - w26 + w135 - w138;
    const V w140 = w24 - w4 + w134 + w138;
    const V w141 = y[1] + w1;
    const V w142 = y[7] + w2;
    const V w143 = x[2] + x[12];
    const V w144 = x[3] + x[13];
    const V w145 = w143 + w144;

    const V w146 = w145 * w142;

    const V w147 = w141 - w142;

    const V w148 = w143 * w147;

    const V w149 = y[1] - y[7] - w2;
    const V w150 = -x[2] - x[12] - x[3];

    const V w151 = w150 * w149;

    const V w152 = w146 - w10 - w27 - w151;
    const V w153 = w148 + w8 - w28 + w151;
    const V w154 = y[0] + y[3];
    const V w155 = y[6] + y[9];
    const V w156 = x[0] + x[6];
    const V w157 = x[1] + x[7];

    const V w158 = w157 * w155;
    const V w159 = w156 * w154;

    const V w160 = y[3] + y[6];
    const V w161 = x[0] - x[7];

    const V w162 = w161 * w160;

    out[18] = -w6 - w18 + w159 - w162;
    const V w164 = w16 - w4 + w158 + w162;
    const V w165 = y[4] + y[1];
    const V w166 = y[10] + y[7];
    const V w167 = x[8] + x[2];
    const V w168 = x[9] + x[3];

    const V w169 = w168 * w166;
    const V w170 = w167 * w165;

    const V w171 = y[1] + y[10];
    const V w172 = x[8] - x[3];

    const V w173 = w172 * w171;

    const V w174 = -w22 - w10 + w170 - w173;
    const V w175 = w8 - w20 + w169 + w173;
    const V w176 = y[2] + y[5];
    const V w177 = y[8] + y[11];
    const V w178 = x[4] + x[10];
    const V w179 = x[5] + x[11];

    const V w180 = w179 * w177;
    const V w181 = w178 * w176;

    const V w182 = y[5] + y[8];
    const V w183 = x[4] - x[11];

    const V w184 = w183 * w182;

    const V w185 = -w14 - w26 + w181 - w184;
    out[17] = w24 - w12 + w180 + w184;
    const V w187 = y[2] + w36;
    const V w188 = y[8] + w37;
    const V w189 = x[4] + w38;
    const V w190 = x[5] + w39;
    const V w191 = w187 - w188;

    const V w192 = w190 * w191;

    const V w193 = w189 + w190;

    const V w194 = w193 * w187;

    const V w195 = -y[2] - w36 + y[8];
    const V w196 = x[4] + x[5] + w39;

    const V w197 = w196 * w195;

    const V w198 = w194 - w12 - w41 + w197;
    const V w199 = -w14 - w192 - w40 - w197;
    out[12] = w199 - w57;
    const V w201 = w198 - w56;
    const V w202 = y[3] + w47;
    const V w203 = y[9] + w48;
    const V w204 = x[6] + w49;
    const V w205 = x[7] + w50;
    const V w206 = w204 + w205;

    const V w207 = w206 * w203;

    const V w208 = w202 - w203;

    const V w209 = w204 * w208;

    const V w210 = y[3] - y[9] - w48;
    const V w211 = -x[6] - w49 - x[7];

    const V w212 = w211 * w210;

    const V w213 = w207 - w18 - w51 - w212;
    const V w214 = w209 + w16 - w52 + w212;
    out[19] = w214 - w67;
    const V w216 = w213 - w68;
    const V w217 = y[4] + w58;
    const V w218 = y[10] + w59;
    const V w219 = x[8] + w60;
    const V w220 = x[9] + w61;
    const V w221 = w217 - w218;

    const V w222 = w220 * w221;

    const V w223 = w219 + w220;

    const V w224 = w223 * w217;

    const V w225 = -y[4] - w58 + y[10];
    const V w226 = x[8] + x[9] + w61;

    const V w227 = w226 * w225;

    const V w228 = w224 - w20 - w63 + w227;
    const V w229 = -w22 - w222 - w62 - w227;
    const V w230 = w229 - w79;
    out[16] = w228 - w78;
    const V w232 = y[5] + w69;
    const V w233 = y[11] + w70;
    const V w234 = x[10] + w71;
    const V w235 = x[11] + w72;
    const V w236 = w234 + w235;

    const V w237 = w236 * w233;

    const V w238 = w232 - w233;

    const V w239 = w234 * w238;

    const V w240 = y[5] - y[11] - w70;
    const V w241 = -x[10] - w71 - x[11];

    const V w242 = w241 * w240;

    const V w243 = w237 - w26 - w73 - w242;
    const V w244 = w239 + w24 - w74 + w242;
    const V w245 = w244 - w89;
    out[23] = w243 - w90;

    const V w247 = x[12] * y[2];
    const V w248 = x[13] * y[8];

    const V w249 = w247 + w248;
    out[4] = w140 - w116 - w29 + w46 - w201 + w164;
    out[11] = w153 + w45 - w30 + w56 - w216 + w174;
    out[24] = w175 - w230 + w79 - w33 + w90 - w129;
    out[31] = w185 - w245 + w89 - w34 + w103 + w139;
    out[39] = w128 - w102 + w35 + w115 - w152 + w249;
    out[0] = w29;
    out[1] = w46;
    out[2] = w201;
    out[3] = w164;
    out[5] = w140;
    out[6] = w45;
    out[7] = w30;
    out[8] = w56;
    out[9] = w216;
    out[10] = w174;
    out[13] = w57;
    out[15] = w68;
    out[20] = w67;
    out[22] = w78;
    out[25] = w175;
    out[26] = w230;
    out[27] = w79;
    out[28] = w33;
    out[29] = w90;
    out[30] = w139;
    out[32] = w185;
    out[33] = w245;
    out[34] = w89;
    out[35] = w34;
    out[36] = w115;
    out[37] = w152;
    out[38] = w249;
    out[40] = w128;
    out[41] = w102;
