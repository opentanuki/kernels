/* Generated from circuit C010385,
 * matrix-multiplication-93-products-m5-n5-p5.txt by tools/circuit_body.py:
 * 93 products and 846 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 70 negations. Inputs x, y and output
 * out. */
    const V w1 = -x[14];
    const V w2 = -y[7] - y[8] - y[9] + y[12] + y[13] + y[14] + y[22] + y[23] + y[24];

    const V w3 = w1 * w2;

    const V w4 = x[8] - x[21];
    const V w5 = y[0] + y[5] - y[15] - y[17];

    const V w6 = w4 * w5;

    const V w7 = x[3] - x[8] + x[16] + x[17] + x[18];
    const V w8 = y[1] - y[16];

    const V w9 = w7 * w8;

    const V w10 = -x[0] - x[3] + x[10] + x[13] - x[20] - x[23];
    const V w11 = y[1] - y[4] + y[11] - y[14];

    const V w12 = w10 * w11;

    const V w13 = x[2] - x[4] - x[7] + x[9];

    const V w14 = w13 * y[13];

    const V w15 = x[6] + x[9] + x[21];
    const V w16 = y[6] - y[9] - y[11] + y[14] + y[22] + y[23] + y[24];

    const V w17 = w15 * w16;

    const V w18 = -x[24];
    const V w19 = y[21] + y[22] + y[23];

    const V w20 = w18 * w19;

    const V w21 = x[9] + x[19];
    const V w22 = y[21] - y[20] + y[23];

    const V w23 = w21 * w22;

    const V w24 = x[8] - x[16] - x[18] - x[19] + x[23];
    const V w25 = y[4] - y[1] - y[11] + y[14] + y[16] - y[19] + y[22] + y[23] + y[24];

    const V w26 = w24 * w25;

    const V w27 = x[2] - x[4] + x[9] + x[19];
    const V w28 = y[10] - y[13] + y[21];

    const V w29 = w27 * w28;

    const V w30 = -x[2];
    const V w31 = -y[11] - y[21];

    const V w32 = w30 * w31;

    const V w33 = x[0] + x[3] - x[6] - x[7] - x[8] - x[10] - x[13] + x[16] + x[17] + x[18] + x[20] - x[21] - x[22];
    const V w34 = y[1] + y[11] - y[14];

    const V w35 = w33 * w34;

    const V w36 = -x[8];
    const V w37 = y[0] + y[5] - y[15];

    const V w38 = w36 * w37;

    const V w39 = x[2] - x[4] + x[10] - x[11] - x[12] + x[22] - x[24];
    const V w40 = y[2] - y[13];

    const V w41 = w39 * w40;

    const V w42 = x[5] - x[6];

    const V w43 = w42 * y[8];

    const V w44 = x[4] - x[2] - x[9];
    const V w45 = y[21] - y[13];

    const V w46 = w44 * w45;

    const V w47 = y[9] - y[6] + y[11] - y[14] + y[21] - y[24];

    const V w48 = x[9] * w47;

    const V w49 = -x[15] - x[18];
    const V w50 = -y[18];

    const V w51 = w49 * w50;

    const V w52 = x[0] - x[1] - x[14];
    const V w53 = -y[3] - y[4] - y[13] - y[23];

    const V w54 = w52 * w53;

    const V w55 = -x[8];
    const V w56 = -y[18];

    const V w57 = w55 * w56;

    const V w58 = -x[1];
    const V w59 = y[0] - y[1] - y[3] + y[5] - y[6] - y[8] - y[15] + y[16] + y[18];

    const V w60 = w58 * w59;

    const V w61 = x[1] - x[0] + x[4] - x[9] - x[19];
    const V w62 = -y[0] - y[13] - y[23];

    const V w63 = w61 * w62;

    const V w64 = x[6] + x[21];
    const V w65 = -y[7] - y[8] - y[9] + y[12] + y[13] + y[14] + y[22] + y[23] + y[24];

    const V w66 = w64 * w65;

    const V w67 = x[6] - x[5] + x[7] + x[15] - x[16] - x[17] - x[20] + x[21] + x[22];

    const V w68 = w67 * y[1];

    const V w69 = x[6] - x[1] + x[7] + x[11];
    const V w70 = y[11] - y[6] - y[14];

    const V w71 = w69 * w70;

    const V w72 = -x[1] - x[2] - x[3] + x[11] + x[12] + x[13] - x[21] - x[22] - x[23];
    const V w73 = -y[15] - y[17];

    const V w74 = w72 * w73;

    const V w75 = -x[1] - x[3] - x[14];
    const V w76 = y[0] + y[10] - y[15] + y[18] + y[19] + y[20];

    const V w77 = w75 * w76;

    const V w78 = x[3] - x[8];
    const V w79 = y[16] + y[18];

    const V w80 = w78 * w79;

    const V w81 = x[1] - x[6] - x[9] - x[11];
    const V w82 = y[9] - y[6] + y[11] - y[14];

    const V w83 = w81 * w82;

    const V w84 = x[1] - x[0] + x[4] + x[24];
    const V w85 = y[2] - y[13] - y[23];

    const V w86 = w84 * w85;

    const V w87 = x[1] - x[0] + x[4] - x[9];
    const V w88 = -y[13] - y[23];

    const V w89 = w87 * w88;

    const V w90 = x[0] - x[1] - x[2] - x[10] + x[11] + x[12] + x[20] - x[21] - x[22];
    const V w91 = -y[2];

    const V w92 = w90 * w91;

    const V w93 = x[1] - x[0] + x[2] + x[10] - x[11] - x[12] - x[20] + x[21] + x[22];
    const V w94 = y[11] - y[14];

    const V w95 = w93 * w94;

    const V w96 = x[4] - x[2] + x[24];
    const V w97 = y[12] + y[13] - y[21];

    const V w98 = w96 * w97;

    const V w99 = -x[6] - x[8] - x[9] + x[16] + x[18] + x[19] - x[21] - x[23] - x[24];
    const V w100 = -y[22] - y[23] - y[24];

    const V w101 = w99 * w100;

    const V w102 = x[4] - x[2] + x[12] - x[14] - x[22] + x[24];
    const V w103 = -y[0] - y[2] - y[10] - y[12] + y[15] + y[17];

    const V w104 = w102 * w103;

    const V w105 = x[11] + x[13] + x[14];
    const V w106 = -y[0] - y[10] + y[15] - y[18] - y[19];

    const V w107 = w105 * w106;

    const V w108 = x[4] - x[2] + x[7] - x[9] - x[10] + x[11] + x[12] + x[17] - x[19];
    const V w109 = y[0] + y[13];

    const V w110 = w108 * w109;

    const V w111 = x[6] + x[8] + x[16];
    const V w112 = -y[0] - y[5];

    const V w113 = w111 * w112;

    const V w114 = x[11] - x[10] + x[14];
    const V w115 = y[3] + y[4] + y[13];

    const V w116 = w114 * w115;

    const V w117 = x[4] - x[2] + x[7] - x[9] + x[17] - x[19];
    const V w118 = y[10] - y[13];

    const V w119 = w117 * w118;

    const V w120 = x[8] + x[23];

    const V w121 = w120 * y[17];

    const V w122 = -x[11] - x[14];
    const V w123 = -y[2] - y[3] - y[4] - y[7] - y[8] - y[9] + y[17] + y[18] + y[19];

    const V w124 = w122 * w123;
    const V w125 = x[18] * y[15];

    const V w126 = x[16] + x[17];
    const V w127 = y[1] - y[10] + y[11] + y[13] - y[16];

    const V w128 = w126 * w127;

    const V w129 = x[8] - x[3] + x[13] - x[16] - x[17] - x[18];
    const V w130 = -y[1] - y[11] + y[14] + y[16];

    const V w131 = w129 * w130;

    const V w132 = x[1] - x[11];
    const V w133 = y[0] - y[3] - y[4] + y[5] - y[8] - y[9] - y[15] + y[18] + y[19];

    const V w134 = w132 * w133;

    const V w135 = x[3] - x[8] + x[15] + x[18];
    const V w136 = y[1] + y[18];

    const V w137 = w135 * w136;

    const V w138 = -x[6] - x[7] - x[21];
    const V w139 = y[6] - y[11] - y[12] - y[13];

    const V w140 = w138 * w139;

    const V w141 = -x[1] - x[4] - x[24];
    const V w142 = y[0] + y[2] + y[10] + y[12] - y[15] - y[17] + y[20] + y[22];

    const V w143 = w141 * w142;

    const V w144 = x[1] + x[3] + x[4] - x[9] - x[19];
    const V w145 = -y[0] - y[10] - y[20];

    const V w146 = w144 * w145;

    const V w147 = x[7] - x[16];
    const V w148 = -y[6] - y[10] + y[11] + y[13];

    const V w149 = w147 * w148;

    const V w150 = x[1] - x[0] + x[2] + x[10] - x[11] - x[12] - x[20] + x[21] + x[22];
    const V w151 = -y[0];

    const V w152 = w150 * w151;

    const V w153 = -x[15];
    const V w154 = y[3] - y[0] - y[18];

    const V w155 = w153 * w154;

    const V w156 = x[6] + x[7] + x[8] - x[16] - x[17] - x[18] + x[21] + x[22] + x[23];
    const V w157 = -y[1] - y[11] - y[12] - y[13];

    const V w158 = w156 * w157;

    const V w159 = -x[9];
    const V w160 = y[21] + y[23];

    const V w161 = w159 * w160;

    const V w162 = x[4] - x[2] + x[7] - x[9] + x[11] + x[12] + x[13] + x[17] - x[19];
    const V w163 = y[0] + y[10];

    const V w164 = w162 * w163;

    const V w165 = x[1] + x[3] + x[4] + x[24];
    const V w166 = -y[0] - y[10] + y[15] + y[17] - y[20];

    const V w167 = w165 * w166;

    const V w168 = x[16] + x[19];
    const V w169 = y[1] - y[4] + y[11] - y[14] - y[16] + y[19] + y[20] - y[23] - y[24];

    const V w170 = w168 * w169;

    const V w171 = -x[16];
    const V w172 = y[5] - y[8] - y[9] - y[10] + y[13] + y[14] - y[20] + y[23] + y[24];

    const V w173 = w171 * w172;

    const V w174 = x[5] - x[6] - x[16];
    const V w175 = y[0] + y[8];

    const V w176 = w174 * w175;

    const V w177 = y[5] + y[7] - y[10] - y[12] - y[20] - y[22];

    const V w178 = x[16] * w177;

    const V w179 = x[8] - x[18] + x[23];
    const V w180 = y[2] + y[3] + y[4] + y[12] + y[13] + y[14] - y[17] - y[18] - y[19] + y[22] + y[23] + y[24];

    const V w181 = w179 * w180;

    const V w182 = x[4] - x[2] + x[11] + x[12] + x[13] - x[22] + x[24];
    const V w183 = -y[0] - y[10] + y[15] + y[17];

    const V w184 = w182 * w183;

    const V w185 = x[0] - x[1];
    const V w186 = y[1] + y[3] + y[13] + y[23];

    const V w187 = w185 * w186;

    const V w188 = x[1] - x[5] - x[11];
    const V w189 = y[3] + y[4] + y[8];

    const V w190 = w188 * w189;

    const V w191 = x[8] - x[3] + x[13];
    const V w192 = -y[18] - y[19];

    const V w193 = w191 * w192;

    const V w194 = -x[5] - x[8] + x[15] + x[18] - x[20] - x[23];
    const V w195 = -y[2] - y[3];

    const V w196 = w194 * w195;

    const V w197 = x[12] - x[14];
    const V w198 = -y[14];

    const V w199 = w197 * w198;

    const V w200 = x[1] - x[5];
    const V w201 = -y[1] - y[3] - y[8];

    const V w202 = w200 * w201;

    const V w203 = x[4] - x[14];
    const V w204 = y[24] - y[21];

    const V w205 = w203 * w204;

    const V w206 = x[16] - x[8] + x[17] + x[18] - x[23];
    const V w207 = -y[1] - y[11] - y[12] - y[13] + y[16];

    const V w208 = w206 * w207;

    const V w209 = x[1] - x[0] + x[2] + x[5] - x[6] - x[7] + x[10] - x[11] - x[12] + x[15] - x[16] - x[17];
    const V w210 = -y[0];

    const V w211 = w209 * w210;

    const V w212 = -y[0] - y[2] - y[5] - y[7] + y[15] + y[17];

    const V w213 = x[21] * w212;

    const V w214 = -y[5] - y[7] + y[10] + y[12] + y[20] + y[22];

    const V w215 = x[1] * w214;

    const V w216 = x[5] + x[21];
    const V w217 = y[2] - y[8];

    const V w218 = w216 * w217;

    const V w219 = x[11] - x[10] + x[12];

    const V w220 = w219 * y[13];

    const V w221 = x[1] - x[6] - x[7];
    const V w222 = -y[6];

    const V w223 = w221 * w222;

    const V w224 = -x[1] - x[8] + x[11];
    const V w225 = y[0] + y[5] - y[15] + y[18] + y[19];

    const V w226 = w224 * w225;

    const V w227 = -x[0] - x[3] + x[5] + x[8] + x[10] + x[13] - x[15] - x[18];
    const V w228 = -y[4];

    const V w229 = w227 * w228;

    const V w230 = -x[1] - x[14];
    const V w231 = y[3] - y[0] + y[4] + y[7] + y[8] + y[9] - y[10] - y[12] + y[15] - y[18] - y[19] - y[20] - y[22];

    const V w232 = w230 * w231;

    const V w233 = -x[5];
    const V w234 = -y[3] - y[8];

    const V w235 = w233 * w234;

    const V w236 = x[2] - x[14];
    const V w237 = -y[14] - y[21];

    const V w238 = w236 * w237;

    const V w239 = x[3] - x[8] - x[13] + x[15] + x[18];
    const V w240 = y[4] + y[18];

    const V w241 = w239 * w240;

    const V w242 = x[3] - x[8] - x[13] + x[16] + x[18] + x[19];
    const V w243 = y[1] - y[4] + y[11] - y[14] - y[16] + y[19];

    const V w244 = w242 * w243;

    const V w245 = x[15] - x[8] + x[18] - x[23];
    const V w246 = y[2] + y[3] - y[18];

    const V w247 = w245 * w246;

    const V w248 = x[16] - x[9];
    const V w249 = y[6] - y[9] - y[11] + y[14] - y[20] + y[23] + y[24];

    const V w250 = w248 * w249;

    const V w251 = x[4] - x[2];
    const V w252 = -y[21];

    const V w253 = w251 * w252;

    const V w254 = -x[1] - x[8];
    const V w255 = y[0] + y[5] - y[15] + y[16] + y[18];

    const V w256 = w254 * w255;

    const V w257 = -x[7];
    const V w258 = y[6] - y[11] - y[13];

    const V w259 = w257 * w258;

    const V w260 = -x[1] - x[3];
    const V w261 = -y[0] - y[10] + y[15] - y[16] - y[18] - y[20];

    const V w262 = w260 * w261;

    const V w263 = x[2] - x[4] + x[22] - x[24];
    const V w264 = -y[12] - y[13];

    const V w265 = w263 * w264;

    const V w266 = -x[0] - x[3] + x[5] + x[8] - x[15] - x[18];
    const V w267 = -y[1];

    const V w268 = w266 * w267;

    out[0] = w29 - w23 + w38 + w46 + w63 + w80 - w89 - w146 - w161 - w256 - w262;
    out[1] = w32 + w38 + w51 - w57 + w60 + w80 - w137 + w202 - w235 - w253 - w256 + w268;
    out[2] = w20 - w38 - w46 - w80 - w86 + w89 - w98 - w143 + w161 + w167 - w215 + w256 + w262;
    out[3] = w46 - w51 + w57 - w89 + w137 - w161 + w187 - w202 + w235 + w253 - w268;
    out[4] = w38 - w3 + w51 - w54 - w57 - w77 + w80 - w137 - w187 + w202 + w205 + w215 - w232 - w235 - w238 - w253 - w256 - w262 + w268;
    out[5] = w38 - w43 - w48 - w113 - w149 - w161 + w173 + w176 + w250 + w259;
    out[6] = w14 + w38 - w46 - w57 + w60 + w202 + w223 - w235 - w253 - w256 + w259;
    out[7] = w17 - w6 - w38 + w43 + w48 - w66 + w140 + w161 + w213 + w218 - w259;
    out[8] = -w14 - w43 + w46 + w57 - w161 + w235 + w253;
    out[9] = w14 + w38 - w46 - w48 - w57 - w71 - w83 - w134 - w190 - w226 - w235 - w253 + w259;
    out[10] = w80 - w77 + w107 - w110 - w119 + w164 - w193 + w220 + w226 - w256 - w262;
    out[11] = w32 - w9 - w35 - w68 - w71 - w95 + w131 - w199 - w223 + w238 + w268;
    out[12] = w41 + w77 - w80 - w104 - w107 + w124 - w134 + w184 + w193 - w215 - w220 - w226 + w232 + w256 + w262 - w265;
    out[13] = w54 - w116 + w137 + w187 - w190 - w202 + w220 + w229 - w241 - w268;
    out[14] = -w3 - w54 - w77 + w80 + w134 - w137 - w187 + w190 - w193 - w199 + w202 + w215 + w226 - w229 - w232 + w241 - w256 - w262 + w268;
    out[15] = w29 - w23 + w43 + w46 + w48 + w63 - w89 + w110 + w119 + w125 + w149 - w173 - w176 - w211 - w220 - w250 - w259;
    out[16] = -w9 - w14 + w29 + w46 - w51 - w80 + w119 + w128 + w137 + w149 - w259;
    out[17] = w23 - w26 - w29 - w43 - w46 - w48 - w63 + w89 - w110 - w119 + w121 - w128 - w149 + w155 + w170 + w173 + w176 + w178 + w181 - w208 + w211 + w220 + w247 + w250 + w259;
    out[18] = w14 + w43 + w51 + w63 - w89 + w110 - w155 - w176 - w211 - w220;
    out[19] = -w14 - w23 + w29 + w46 + w48 - w51 + w119 + w128 - w131 + w149 - w170 - w193 + w241 + w244 - w250 - w259;
    out[20] = w23 - w6 - w29 - w38 - w46 - w63 + w74 + w89 - w110 - w119 - w121 + w146 + w152 + w161 + w164 - w167 + w184 + w220;
    out[21] = -w9 - w38 - w51 + w57 - w60 - w68 - w80 - w98 + w137 - w140 - w158 - w202 - w208 - w223 + w235 + w253 + w256 + w265;
    out[22] = w6 - w20 + w38 + w41 + w46 + w86 - w89 - w92 + w98 + w121 - w161 - w213 - w220 - w265;
    out[23] = -w41 - w46 + w51 - w57 - w86 + w89 + w92 + w161 + w196 - w218 + w220 - w235 + w247 - w253;
    out[24] = w12 - w17 + w20 - w26 + w35 - w38 - w51 + w57 + w71 + w83 - w98 + w101 - w131 + w134 - w140 - w158 + w190 - w193 - w208 + w226 - w229 + w235 + w241 + w244 + w253 + w265;
