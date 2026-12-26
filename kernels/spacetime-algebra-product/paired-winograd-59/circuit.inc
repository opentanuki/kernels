/* Generated from circuit C001880,
 * spacetime-algebra-product-paired-winograd-59.txt by tools/circuit_body.py:
 * 59 products and 229 linear gates, of which 39 are weighted gates OT_FMA(v,
 * u, w), with 1 separate scaling and 18 negations. Inputs x, y and output
 * out. */
    const V w0 = x[12] + x[13];
    const V w1 = x[10] + x[11];
    const V w2 = x[6] - x[7];
    const V w3 = x[0] - x[1];
    const V w4 = x[12] - x[13];
    const V w5 = w2 - w4;
    const V w6 = w3 - w4;
    const V w7 = w2 - w1;
    const V w8 = OT_FMA(w7, x[11], 2);
    const V w9 = OT_FMA(-w7, x[6], 2);
    const V w10 = w6 + w8;
    const V w11 = OT_FMA(-w2, w10, 0.5f);
    const V w12 = OT_FMA(w3, w10, -0.5f);
    const V w13 = w10 - w5;
    const V w14 = x[0] + x[1];
    const V w15 = w14 - w1;
    const V w16 = w14 + w0;
    const V w17 = w16 - w9;
    const V w18 = w15 - w17;
    const V w19 = OT_FMA(-w0, w17, 0.5f);
    const V w20 = OT_FMA(w1, w17, 0.5f);
    const V w21 = x[14] - x[15];
    const V w22 = x[9] - x[8];
    const V w23 = x[5] + x[4];
    const V w24 = x[3] + x[2];
    const V w25 = x[15] + x[14];
    const V w26 = w25 + w23;
    const V w27 = w25 - w24;
    const V w28 = w23 - w22;
    const V w29 = OT_FMA(w28, x[8], -2);
    const V w30 = OT_FMA(-w28, x[5], 2);
    const V w31 = w27 + w29;
    const V w32 = OT_FMA(-w23, w31, 0.5f);
    const V w33 = OT_FMA(w24, w31, 0.5f);
    const V w34 = w31 - w26;
    const V w35 = x[2] - x[3];
    const V w36 = w35 - w22;
    const V w37 = w35 + w21;
    const V w38 = w37 - w30;
    const V w39 = w36 - w38;
    const V w40 = OT_FMA(-w21, w38, 0.5f);
    const V w41 = OT_FMA(w22, w38, 0.5f);
    const V w42 = y[12] + y[13];
    const V w43 = y[0] + y[1];
    const V w44 = y[11] - y[10];
    const V w45 = y[7] - y[6];
    const V w46 = y[12] - y[13];
    const V w47 = w44 - w46;
    const V w48 = w45 - w46;
    const V w49 = w44 - w43;
    const V w50 = OT_FMA(w49, y[1], 2);
    const V w51 = OT_FMA(-w49, y[11], 2);
    const V w52 = w48 + w50;
    const V w53 = OT_FMA(-w44, w52, 0.5f);
    const V w54 = OT_FMA(w45, w52, -0.5f);
    const V w55 = w52 - w47;
    const V w56 = y[7] + y[6];
    const V w57 = w56 - w43;
    const V w58 = w56 + w42;
    const V w59 = w58 - w51;
    const V w60 = w57 - w59;
    const V w61 = OT_FMA(-w42, w59, 0.5f);
    const V w62 = OT_FMA(w43, w59, 0.5f);
    const V w63 = y[9] - y[8];
    const V w64 = y[5] - y[4];
    const V w65 = y[15] + y[14];
    const V w66 = y[3] + y[2];
    const V w67 = y[8] + y[9];
    const V w68 = w67 + w65;
    const V w69 = w67 + w66;
    const V w70 = w65 - w64;
    const V w71 = OT_FMA(w70, y[5], 2);
    const V w72 = OT_FMA(-w70, y[15], 2);
    const V w73 = w69 + w71;
    const V w74 = OT_FMA(-w65, w73, 0.5f);
    const V w75 = OT_FMA(w66, w73, -0.5f);
    const V w76 = w73 - w68;
    const V w77 = y[3] - y[2];
    const V w78 = w77 - w64;
    const V w79 = w77 + w63;
    const V w80 = w79 - w72;
    const V w81 = w78 - w80;
    const V w82 = OT_FMA(-w63, w80, 0.5f);
    const V w83 = OT_FMA(w64, w80, 0.5f);
    const V w84 = w21 - w2;
    const V w85 = w84 - w0;
    const V w86 = w23 + w85;
    const V w87 = w2 + w85;
    const V w88 = w58 + w69;
    const V w89 = w72 - w88;
    const V w90 = w89 - w50;
    const V w91 = w89 + w69;

    const V w92 = w0 * w69;
    const V w93 = w23 * w50;
    const V w94 = w86 * w72;
    const V w95 = w2 * w90;
    const V w96 = w84 * w88;
    const V w97 = w85 * w89;
    const V w98 = w87 * w91;

    const V w99 = w97 - w92;
    const V w100 = w99 - w98;
    const V w101 = w99 + w96;
    const V w102 = w92 + w93;
    const V w103 = w101 - w94;
    const V w104 = w100 + w95;
    const V w105 = w100 + w96;
    const V w106 = w22 + w3;
    const V w107 = w106 - w1;
    const V w108 = w24 + w107;
    const V w109 = w3 - w107;
    const V w110 = w51 - w71;
    const V w111 = w79 - w110;
    const V w112 = w111 + w48;
    const V w113 = w111 - w71;

    const V w114 = w1 * w71;
    const V w115 = w24 * w48;
    const V w116 = w108 * w79;
    const V w117 = w3 * w112;
    const V w118 = w106 * w110;
    const V w119 = w107 * w111;
    const V w120 = w109 * w113;

    const V w121 = w114 + w119;
    const V w122 = w121 + w120;
    const V w123 = w121 + w118;
    const V w124 = w114 + w115;
    const V w125 = w123 - w116;
    const V w126 = w122 - w117;
    const V w127 = w122 + w118;
    const V w128 = w39 + w5;
    const V w129 = w18 - w128;
    const V w130 = w26 + w129;
    const V w131 = w5 + w129;
    const V w132 = w57 + w68;
    const V w133 = w81 - w132;
    const V w134 = w133 - w55;
    const V w135 = w133 + w68;

    const V w136 = w18 * w68;
    const V w137 = w26 * w55;
    const V w138 = w130 * w81;
    const V w139 = w5 * w134;
    const V w140 = w128 * w132;
    const V w141 = w129 * w133;
    const V w142 = w131 * w135;

    const V w143 = w136 + w141;
    const V w144 = w143 - w142;
    const V w145 = w143 - w140;
    const V w146 = w136 - w137;
    const V w147 = w145 - w138;
    const V w148 = w144 + w139;
    const V w149 = w144 - w140;
    const V w150 = w30 + w6;
    const V w151 = w150 - w9;
    const V w152 = w27 - w151;
    const V w153 = w6 - w151;
    const V w154 = w75 - w61;
    const V w155 = w83 - w154;
    const V w156 = w155 + w53;
    const V w157 = w155 + w75;

    const V w158 = w9 * w75;
    const V w159 = w27 * w53;
    const V w160 = w152 * w83;
    const V w161 = w6 * w156;
    const V w162 = w150 * w154;
    const V w163 = w151 * w155;
    const V w164 = w153 * w157;

    const V w165 = w163 - w158;
    const V w166 = w165 + w164;
    const V w167 = w165 + w162;
    const V w168 = w158 + w159;
    const V w169 = w167 + w160;
    const V w170 = w166 - w161;
    const V w171 = w166 + w162;
    const V w172 = w37 - w8;
    const V w173 = w172 - w16;
    const V w174 = w29 + w173;
    const V w175 = w8 + w173;
    const V w176 = w62 + w74;
    const V w177 = w82 + w176;
    const V w178 = w54 - w177;
    const V w179 = w74 - w177;

    const V w180 = w16 * w74;
    const V w181 = w29 * w54;
    const V w182 = w174 * w82;
    const V w183 = w8 * w178;
    const V w184 = w172 * w176;
    const V w185 = w173 * w177;
    const V w186 = w175 * w179;

    const V w187 = w180 + w185;
    const V w188 = w187 + w186;
    const V w189 = w184 - w187;
    const V w190 = w181 - w180;
    const V w191 = w189 + w182;
    const V w192 = w183 - w188;
    const V w193 = w184 - w188;

    const V w194 = w15 * w76;
    const V w195 = w34 * w47;

    const V w196 = w194 + w195;

    const V w197 = w15 * w60;
    const V w198 = w34 * w78;

    const V w199 = w197 - w198;

    const V w200 = w36 * w76;
    const V w201 = w13 * w47;

    const V w202 = w200 + w201;

    const V w203 = w36 * w60;
    const V w204 = w13 * w78;

    const V w205 = w203 - w204;

    const V w206 = w20 * w65;
    const V w207 = w33 * w45;

    const V w208 = w206 + w207;

    const V w209 = w20 * w43;
    const V w210 = w33 * w63;

    const V w211 = w209 - w210;

    const V w212 = w41 * w65;
    const V w213 = w12 * w45;

    const V w214 = w212 - w213;

    const V w215 = w41 * w43;
    const V w216 = w12 * w63;

    const V w217 = w215 + w216;

    const V w218 = w19 * w66;
    const V w219 = w32 * w44;

    const V w220 = w218 + w219;

    const V w221 = w19 * w42;
    const V w222 = w32 * w64;

    const V w223 = w222 - w221;

    const V w224 = w40 * w66;
    const V w225 = w11 * w44;

    const V w226 = w224 + w225;

    const V w227 = w40 * w42;
    const V w228 = w11 * w64;

    const V w229 = w228 - w227;
    const V w230 = OT_FMA(w102, w208, 2) - w124;
    const V w231 = w230 - w196;
    const V w232 = w220 - w208;
    const V w233 = OT_FMA(w232, w231, 0.5f);
    const V w234 = OT_FMA(w105 + w127, w217, -2);
    const V w235 = w146 + w230;
    const V w236 = w234 - w149;
    const V w237 = w235 + w236;
    const V w238 = w205 + w234;
    const V w239 = w217 - w229;
    const V w240 = OT_FMA(w239, w238, 0.5f);
    const V w241 = OT_FMA(w193, w238, 0.5f) - w105;
    const V w242 = OT_FMA(w171, w237, 0.5f) + w239 - w127;
    const V w243 = OT_FMA(w168 + w124 + w232, w237, 0.5f);
    const V w244 = OT_FMA(-w190, w231, 0.5f) - w102;
    const V w245 = OT_FMA(-w103, w223, 2) - w125;
    const V w246 = OT_FMA(0.5f*w147, w245, 0.5f);
    const V w247 = w211 - w223;
    const V w248 = w246 + w247;
    const V w249 = OT_FMA(w126 + w104, w226, -2);
    const V w250 = w245 - w199;
    const V w251 = w202 + w249;
    const V w252 = w250 + w251;
    const V w253 = w249 - w148;
    const V w254 = w226 - w214;
    const V w255 = OT_FMA(w254, w253, 0.5f);
    const V w256 = OT_FMA(w170, w253, 0.5f) - w126;
    const V w257 = OT_FMA(w192, w252, 0.5f) + w254 - w104;
    const V w258 = OT_FMA(w103 + w247, w252, 0.5f) - w191;
    const V w259 = w125 + w246 - w169;
    out[0] = w248 + w256;
    out[1] = w248 - w256;
    out[2] = w243 - w236;
    const V w263 = w233 + w241;
    out[4] = -w263;
    out[5] = w241 - w233;
    out[6] = w251 - w258;
    out[7] = -w258;
    out[8] = w244 - w240;
    out[9] = w240 + w244;
    out[10] = -w257;
    out[11] = w257 - w250;
    out[12] = w255 - w259;
    const V w273 = w255 + w259;
    out[13] = -w273;
    out[15] = w235 - w242;
    out[3] = w243;
    out[14] = w242;
