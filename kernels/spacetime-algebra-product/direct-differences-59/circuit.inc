/* Generated from circuit C001540,
 * spacetime-algebra-product-direct-differences-59.txt by
 * tools/circuit_body.py: 59 products and 231 linear gates, of which 50 are
 * weighted gates OT_FMA(v, u, w), with 14 separate scalings and 11
 * negations. Inputs x, y and output out. */
    const V w0 = x[0] + x[1];
    const V w1 = x[7] + x[6];
    const V w2 = x[11] + x[10];
    const V w3 = x[12] + x[13];
    const V w4 = w0 - w2;
    const V w5 = w2 + w1;
    const V w6 = w3 + w0;
    const V w7 = w1 - w3;
    const V w8 = w4 + w7;
    const V w9 = OT_FMA(-w8, w0, 2);
    const V w10 = OT_FMA(w8, w1, -2);
    const V w11 = x[3] + x[2];
    const V w12 = x[4] + x[5];
    const V w13 = x[8] + x[9];
    const V w14 = x[15] + x[14];
    const V w15 = w13 - w11;
    const V w16 = w13 + w12;
    const V w17 = w14 + w11;
    const V w18 = w14 - w12;
    const V w19 = w15 + w18;
    const V w20 = OT_FMA(w19, w11, 2);
    const V w21 = OT_FMA(w19, w12, 2);
    const V w22 = x[0] - x[1];
    const V w23 = x[7] - x[6];
    const V w24 = x[11] - x[10];
    const V w25 = x[12] - x[13];
    const V w26 = w22 - w24;
    const V w27 = w24 + w23;
    const V w28 = w25 + w22;
    const V w29 = w23 - w25;
    const V w30 = w26 + w29;
    const V w31 = OT_FMA(-w30, w22, 2);
    const V w32 = OT_FMA(w30, w23, -2);
    const V w33 = OT_FMA(2*x[1], x[2], -2);
    const V w34 = OT_FMA(2*x[6], x[5], -2);
    const V w35 = OT_FMA(2*x[10], x[9], -2);
    const V w36 = OT_FMA(2*x[13], x[14], -2);
    const V w37 = w33 - w35;
    const V w38 = w34 - w36;
    const V w39 = w37 + w38;
    const V w40 = OT_FMA(-w39, w33, 2);
    const V w41 = OT_FMA(w39, w34, -2);
    const V w42 = x[2] - x[9];
    const V w43 = x[9] + x[5];
    const V w44 = x[14] + x[2];
    const V w45 = OT_FMA(-w16, w43, 2);
    const V w46 = OT_FMA(-w17, w44, 2);
    const V w47 = OT_FMA(w15, w42, 2);
    const V w48 = y[0] + y[1];
    const V w49 = y[7] + y[6];
    const V w50 = y[11] + y[10];
    const V w51 = y[12] + y[13];
    const V w52 = w48 - w49;
    const V w53 = w50 + w48;
    const V w54 = w51 + w49;
    const V w55 = w50 - w51;
    const V w56 = w52 + w55;
    const V w57 = OT_FMA(-w56, w48, 2);
    const V w58 = OT_FMA(w56, w51, 2);
    const V w59 = y[2] - y[3];
    const V w60 = y[5] - y[4];
    const V w61 = y[9] - y[8];
    const V w62 = y[14] - y[15];
    const V w63 = w59 - w60;
    const V w64 = w61 + w59;
    const V w65 = w62 + w60;
    const V w66 = w61 - w62;
    const V w67 = w63 + w66;
    const V w68 = OT_FMA(-w67, w59, 2);
    const V w69 = OT_FMA(w67, w62, 2);
    const V w70 = y[0] - y[1];
    const V w71 = y[7] - y[6];
    const V w72 = y[11] - y[10];
    const V w73 = y[12] - y[13];
    const V w74 = w70 - w71;
    const V w75 = w72 + w70;
    const V w76 = w73 + w71;
    const V w77 = w72 - w73;
    const V w78 = w74 + w77;
    const V w79 = OT_FMA(-w78, w70, 2);
    const V w80 = OT_FMA(w78, w73, 2);
    const V w81 = OT_FMA(2*y[0], y[3], 2);
    const V w82 = OT_FMA(2*y[7], y[4], 2);
    const V w83 = OT_FMA(2*y[11], y[8], 2);
    const V w84 = OT_FMA(2*y[12], y[15], 2);
    const V w85 = w81 - w82;
    const V w86 = w83 + w81;
    const V w87 = w84 + w82;
    const V w88 = y[2] - y[5];
    const V w89 = y[9] - y[14];
    const V w90 = w88 + w89;
    const V w91 = OT_FMA(-w90, y[2], 2);
    const V w92 = OT_FMA(w90, y[14], 2);
    const V w93 = OT_FMA(w69, w92, -2);
    const V w94 = OT_FMA(w68, w91, -2);
    const V w95 = OT_FMA(-w66, w89, 2);
    const V w96 = w14 + w36;
    const V w97 = w3 - w96;
    const V w98 = w25 + w96;
    const V w99 = w65 + w87;
    const V w100 = w76 - w99;
    const V w101 = w99 - w54;

    const V w102 = w3 * w54;
    const V w103 = w14 * w65;
    const V w104 = w36 * w76;
    const V w105 = w25 * w87;
    const V w106 = w97 * w100;
    const V w107 = w96 * w99;
    const V w108 = w98 * w101;

    const V w109 = w108 + w106 - w107;
    const V w110 = w102 + w109;
    const V w111 = w103 + w109;
    const V w112 = w104 - w108;
    const V w113 = w105 + w106;
    const V w114 = w13 + w35;
    const V w115 = w2 - w114;
    const V w116 = w24 + w114;
    const V w117 = w64 + w86;
    const V w118 = w75 - w117;
    const V w119 = w117 - w53;

    const V w120 = w2 * w53;
    const V w121 = w13 * w64;
    const V w122 = w35 * w75;
    const V w123 = w24 * w86;
    const V w124 = w115 * w118;
    const V w125 = w114 * w117;
    const V w126 = w116 * w119;

    const V w127 = w126 + w124 - w125;
    const V w128 = w120 + w127;
    const V w129 = w121 + w127;
    const V w130 = w122 - w126;
    const V w131 = w123 + w124;
    const V w132 = w38 - w18;
    const V w133 = w132 - w7;
    const V w134 = w29 + w132;
    const V w135 = w63 + w85;
    const V w136 = w135 - w74;
    const V w137 = w52 - w135;

    const V w138 = w7 * w52;
    const V w139 = w18 * w63;
    const V w140 = w38 * w74;
    const V w141 = w29 * w85;
    const V w142 = w133 * w136;
    const V w143 = w132 * w135;
    const V w144 = w134 * w137;

    const V w145 = w142 - w143 - w144;
    const V w146 = w138 + w145;
    const V w147 = w139 - w145;
    const V w148 = w140 + w144;
    const V w149 = w141 + w142;

    const V w150 = w5 * w58;
    const V w151 = w16 * w69;

    const V w152 = w150 - w151;

    const V w153 = w5 * w93;
    const V w154 = w16 * w80;

    const V w155 = w153 - w154;

    const V w156 = w45 * w58;
    const V w157 = w27 * w69;

    const V w158 = w156 + w157;

    const V w159 = w45 * w93;
    const V w160 = w27 * w80;

    const V w161 = w159 + w160;

    const V w162 = w6 * w57;
    const V w163 = w17 * w68;

    const V w164 = w162 - w163;

    const V w165 = w6 * w94;
    const V w166 = w17 * w79;

    const V w167 = w165 - w166;

    const V w168 = w46 * w57;
    const V w169 = w28 * w68;

    const V w170 = w168 + w169;

    const V w171 = w46 * w94;
    const V w172 = w28 * w79;

    const V w173 = w171 + w172;

    const V w174 = w4 * w55;
    const V w175 = w15 * w66;

    const V w176 = w174 + w175;

    const V w177 = w4 * w95;
    const V w178 = w15 * w77;

    const V w179 = w178 - w177;

    const V w180 = w47 * w55;
    const V w181 = w26 * w66;

    const V w182 = w180 + w181;

    const V w183 = w47 * w95;
    const V w184 = w26 * w77;

    const V w185 = w184 - w183;
    const V w186 = w20 + w40;
    const V w187 = w9 - w186;
    const V w188 = w31 + w186;
    const V w189 = w59 + w81;
    const V w190 = w70 - w189;
    const V w191 = w189 - w48;

    const V w192 = w9 * w48;
    const V w193 = w20 * w59;
    const V w194 = w40 * w70;
    const V w195 = w31 * w81;
    const V w196 = w187 * w190;
    const V w197 = w186 * w189;
    const V w198 = w188 * w191;

    const V w199 = w198 + w196 - w197;
    const V w200 = w192 + w199;
    const V w201 = w193 + w199;
    const V w202 = w194 - w198;
    const V w203 = w195 + w196;
    const V w204 = w41 - w21;
    const V w205 = w204 - w10;
    const V w206 = w32 + w204;
    const V w207 = w62 + w84;
    const V w208 = w73 - w207;
    const V w209 = w207 - w51;

    const V w210 = w10 * w51;
    const V w211 = w21 * w62;
    const V w212 = w41 * w73;
    const V w213 = w32 * w84;
    const V w214 = w205 * w208;
    const V w215 = w204 * w207;
    const V w216 = w206 * w209;

    const V w217 = w215 + w214 - w216;
    const V w218 = w217 - w210;
    const V w219 = w211 + w217;
    const V w220 = w216 - w212;
    const V w221 = w213 - w214;
    const V w222 = w129 + w111;
    const V w223 = w219 - w222;
    const V w224 = w201 - w222;
    const V w225 = OT_FMA(0.5f*w147, w224, -0.5f);
    const V w226 = w164 + w176 + w224;
    const V w227 = OT_FMA(w111, w226, 0.5f);
    const V w228 = OT_FMA(0.5f*w223, w176, 0.5f);
    const V w229 = w152 + w223 - w147;
    const V w230 = OT_FMA(w129, w229, 0.5f);
    const V w231 = w130 + w112;
    const V w232 = w231 - w220;
    const V w233 = w231 - w202;
    const V w234 = w155 + w232;
    const V w235 = w234 - w148;
    const V w236 = OT_FMA(w235, w130, -2);
    const V w237 = w232 + w179;
    const V w238 = w167 + w179;
    const V w239 = w238 + w233;
    const V w240 = OT_FMA(w239, w112, -2);
    const V w241 = w148 - w233;
    const V w242 = w131 + w113;
    const V w243 = w242 + w221;
    const V w244 = w203 - w242;
    const V w245 = w158 - w243;
    const V w246 = w245 + w149;
    const V w247 = OT_FMA(w246, w131, 2);
    const V w248 = w182 - w243;
    const V w249 = w170 + w182;
    const V w250 = w249 + w244;
    const V w251 = OT_FMA(w250, w113, 2);
    const V w252 = w149 + w244;
    const V w253 = w128 + w110;
    const V w254 = w218 - w253;
    const V w255 = w200 - w253;
    const V w256 = w146 + w255;
    const V w257 = OT_FMA(w255, w110, 2);
    const V w258 = OT_FMA(w146, w128, 2) + w254;
    const V w259 = w173 + w185;
    const V w260 = OT_FMA(0.5f*w252, w241, 0.5f);
    const V w261 = OT_FMA(0.5f*w251, w240, -0.5f);
    const V w262 = OT_FMA(0.5f*w248, w237, -0.5f);
    const V w263 = OT_FMA(0.5f*w247, w236, -0.5f);
    out[0] = w225 + w256;
    out[2] = -w260;
    out[3] = w260 - w256 - w241;
    out[4] = w257 - w240 - w261;
    out[6] = OT_FMA(w227, w259, -0.5f);
    out[7] = OT_FMA(w227, w259, 0.5f) - w257;
    out[8] = w254 - w237 - w262;
    out[10] = OT_FMA(w228, w185, -0.5f);
    out[11] = OT_FMA(w228, w185, 0.5f) - w254;
    out[12] = OT_FMA(w230, w161, 0.5f) - w258;
    out[13] = OT_FMA(w230, w161, -0.5f);
    out[15] = w258 - w236 - w263;
    out[1] = w225;
    out[5] = w261;
    out[9] = w262;
    out[14] = w263;
