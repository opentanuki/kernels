/* Generated from circuit C001730,
 * spacetime-algebra-product-shared-winograd-60.txt by tools/circuit_body.py:
 * 60 products and 223 linear gates, of which 32 are weighted gates OT_FMA(v,
 * u, w), with 8 separate scalings and 6 negations. Inputs x, y and output
 * out. */
    const V w0 = x[0] + x[1];
    const V w1 = x[7] + x[6];
    const V w2 = x[11] + x[10];
    const V w3 = x[12] + x[13];
    const V w4 = x[3] + x[2];
    const V w5 = x[4] + x[5];
    const V w6 = x[8] + x[9];
    const V w7 = x[15] + x[14];
    const V w8 = x[2] - x[3];
    const V w9 = x[5] - x[4];
    const V w10 = x[9] - x[8];
    const V w11 = x[14] - x[15];
    const V w12 = x[0] - x[1];
    const V w13 = x[7] - x[6];
    const V w14 = x[11] - x[10];
    const V w15 = x[12] - x[13];
    const V w16 = w10 + w14;
    const V w17 = w11 + w15;
    const V w18 = w14 - w12;
    const V w19 = w10 - w8;
    const V w20 = w14 + w13;
    const V w21 = w10 + w9;
    const V w22 = w21 + w20;
    const V w23 = w15 + w12;
    const V w24 = w11 + w8;
    const V w25 = w24 + w23;
    const V w26 = w15 - w13;
    const V w27 = w11 - w9;
    const V w28 = w18 + w26;
    const V w29 = w19 + w27;
    const V w30 = OT_FMA(w28, w12, 2);
    const V w31 = OT_FMA(w29, w8, 2);
    const V w32 = OT_FMA(w28, w13, 2);
    const V w33 = OT_FMA(w29, w9, 2);
    const V w34 = w2 - w0;
    const V w35 = w2 + w1;
    const V w36 = w3 + w0;
    const V w37 = w3 - w1;
    const V w38 = w34 + w37;
    const V w39 = OT_FMA(w38, w0, 2);
    const V w40 = OT_FMA(w38, w1, 2);
    const V w41 = w4 - w6;
    const V w42 = w6 + w5;
    const V w43 = w7 + w4;
    const V w44 = w5 - w7;
    const V w45 = w41 + w44;
    const V w46 = OT_FMA(w45, w4, -2);
    const V w47 = OT_FMA(w45, w5, -2);
    const V w48 = y[0] + y[1];
    const V w49 = y[7] + y[6];
    const V w50 = y[11] + y[10];
    const V w51 = y[12] + y[13];
    const V w52 = y[3] + y[2];
    const V w53 = y[4] + y[5];
    const V w54 = y[8] + y[9];
    const V w55 = y[15] + y[14];
    const V w56 = y[2] - y[3];
    const V w57 = y[5] - y[4];
    const V w58 = y[9] - y[8];
    const V w59 = y[14] - y[15];
    const V w60 = y[0] - y[1];
    const V w61 = y[7] - y[6];
    const V w62 = y[11] - y[10];
    const V w63 = y[12] - y[13];
    const V w64 = w48 - w49;
    const V w65 = w52 - w53;
    const V w66 = w50 + w48;
    const V w67 = w54 + w52;
    const V w68 = w67 + w66;
    const V w69 = w51 + w49;
    const V w70 = w55 + w53;
    const V w71 = w70 + w69;
    const V w72 = w50 - w51;
    const V w73 = w54 - w55;
    const V w74 = w64 + w72;
    const V w75 = w65 + w73;
    const V w76 = OT_FMA(w74, w48, -2);
    const V w77 = OT_FMA(w75, w52, -2);
    const V w78 = w77 + w76;
    const V w79 = OT_FMA(w74, w51, 2);
    const V w80 = OT_FMA(w75, w55, 2);
    const V w81 = w80 + w79;
    const V w82 = w57 - w56;
    const V w83 = w58 + w56;
    const V w84 = w59 + w57;
    const V w85 = w59 - w58;
    const V w86 = w82 + w85;
    const V w87 = OT_FMA(w86, w56, 2);
    const V w88 = OT_FMA(-w86, w59, 2);
    const V w89 = w61 - w60;
    const V w90 = w62 + w60;
    const V w91 = w63 + w61;
    const V w92 = w63 - w62;
    const V w93 = w89 + w92;
    const V w94 = OT_FMA(w93, w60, 2);
    const V w95 = OT_FMA(-w93, w63, 2);
    const V w96 = w17 - w3;
    const V w97 = w15 - w96;
    const V w98 = w7 + w96;
    const V w99 = w91 + w71;
    const V w100 = w99 - w69;
    const V w101 = w99 - w84;

    const V w102 = w3 * w69;
    const V w103 = w7 * w84;
    const V w104 = w98 * w91;
    const V w105 = w15 * w101;
    const V w106 = w17 * w71;
    const V w107 = w96 * w99;
    const V w108 = w97 * w100;

    const V w109 = w102 + w107 + w108;
    const V w110 = w102 - w103;
    const V w111 = w104 + w108;
    const V w112 = w109 - w105;
    const V w113 = w109 - w106;
    const V w114 = w16 - w2;
    const V w115 = w14 - w114;
    const V w116 = w6 + w114;
    const V w117 = w90 + w68;
    const V w118 = w117 - w66;
    const V w119 = w117 - w83;

    const V w120 = w2 * w66;
    const V w121 = w6 * w83;
    const V w122 = w116 * w90;
    const V w123 = w14 * w119;
    const V w124 = w16 * w68;
    const V w125 = w114 * w117;
    const V w126 = w115 * w118;

    const V w127 = w120 + w125 + w126;
    const V w128 = w120 - w121;
    const V w129 = w122 + w126;
    const V w130 = w127 - w123;
    const V w131 = w127 - w124;

    const V w132 = w37 * w64;
    const V w133 = w44 * w82;

    const V w134 = w133 - w132;

    const V w135 = w37 * w65;
    const V w136 = w44 * w89;

    const V w137 = w135 + w136;

    const V w138 = w27 * w64;
    const V w139 = w26 * w82;

    const V w140 = w139 - w138;

    const V w141 = w27 * w65;
    const V w142 = w26 * w89;

    const V w143 = w141 + w142;
    const V w144 = w22 - w35;
    const V w145 = w20 - w144;
    const V w146 = w42 + w144;
    const V w147 = w95 + w81;
    const V w148 = w147 - w79;
    const V w149 = w147 - w88;

    const V w150 = w35 * w79;
    const V w151 = w42 * w88;
    const V w152 = w146 * w95;
    const V w153 = w20 * w149;
    const V w154 = w22 * w81;
    const V w155 = w144 * w147;
    const V w156 = w145 * w148;

    const V w157 = w150 + w155 + w156;
    const V w158 = w150 - w151;
    const V w159 = w152 + w156;
    const V w160 = w157 - w153;
    const V w161 = w157 - w154;
    const V w162 = w25 - w36;
    const V w163 = w23 - w162;
    const V w164 = w43 + w162;
    const V w165 = w94 - w78;
    const V w166 = w165 + w76;
    const V w167 = w165 - w87;

    const V w168 = w36 * w76;
    const V w169 = w43 * w87;
    const V w170 = w164 * w94;
    const V w171 = w23 * w167;
    const V w172 = w25 * w78;
    const V w173 = w162 * w165;
    const V w174 = w163 * w166;

    const V w175 = w173 + w174 - w168;
    const V w176 = w168 + w169;
    const V w177 = w170 + w174;
    const V w178 = w175 - w171;
    const V w179 = w175 + w172;

    const V w180 = w34 * w72;
    const V w181 = w41 * w85;

    const V w182 = w181 - w180;

    const V w183 = w34 * w73;
    const V w184 = w41 * w92;

    const V w185 = w183 + w184;

    const V w186 = w19 * w72;
    const V w187 = w18 * w85;

    const V w188 = w187 - w186;

    const V w189 = w19 * w73;
    const V w190 = w18 * w92;

    const V w191 = w189 + w190;

    const V w192 = w39 * w48;
    const V w193 = w46 * w56;

    const V w194 = w192 + w193;

    const V w195 = w39 * w52;
    const V w196 = w46 * w60;

    const V w197 = w196 - w195;

    const V w198 = w31 * w48;
    const V w199 = w30 * w56;

    const V w200 = w198 + w199;

    const V w201 = w31 * w52;
    const V w202 = w30 * w60;

    const V w203 = w202 - w201;

    const V w204 = w40 * w51;
    const V w205 = w47 * w59;

    const V w206 = w204 + w205;

    const V w207 = w40 * w55;
    const V w208 = w47 * w63;

    const V w209 = w208 - w207;

    const V w210 = w33 * w51;
    const V w211 = w32 * w59;

    const V w212 = w210 + w211;

    const V w213 = w33 * w55;
    const V w214 = w32 * w63;

    const V w215 = w214 - w213;
    const V w216 = w130 + w112;
    const V w217 = w216 - w212;
    const V w218 = w216 - w200;
    const V w219 = w128 + w110;
    const V w220 = w219 - w206;
    const V w221 = w219 - w194;
    const V w222 = w131 + w113;
    const V w223 = w129 + w111 - w222;
    const V w224 = w222 - w215;
    const V w225 = w209 + w223;
    const V w226 = w203 - w222;
    const V w227 = w197 + w223;
    const V w228 = OT_FMA(w161, w131, -2);
    const V w229 = OT_FMA(w179, w113, -2);
    const V w230 = w134 - w221;
    const V w231 = OT_FMA(w182 + w221 - w176, w110, -2);
    const V w232 = w182 + w220;
    const V w233 = OT_FMA(w158 + w220 - w134, w128, -2);
    const V w234 = w137 + w227;
    const V w235 = OT_FMA(w185, w111, 2) + w229 - w177 - w227;
    const V w236 = w185 - w225;
    const V w237 = OT_FMA(w228, w129, 2) - w159 - w137 - w225;
    const V w238 = w140 - w218;
    const V w239 = OT_FMA(w178 + w188 + w218, w112, -2);
    const V w240 = w188 + w217;
    const V w241 = OT_FMA(w160 + w217 - w140, w130, -2);
    const V w242 = w143 + w226;
    const V w243 = w191 + w229 - w226;
    const V w244 = w191 + w224;
    const V w245 = w224 + w228 - w143;
    const V w246 = OT_FMA(0.5f*w230, w242, 0.5f);
    const V w247 = OT_FMA(0.5f*w238, w234, -0.5f);
    out[1] = w230 - w246;
    const V w249 = w238 - w247;
    const V w250 = OT_FMA(0.5f*w231, w243, 0.5f);
    const V w251 = OT_FMA(0.5f*w239, w235, -0.5f);
    out[6] = w231 - w250;
    const V w253 = w239 - w251;
    const V w254 = OT_FMA(0.5f*w232, w244, 0.5f);
    const V w255 = OT_FMA(0.5f*w240, w236, -0.5f);
    out[10] = w232 - w254;
    const V w257 = w240 - w255;
    const V w258 = OT_FMA(0.5f*w233, w245, 0.5f);
    const V w259 = OT_FMA(0.5f*w241, w237, -0.5f);
    out[13] = w233 - w258;
    const V w261 = w241 - w259;
    out[3] = -w249;
    out[4] = -w253;
    out[8] = -w257;
    out[15] = -w261;
    out[0] = w246;
    out[2] = w247;
    out[5] = w251;
    out[7] = w250;
    out[9] = w255;
    out[11] = w254;
    out[12] = w258;
    out[14] = w259;
