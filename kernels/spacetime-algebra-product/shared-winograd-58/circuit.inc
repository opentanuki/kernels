/* Generated from circuit C002099,
 * spacetime-algebra-product-shared-winograd-58.txt by tools/circuit_body.py:
 * 58 products and 241 linear gates, of which 32 are weighted gates OT_FMA(v,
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
    const V w16 = w8 + w12;
    const V w17 = w9 + w13;
    const V w18 = w10 + w14;
    const V w19 = w11 + w15;
    const V w20 = w14 - w12;
    const V w21 = w18 - w16;
    const V w22 = w14 + w13;
    const V w23 = w10 + w9;
    const V w24 = w15 + w12;
    const V w25 = w11 + w8;
    const V w26 = w15 - w13;
    const V w27 = w19 - w17;
    const V w28 = w20 + w26;
    const V w29 = w21 + w27;
    const V w30 = OT_FMA(w28, w12, 2);
    const V w31 = OT_FMA(w29, w16, 2);
    const V w32 = OT_FMA(w28, w13, 2);
    const V w33 = OT_FMA(w29, w17, 2);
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
    const V w64 = w52 + w48;
    const V w65 = w53 + w49;
    const V w66 = w54 + w50;
    const V w67 = w55 + w51;
    const V w68 = w48 - w49;
    const V w69 = w64 - w65;
    const V w70 = w50 + w48;
    const V w71 = w66 + w64;
    const V w72 = w51 + w49;
    const V w73 = w67 + w65;
    const V w74 = w50 - w51;
    const V w75 = w66 - w67;
    const V w76 = w68 + w74;
    const V w77 = w69 + w75;
    const V w78 = w77 - w76;
    const V w79 = OT_FMA(w76, w48, -2);
    const V w80 = OT_FMA(w78, w52, -2);
    const V w81 = OT_FMA(w76, w51, 2);
    const V w82 = OT_FMA(w78, w55, 2);
    const V w83 = w57 - w56;
    const V w84 = w58 + w56;
    const V w85 = w59 + w57;
    const V w86 = w59 - w58;
    const V w87 = w83 + w86;
    const V w88 = OT_FMA(w87, w56, 2);
    const V w89 = OT_FMA(-w87, w59, 2);
    const V w90 = w61 - w60;
    const V w91 = w62 + w60;
    const V w92 = w63 + w61;
    const V w93 = w63 - w62;
    const V w94 = w90 + w93;
    const V w95 = OT_FMA(w94, w60, 2);
    const V w96 = OT_FMA(-w94, w63, 2);
    const V w97 = w19 - w3;
    const V w98 = w15 - w97;
    const V w99 = w7 + w97;
    const V w100 = w92 + w73;
    const V w101 = w100 - w72;
    const V w102 = w100 - w85;

    const V w103 = w3 * w72;
    const V w104 = w7 * w85;
    const V w105 = w99 * w92;
    const V w106 = w15 * w102;
    const V w107 = w19 * w73;
    const V w108 = w97 * w100;
    const V w109 = w98 * w101;

    const V w110 = w103 + w108 + w109;
    const V w111 = w103 - w104;
    const V w112 = w105 + w109;
    const V w113 = w110 - w106;
    const V w114 = w110 - w107;
    const V w115 = w18 - w2;
    const V w116 = w14 - w115;
    const V w117 = w6 + w115;
    const V w118 = w91 + w71;
    const V w119 = w118 - w70;
    const V w120 = w118 - w84;

    const V w121 = w2 * w70;
    const V w122 = w6 * w84;
    const V w123 = w117 * w91;
    const V w124 = w14 * w120;
    const V w125 = w18 * w71;
    const V w126 = w115 * w118;
    const V w127 = w116 * w119;

    const V w128 = w121 + w126 + w127;
    const V w129 = w121 - w122;
    const V w130 = w123 + w127;
    const V w131 = w128 - w124;
    const V w132 = w128 - w125;
    const V w133 = w27 - w37;
    const V w134 = w26 - w133;
    const V w135 = w44 - w133;
    const V w136 = w90 - w69;
    const V w137 = w136 + w68;
    const V w138 = w136 - w83;

    const V w139 = w37 * w68;
    const V w140 = w44 * w83;
    const V w141 = w135 * w90;
    const V w142 = w26 * w138;
    const V w143 = w27 * w69;
    const V w144 = w133 * w136;
    const V w145 = w134 * w137;

    const V w146 = w144 + w145 - w139;
    const V w147 = w140 - w139;
    const V w148 = w141 - w145;
    const V w149 = w146 - w142;
    const V w150 = w146 + w143;

    const V w151 = w35 * w81;
    const V w152 = w42 * w89;

    const V w153 = w151 - w152;

    const V w154 = w35 * w82;
    const V w155 = w42 * w96;

    const V w156 = w154 + w155;

    const V w157 = w23 * w81;
    const V w158 = w22 * w89;

    const V w159 = w157 + w158;

    const V w160 = w23 * w82;
    const V w161 = w22 * w96;

    const V w162 = w161 - w160;

    const V w163 = w36 * w79;
    const V w164 = w43 * w88;

    const V w165 = w163 + w164;

    const V w166 = w36 * w80;
    const V w167 = w43 * w95;

    const V w168 = w166 - w167;

    const V w169 = w25 * w79;
    const V w170 = w24 * w88;

    const V w171 = w170 - w169;

    const V w172 = w25 * w80;
    const V w173 = w24 * w95;

    const V w174 = w172 + w173;
    const V w175 = w21 - w34;
    const V w176 = w20 - w175;
    const V w177 = w41 - w175;
    const V w178 = w93 - w75;
    const V w179 = w178 + w74;
    const V w180 = w178 - w86;

    const V w181 = w34 * w74;
    const V w182 = w41 * w86;
    const V w183 = w177 * w93;
    const V w184 = w20 * w180;
    const V w185 = w21 * w75;
    const V w186 = w175 * w178;
    const V w187 = w176 * w179;

    const V w188 = w186 + w187 - w181;
    const V w189 = w182 - w181;
    const V w190 = w183 - w187;
    const V w191 = w188 - w184;
    const V w192 = w188 + w185;
    const V w193 = w31 - w39;
    const V w194 = w30 - w193;
    const V w195 = w46 - w193;
    const V w196 = w60 + w64;
    const V w197 = w196 - w48;
    const V w198 = w196 - w56;

    const V w199 = w39 * w48;
    const V w200 = w46 * w56;
    const V w201 = w195 * w60;
    const V w202 = w30 * w198;
    const V w203 = w31 * w64;
    const V w204 = w193 * w196;
    const V w205 = w194 * w197;

    const V w206 = w199 + w204 + w205;
    const V w207 = w199 + w200;
    const V w208 = w201 - w205;
    const V w209 = w206 - w202;
    const V w210 = w206 - w203;
    const V w211 = w33 - w40;
    const V w212 = w32 - w211;
    const V w213 = w47 - w211;
    const V w214 = w63 + w67;
    const V w215 = w214 - w51;
    const V w216 = w214 - w59;

    const V w217 = w40 * w51;
    const V w218 = w47 * w59;
    const V w219 = w213 * w63;
    const V w220 = w32 * w216;
    const V w221 = w33 * w67;
    const V w222 = w211 * w214;
    const V w223 = w212 * w215;

    const V w224 = w217 + w222 + w223;
    const V w225 = w217 + w218;
    const V w226 = w219 - w223;
    const V w227 = w224 - w220;
    const V w228 = w224 - w221;
    const V w229 = w131 + w113;
    const V w230 = w229 - w227;
    const V w231 = w229 - w209;
    const V w232 = w129 + w111;
    const V w233 = w232 - w225;
    const V w234 = w232 - w207;
    const V w235 = w132 + w114;
    const V w236 = w130 + w112;
    const V w237 = w235 - w228;
    const V w238 = w226 + w236;
    const V w239 = w210 - w235;
    const V w240 = w208 + w236;
    const V w241 = OT_FMA(w237 - w150, w132, -2);
    const V w242 = w192 + w237;
    const V w243 = OT_FMA(w192, w114, -2) - w239;
    const V w244 = w150 + w239;
    const V w245 = w147 - w234;
    const V w246 = OT_FMA(w189 + w234 - w165, w111, -2);
    const V w247 = w189 + w233;
    const V w248 = OT_FMA(w153 + w233 - w147, w129, -2);
    const V w249 = w148 + w240 + w244;
    const V w250 = OT_FMA(w168 + w190, w112, 2) + w243 - w240;
    const V w251 = w190 + w242 - w238;
    const V w252 = OT_FMA(w241, w130, 2) - w156 - w148 - w238;
    const V w253 = w149 - w231;
    const V w254 = OT_FMA(w171 + w191 + w231, w113, -2);
    const V w255 = w191 + w230;
    const V w256 = OT_FMA(w159 + w230 - w149, w131, -2);
    const V w257 = w174 + w243;
    const V w258 = w162 + w241;
    const V w259 = OT_FMA(0.5f*w245, w244, 0.5f);
    const V w260 = OT_FMA(0.5f*w253, w249, -0.5f);
    out[1] = w245 - w259;
    const V w262 = w253 - w260;
    const V w263 = OT_FMA(0.5f*w246, w257, 0.5f);
    const V w264 = OT_FMA(0.5f*w254, w250, -0.5f);
    out[6] = w246 - w263;
    const V w266 = w254 - w264;
    const V w267 = OT_FMA(0.5f*w247, w242, 0.5f);
    const V w268 = OT_FMA(0.5f*w255, w251, -0.5f);
    out[10] = w247 - w267;
    const V w270 = w255 - w268;
    const V w271 = OT_FMA(0.5f*w248, w258, 0.5f);
    const V w272 = OT_FMA(0.5f*w256, w252, -0.5f);
    out[13] = w248 - w271;
    const V w274 = w256 - w272;
    out[3] = -w262;
    out[4] = -w266;
    out[8] = -w270;
    out[15] = -w274;
    out[0] = w259;
    out[2] = w260;
    out[5] = w264;
    out[7] = w263;
    out[9] = w268;
    out[11] = w267;
    out[12] = w271;
    out[14] = w272;
