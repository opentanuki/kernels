/* Generated from circuit C001500,
 * spacetime-algebra-product-quaternion-matrices-80.txt by
 * tools/circuit_body.py: 80 products and 172 linear gates, of which 24 are
 * weighted gates OT_FMA(v, u, w), with 8 separate scalings and 4 negations.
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
    const V w32 = w1 + w0;
    const V w33 = w2 + w0;
    const V w34 = w3 - w1;
    const V w35 = w3 - w2;
    const V w36 = w17 - w16;
    const V w37 = w18 - w17;
    const V w38 = w19 + w16;
    const V w39 = w19 + w18;
    const V w40 = w5 + w4;
    const V w41 = w6 + w4;
    const V w42 = w5 - w7;
    const V w43 = w6 - w7;
    const V w44 = w20 - w21;
    const V w45 = w21 - w22;
    const V w46 = w23 + w20;
    const V w47 = w23 + w22;
    const V w48 = w9 + w8;
    const V w49 = w10 + w8;
    const V w50 = w11 - w9;
    const V w51 = w11 - w10;
    const V w52 = w25 - w24;
    const V w53 = w26 - w25;
    const V w54 = w27 + w24;
    const V w55 = w27 + w26;
    const V w56 = w13 + w12;
    const V w57 = w14 + w12;
    const V w58 = w15 - w13;
    const V w59 = w15 - w14;
    const V w60 = w29 - w28;
    const V w61 = w30 - w29;
    const V w62 = w31 + w28;
    const V w63 = w31 + w30;

    const V w64 = w32 * w39;
    const V w65 = w40 * w55;

    const V w66 = w64 - w65;

    const V w67 = w32 * w47;
    const V w68 = w40 * w63;

    const V w69 = w67 + w68;

    const V w70 = w48 * w39;
    const V w71 = w56 * w55;

    const V w72 = w70 + w71;

    const V w73 = w48 * w47;
    const V w74 = w56 * w63;

    const V w75 = w74 - w73;

    const V w76 = w35 * w39;
    const V w77 = w43 * w55;

    const V w78 = w76 + w77;

    const V w79 = w35 * w47;
    const V w80 = w43 * w63;

    const V w81 = w80 - w79;

    const V w82 = w51 * w39;
    const V w83 = w59 * w55;

    const V w84 = w82 + w83;

    const V w85 = w51 * w47;
    const V w86 = w59 * w63;

    const V w87 = w86 - w85;

    const V w88 = w2 * w17;
    const V w89 = w6 * w25;

    const V w90 = w88 - w89;

    const V w91 = w2 * w21;
    const V w92 = w6 * w29;

    const V w93 = w91 + w92;

    const V w94 = w10 * w17;
    const V w95 = w14 * w25;

    const V w96 = w94 + w95;

    const V w97 = w10 * w21;
    const V w98 = w14 * w29;

    const V w99 = w98 - w97;

    const V w100 = w33 * w37;
    const V w101 = w41 * w53;

    const V w102 = w100 - w101;

    const V w103 = w33 * w45;
    const V w104 = w41 * w61;

    const V w105 = w103 - w104;

    const V w106 = w49 * w37;
    const V w107 = w57 * w53;

    const V w108 = w106 + w107;

    const V w109 = w49 * w45;
    const V w110 = w57 * w61;

    const V w111 = w109 + w110;

    const V w112 = w35 * w36;
    const V w113 = w43 * w52;

    const V w114 = w112 + w113;

    const V w115 = w35 * w44;
    const V w116 = w43 * w60;

    const V w117 = w115 + w116;

    const V w118 = w51 * w36;
    const V w119 = w59 * w52;

    const V w120 = w118 + w119;

    const V w121 = w51 * w44;
    const V w122 = w59 * w60;

    const V w123 = w121 + w122;

    const V w124 = w32 * w36;
    const V w125 = w40 * w52;

    const V w126 = w124 - w125;

    const V w127 = w32 * w44;
    const V w128 = w40 * w60;

    const V w129 = w127 - w128;

    const V w130 = w48 * w36;
    const V w131 = w56 * w52;

    const V w132 = w130 + w131;

    const V w133 = w48 * w44;
    const V w134 = w56 * w60;

    const V w135 = w133 + w134;

    const V w136 = w34 * w38;
    const V w137 = w42 * w54;

    const V w138 = w136 + w137;

    const V w139 = w34 * w46;
    const V w140 = w42 * w62;

    const V w141 = w140 - w139;

    const V w142 = w50 * w38;
    const V w143 = w58 * w54;

    const V w144 = w142 + w143;

    const V w145 = w50 * w46;
    const V w146 = w58 * w62;

    const V w147 = w146 - w145;

    const V w148 = w1 * w16;
    const V w149 = w5 * w24;

    const V w150 = w148 - w149;

    const V w151 = w1 * w20;
    const V w152 = w5 * w28;

    const V w153 = w151 + w152;

    const V w154 = w9 * w16;
    const V w155 = w13 * w24;

    const V w156 = w154 + w155;

    const V w157 = w9 * w20;
    const V w158 = w13 * w28;

    const V w159 = w158 - w157;

    const V w160 = w3 * w19;
    const V w161 = w7 * w27;

    const V w162 = w160 - w161;

    const V w163 = w3 * w23;
    const V w164 = w7 * w31;

    const V w165 = w163 + w164;

    const V w166 = w11 * w19;
    const V w167 = w15 * w27;

    const V w168 = w166 + w167;

    const V w169 = w11 * w23;
    const V w170 = w15 * w31;

    const V w171 = w170 - w169;

    const V w172 = w0 * w18;
    const V w173 = w4 * w26;

    const V w174 = w172 - w173;

    const V w175 = w0 * w22;
    const V w176 = w4 * w30;

    const V w177 = w175 + w176;

    const V w178 = w8 * w18;
    const V w179 = w12 * w26;

    const V w180 = w178 + w179;

    const V w181 = w8 * w22;
    const V w182 = w12 * w30;

    const V w183 = w182 - w181;
    const V w184 = w174 - w90;
    const V w185 = w184 - w162;
    const V w186 = w185 + w150;
    const V w187 = w138 + w186;
    const V w188 = w186 - w102;
    const V w189 = w66 + w187;
    const V w190 = OT_FMA(w189, w174, -2);
    const V w191 = w114 + w187;
    const V w192 = OT_FMA(w191, w90, 2);
    const V w193 = w188 - w78;
    const V w194 = OT_FMA(w193, w162, 2);
    const V w195 = w188 - w126;
    const V w196 = OT_FMA(w195, w150, -2);
    const V w197 = w93 - w177;
    const V w198 = w197 + w165;
    const V w199 = w198 - w153;
    const V w200 = w141 + w199;
    const V w201 = w199 - w105;
    const V w202 = w200 - w69;
    const V w203 = OT_FMA(w202, w177, 2);
    const V w204 = w117 + w200;
    const V w205 = OT_FMA(w204, w93, -2);
    const V w206 = w201 - w81;
    const V w207 = OT_FMA(w206, w165, -2);
    const V w208 = w201 - w129;
    const V w209 = OT_FMA(w208, w153, 2);
    const V w210 = w180 - w96;
    const V w211 = w210 - w168;
    const V w212 = w211 + w156;
    const V w213 = w144 + w212;
    const V w214 = w212 - w108;
    const V w215 = w72 + w213;
    const V w216 = OT_FMA(w215, w180, -2);
    const V w217 = w120 + w213;
    const V w218 = OT_FMA(w217, w96, 2);
    const V w219 = w214 - w84;
    const V w220 = OT_FMA(w219, w168, 2);
    const V w221 = w214 - w132;
    const V w222 = OT_FMA(w221, w156, -2);
    const V w223 = w183 - w99;
    const V w224 = w223 - w171;
    const V w225 = w224 + w159;
    const V w226 = w147 + w225;
    const V w227 = w225 - w111;
    const V w228 = w75 + w226;
    const V w229 = OT_FMA(w228, w183, -2);
    const V w230 = w123 + w226;
    const V w231 = OT_FMA(w230, w99, 2);
    const V w232 = w227 - w87;
    const V w233 = OT_FMA(w232, w171, 2);
    const V w234 = w227 - w135;
    const V w235 = OT_FMA(w234, w159, -2);
    const V w236 = OT_FMA(0.5f*w196, w235, 0.5f);
    const V w237 = OT_FMA(0.5f*w222, w209, -0.5f);
    out[1] = w196 - w236;
    const V w239 = w222 - w237;
    const V w240 = OT_FMA(0.5f*w194, w233, 0.5f);
    const V w241 = OT_FMA(0.5f*w220, w207, -0.5f);
    out[6] = w194 - w240;
    const V w243 = w220 - w241;
    const V w244 = OT_FMA(0.5f*w192, w231, 0.5f);
    const V w245 = OT_FMA(0.5f*w218, w205, -0.5f);
    out[10] = w192 - w244;
    const V w247 = w218 - w245;
    const V w248 = OT_FMA(0.5f*w190, w229, 0.5f);
    const V w249 = OT_FMA(0.5f*w216, w203, -0.5f);
    out[13] = w190 - w248;
    const V w251 = w216 - w249;
    out[3] = -w239;
    out[4] = -w243;
    out[8] = -w247;
    out[15] = -w251;
    out[0] = w236;
    out[2] = w237;
    out[5] = w241;
    out[7] = w240;
    out[9] = w245;
    out[11] = w244;
    out[12] = w248;
    out[14] = w249;
