/* Generated from circuit C010233,
 * matrix-multiplication-76-products-m6-n2-p8.txt by tools/circuit_body.py:
 * 76 products and 382 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 35 negations. Inputs x, y and output
 * out. */
    const V w1 = x[2] - x[0] - x[4] + x[6] - x[8] + x[10];
    const V w2 = x[3] - x[1] - x[5] + x[7] - x[9] + x[11];
    const V w3 = x[2] + x[6] + x[10];
    const V w4 = x[3] + x[7] + x[11];
    const V w5 = y[0] + y[8];

    const V w6 = x[1] * w5;

    const V w7 = x[0] - x[1];

    const V w8 = w7 * y[0];
    const V w9 = x[3] * y[9];
    const V w10 = x[2] * y[1];

    const V w11 = y[2] + y[10];

    const V w12 = x[5] * w11;

    const V w13 = x[4] - x[5];

    const V w14 = w13 * y[2];
    const V w15 = x[7] * y[11];
    const V w16 = x[6] * y[3];

    const V w17 = x[8] - x[9];

    const V w18 = w17 * y[12];

    const V w19 = y[4] + y[12];

    const V w20 = x[8] * w19;
    const V w21 = x[11] * y[13];
    const V w22 = x[10] * y[5];

    const V w23 = y[6] + y[14];

    const V w24 = w2 * w23;

    const V w25 = w1 - w2;

    const V w26 = w25 * y[6];

    const V w27 = w3 - w4;

    const V w28 = w27 * y[15];

    const V w29 = y[7] + y[15];

    const V w30 = w3 * w29;

    const V w31 = w8 + w6;
    const V w32 = w10 + w9;
    out[18] = w14 + w12;
    out[27] = w16 + w15;
    const V w35 = w20 - w18;
    const V w36 = w22 + w21;
    const V w37 = w26 + w24;
    const V w38 = w30 - w28;
    const V w39 = x[0] + x[2];
    const V w40 = x[1] + x[3];
    const V w41 = y[0] + y[1];
    const V w42 = y[8] + y[9];
    const V w43 = w39 - w40;

    const V w44 = w43 * w42;

    const V w45 = w41 + w42;

    const V w46 = w39 * w45;

    const V w47 = -x[0] - x[2] + x[1];
    const V w48 = y[0] + y[8] + y[9];

    const V w49 = w47 * w48;

    const V w50 = w46 - w6 - w10 + w49;
    const V w51 = -w8 - w44 - w9 - w49;
    const V w52 = x[4] + x[2];
    const V w53 = x[5] + x[3];
    const V w54 = y[2] + y[1];
    const V w55 = y[10] + y[9];
    const V w56 = w52 - w53;

    const V w57 = w56 * w55;

    const V w58 = w54 + w55;

    const V w59 = w52 * w58;

    const V w60 = -x[4] - x[2] + x[5];
    const V w61 = y[2] + y[10] + y[9];

    const V w62 = w60 * w61;

    const V w63 = w59 - w12 - w10 + w62;
    const V w64 = -w14 - w57 - w9 - w62;
    const V w65 = x[4] + x[6];
    const V w66 = x[5] + x[7];
    const V w67 = y[2] + y[3];
    const V w68 = y[10] + y[11];
    const V w69 = w65 - w66;

    const V w70 = w69 * w68;

    const V w71 = w67 + w68;

    const V w72 = w65 * w71;

    const V w73 = -x[4] - x[6] + x[5];
    const V w74 = y[2] + y[10] + y[11];

    const V w75 = w73 * w74;

    const V w76 = w72 - w12 - w16 + w75;
    const V w77 = -w14 - w70 - w15 - w75;
    const V w78 = x[8] + x[6];
    const V w79 = x[9] + x[7];
    const V w80 = y[4] + y[3];
    const V w81 = y[12] + y[11];
    const V w82 = w80 + w81;

    const V w83 = w79 * w82;

    const V w84 = w78 - w79;

    const V w85 = w84 * w80;

    const V w86 = x[8] - x[9] - x[7];
    const V w87 = -y[4] - y[3] - y[12];

    const V w88 = w86 * w87;

    out[35] = w83 - w20 - w15 - w88;
    const V w90 = w85 + w18 - w16 + w88;
    const V w91 = x[8] + x[10];
    const V w92 = x[9] + x[11];
    const V w93 = y[4] + y[5];
    const V w94 = y[12] + y[13];
    const V w95 = w93 + w94;

    const V w96 = w92 * w95;

    const V w97 = w91 - w92;

    const V w98 = w97 * w93;

    const V w99 = x[8] - x[9] - x[11];
    const V w100 = -y[4] - y[5] - y[12];

    const V w101 = w99 * w100;

    const V w102 = w96 - w20 - w21 - w101;
    const V w103 = w98 + w18 - w22 + w101;
    const V w104 = w1 + x[10];
    const V w105 = w2 + x[11];
    const V w106 = y[6] + y[5];
    const V w107 = y[14] + y[13];
    const V w108 = w104 - w105;

    const V w109 = w108 * w107;

    const V w110 = w106 + w107;

    const V w111 = w104 * w110;

    const V w112 = -w1 - x[10] + w2;
    const V w113 = y[6] + y[14] + y[13];

    const V w114 = w112 * w113;

    const V w115 = w111 - w24 - w22 + w114;
    const V w116 = -w26 - w109 - w21 - w114;
    const V w117 = w1 + w3;
    const V w118 = w2 + w4;
    const V w119 = y[6] + y[7];
    const V w120 = y[14] + y[15];

    const V w121 = w118 * w120;
    const V w122 = w117 * w119;

    const V w123 = w3 + w2;
    const V w124 = y[6] - y[15];

    const V w125 = w123 * w124;

    const V w126 = -w26 - w30 + w122 - w125;
    const V w127 = w28 - w24 + w121 + w125;
    const V w128 = x[0] + w3;
    const V w129 = x[1] + w4;
    const V w130 = y[0] + y[7];
    const V w131 = y[8] + y[15];

    const V w132 = w129 * w131;
    const V w133 = w128 * w130;

    const V w134 = w3 + x[1];
    const V w135 = y[0] - y[15];

    const V w136 = w134 * w135;

    const V w137 = -w8 - w30 + w133 - w136;
    const V w138 = w28 - w6 + w132 + w136;
    const V w139 = x[4] + x[8];
    const V w140 = x[5] + x[9];
    const V w141 = y[2] + y[4];
    const V w142 = y[10] + y[12];

    const V w143 = w140 * w142;
    const V w144 = w139 * w141;

    const V w145 = x[8] + x[5];
    const V w146 = y[2] - y[12];

    const V w147 = w145 * w146;

    const V w148 = -w14 - w20 + w144 - w147;
    out[34] = w18 - w12 + w143 + w147;
    const V w150 = w1 + x[8];
    const V w151 = w2 + x[9];
    const V w152 = y[6] + y[4];
    const V w153 = y[14] + y[12];

    const V w154 = w151 * w153;
    const V w155 = w150 * w152;

    const V w156 = x[8] + w2;
    const V w157 = y[6] - y[12];

    const V w158 = w156 * w157;

    const V w159 = -w26 - w20 + w155 - w158;
    const V w160 = w18 - w24 + w154 + w158;
    const V w161 = w3 + x[10];
    const V w162 = w4 + x[11];
    const V w163 = y[7] + y[5];
    const V w164 = y[15] + y[13];
    const V w165 = w163 + w164;

    const V w166 = w162 * w165;

    const V w167 = w161 - w162;

    const V w168 = w167 * w163;

    const V w169 = w3 - w4 - x[11];
    const V w170 = -y[7] - y[5] - y[15];

    const V w171 = w169 * w170;

    const V w172 = w166 - w30 - w21 - w171;
    const V w173 = w168 + w28 - w22 + w171;
    const V w174 = w3 + x[2];
    const V w175 = w4 + x[3];
    const V w176 = y[7] + y[1];
    const V w177 = y[15] + y[9];
    const V w178 = w176 + w177;

    const V w179 = w175 * w178;

    const V w180 = w174 - w175;

    const V w181 = w180 * w176;

    const V w182 = w3 - w4 - x[3];
    const V w183 = -y[7] - y[1] - y[15];

    const V w184 = w182 * w183;

    const V w185 = w179 - w30 - w9 - w184;
    const V w186 = w181 + w28 - w10 + w184;
    const V w187 = x[0] + x[6];
    const V w188 = x[1] + x[7];
    const V w189 = y[0] + y[3];
    const V w190 = y[8] + y[11];
    const V w191 = w187 - w188;

    const V w192 = w191 * w190;

    const V w193 = w189 + w190;

    const V w194 = w187 * w193;

    const V w195 = -x[0] - x[6] + x[1];
    const V w196 = y[0] + y[8] + y[11];

    const V w197 = w195 * w196;

    out[3] = w194 - w6 - w16 + w197;
    const V w199 = -w8 - w192 - w15 - w197;
    const V w200 = x[8] + x[2];
    const V w201 = x[9] + x[3];
    const V w202 = y[4] + y[1];
    const V w203 = y[12] + y[9];
    const V w204 = w202 + w203;

    const V w205 = w201 * w204;

    const V w206 = w200 - w201;

    const V w207 = w206 * w202;

    const V w208 = x[8] - x[9] - x[3];
    const V w209 = -y[4] - y[1] - y[12];

    const V w210 = w208 * w209;

    const V w211 = w205 - w20 - w9 - w210;
    const V w212 = w207 + w18 - w10 + w210;
    const V w213 = x[4] + x[10];
    const V w214 = x[5] + x[11];
    const V w215 = y[2] + y[5];
    const V w216 = y[10] + y[13];
    const V w217 = w213 - w214;

    const V w218 = w217 * w216;

    const V w219 = w215 + w216;

    const V w220 = w213 * w219;

    const V w221 = -x[4] - x[10] + x[5];
    const V w222 = y[2] + y[10] + y[13];

    const V w223 = w221 * w222;

    const V w224 = w220 - w12 - w22 + w223;
    out[42] = -w14 - w218 - w21 - w223;
    const V w226 = x[4] + w39;
    const V w227 = x[5] + w40;
    const V w228 = y[2] + w41;
    const V w229 = y[10] + w42;

    const V w230 = w227 * w229;
    const V w231 = w226 * w228;

    const V w232 = w39 + x[5];
    const V w233 = y[2] - w42;

    const V w234 = w232 * w233;

    const V w235 = -w14 - w46 + w231 - w234;
    const V w236 = w44 - w12 + w230 + w234;
    out[2] = w236 - w64;
    const V w238 = w235 - w63;
    const V w239 = w52 + x[6];
    const V w240 = w53 + x[7];
    const V w241 = w54 + y[3];
    const V w242 = w55 + y[11];
    const V w243 = w241 + w242;

    const V w244 = w240 * w243;

    const V w245 = w239 - w240;

    const V w246 = w245 * w241;

    const V w247 = w52 - w53 - x[7];
    const V w248 = -w54 - y[3] - w55;

    const V w249 = w247 * w248;

    const V w250 = w244 - w59 - w15 - w249;
    const V w251 = w246 + w57 - w16 + w249;
    out[11] = w250 - w76;
    const V w253 = w251 - w77;
    const V w254 = w78 + x[10];
    const V w255 = w79 + x[11];
    const V w256 = w80 + y[5];
    const V w257 = w81 + y[13];
    const V w258 = w254 - w255;

    const V w259 = w258 * w257;

    const V w260 = w256 + w257;

    const V w261 = w254 * w260;

    const V w262 = -w78 - x[10] + w79;
    const V w263 = w80 + w81 + y[13];

    const V w264 = w262 * w263;

    const V w265 = w261 - w83 - w22 + w264;
    const V w266 = -w85 - w259 - w21 - w264;
    const V w267 = w265 - w102;
    out[43] = w266 - w103;
    const V w269 = x[0] + w117;
    const V w270 = x[1] + w118;
    const V w271 = y[0] + w119;
    const V w272 = y[8] + w120;
    const V w273 = w269 - w270;

    const V w274 = w273 * w272;

    const V w275 = w271 + w272;

    const V w276 = w269 * w275;

    const V w277 = -x[0] - w117 + x[1];
    const V w278 = y[0] + y[8] + w120;

    const V w279 = w277 * w278;

    const V w280 = w276 - w6 - w122 + w279;
    const V w281 = -w8 - w274 - w121 - w279;
    const V w282 = w281 - w138;
    const V w283 = w280 - w137;
    const V w284 = w174 + w150;
    const V w285 = w175 + w151;
    const V w286 = w176 + w152;
    const V w287 = w177 + w153;
    const V w288 = w284 - w285;

    const V w289 = w288 * w287;

    const V w290 = w286 + w287;

    const V w291 = w284 * w290;

    const V w292 = -w174 - w150 + w175;
    const V w293 = w176 + w177 + w153;

    const V w294 = w292 * w293;

    const V w295 = w291 - w179 - w155 + w294;
    const V w296 = -w181 - w289 - w154 - w294;
    const V w298 = w212 + w90 + w103;
    const V w299 = w295 - w212 - w127 - w298;
    const V w300 = w185 - w32 - w253;
    const V w301 = w32 - w50 - w63 + w253 - w211 + w300;
    const V w302 = w296 - w301 - w126 - w211;
    out[32] = w138 - w282 - w31 - w238;
    out[40] = w138 - w51 - w199;
    out[41] = w185 - w32 - w253;
    out[4] = -w148 - w35 - w159 + w298;
    out[12] = -w90 - w103 + w298;
    out[5] = -w224 - w102 - w115 + w172;
    out[13] = -w267 - w36 + w172;
    out[22] = -w160 - w37 + w127 - w283;
    out[30] = w127 - w116 - w299;
    out[23] = -w302 - w126 + w38 - w137;
    out[31] = w38 - w173 - w186;
    out[0] = w31;
    out[1] = w50;
    out[6] = w283;
    out[7] = w137;
    out[8] = w51;
    out[9] = w32;
    out[10] = w64;
    out[14] = w299;
    out[15] = w186;
    out[16] = w238;
    out[17] = w63;
    out[19] = w76;
    out[20] = w148;
    out[21] = w224;
    out[24] = w199;
    out[25] = w253;
    out[26] = w77;
    out[28] = w90;
    out[29] = w267;
    out[33] = w211;
    out[36] = w35;
    out[37] = w102;
    out[38] = w160;
    out[39] = w302;
    out[44] = w103;
    out[45] = w36;
    out[46] = w116;
    out[47] = w173;
