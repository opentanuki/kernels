/* Generated from circuit C001468,
 * spacetime-algebra-product-shared-winograd-62.txt by tools/circuit_body.py:
 * 62 products and 202 linear gates, of which 32 are weighted gates OT_FMA(v,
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
    const V w26 = w18 + w24;
    const V w27 = w19 + w25;
    const V w28 = OT_FMA(w26, w12, 2);
    const V w29 = OT_FMA(w27, w8, 2);
    const V w30 = OT_FMA(w26, w13, 2);
    const V w31 = OT_FMA(w27, w9, 2);
    const V w32 = w2 - w0;
    const V w33 = w2 + w1;
    const V w34 = w3 + w0;
    const V w35 = w3 - w1;
    const V w36 = w32 + w35;
    const V w37 = OT_FMA(w36, w0, 2);
    const V w38 = OT_FMA(w36, w1, 2);
    const V w39 = w4 - w6;
    const V w40 = w6 + w5;
    const V w41 = w7 + w4;
    const V w42 = w5 - w7;
    const V w43 = w39 + w42;
    const V w44 = OT_FMA(w43, w4, -2);
    const V w45 = OT_FMA(w43, w5, -2);
    const V w46 = y[0] + y[1];
    const V w47 = y[7] + y[6];
    const V w48 = y[11] + y[10];
    const V w49 = y[12] + y[13];
    const V w50 = y[3] + y[2];
    const V w51 = y[4] + y[5];
    const V w52 = y[8] + y[9];
    const V w53 = y[15] + y[14];
    const V w54 = y[2] - y[3];
    const V w55 = y[5] - y[4];
    const V w56 = y[9] - y[8];
    const V w57 = y[14] - y[15];
    const V w58 = y[0] - y[1];
    const V w59 = y[7] - y[6];
    const V w60 = y[11] - y[10];
    const V w61 = y[12] - y[13];
    const V w62 = w46 - w47;
    const V w63 = w50 - w51;
    const V w64 = w48 + w46;
    const V w65 = w52 + w50;
    const V w66 = w65 + w64;
    const V w67 = w49 + w47;
    const V w68 = w53 + w51;
    const V w69 = w68 + w67;
    const V w70 = w48 - w49;
    const V w71 = w52 - w53;
    const V w72 = w62 + w70;
    const V w73 = w63 + w71;
    const V w74 = OT_FMA(w72, w46, -2);
    const V w75 = OT_FMA(w73, w50, -2);
    const V w76 = OT_FMA(w72, w49, 2);
    const V w77 = OT_FMA(w73, w53, 2);
    const V w78 = w55 - w54;
    const V w79 = w56 + w54;
    const V w80 = w57 + w55;
    const V w81 = w57 - w56;
    const V w82 = w78 + w81;
    const V w83 = OT_FMA(w82, w54, 2);
    const V w84 = OT_FMA(-w82, w57, 2);
    const V w85 = w59 - w58;
    const V w86 = w60 + w58;
    const V w87 = w61 + w59;
    const V w88 = w61 - w60;
    const V w89 = w85 + w88;
    const V w90 = OT_FMA(w89, w58, 2);
    const V w91 = OT_FMA(-w89, w61, 2);
    const V w92 = w17 - w3;
    const V w93 = w15 - w92;
    const V w94 = w7 + w92;
    const V w95 = w87 + w69;
    const V w96 = w95 - w67;
    const V w97 = w95 - w80;

    const V w98 = w3 * w67;
    const V w99 = w7 * w80;
    const V w100 = w94 * w87;
    const V w101 = w15 * w97;
    const V w102 = w17 * w69;
    const V w103 = w92 * w95;
    const V w104 = w93 * w96;

    const V w105 = w98 + w103 + w104;
    const V w106 = w98 - w99;
    const V w107 = w100 + w104;
    const V w108 = w105 - w101;
    const V w109 = w105 - w102;
    const V w110 = w16 - w2;
    const V w111 = w14 - w110;
    const V w112 = w6 + w110;
    const V w113 = w86 + w66;
    const V w114 = w113 - w64;
    const V w115 = w113 - w79;

    const V w116 = w2 * w64;
    const V w117 = w6 * w79;
    const V w118 = w112 * w86;
    const V w119 = w14 * w115;
    const V w120 = w16 * w66;
    const V w121 = w110 * w113;
    const V w122 = w111 * w114;

    const V w123 = w116 + w121 + w122;
    const V w124 = w116 - w117;
    const V w125 = w118 + w122;
    const V w126 = w123 - w119;
    const V w127 = w123 - w120;

    const V w128 = w35 * w62;
    const V w129 = w42 * w78;

    const V w130 = w129 - w128;

    const V w131 = w35 * w63;
    const V w132 = w42 * w85;

    const V w133 = w131 + w132;

    const V w134 = w25 * w62;
    const V w135 = w24 * w78;

    const V w136 = w135 - w134;

    const V w137 = w25 * w63;
    const V w138 = w24 * w85;

    const V w139 = w137 + w138;

    const V w140 = w33 * w76;
    const V w141 = w40 * w84;

    const V w142 = w140 - w141;

    const V w143 = w33 * w77;
    const V w144 = w40 * w91;

    const V w145 = w143 + w144;

    const V w146 = w21 * w76;
    const V w147 = w20 * w84;

    const V w148 = w146 + w147;

    const V w149 = w21 * w77;
    const V w150 = w20 * w91;

    const V w151 = w150 - w149;

    const V w152 = w34 * w74;
    const V w153 = w41 * w83;

    const V w154 = w152 + w153;

    const V w155 = w34 * w75;
    const V w156 = w41 * w90;

    const V w157 = w155 - w156;

    const V w158 = w23 * w74;
    const V w159 = w22 * w83;

    const V w160 = w159 - w158;

    const V w161 = w23 * w75;
    const V w162 = w22 * w90;

    const V w163 = w161 + w162;

    const V w164 = w32 * w70;
    const V w165 = w39 * w81;

    const V w166 = w165 - w164;

    const V w167 = w32 * w71;
    const V w168 = w39 * w88;

    const V w169 = w167 + w168;

    const V w170 = w19 * w70;
    const V w171 = w18 * w81;

    const V w172 = w171 - w170;

    const V w173 = w19 * w71;
    const V w174 = w18 * w88;

    const V w175 = w173 + w174;

    const V w176 = w37 * w46;
    const V w177 = w44 * w54;

    const V w178 = w176 + w177;

    const V w179 = w37 * w50;
    const V w180 = w44 * w58;

    const V w181 = w180 - w179;

    const V w182 = w29 * w46;
    const V w183 = w28 * w54;

    const V w184 = w182 + w183;

    const V w185 = w29 * w50;
    const V w186 = w28 * w58;

    const V w187 = w186 - w185;

    const V w188 = w38 * w49;
    const V w189 = w45 * w57;

    const V w190 = w188 + w189;

    const V w191 = w38 * w53;
    const V w192 = w45 * w61;

    const V w193 = w192 - w191;

    const V w194 = w31 * w49;
    const V w195 = w30 * w57;

    const V w196 = w194 + w195;

    const V w197 = w31 * w53;
    const V w198 = w30 * w61;

    const V w199 = w198 - w197;
    const V w200 = w126 + w108;
    const V w201 = w200 - w196;
    const V w202 = w200 - w184;
    const V w203 = w124 + w106;
    const V w204 = w203 - w190;
    const V w205 = w203 - w178;
    const V w206 = w125 - w127;
    const V w207 = w107 - w109;
    const V w208 = w127 + w109;
    const V w209 = w206 + w207;
    const V w210 = w208 - w199;
    const V w211 = w193 + w209;
    const V w212 = w187 - w208;
    const V w213 = w181 + w209;
    const V w214 = w130 - w205;
    const V w215 = OT_FMA(w166 + w205 - w154, w106, -2);
    const V w216 = w166 + w204;
    const V w217 = OT_FMA(w142 + w204 - w130, w124, -2);
    const V w218 = w133 + w213;
    const V w219 = OT_FMA(w157 + w169, w207, 2) - w213;
    const V w220 = w169 - w211;
    const V w221 = OT_FMA(-w145, w206, 2) - w133 - w211;
    const V w222 = w136 - w202;
    const V w223 = OT_FMA(w160 + w172 + w202, w108, -2);
    const V w224 = w172 + w201;
    const V w225 = OT_FMA(w148 + w201 - w136, w126, -2);
    const V w226 = w139 + w212;
    const V w227 = OT_FMA(w163 + w175, w109, -2) - w212;
    const V w228 = w175 + w210;
    const V w229 = OT_FMA(w151 + w210 - w139, w127, -2);
    const V w230 = OT_FMA(0.5f*w214, w226, 0.5f);
    const V w231 = OT_FMA(0.5f*w222, w218, -0.5f);
    out[1] = w214 - w230;
    const V w233 = w222 - w231;
    const V w234 = OT_FMA(0.5f*w215, w227, 0.5f);
    const V w235 = OT_FMA(0.5f*w223, w219, -0.5f);
    out[6] = w215 - w234;
    const V w237 = w223 - w235;
    const V w238 = OT_FMA(0.5f*w216, w228, 0.5f);
    const V w239 = OT_FMA(0.5f*w224, w220, -0.5f);
    out[10] = w216 - w238;
    const V w241 = w224 - w239;
    const V w242 = OT_FMA(0.5f*w217, w229, 0.5f);
    const V w243 = OT_FMA(0.5f*w225, w221, -0.5f);
    out[13] = w217 - w242;
    const V w245 = w225 - w243;
    out[3] = -w233;
    out[4] = -w237;
    out[8] = -w241;
    out[15] = -w245;
    out[0] = w230;
    out[2] = w231;
    out[5] = w235;
    out[7] = w234;
    out[9] = w239;
    out[11] = w238;
    out[12] = w242;
    out[14] = w243;
