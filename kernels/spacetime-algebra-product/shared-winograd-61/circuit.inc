/* Generated from circuit C001491,
 * spacetime-algebra-product-shared-winograd-61.txt by tools/circuit_body.py:
 * 61 products and 213 linear gates, of which 32 are weighted gates OT_FMA(v,
 * u, w), with 8 separate scalings and 7 negations. Inputs x, y and output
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
    const V w22 = w15 + w12;
    const V w23 = w11 + w8;
    const V w24 = w15 - w13;
    const V w25 = w11 - w9;
    const V w26 = w25 + w24;
    const V w27 = w18 + w24;
    const V w28 = w19 + w25;
    const V w29 = OT_FMA(w27, w12, 2);
    const V w30 = OT_FMA(w28, w8, 2);
    const V w31 = OT_FMA(w27, w13, 2);
    const V w32 = OT_FMA(w28, w9, 2);
    const V w33 = w2 - w0;
    const V w34 = w2 + w1;
    const V w35 = w3 + w0;
    const V w36 = w3 - w1;
    const V w37 = w33 + w36;
    const V w38 = OT_FMA(w37, w0, 2);
    const V w39 = OT_FMA(w37, w1, 2);
    const V w40 = w4 - w6;
    const V w41 = w6 + w5;
    const V w42 = w7 + w4;
    const V w43 = w5 - w7;
    const V w44 = w40 + w43;
    const V w45 = OT_FMA(w44, w4, -2);
    const V w46 = OT_FMA(w44, w5, -2);
    const V w47 = y[0] + y[1];
    const V w48 = y[7] + y[6];
    const V w49 = y[11] + y[10];
    const V w50 = y[12] + y[13];
    const V w51 = y[3] + y[2];
    const V w52 = y[4] + y[5];
    const V w53 = y[8] + y[9];
    const V w54 = y[15] + y[14];
    const V w55 = y[2] - y[3];
    const V w56 = y[5] - y[4];
    const V w57 = y[9] - y[8];
    const V w58 = y[14] - y[15];
    const V w59 = y[0] - y[1];
    const V w60 = y[7] - y[6];
    const V w61 = y[11] - y[10];
    const V w62 = y[12] - y[13];
    const V w63 = w47 - w48;
    const V w64 = w51 - w52;
    const V w65 = w64 + w63;
    const V w66 = w49 + w47;
    const V w67 = w53 + w51;
    const V w68 = w67 + w66;
    const V w69 = w50 + w48;
    const V w70 = w54 + w52;
    const V w71 = w70 + w69;
    const V w72 = w49 - w50;
    const V w73 = w53 - w54;
    const V w74 = w63 + w72;
    const V w75 = w64 + w73;
    const V w76 = OT_FMA(w74, w47, -2);
    const V w77 = OT_FMA(w75, w51, -2);
    const V w78 = OT_FMA(w74, w50, 2);
    const V w79 = OT_FMA(w75, w54, 2);
    const V w80 = w56 - w55;
    const V w81 = w57 + w55;
    const V w82 = w58 + w56;
    const V w83 = w58 - w57;
    const V w84 = w80 + w83;
    const V w85 = OT_FMA(w84, w55, 2);
    const V w86 = OT_FMA(-w84, w58, 2);
    const V w87 = w60 - w59;
    const V w88 = w61 + w59;
    const V w89 = w62 + w60;
    const V w90 = w62 - w61;
    const V w91 = w87 + w90;
    const V w92 = OT_FMA(w91, w59, 2);
    const V w93 = OT_FMA(-w91, w62, 2);
    const V w94 = w17 - w3;
    const V w95 = w15 - w94;
    const V w96 = w7 + w94;
    const V w97 = w89 + w71;
    const V w98 = w97 - w69;
    const V w99 = w97 - w82;

    const V w100 = w3 * w69;
    const V w101 = w7 * w82;
    const V w102 = w96 * w89;
    const V w103 = w15 * w99;
    const V w104 = w17 * w71;
    const V w105 = w94 * w97;
    const V w106 = w95 * w98;

    const V w107 = w100 + w105 + w106;
    const V w108 = w100 - w101;
    const V w109 = w102 + w106;
    const V w110 = w107 - w103;
    const V w111 = w107 - w104;
    const V w112 = w16 - w2;
    const V w113 = w14 - w112;
    const V w114 = w6 + w112;
    const V w115 = w88 + w68;
    const V w116 = w115 - w66;
    const V w117 = w115 - w81;

    const V w118 = w2 * w66;
    const V w119 = w6 * w81;
    const V w120 = w114 * w88;
    const V w121 = w14 * w117;
    const V w122 = w16 * w68;
    const V w123 = w112 * w115;
    const V w124 = w113 * w116;

    const V w125 = w118 + w123 + w124;
    const V w126 = w118 - w119;
    const V w127 = w120 + w124;
    const V w128 = w125 - w121;
    const V w129 = w125 - w122;
    const V w130 = w26 - w36;
    const V w131 = w24 - w130;
    const V w132 = w43 - w130;
    const V w133 = w87 - w65;
    const V w134 = w133 + w63;
    const V w135 = w133 - w80;

    const V w136 = w36 * w63;
    const V w137 = w43 * w80;
    const V w138 = w132 * w87;
    const V w139 = w24 * w135;
    const V w140 = w26 * w65;
    const V w141 = w130 * w133;
    const V w142 = w131 * w134;

    const V w143 = w141 + w142 - w136;
    const V w144 = w137 - w136;
    const V w145 = w138 - w142;
    const V w146 = w143 - w139;
    const V w147 = w143 + w140;

    const V w148 = w34 * w78;
    const V w149 = w41 * w86;

    const V w150 = w148 - w149;

    const V w151 = w34 * w79;
    const V w152 = w41 * w93;

    const V w153 = w151 + w152;

    const V w154 = w21 * w78;
    const V w155 = w20 * w86;

    const V w156 = w154 + w155;

    const V w157 = w21 * w79;
    const V w158 = w20 * w93;

    const V w159 = w158 - w157;

    const V w160 = w35 * w76;
    const V w161 = w42 * w85;

    const V w162 = w160 + w161;

    const V w163 = w35 * w77;
    const V w164 = w42 * w92;

    const V w165 = w163 - w164;

    const V w166 = w23 * w76;
    const V w167 = w22 * w85;

    const V w168 = w167 - w166;

    const V w169 = w23 * w77;
    const V w170 = w22 * w92;

    const V w171 = w169 + w170;

    const V w172 = w33 * w72;
    const V w173 = w40 * w83;

    const V w174 = w173 - w172;

    const V w175 = w33 * w73;
    const V w176 = w40 * w90;

    const V w177 = w175 + w176;

    const V w178 = w19 * w72;
    const V w179 = w18 * w83;

    const V w180 = w179 - w178;

    const V w181 = w19 * w73;
    const V w182 = w18 * w90;

    const V w183 = w181 + w182;

    const V w184 = w38 * w47;
    const V w185 = w45 * w55;

    const V w186 = w184 + w185;

    const V w187 = w38 * w51;
    const V w188 = w45 * w59;

    const V w189 = w188 - w187;

    const V w190 = w30 * w47;
    const V w191 = w29 * w55;

    const V w192 = w190 + w191;

    const V w193 = w30 * w51;
    const V w194 = w29 * w59;

    const V w195 = w194 - w193;

    const V w196 = w39 * w50;
    const V w197 = w46 * w58;

    const V w198 = w196 + w197;

    const V w199 = w39 * w54;
    const V w200 = w46 * w62;

    const V w201 = w200 - w199;

    const V w202 = w32 * w50;
    const V w203 = w31 * w58;

    const V w204 = w202 + w203;

    const V w205 = w32 * w54;
    const V w206 = w31 * w62;

    const V w207 = w206 - w205;
    const V w208 = w128 + w110;
    const V w209 = w208 - w204;
    const V w210 = w208 - w192;
    const V w211 = w126 + w108;
    const V w212 = w211 - w198;
    const V w213 = w211 - w186;
    const V w214 = w145 + w147;
    const V w215 = w127 - w129;
    const V w216 = w109 - w111;
    const V w217 = w129 + w111;
    const V w218 = w215 + w216;
    const V w219 = w217 - w207;
    const V w220 = w201 + w218;
    const V w221 = w195 - w217;
    const V w222 = w189 + w218;
    const V w223 = w144 - w213;
    const V w224 = OT_FMA(w174 + w213 - w162, w108, -2);
    const V w225 = w174 + w212;
    const V w226 = OT_FMA(w150 + w212 - w144, w126, -2);
    const V w227 = w214 + w222;
    const V w228 = OT_FMA(w165 + w177, w216, 2) - w222;
    const V w229 = w177 - w220;
    const V w230 = OT_FMA(-w153, w215, 2) - w214 - w220;
    const V w231 = w146 - w210;
    const V w232 = OT_FMA(w168 + w180 + w210, w110, -2);
    const V w233 = w180 + w209;
    const V w234 = OT_FMA(w156 + w209 - w146, w128, -2);
    const V w235 = w147 + w221;
    const V w236 = OT_FMA(w171 + w183, w111, -2) - w221;
    const V w237 = w183 + w219;
    const V w238 = OT_FMA(w159 + w219 - w147, w129, -2);
    const V w239 = OT_FMA(0.5f*w223, w235, 0.5f);
    const V w240 = OT_FMA(0.5f*w231, w227, -0.5f);
    out[1] = w223 - w239;
    const V w242 = w231 - w240;
    const V w243 = OT_FMA(0.5f*w224, w236, 0.5f);
    const V w244 = OT_FMA(0.5f*w232, w228, -0.5f);
    out[6] = w224 - w243;
    const V w246 = w232 - w244;
    const V w247 = OT_FMA(0.5f*w225, w237, 0.5f);
    const V w248 = OT_FMA(0.5f*w233, w229, -0.5f);
    out[10] = w225 - w247;
    const V w250 = w233 - w248;
    const V w251 = OT_FMA(0.5f*w226, w238, 0.5f);
    const V w252 = OT_FMA(0.5f*w234, w230, -0.5f);
    out[13] = w226 - w251;
    const V w254 = w234 - w252;
    out[3] = -w242;
    out[4] = -w246;
    out[8] = -w250;
    out[15] = -w254;
    out[0] = w239;
    out[2] = w240;
    out[5] = w244;
    out[7] = w243;
    out[9] = w248;
    out[11] = w247;
    out[12] = w251;
    out[14] = w252;
