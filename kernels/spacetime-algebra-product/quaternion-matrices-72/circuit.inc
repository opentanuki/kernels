/* Generated from circuit C001496,
 * spacetime-algebra-product-quaternion-matrices-72.txt by
 * tools/circuit_body.py: 72 products and 176 linear gates, of which 20 are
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
    const V w32 = w2 + w1;
    const V w33 = w3 + w0;
    const V w34 = w3 - w2;
    const V w35 = w33 - w32;
    const V w36 = OT_FMA(-w35, w34, 2);
    const V w37 = w17 + w16;
    const V w38 = w18 + w16;
    const V w39 = w19 - w17;
    const V w40 = w19 + w18;
    const V w41 = w39 - w38;
    const V w42 = w6 + w5;
    const V w43 = w7 + w4;
    const V w44 = w6 - w7;
    const V w45 = w42 - w43;
    const V w46 = OT_FMA(-w45, w44, 2);
    const V w47 = w21 + w20;
    const V w48 = w22 + w20;
    const V w49 = w21 - w23;
    const V w50 = w23 + w22;
    const V w51 = w49 + w48;
    const V w52 = w10 + w9;
    const V w53 = w11 + w8;
    const V w54 = w11 - w10;
    const V w55 = w53 - w52;
    const V w56 = OT_FMA(-w55, w54, 2);
    const V w57 = w25 + w24;
    const V w58 = w26 + w24;
    const V w59 = w27 - w25;
    const V w60 = w27 + w26;
    const V w61 = w59 - w58;
    const V w62 = w14 + w13;
    const V w63 = w15 + w12;
    const V w64 = w15 - w14;
    const V w65 = w63 - w62;
    const V w66 = OT_FMA(-w65, w64, 2);
    const V w67 = w29 + w28;
    const V w68 = w30 + w28;
    const V w69 = w31 - w29;
    const V w70 = w31 + w30;
    const V w71 = w69 - w68;

    const V w72 = w34 * w41;
    const V w73 = w44 * w61;

    const V w74 = w72 + w73;

    const V w75 = w34 * w51;
    const V w76 = w44 * w71;

    const V w77 = w75 + w76;

    const V w78 = w54 * w41;
    const V w79 = w64 * w61;

    const V w80 = w78 + w79;

    const V w81 = w54 * w51;
    const V w82 = w64 * w71;

    const V w83 = w81 + w82;

    const V w84 = w2 * w19;
    const V w85 = w6 * w27;

    const V w86 = w84 - w85;

    const V w87 = w2 * w23;
    const V w88 = w6 * w31;

    const V w89 = w87 + w88;

    const V w90 = w10 * w19;
    const V w91 = w14 * w27;

    const V w92 = w90 + w91;

    const V w93 = w10 * w23;
    const V w94 = w14 * w31;

    const V w95 = w94 - w93;

    const V w96 = w1 * w16;
    const V w97 = w5 * w24;

    const V w98 = w96 - w97;

    const V w99 = w1 * w20;
    const V w100 = w5 * w28;

    const V w101 = w99 + w100;

    const V w102 = w9 * w16;
    const V w103 = w13 * w24;

    const V w104 = w102 + w103;

    const V w105 = w9 * w20;
    const V w106 = w13 * w28;

    const V w107 = w106 - w105;

    const V w108 = w36 * w37;
    const V w109 = w46 * w57;

    const V w110 = w108 + w109;

    const V w111 = w36 * w47;
    const V w112 = w46 * w67;

    const V w113 = w112 - w111;

    const V w114 = w56 * w37;
    const V w115 = w66 * w57;

    const V w116 = w114 + w115;

    const V w117 = w56 * w47;
    const V w118 = w66 * w67;

    const V w119 = w118 - w117;

    const V w120 = w0 * w17;
    const V w121 = w4 * w25;

    const V w122 = w120 - w121;

    const V w123 = w0 * w21;
    const V w124 = w4 * w29;

    const V w125 = w123 + w124;

    const V w126 = w8 * w17;
    const V w127 = w12 * w25;

    const V w128 = w126 + w127;

    const V w129 = w8 * w21;
    const V w130 = w12 * w29;

    const V w131 = w130 - w129;

    const V w132 = w3 * w18;
    const V w133 = w7 * w26;

    const V w134 = w132 - w133;

    const V w135 = w3 * w22;
    const V w136 = w7 * w30;

    const V w137 = w135 + w136;

    const V w138 = w11 * w18;
    const V w139 = w15 * w26;

    const V w140 = w138 + w139;

    const V w141 = w11 * w22;
    const V w142 = w15 * w30;

    const V w143 = w142 - w141;

    const V w144 = w32 * w38;
    const V w145 = w42 * w58;

    const V w146 = w144 - w145;

    const V w147 = w32 * w48;
    const V w148 = w42 * w68;

    const V w149 = w147 + w148;

    const V w150 = w52 * w38;
    const V w151 = w62 * w58;

    const V w152 = w150 + w151;

    const V w153 = w52 * w48;
    const V w154 = w62 * w68;

    const V w155 = w154 - w153;

    const V w156 = w33 * w39;
    const V w157 = w43 * w59;

    const V w158 = w156 - w157;

    const V w159 = w33 * w49;
    const V w160 = w43 * w69;

    const V w161 = w159 - w160;

    const V w162 = w53 * w39;
    const V w163 = w63 * w59;

    const V w164 = w162 + w163;

    const V w165 = w53 * w49;
    const V w166 = w63 * w69;

    const V w167 = w165 + w166;

    const V w168 = w35 * w40;
    const V w169 = w45 * w60;

    const V w170 = w168 + w169;

    const V w171 = w35 * w50;
    const V w172 = w45 * w70;

    const V w173 = w172 - w171;

    const V w174 = w55 * w40;
    const V w175 = w65 * w60;

    const V w176 = w174 + w175;

    const V w177 = w55 * w50;
    const V w178 = w65 * w70;

    const V w179 = w178 - w177;
    const V w180 = w86 + w122;
    const V w181 = w180 - w134;
    const V w182 = w98 + w181;
    const V w183 = OT_FMA(w158, w122, 2);
    const V w184 = w146 - w98;
    const V w185 = w184 + w181;
    const V w186 = OT_FMA(w74, w180, 2);
    const V w187 = w183 + w185;
    const V w188 = w187 - w186;
    const V w189 = w170 - w183;
    const V w190 = w189 + w185;
    const V w191 = w182 - w110;
    const V w192 = w191 - w186;
    const V w193 = w89 + w125;
    const V w194 = w137 - w193;
    const V w195 = w194 - w101;
    const V w196 = OT_FMA(w161, w125, -2);
    const V w197 = w101 - w149;
    const V w198 = w197 + w194;
    const V w199 = OT_FMA(w77, w193, -2);
    const V w200 = w196 + w198;
    const V w201 = w200 - w199;
    const V w202 = w173 - w196;
    const V w203 = w202 + w198;
    const V w204 = w195 - w113;
    const V w205 = w204 - w199;
    const V w206 = w92 + w128;
    const V w207 = w206 - w140;
    const V w208 = w104 + w207;
    const V w209 = OT_FMA(w164, w128, 2);
    const V w210 = w152 - w104;
    const V w211 = w210 + w207;
    const V w212 = OT_FMA(w80, w206, 2);
    const V w213 = w209 + w211;
    const V w214 = w213 - w212;
    const V w215 = w176 - w209;
    const V w216 = w215 + w211;
    const V w217 = w208 - w116;
    const V w218 = w217 - w212;
    const V w219 = w95 + w131;
    const V w220 = w219 - w143;
    const V w221 = w107 + w220;
    const V w222 = OT_FMA(w167, w131, 2);
    const V w223 = w155 - w107;
    const V w224 = w223 + w220;
    const V w225 = OT_FMA(w83, w219, 2);
    const V w226 = w222 + w224;
    const V w227 = w226 - w225;
    const V w228 = w179 - w222;
    const V w229 = w228 + w224;
    const V w230 = w221 - w119;
    const V w231 = w230 - w225;
    const V w232 = OT_FMA(0.5f*w192, w231, 0.5f);
    const V w233 = OT_FMA(0.5f*w218, w205, -0.5f);
    out[1] = w192 - w232;
    const V w235 = w218 - w233;
    const V w236 = OT_FMA(0.5f*w182, w221, 0.5f);
    const V w237 = OT_FMA(0.5f*w208, w195, -0.5f);
    out[6] = w182 - w236;
    const V w239 = w208 - w237;
    const V w240 = OT_FMA(0.5f*w190, w229, 0.5f);
    const V w241 = OT_FMA(0.5f*w216, w203, -0.5f);
    out[10] = w190 - w240;
    const V w243 = w216 - w241;
    const V w244 = OT_FMA(0.5f*w188, w227, 0.5f);
    const V w245 = OT_FMA(0.5f*w214, w201, -0.5f);
    out[13] = w188 - w244;
    const V w247 = w214 - w245;
    out[3] = -w235;
    out[4] = -w239;
    out[8] = -w243;
    out[15] = -w247;
    out[0] = w232;
    out[2] = w233;
    out[5] = w237;
    out[7] = w236;
    out[9] = w241;
    out[11] = w240;
    out[12] = w244;
    out[14] = w245;
