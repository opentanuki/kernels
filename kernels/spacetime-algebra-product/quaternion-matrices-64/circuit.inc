/* Generated from circuit C001226,
 * spacetime-algebra-product-quaternion-matrices-64.txt by
 * tools/circuit_body.py: 64 products and 180 linear gates, of which 32 are
 * weighted gates OT_FMA(v, u, w), with 8 separate scalings and 8 negations.
 * Inputs x, y and output out. */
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
    const V w16 = y[0] + y[1];
    const V w17 = y[7] + y[6];
    const V w18 = y[11] + y[10];
    const V w19 = y[12] + y[13];
    const V w20 = y[3] + y[2];
    const V w21 = y[4] + y[5];
    const V w22 = y[8] + y[9];
    const V w23 = y[15] + y[14];
    const V w24 = y[2] - y[3];
    const V w25 = y[5] - y[4];
    const V w26 = y[9] - y[8];
    const V w27 = y[14] - y[15];
    const V w28 = y[0] - y[1];
    const V w29 = y[7] - y[6];
    const V w30 = y[11] - y[10];
    const V w31 = y[12] - y[13];
    const V w32 = w2 - w0;
    const V w33 = w2 + w1;
    const V w34 = w3 + w0;
    const V w35 = w3 - w1;
    const V w36 = w32 + w35;
    const V w37 = OT_FMA(w36, w0, 2);
    const V w38 = OT_FMA(w36, w1, 2);
    const V w39 = w17 - w16;
    const V w40 = w18 + w16;
    const V w41 = w19 + w17;
    const V w42 = w19 - w18;
    const V w43 = w39 + w42;
    const V w44 = OT_FMA(w43, w16, 2);
    const V w45 = OT_FMA(-w43, w19, 2);
    const V w46 = w4 - w6;
    const V w47 = w6 + w5;
    const V w48 = w7 + w4;
    const V w49 = w5 - w7;
    const V w50 = w46 + w49;
    const V w51 = OT_FMA(w50, w4, -2);
    const V w52 = OT_FMA(w50, w5, -2);
    const V w53 = w20 - w21;
    const V w54 = w22 + w20;
    const V w55 = w23 + w21;
    const V w56 = w22 - w23;
    const V w57 = w53 + w56;
    const V w58 = OT_FMA(w57, w20, -2);
    const V w59 = OT_FMA(w57, w23, 2);
    const V w60 = w10 - w8;
    const V w61 = w10 + w9;
    const V w62 = w11 + w8;
    const V w63 = w11 - w9;
    const V w64 = w60 + w63;
    const V w65 = OT_FMA(w64, w8, 2);
    const V w66 = OT_FMA(w64, w9, 2);
    const V w67 = w25 - w24;
    const V w68 = w26 + w24;
    const V w69 = w27 + w25;
    const V w70 = w27 - w26;
    const V w71 = w67 + w70;
    const V w72 = OT_FMA(w71, w24, 2);
    const V w73 = OT_FMA(-w71, w27, 2);
    const V w74 = w14 - w12;
    const V w75 = w14 + w13;
    const V w76 = w15 + w12;
    const V w77 = w15 - w13;
    const V w78 = w74 + w77;
    const V w79 = OT_FMA(w78, w12, 2);
    const V w80 = OT_FMA(w78, w13, 2);
    const V w81 = w29 - w28;
    const V w82 = w30 + w28;
    const V w83 = w31 + w29;
    const V w84 = w31 - w30;
    const V w85 = w81 + w84;
    const V w86 = OT_FMA(w85, w28, 2);
    const V w87 = OT_FMA(-w85, w31, 2);

    const V w88 = w3 * w41;
    const V w89 = w7 * w69;

    const V w90 = w88 - w89;

    const V w91 = w3 * w55;
    const V w92 = w7 * w83;

    const V w93 = w91 + w92;

    const V w94 = w11 * w41;
    const V w95 = w15 * w69;

    const V w96 = w94 + w95;

    const V w97 = w11 * w55;
    const V w98 = w15 * w83;

    const V w99 = w98 - w97;

    const V w100 = w2 * w40;
    const V w101 = w6 * w68;

    const V w102 = w100 - w101;

    const V w103 = w2 * w54;
    const V w104 = w6 * w82;

    const V w105 = w103 + w104;

    const V w106 = w10 * w40;
    const V w107 = w14 * w68;

    const V w108 = w106 + w107;

    const V w109 = w10 * w54;
    const V w110 = w14 * w82;

    const V w111 = w110 - w109;

    const V w112 = w35 * w39;
    const V w113 = w49 * w67;

    const V w114 = w112 + w113;

    const V w115 = w35 * w53;
    const V w116 = w49 * w81;

    const V w117 = w115 + w116;

    const V w118 = w63 * w39;
    const V w119 = w77 * w67;

    const V w120 = w118 + w119;

    const V w121 = w63 * w53;
    const V w122 = w77 * w81;

    const V w123 = w121 + w122;

    const V w124 = w33 * w45;
    const V w125 = w47 * w73;

    const V w126 = w124 - w125;

    const V w127 = w33 * w59;
    const V w128 = w47 * w87;

    const V w129 = w127 + w128;

    const V w130 = w61 * w45;
    const V w131 = w75 * w73;

    const V w132 = w130 + w131;

    const V w133 = w61 * w59;
    const V w134 = w75 * w87;

    const V w135 = w134 - w133;

    const V w136 = w34 * w44;
    const V w137 = w48 * w72;

    const V w138 = w136 - w137;

    const V w139 = w34 * w58;
    const V w140 = w48 * w86;

    const V w141 = w139 - w140;

    const V w142 = w62 * w44;
    const V w143 = w76 * w72;

    const V w144 = w142 + w143;

    const V w145 = w62 * w58;
    const V w146 = w76 * w86;

    const V w147 = w145 + w146;

    const V w148 = w32 * w42;
    const V w149 = w46 * w70;

    const V w150 = w148 + w149;

    const V w151 = w32 * w56;
    const V w152 = w46 * w84;

    const V w153 = w151 + w152;

    const V w154 = w60 * w42;
    const V w155 = w74 * w70;

    const V w156 = w154 + w155;

    const V w157 = w60 * w56;
    const V w158 = w74 * w84;

    const V w159 = w157 + w158;

    const V w160 = w37 * w16;
    const V w161 = w51 * w24;

    const V w162 = w160 + w161;

    const V w163 = w37 * w20;
    const V w164 = w51 * w28;

    const V w165 = w164 - w163;

    const V w166 = w65 * w16;
    const V w167 = w79 * w24;

    const V w168 = w166 + w167;

    const V w169 = w65 * w20;
    const V w170 = w79 * w28;

    const V w171 = w170 - w169;

    const V w172 = w38 * w19;
    const V w173 = w52 * w27;

    const V w174 = w172 + w173;

    const V w175 = w38 * w23;
    const V w176 = w52 * w31;

    const V w177 = w176 - w175;

    const V w178 = w66 * w19;
    const V w179 = w80 * w27;

    const V w180 = w178 + w179;

    const V w181 = w66 * w23;
    const V w182 = w80 * w31;

    const V w183 = w182 - w181;
    const V w184 = w102 + w90;
    const V w185 = w184 - w174;
    const V w186 = w184 - w162;
    const V w187 = w126 + w185;
    const V w188 = w187 - w114;
    const V w189 = OT_FMA(w188, w102, -2);
    const V w190 = w185 + w150;
    const V w191 = w138 + w150;
    const V w192 = w191 + w186;
    const V w193 = OT_FMA(w192, w90, -2);
    const V w194 = w114 - w186;
    const V w195 = w105 + w93;
    const V w196 = w195 + w177;
    const V w197 = w195 + w165;
    const V w198 = w129 + w196;
    const V w199 = w198 + w117;
    const V w200 = OT_FMA(-w199, w105, 2);
    const V w201 = w153 - w196;
    const V w202 = w141 + w153;
    const V w203 = w202 - w197;
    const V w204 = OT_FMA(w203, w93, 2);
    const V w205 = w117 + w197;
    const V w206 = w108 + w96;
    const V w207 = w206 - w180;
    const V w208 = w206 - w168;
    const V w209 = w132 + w207;
    const V w210 = w209 - w120;
    const V w211 = OT_FMA(w210, w108, -2);
    const V w212 = w207 + w156;
    const V w213 = w144 + w156;
    const V w214 = w213 + w208;
    const V w215 = OT_FMA(w214, w96, -2);
    const V w216 = w120 - w208;
    const V w217 = w111 + w99;
    const V w218 = w217 - w183;
    const V w219 = w217 - w171;
    const V w220 = w135 + w218;
    const V w221 = w220 - w123;
    const V w222 = OT_FMA(w221, w111, -2);
    const V w223 = w218 + w159;
    const V w224 = w147 + w159;
    const V w225 = w224 + w219;
    const V w226 = OT_FMA(w225, w99, -2);
    const V w227 = w123 - w219;
    const V w228 = OT_FMA(0.5f*w194, w227, 0.5f);
    const V w229 = OT_FMA(0.5f*w216, w205, -0.5f);
    out[1] = w194 - w228;
    const V w231 = w216 - w229;
    const V w232 = OT_FMA(0.5f*w193, w226, 0.5f);
    const V w233 = OT_FMA(0.5f*w215, w204, -0.5f);
    out[6] = w193 - w232;
    const V w235 = w215 - w233;
    const V w236 = OT_FMA(0.5f*w190, w223, 0.5f);
    const V w237 = OT_FMA(0.5f*w212, w201, -0.5f);
    out[10] = w190 - w236;
    const V w239 = w212 - w237;
    const V w240 = OT_FMA(0.5f*w189, w222, 0.5f);
    const V w241 = OT_FMA(0.5f*w211, w200, -0.5f);
    out[13] = w189 - w240;
    const V w243 = w211 - w241;
    out[3] = -w231;
    out[4] = -w235;
    out[8] = -w239;
    out[15] = -w243;
    out[0] = w228;
    out[2] = w229;
    out[5] = w233;
    out[7] = w232;
    out[9] = w237;
    out[11] = w236;
    out[12] = w240;
    out[14] = w241;
