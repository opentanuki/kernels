/* Generated from circuit C010457,
 * matrix-multiplication-98-products-m5-n5-p5-2.txt by tools/circuit_body.py:
 * 98 products and 643 linear gates, of which 5 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 84 negations. Inputs x, y and output
 * out. */
    const V w1 = -x[17];
    const V w2 = y[11] - y[10] + y[14] - y[20];

    const V w3 = w1 * w2;

    const V w4 = y[15] - y[16] - y[19] - y[20];

    const V w5 = x[18] * w4;

    const V w6 = -x[6] - x[8] + x[18];
    const V w7 = y[5] - y[19];

    const V w8 = w6 * w7;

    const V w9 = x[5] + x[8] - x[18];
    const V w10 = y[16] - y[0];

    const V w11 = w9 * w10;

    const V w12 = -x[17] - x[24];
    const V w13 = -y[12] - y[20];

    const V w14 = w12 * w13;

    const V w15 = -y[12] - y[21] - y[22] + y[24];

    const V w16 = x[24] * w15;

    const V w17 = -x[16] - x[19] - x[24];
    const V w18 = y[7] - y[24];

    const V w19 = w17 * w18;

    const V w20 = -x[17] - x[20] - x[22];
    const V w21 = y[11] - y[0];

    const V w22 = w20 * w21;

    const V w23 = x[15] + x[19] + x[24];
    const V w24 = y[2] + y[21];

    const V w25 = w23 * w24;

    const V w26 = -x[17] - x[21] - x[22];
    const V w27 = y[5] - y[14];

    const V w28 = w26 * w27;

    const V w29 = -x[9] - x[18];
    const V w30 = y[18] + y[20];

    const V w31 = w29 * w30;

    const V w32 = -x[9];
    const V w33 = -y[18] - y[21] + y[23] + y[24];

    const V w34 = w32 * w33;

    const V w35 = x[15] + x[19];
    const V w36 = -y[21];

    const V w37 = w35 * w36;

    const V w38 = -x[16];
    const V w39 = y[5] - y[4] - y[9] + y[24];

    const V w40 = w38 * w39;

    const V w41 = x[8] + x[9] + x[23];
    const V w42 = -y[18] - y[21] - y[22] + y[23] + y[24];

    const V w43 = w41 * w42;

    const V w44 = -x[23];
    const V w45 = -y[0] - y[5] + y[10] - y[12] + y[15] - y[16] - y[17] + y[19];

    const V w46 = w44 * w45;

    const V w47 = x[5] + x[8] - x[15] - x[17] - x[18] - x[20] - x[22];
    const V w48 = -y[0];

    const V w49 = w47 * w48;

    const V w50 = x[7] + x[23];
    const V w51 = y[0] + y[5] - y[10] + y[12] - y[15];

    const V w52 = w50 * w51;

    const V w53 = x[5] + x[8] + x[23];
    const V w54 = y[2] + y[16];

    const V w55 = w53 * w54;

    const V w56 = -x[6] - x[8];

    const V w57 = w56 * y[19];

    const V w58 = -x[17] - x[22] + x[23];
    const V w59 = y[0] + y[5] - y[10] + y[12];

    const V w60 = w58 * w59;

    const V w61 = x[5] + x[8] + x[15] + x[19] + x[20] + x[23] + x[24];

    const V w62 = w61 * y[2];

    const V w63 = x[5] + x[8];
    const V w64 = -y[16];

    const V w65 = w63 * w64;

    const V w66 = y[0] + y[5] - y[10] - y[15];

    const V w67 = x[7] * w66;

    const V w68 = x[8] + x[23];
    const V w69 = y[2] + y[7] - y[17] + y[18] + y[21] + y[22] - y[23] - y[24];

    const V w70 = w68 * w69;

    const V w71 = y[20] - y[17];

    const V w72 = x[18] * w71;

    const V w73 = x[6] + x[8] - x[16] - x[17] - x[18] - x[21] - x[22];

    const V w74 = w73 * y[5];

    const V w75 = -x[16] - x[19];

    const V w76 = w75 * y[24];

    const V w77 = x[7] - x[8] + x[18];
    const V w78 = -y[0] - y[5] + y[15] + y[18];

    const V w79 = w77 * w78;

    const V w80 = -x[6] - x[8] - x[23];
    const V w81 = y[7] - y[19];

    const V w82 = w80 * w81;

    const V w83 = x[7] - x[8] - x[9];

    const V w84 = w83 * y[18];

    const V w85 = x[7] + x[22] - x[24];
    const V w86 = -y[12];

    const V w87 = w85 * w86;

    const V w88 = y[11] - y[13] - y[14] - y[18];

    const V w89 = x[7] * w88;

    const V w90 = x[20] + x[22];

    const V w91 = w90 * y[11];

    const V w92 = -x[6] - x[8] - x[16] - x[19] - x[21] - x[23] - x[24];

    const V w93 = w92 * y[7];

    const V w94 = x[19] + x[24];
    const V w95 = y[2] + y[7] + y[20] - y[22];

    const V w96 = w94 * w95;

    const V w97 = x[18] - x[17] + x[19];
    const V w98 = -y[20];

    const V w99 = w97 * w98;

    const V w100 = -x[21] - x[22];

    const V w101 = w100 * y[14];

    const V w102 = x[7] + x[21] + x[22];
    const V w103 = y[8] - y[6] + y[14];

    const V w104 = w102 * w103;

    const V w105 = x[7] + x[20] + x[22];
    const V w106 = -y[3] - y[4] + y[11];

    const V w107 = w105 * w106;

    const V w108 = -x[6];
    const V w109 = y[8] - y[6] + y[9] - y[19];

    const V w110 = w108 * w109;

    const V w111 = y[3] - y[1] + y[4] + y[16];

    const V w112 = x[5] * w111;

    const V w113 = x[16] - x[9] + x[19];
    const V w114 = y[6] - y[4] - y[8] - y[24];

    const V w115 = w113 * w114;

    const V w116 = x[7] + x[22];
    const V w117 = -y[3] - y[4] + y[6] - y[8] - y[12] + y[13];

    const V w118 = w116 * w117;

    const V w119 = x[15] - x[9] + x[19];
    const V w120 = -y[3] - y[4] + y[6] + y[21];

    const V w121 = w119 * w120;

    const V w122 = -x[9] - x[17] + x[19];
    const V w123 = OT_FMA(OT_FMA(-y[3], y[4], -2), y[6], 2) - y[8] + y[20] + y[23];

    const V w124 = w122 * w123;

    const V w125 = -x[6] - x[7] - x[9] + x[16] + x[19] - x[21] - x[22];
    const V w126 = y[6] - y[4] - y[8];

    const V w127 = w125 * w126;

    const V w128 = x[5] + x[7] + x[9] - x[15] - x[19] + x[20] + x[22];
    const V w129 = -y[3] - y[4] + y[6];

    const V w130 = w128 * w129;

    const V w131 = -x[17];
    const V w132 = OT_FMA(OT_FMA(-y[3], y[4], -2), y[6], 2) - y[8] + y[13] + y[23];

    const V w133 = w131 * w132;

    const V w134 = x[5] + x[6] + x[7] + x[21] + x[22];
    const V w135 = -y[4];

    const V w136 = w134 * w135;

    const V w137 = x[5] + x[6] + x[7] + x[20] + x[22];
    const V w138 = -y[6];

    const V w139 = w137 * w138;

    const V w140 = x[5] + x[6] + x[7] + x[20] + x[21] + x[22];
    const V w141 = y[6] - y[4];

    const V w142 = w140 * w141;

    const V w143 = x[15] + x[16];
    const V w144 = y[6] - y[4];

    const V w145 = w143 * w144;

    const V w146 = x[8] + x[9] + x[23] + x[24];
    const V w147 = -y[21] - y[22] + y[23] + y[24];

    const V w148 = w146 * w147;

    const V w149 = OT_FMA(y[1] - y[0], y[4], 2) - y[6] - y[21];

    const V w150 = x[15] * w149;

    const V w151 = -x[20];
    const V w152 = -y[1] - y[2] - y[4] + y[11];

    const V w153 = w151 * w152;

    const V w154 = y[19] - y[9];

    const V w155 = x[11] * w154;

    const V w156 = -x[21];
    const V w157 = y[7] - y[6] - y[9] + y[14];

    const V w158 = w156 * w157;

    const V w159 = -x[3] - x[11] - x[13];
    const V w160 = y[7] + y[9] - y[19];

    const V w161 = w159 * w160;

    const V w162 = -x[1] - x[3] - x[11] - x[13];
    const V w163 = y[7] - y[4] + y[9] + y[14] - y[24];

    const V w164 = w162 * w163;

    const V w165 = x[11] + x[13];
    const V w166 = y[5] - y[6] + y[8] - y[19];

    const V w167 = w165 * w166;

    const V w168 = x[2] - x[1] - x[3] - x[11] - x[13];
    const V w169 = y[5] + y[14];

    const V w170 = w168 * w169;

    const V w171 = -x[1] - x[3] - x[4] - x[11] - x[13];
    const V w172 = y[8] - y[24];

    const V w173 = w171 * w172;

    const V w174 = x[2] - x[1] - x[3];

    const V w175 = w174 * y[5];

    const V w176 = -x[0] - x[1] - x[3] - x[11] - x[13];
    const V w177 = -y[4] - y[6];

    const V w178 = w176 * w177;

    const V w179 = -x[0] - x[1] - x[3];
    const V w180 = -y[6];

    const V w181 = w179 * w180;

    const V w182 = -x[1] - x[3] - x[4] - x[11] - x[13] - x[14];

    const V w183 = w182 * y[24];

    const V w184 = -x[1] - x[3] - x[4];

    const V w185 = w184 * y[8];

    const V w186 = x[3] - x[10] + x[13];
    const V w187 = y[2] + y[6] - y[16];

    const V w188 = w186 * w187;

    const V w189 = x[3] - x[0] - x[10] + x[13];
    const V w190 = y[2] + y[11] + y[21];

    const V w191 = w189 * w190;

    const V w192 = x[13] - x[10];
    const V w193 = -y[0] - y[3] + y[6] - y[16];

    const V w194 = w192 * w193;

    const V w195 = -x[0] - x[2] + x[3] - x[10] + x[13];
    const V w196 = y[11] - y[0];

    const V w197 = w195 * w196;

    const V w198 = x[15] - x[16];
    const V w199 = -y[4];

    const V w200 = w198 * w199;

    const V w201 = -x[1];

    const V w202 = w201 * y[7];

    const V w203 = -x[0] - x[2] + x[3];
    const V w204 = -y[0];

    const V w205 = w203 * w204;

    const V w206 = x[2] - x[1] - x[3] - x[11] + x[12] - x[13];

    const V w207 = w206 * y[14];

    const V w208 = x[3] - x[0] - x[4] - x[10] + x[13];
    const V w209 = y[21] - y[3];

    const V w210 = w208 * w209;

    const V w211 = x[3] - x[0] - x[4] - x[10] + x[13] - x[14];
    const V w212 = -y[21];

    const V w213 = w211 * w212;

    const V w214 = -x[3] - x[13] + x[14];
    const V w215 = y[8] - y[3] - y[18] + y[21] + y[22];

    const V w216 = w214 * w215;

    const V w217 = -x[0];
    const V w218 = -y[1] - y[2] + y[6];

    const V w219 = w217 * w218;

    const V w220 = -x[0] - x[2] + x[3] - x[10] - x[12] + x[13];

    const V w221 = w220 * y[11];

    const V w222 = x[4] - x[3] - x[13] + x[14];
    const V w223 = y[13] - y[21] - y[22];

    const V w224 = w222 * w223;

    const V w225 = x[13] - x[14];
    const V w226 = y[8] - y[3] - y[18] - y[20];

    const V w227 = w225 * w226;

    const V w228 = -x[4];
    const V w229 = -y[3] - y[8] + y[21] + y[22] + y[23];

    const V w230 = w228 * w229;

    const V w231 = y[8] - y[3] - y[18] + y[21] - y[23] + y[24];

    const V w232 = x[14] * w231;

    const V w233 = x[2] + x[3] - x[4] + x[13] - x[14];
    const V w234 = y[13] + y[20];

    const V w235 = w233 * w234;

    const V w236 = x[12] - x[3] - x[13];
    const V w237 = y[5] - y[0] + y[11] + y[12] + y[13] - y[15] - y[20];

    const V w238 = w236 * w237;

    const V w239 = -x[12];
    const V w240 = y[5] - y[0] - y[10] + y[11] + y[13] + y[14] - y[15] - y[20];

    const V w241 = w239 * w240;

    const V w242 = -x[0] - x[1] - x[3] - x[10] - x[11] - x[13];
    const V w243 = -y[4];

    const V w244 = w242 * w243;

    const V w245 = x[3] - x[0] - x[4];
    const V w246 = -y[3];

    const V w247 = w245 * w246;

    const V w248 = -x[3] - x[13];
    const V w249 = y[2] - y[7] - y[9] + y[11] + y[12] + y[13] + y[17] + y[19] + y[21] + y[22];

    const V w250 = w248 * w249;

    const V w251 = x[2] - x[3] + x[12] - x[13];
    const V w252 = y[11] + y[12] + y[13];

    const V w253 = w251 * w252;

    const V w254 = y[5] - y[0] + y[10] + y[11] + y[12] + y[13] + y[20];

    const V w255 = x[2] * w254;

    const V w256 = x[13] - x[12];
    const V w257 = y[5] - y[0] - y[15] - y[20];

    const V w258 = w256 * w257;

    const V w259 = x[2] + x[3] - x[4] + x[12] + x[13] - x[14];

    const V w260 = w259 * y[13];

    const V w261 = -x[10];
    const V w262 = -y[1] - y[4] + y[6] - y[16];

    const V w263 = w261 * w262;

    const V w264 = x[2] + x[3] - x[4];
    const V w265 = -y[20];

    const V w266 = w264 * w265;

    const V w267 = -x[3];
    const V w268 = -y[0] - y[3] + y[5] + y[6] + y[8] - y[15] - y[16] - y[17] - y[18] - y[20];

    const V w269 = w267 * w268;

    out[0] = w205 - w175 + w238 - w253 + w255 + w258 + w266;
    out[1] = w181 - w188 + w191 + w194 - w197 + w205 - w210 + w219 + w247;
    out[2] = w188 - w191 - w194 + w197 - w202 - w205 + w210 - w216 - w224 - w227 - w235 - w238 - w247 + w253 - w258 - w266 + w269;
    out[3] = w216 - w185 + w224 + w227 - w230 + w235 + w247 + w266;
    out[4] = w161 - w164 + w167 + w170 + w173 - w175 + w178 - w181 - w185 + w202;
    out[5] = w5 - w8 - w11 - w31 - w57 - w65 - w67 - w79 + w84;
    out[6] = -w37 - w65 - w91 + w107 - w112 - w121 - w130 - w139;
    out[7] = -w34 - w43 - w46 + w52 + w55 - w57 + w65 - w67 - w70 - w82;
    out[8] = -w34 - w37 + w76 - w84 - w89 - w91 - w101 - w104 + w107 - w115 - w121 + w127 - w130 + w136 - w139;
    out[9] = -w57 - w76 + w101 + w104 - w110 + w115 - w127 - w136;
    out[10] = w175 - w170 + w197 - w205 + w207 - w221 - w235 + w241 - w258 + w260 - w266;
    out[11] = w178 - w181 - w194 + w197 - w205 + w210 + w213 - w221 - w244 - w247 + w263;
    out[12] = w155 - w161 - w188 + w194 - w197 + w205 - w210 - w213 + w216 + w221 + w227 + w235 + w238 + w247 - w250 + w258 - w260 + w266 - w269;
    out[13] = -w173 - w183 + w185 + w210 + w213 - w227 - w232 - w235 - w247 + w260 - w266;
    out[14] = -w155 - w167 - w170 - w173 + w175 - w178 + w181 - w183 + w185 + w207 + w244;
    out[15] = w3 + w5 - w8 - w11 - w22 + w28 + w49 - w57 - w65 - w74 - w91 - w99 + w101;
    out[16] = -w11 - w22 - w37 + w49 - w65 - w91 + w145 + w150 + w200;
    out[17] = w14 + w16 - w19 + w25 + w37 - w72 - w76 - w96 - w99;
    out[18] = -w31 - w34 - w37 + w76 + w99 - w115 - w121 + w124 - w133 + w145;
    out[19] = w28 - w8 + w40 - w57 - w74 - w76 + w101 - w200;
    out[20] = w14 - w3 + w22 - w28 - w52 + w60 + w67 - w87 + w91 - w101;
    out[21] = w25 + w37 + w55 - w62 + w65 + w91 - w136 + w139 + w142 + w153;
    out[22] = w19 - w16 - w25 - w37 + w46 - w52 - w55 + w57 + w62 - w65 + w67 + w76 + w82 - w87 - w93;
    out[23] = -w16 - w43 + w84 - w87 + w89 + w91 + w101 + w104 - w107 + w118 - w136 + w139 + w142 + w148;
    out[24] = w19 + w57 + w76 + w82 - w93 - w101 + w136 - w139 - w142 + w158;
