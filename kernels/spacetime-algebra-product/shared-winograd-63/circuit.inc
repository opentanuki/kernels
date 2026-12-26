/* Generated from circuit C001462,
 * spacetime-algebra-product-shared-winograd-63.txt by tools/circuit_body.py:
 * 63 products and 191 linear gates, of which 32 are weighted gates OT_FMA(v,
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
    const V w16 = w11 + w15;
    const V w17 = w14 - w12;
    const V w18 = w10 - w8;
    const V w19 = w14 + w13;
    const V w20 = w10 + w9;
    const V w21 = w15 + w12;
    const V w22 = w11 + w8;
    const V w23 = w15 - w13;
    const V w24 = w11 - w9;
    const V w25 = w17 + w23;
    const V w26 = w18 + w24;
    const V w27 = OT_FMA(w25, w12, 2);
    const V w28 = OT_FMA(w26, w8, 2);
    const V w29 = OT_FMA(w25, w13, 2);
    const V w30 = OT_FMA(w26, w9, 2);
    const V w31 = w2 - w0;
    const V w32 = w2 + w1;
    const V w33 = w3 + w0;
    const V w34 = w3 - w1;
    const V w35 = w31 + w34;
    const V w36 = OT_FMA(w35, w0, 2);
    const V w37 = OT_FMA(w35, w1, 2);
    const V w38 = w4 - w6;
    const V w39 = w6 + w5;
    const V w40 = w7 + w4;
    const V w41 = w5 - w7;
    const V w42 = w38 + w41;
    const V w43 = OT_FMA(w42, w4, -2);
    const V w44 = OT_FMA(w42, w5, -2);
    const V w45 = y[0] + y[1];
    const V w46 = y[7] + y[6];
    const V w47 = y[11] + y[10];
    const V w48 = y[12] + y[13];
    const V w49 = y[3] + y[2];
    const V w50 = y[4] + y[5];
    const V w51 = y[8] + y[9];
    const V w52 = y[15] + y[14];
    const V w53 = y[2] - y[3];
    const V w54 = y[5] - y[4];
    const V w55 = y[9] - y[8];
    const V w56 = y[14] - y[15];
    const V w57 = y[0] - y[1];
    const V w58 = y[7] - y[6];
    const V w59 = y[11] - y[10];
    const V w60 = y[12] - y[13];
    const V w61 = w45 - w46;
    const V w62 = w49 - w50;
    const V w63 = w47 + w45;
    const V w64 = w51 + w49;
    const V w65 = w48 + w46;
    const V w66 = w52 + w50;
    const V w67 = w66 + w65;
    const V w68 = w47 - w48;
    const V w69 = w51 - w52;
    const V w70 = w61 + w68;
    const V w71 = w62 + w69;
    const V w72 = OT_FMA(w70, w45, -2);
    const V w73 = OT_FMA(w71, w49, -2);
    const V w74 = OT_FMA(w70, w48, 2);
    const V w75 = OT_FMA(w71, w52, 2);
    const V w76 = w54 - w53;
    const V w77 = w55 + w53;
    const V w78 = w56 + w54;
    const V w79 = w56 - w55;
    const V w80 = w76 + w79;
    const V w81 = OT_FMA(w80, w53, 2);
    const V w82 = OT_FMA(-w80, w56, 2);
    const V w83 = w58 - w57;
    const V w84 = w59 + w57;
    const V w85 = w60 + w58;
    const V w86 = w60 - w59;
    const V w87 = w83 + w86;
    const V w88 = OT_FMA(w87, w57, 2);
    const V w89 = OT_FMA(-w87, w60, 2);
    const V w90 = w16 - w3;
    const V w91 = w15 - w90;
    const V w92 = w7 + w90;
    const V w93 = w85 + w67;
    const V w94 = w93 - w65;
    const V w95 = w93 - w78;

    const V w96 = w3 * w65;
    const V w97 = w7 * w78;
    const V w98 = w92 * w85;
    const V w99 = w15 * w95;
    const V w100 = w16 * w67;
    const V w101 = w90 * w93;
    const V w102 = w91 * w94;

    const V w103 = w96 + w101 + w102;
    const V w104 = w96 - w97;
    const V w105 = w98 + w102;
    const V w106 = w103 - w99;
    const V w107 = w103 - w100;

    const V w108 = w2 * w63;
    const V w109 = w6 * w77;

    const V w110 = w108 - w109;

    const V w111 = w2 * w64;
    const V w112 = w6 * w84;

    const V w113 = w111 + w112;

    const V w114 = w10 * w63;
    const V w115 = w14 * w77;

    const V w116 = w114 + w115;

    const V w117 = w10 * w64;
    const V w118 = w14 * w84;

    const V w119 = w118 - w117;

    const V w120 = w34 * w61;
    const V w121 = w41 * w76;

    const V w122 = w121 - w120;

    const V w123 = w34 * w62;
    const V w124 = w41 * w83;

    const V w125 = w123 + w124;

    const V w126 = w24 * w61;
    const V w127 = w23 * w76;

    const V w128 = w127 - w126;

    const V w129 = w24 * w62;
    const V w130 = w23 * w83;

    const V w131 = w129 + w130;

    const V w132 = w32 * w74;
    const V w133 = w39 * w82;

    const V w134 = w132 - w133;

    const V w135 = w32 * w75;
    const V w136 = w39 * w89;

    const V w137 = w135 + w136;

    const V w138 = w20 * w74;
    const V w139 = w19 * w82;

    const V w140 = w138 + w139;

    const V w141 = w20 * w75;
    const V w142 = w19 * w89;

    const V w143 = w142 - w141;

    const V w144 = w33 * w72;
    const V w145 = w40 * w81;

    const V w146 = w144 + w145;

    const V w147 = w33 * w73;
    const V w148 = w40 * w88;

    const V w149 = w147 - w148;

    const V w150 = w22 * w72;
    const V w151 = w21 * w81;

    const V w152 = w151 - w150;

    const V w153 = w22 * w73;
    const V w154 = w21 * w88;

    const V w155 = w153 + w154;

    const V w156 = w31 * w68;
    const V w157 = w38 * w79;

    const V w158 = w157 - w156;

    const V w159 = w31 * w69;
    const V w160 = w38 * w86;

    const V w161 = w159 + w160;

    const V w162 = w18 * w68;
    const V w163 = w17 * w79;

    const V w164 = w163 - w162;

    const V w165 = w18 * w69;
    const V w166 = w17 * w86;

    const V w167 = w165 + w166;

    const V w168 = w36 * w45;
    const V w169 = w43 * w53;

    const V w170 = w168 + w169;

    const V w171 = w36 * w49;
    const V w172 = w43 * w57;

    const V w173 = w172 - w171;

    const V w174 = w28 * w45;
    const V w175 = w27 * w53;

    const V w176 = w174 + w175;

    const V w177 = w28 * w49;
    const V w178 = w27 * w57;

    const V w179 = w178 - w177;

    const V w180 = w37 * w48;
    const V w181 = w44 * w56;

    const V w182 = w180 + w181;

    const V w183 = w37 * w52;
    const V w184 = w44 * w60;

    const V w185 = w184 - w183;

    const V w186 = w30 * w48;
    const V w187 = w29 * w56;

    const V w188 = w186 + w187;

    const V w189 = w30 * w52;
    const V w190 = w29 * w60;

    const V w191 = w190 - w189;
    const V w192 = w116 + w106;
    const V w193 = w192 - w188;
    const V w194 = w192 - w176;
    const V w195 = w110 + w104;
    const V w196 = w195 - w182;
    const V w197 = w195 - w170;
    const V w198 = w105 - w107;
    const V w199 = w119 + w107;
    const V w200 = w113 + w198;
    const V w201 = w199 - w191;
    const V w202 = w185 + w200;
    const V w203 = w179 - w199;
    const V w204 = w173 + w200;
    const V w205 = w122 - w197;
    const V w206 = OT_FMA(w158 + w197 - w146, w104, -2);
    const V w207 = w158 + w196;
    const V w208 = OT_FMA(w134 + w196 - w122, w110, -2);
    const V w209 = w125 + w204;
    const V w210 = OT_FMA(w149 + w161, w198, 2) - w204;
    const V w211 = w161 - w202;
    const V w212 = OT_FMA(-w137, w113, 2) - w125 - w202;
    const V w213 = w128 - w194;
    const V w214 = OT_FMA(w152 + w164 + w194, w106, -2);
    const V w215 = w164 + w193;
    const V w216 = OT_FMA(w140 + w193 - w128, w116, -2);
    const V w217 = w131 + w203;
    const V w218 = OT_FMA(w155 + w167, w107, -2) - w203;
    const V w219 = w167 + w201;
    const V w220 = OT_FMA(w143 + w201 - w131, w119, -2);
    const V w221 = OT_FMA(0.5f*w205, w217, 0.5f);
    const V w222 = OT_FMA(0.5f*w213, w209, -0.5f);
    out[1] = w205 - w221;
    const V w224 = w213 - w222;
    const V w225 = OT_FMA(0.5f*w206, w218, 0.5f);
    const V w226 = OT_FMA(0.5f*w214, w210, -0.5f);
    out[6] = w206 - w225;
    const V w228 = w214 - w226;
    const V w229 = OT_FMA(0.5f*w207, w219, 0.5f);
    const V w230 = OT_FMA(0.5f*w215, w211, -0.5f);
    out[10] = w207 - w229;
    const V w232 = w215 - w230;
    const V w233 = OT_FMA(0.5f*w208, w220, 0.5f);
    const V w234 = OT_FMA(0.5f*w216, w212, -0.5f);
    out[13] = w208 - w233;
    const V w236 = w216 - w234;
    out[3] = -w224;
    out[4] = -w228;
    out[8] = -w232;
    out[15] = -w236;
    out[0] = w221;
    out[2] = w222;
    out[5] = w226;
    out[7] = w225;
    out[9] = w230;
    out[11] = w229;
    out[12] = w233;
    out[14] = w234;
