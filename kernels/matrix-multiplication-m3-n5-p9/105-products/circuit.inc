/* Generated from circuit C010441,
 * matrix-multiplication-105-products-m3-n5-p9.txt by tools/circuit_body.py:
 * 105 products and 665 linear gates, of which 5 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 76 negations. Inputs x, y and output
 * out. */
    const V w1 = x[6] - x[7] + x[12];
    const V w2 = y[28] - y[19] + y[37];

    const V w3 = w1 * w2;

    const V w4 = -x[7] - x[9] + x[12];
    const V w5 = y[21] - y[37];

    const V w6 = w4 * w5;

    const V w7 = x[5] - x[2] - x[7];
    const V w8 = y[27] - y[18] + y[36];

    const V w9 = w7 * w8;

    const V w10 = x[2] + x[7] + x[9];
    const V w11 = y[36] - y[21];

    const V w12 = w10 * w11;

    const V w13 = -x[2] - x[7] - x[8];
    const V w14 = -y[20] - y[27];

    const V w15 = w13 * w14;

    const V w16 = -x[7] - x[8];

    const V w17 = w16 * y[20];

    const V w18 = x[7] + x[9];

    const V w19 = w18 * y[21];

    const V w20 = x[1] - x[2] + x[11];
    const V w21 = y[9] + y[10] - y[28] - y[37];

    const V w22 = w20 * w21;

    const V w23 = -x[1] - x[4] - x[11];
    const V w24 = y[12] - y[30] - y[37];

    const V w25 = w23 * w24;

    const V w26 = x[2] + x[6];
    const V w27 = y[9] + y[10] + y[19] - y[28] - y[37];

    const V w28 = w26 * w27;

    const V w29 = x[0] - x[11];
    const V w30 = y[1] + y[9];

    const V w31 = w29 * w30;

    const V w32 = x[0] + x[10] - x[12];
    const V w33 = -y[0] - y[1] + y[27] + y[36];

    const V w34 = w32 * w33;

    const V w35 = x[12] - x[5];
    const V w36 = -y[0] - y[1] - y[18] + y[27] + y[36];

    const V w37 = w35 * w36;

    const V w38 = -x[0] - x[10] - x[13];
    const V w39 = -y[2] - y[27] + y[38];

    const V w40 = w38 * w39;

    const V w41 = x[1] + x[4] - x[7] - x[9] + x[11] + x[12] + x[14];
    const V w42 = -y[37];

    const V w43 = w41 * w42;

    const V w44 = x[0] + x[2] + x[3] + x[7] + x[8] + x[10] + x[13];
    const V w45 = -y[27];

    const V w46 = w44 * w45;

    const V w47 = -x[0] - x[2] - x[4] - x[7] - x[9] - x[10] - x[14];

    const V w48 = w47 * y[36];

    const V w49 = x[0] + x[10] + x[14];
    const V w50 = y[36] - y[3] + y[38];

    const V w51 = w49 * w50;

    const V w52 = -x[7] - x[8] + x[12];
    const V w53 = y[20] - y[28];

    const V w54 = w52 * w53;

    const V w55 = -x[1] - x[3] - x[11];
    const V w56 = y[11] - y[28] + y[30];

    const V w57 = w55 * w56;

    const V w58 = -x[1] - x[4] + x[6];
    const V w59 = y[30] - y[12];

    const V w60 = w58 * w59;

    const V w61 = -x[1] - x[3] + x[6];
    const V w62 = -y[11] - y[30];

    const V w63 = w61 * w62;

    const V w64 = OT_FMA(OT_FMA(-x[0] - x[4] - x[5] - x[9], x[10], -2), x[14], -2);

    const V w65 = w64 * y[38];

    const V w66 = -x[12];
    const V w67 = -y[0] - y[1] - y[18] - y[19] + y[20] + y[21] + y[27] + y[36];

    const V w68 = w66 * w67;

    const V w69 = -x[5];
    const V w70 = -y[0] - y[18] + y[27] + y[36];

    const V w71 = w69 * w70;

    const V w72 = y[1] - y[10] + y[11] + y[12];

    const V w73 = x[11] * w72;

    const V w74 = -x[2];
    const V w75 = y[9] + y[10] + y[18] + y[19] + y[20] - y[21] - y[28] - y[37];

    const V w76 = w74 * w75;

    const V w77 = -x[6];
    const V w78 = -y[10] - y[11] - y[12] - y[19] + y[28] + y[37];

    const V w79 = w77 * w78;

    const V w80 = -x[0] - x[1] - x[6];

    const V w81 = w80 * y[9];

    const V w82 = -x[13];
    const V w83 = -y[2] - y[28] + y[29] + y[30] + y[38];

    const V w84 = w82 * w83;

    const V w85 = -y[0] - y[2] + y[3] + y[9];

    const V w86 = x[0] * w85;

    const V w87 = -x[1] - x[3] + x[6] + x[8];

    const V w88 = w87 * y[30];

    const V w89 = -x[14];
    const V w90 = -y[3] - y[37] + y[39];

    const V w91 = w89 * w90;

    const V w92 = y[11] - y[27] - y[29];

    const V w93 = x[3] * w92;

    const V w94 = y[12] - y[30] + y[36] + y[38] - y[39];

    const V w95 = x[4] * w94;

    const V w96 = x[1] + x[3] - x[7] - x[8] + x[11] + x[12] + x[13];
    const V w97 = -y[28];

    const V w98 = w96 * w97;

    const V w99 = x[6] + x[8] + x[11] + x[13];

    const V w100 = w99 * y[30];

    const V w101 = -x[10] - x[14];
    const V w102 = -y[3];

    const V w103 = w101 * w102;

    const V w104 = -x[5] - x[10] - x[14];
    const V w105 = y[3] + y[38];

    const V w106 = w104 * w105;

    const V w107 = x[1] + x[3];
    const V w108 = -y[11];

    const V w109 = w107 * w108;

    const V w110 = y[20] - y[29] - y[30];

    const V w111 = x[8] * w110;

    const V w112 = -y[10] - y[19] + y[28] + y[37];

    const V w113 = x[6] * w112;

    const V w114 = -x[5];
    const V w115 = -y[2] - y[3];

    const V w116 = w114 * w115;

    const V w117 = -x[9];
    const V w118 = y[38] - y[21] + y[39];

    const V w119 = w117 * w118;

    const V w120 = x[5] + x[10] + x[13];
    const V w121 = y[38] - y[2];

    const V w122 = w120 * w121;

    const V w123 = -x[0] - x[4] - x[10] - x[14];

    const V w124 = w123 * y[38];

    const V w125 = x[10] - x[5] + x[11];

    const V w126 = w125 * y[1];

    const V w127 = y[8] + y[22] - y[24] + y[26];

    const V w128 = x[12] * w127;

    const V w129 = y[31] - y[8] - y[33] + y[35];

    const V w130 = x[13] * w129;

    const V w131 = x[12] - x[5];
    const V w132 = y[25] - y[8];

    const V w133 = w131 * w132;

    const V w134 = -x[0] - x[13];
    const V w135 = -y[8] - y[32];

    const V w136 = w134 * w135;

    const V w137 = -x[0];
    const V w138 = y[4] - y[5] + y[6] + y[32];

    const V w139 = w137 * w138;

    const V w140 = -x[0] - x[3] + x[8];
    const V w141 = y[4] - y[5] + y[6] - y[7] + y[32];

    const V w142 = w140 * w141;

    const V w143 = x[1] + x[3] - x[13];
    const V w144 = -y[17] - y[31];

    const V w145 = w143 * w144;

    const V w146 = x[7] - x[9] - x[12];
    const V w147 = y[24] + y[44];

    const V w148 = w146 * w147;

    const V w149 = x[12] - x[10] - x[13];
    const V w150 = -y[8];

    const V w151 = w149 * w150;

    const V w152 = x[3] - x[4] - x[13];
    const V w153 = y[33] + y[44];

    const V w154 = w152 * w153;

    const V w155 = -x[5];
    const V w156 = y[4] + y[6] - y[7] - y[25];

    const V w157 = w155 * w156;

    const V w158 = -x[6] - x[7] + x[12];
    const V w159 = -y[17] - y[22];

    const V w160 = w158 * w159;

    const V w161 = x[1] + x[3] + x[6] + x[7] - x[11] - x[12] - x[13];
    const V w162 = -y[17];

    const V w163 = w161 * w162;

    const V w164 = x[4] - x[3] - x[7] + x[9] + x[12] + x[13] - x[14];

    const V w165 = w164 * y[44];

    const V w166 = x[7] - x[8] - x[12];
    const V w167 = y[25] - y[17] + y[26] + y[44];

    const V w168 = w166 * w167;

    const V w169 = x[10] - x[5] + x[11];
    const V w170 = y[4] - y[16];

    const V w171 = w169 * w170;

    const V w172 = -x[10] - x[11];

    const V w173 = w172 * y[4];

    const V w174 = x[5] - x[10] - x[14];
    const V w175 = y[43] - y[6];

    const V w176 = w174 * w175;

    const V w177 = -x[10] - x[14];
    const V w178 = -y[6];

    const V w179 = w177 * w178;

    const V w180 = -x[8];
    const V w181 = y[25] - y[17] + y[26] - y[31] - y[33] + y[34] + y[35] + y[44];

    const V w182 = w180 * w181;

    const V w183 = x[3] - x[4] - x[8];
    const V w184 = y[33] + y[43];

    const V w185 = w183 * w184;

    const V w186 = x[1] + x[3] - x[8];
    const V w187 = y[16] - y[31];

    const V w188 = w186 * w187;

    const V w189 = x[3] - x[4] + x[5] - x[8] + x[9] - x[10] - x[14];

    const V w190 = w189 * y[43];

    const V w191 = x[2] - x[8];
    const V w192 = y[25] - y[17] + y[26] + y[35] + y[44];

    const V w193 = w191 * w192;

    const V w194 = x[3] - x[8];
    const V w195 = y[4] - y[5] + y[6] - y[7] - y[16] + y[32] + y[34] + y[43];

    const V w196 = w194 * w195;

    const V w197 = x[1] + x[3] - x[5] - x[6] - x[8] + x[10] + x[11];

    const V w198 = w197 * y[16];

    const V w199 = x[3] - x[4];

    const V w200 = w199 * y[33];

    const V w201 = x[2] + x[5] - x[7];
    const V w202 = -y[25];

    const V w203 = w201 * w202;

    const V w204 = x[2] - x[0] - x[3];

    const V w205 = w204 * y[32];

    const V w206 = x[1] + x[3];
    const V w207 = -y[31];

    const V w208 = w206 * w207;

    const V w209 = -x[6] - x[7];

    const V w210 = w209 * y[22];

    const V w211 = y[22] + y[23] - y[24] + y[26];

    const V w212 = x[12] * w211;

    const V w213 = -y[7] - y[8] + y[16] - y[31] + y[33] - y[34] - y[35] + y[43];

    const V w214 = x[13] * w213;

    const V w215 = y[23] - y[22] - y[24] + y[32];

    const V w216 = x[2] * w215;

    const V w217 = x[2] - x[7] + x[9];
    const V w218 = y[40] - y[24] - y[41];

    const V w219 = w217 * w218;

    const V w220 = x[2] - x[6] - x[7];
    const V w221 = y[14] - y[15] - y[22];

    const V w222 = w220 * w221;

    const V w223 = x[2] - x[7];
    const V w224 = y[4] - y[5] + y[6] - y[7] + y[14] - y[15] - y[23] - y[25] + y[40] - y[41];

    const V w225 = w223 * w224;

    const V w226 = y[13] - y[14] + y[15] - y[31];

    const V w227 = x[1] * w226;

    const V w228 = x[7] - x[9];
    const V w229 = -y[24];

    const V w230 = w228 * w229;

    const V w231 = x[10] - x[0] + x[14];
    const V w232 = y[15] - y[6] - y[40] + y[41];

    const V w233 = w231 * w232;

    const V w234 = x[2] - x[0] - x[4] - x[7] + x[9] + x[10] + x[14];
    const V w235 = y[40] - y[15] - y[41];

    const V w236 = w234 * w235;

    const V w237 = x[10] - x[0] + x[11];
    const V w238 = y[4] - y[14] + y[15] - y[40];

    const V w239 = w237 * w238;

    const V w240 = x[1] + x[2] - x[4] - x[6] - x[7] + x[9];
    const V w241 = y[40] - y[15];

    const V w242 = w240 * w241;

    const V w243 = x[1] + x[2] - x[4] - x[7] + x[9];
    const V w244 = -y[15];

    const V w245 = w243 * w244;

    const V w246 = x[2] - x[3] + x[13];
    const V w247 = y[32] - y[17] + y[35] + y[44];

    const V w248 = w246 * w247;

    const V w249 = y[26] - y[17] + y[35] + y[44];

    const V w250 = x[2] * w249;

    const V w251 = x[1] + x[2] - x[4] - x[6] - x[7];

    const V w252 = w251 * y[40];

    const V w253 = -x[14];
    const V w254 = y[6] - y[15] - y[42] + y[44];

    const V w255 = w253 * w254;

    const V w256 = x[11] - x[14];
    const V w257 = -y[15];

    const V w258 = w256 * w257;

    const V w259 = y[40] - y[24] - y[42] + y[43];

    const V w260 = x[9] * w259;

    const V w261 = -x[0] - x[1] - x[2] + x[6] + x[7] + x[10] + x[11];
    const V w262 = y[14] - y[15] + y[40];

    const V w263 = w261 * w262;

    const V w264 = y[33] + y[40] - y[41] + y[42];

    const V w265 = x[4] * w264;

    const V w266 = x[2] - x[0] - x[3] + x[5] - x[7] + x[8];
    const V w267 = y[4] - y[5] + y[6] - y[7];

    const V w268 = w266 * w267;

    const V w269 = -x[11];
    const V w270 = y[4] - y[13] - y[17] - y[40];

    const V w271 = w269 * w270;

    const V w272 = -x[6];
    const V w273 = y[13] - y[15] - y[16] - y[22];

    const V w274 = w272 * w273;

    const V w275 = x[10] - x[5] - x[13];
    const V w276 = -y[7] - y[8] + y[16] + y[43];

    const V w277 = w275 * w276;

    const V w278 = x[10] - x[0];
    const V w279 = -y[5] - y[8] + y[14] + y[41];

    const V w280 = w278 * w279;

    const V w281 = x[11] - x[14];
    const V w282 = y[40] - y[15];

    const V w283 = w281 * w282;

    out[0] = OT_FMA(-w12 - w15 - w17 - w19 - w28 - w40 - w46 - w48 - w51 - w76 - w81 - w86, w103, -2) - w106 - w113 - w116 - w122;
    out[1] = OT_FMA(w22 + w25 + w28 + w31 + w57 + w60 + w63 + w73 + w79 + w81, w113, 2);
    out[2] = w15 + w17 + w40 + w46 - w93 + w103 + w106 - w109 + w116 + w122 - w124;
    out[3] = -w12 - w19 - w48 - w51 + w60 + w63 + w79 - w95 - w103 + w109 + w113 - w124;
    out[4] = -w173 - w208 - w210 - w222 + w227 - w239 - w252 - w263;
    out[5] = w139 - w173 + w179 - w205 - w210 + w216 - w219 - w222 - w230 + w233 + w236 - w239 - w245 - w252 - w263;
    out[6] = w179 + w200 - w219 - w230 + w233 + w236 - w245 + w265;
    out[7] = w142 - w139 - w182 - w185 + w188 + w193 + w196 + w200 - w208 - w250;
    out[8] = w130 + w136 - w145 - w154 + w200 + w205 + w208 - w248 + w250;
    out[9] = w9 + w12 + w15 + w17 + w19 + w28 + w71 + w76 + w113;
    out[10] = w3 + w6 - w17 + w19 + w37 + w54 + w68 - w71 - w113;
    out[11] = -w17 - w63 - w65 - w88 + w103 + w106 - w109 - w111 + w116 + w124;
    out[12] = w19 + w63 + w65 + w79 + w88 - w103 - w106 + w109 + w113 - w119 - w124;
    out[13] = -w171 - w173 + w188 - w198 - w208 - w210 + w242 - w245 - w252 - w274;
    out[14] = w142 - w157 - w203 - w205 - w210 + w216 - w219 - w222 + w225 - w230 + w242 - w245 - w252 - w268;
    out[15] = w179 - w176 - w185 + w190 + w200 - w230 + w242 - w245 - w252 - w260;
    out[16] = w157 - w171 - w173 - w176 + w179 - w182 - w185 + w188 + w190 + w193 - w198 + w200 + w203 - w208 - w250;
    out[17] = w128 + w133 - w148 + w160 + w168 - w193 - w203 + w210 - w230 + w250;
    out[18] = OT_FMA(-w31 - w34 - w37 + w40 + w51 + w71 + w86, w103, 2) + w106 + w116 + w122 - w126;
    out[19] = w6 - w17 + w19 - w25 + w37 - w43 + w54 - w57 - w60 - w63 + w68 - w71 - w73 - w79 - w98 - w113 + w126;
    out[20] = w54 - w17 - w57 - w84 + w88 - w98 - w100 - w103 - w106 + w109 - w116 - w122;
    out[21] = w6 + w19 - w25 - w43 - w60 - w63 - w79 - w88 - w91 + w100 + w103 - w109 - w113;
    out[22] = w145 - w160 - w163 - w173 - w208 - w210 + w258 + w271 - w283;
    out[23] = w136 - w128 + w139 - w151 - w173 + w179 + w212 + w233 - w239 - w280 - w283;
    out[24] = -w148 - w154 - w165 + w179 + w200 - w230 + w255 - w258;
    out[25] = w133 - w130 - w151 + w157 - w171 - w173 - w176 + w179 - w214 - w277;
    out[26] = w128 + w130 - w145 - w148 + w151 - w154 + w160 + w163 - w165 + w200 + w208 + w210 - w230;
