/* Generated from circuit C001316,
 * spacetime-algebra-product-quaternion-matrices-96.txt by
 * tools/circuit_body.py: 96 products and 160 linear gates, of which 8 are
 * weighted gates OT_FMA(v, u, w), with 8 separate scalings and 6 negations.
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
    const V w32 = w3 - w2;
    const V w33 = w1 + w0;
    const V w34 = w19 - w18;
    const V w35 = w17 + w16;
    const V w36 = w6 - w7;
    const V w37 = w5 + w4;
    const V w38 = w22 - w23;
    const V w39 = w21 + w20;
    const V w40 = w11 - w10;
    const V w41 = w9 + w8;
    const V w42 = w27 - w26;
    const V w43 = w25 + w24;
    const V w44 = w15 - w14;
    const V w45 = w13 + w12;
    const V w46 = w31 - w30;
    const V w47 = w29 + w28;

    const V w48 = w3 * w18;
    const V w49 = w7 * w26;

    const V w50 = w48 - w49;

    const V w51 = w3 * w22;
    const V w52 = w7 * w30;

    const V w53 = w51 + w52;

    const V w54 = w11 * w18;
    const V w55 = w15 * w26;

    const V w56 = w54 + w55;

    const V w57 = w11 * w22;
    const V w58 = w15 * w30;

    const V w59 = w58 - w57;

    const V w60 = w3 * w17;
    const V w61 = w7 * w25;

    const V w62 = w60 - w61;

    const V w63 = w3 * w21;
    const V w64 = w7 * w29;

    const V w65 = w63 + w64;

    const V w66 = w11 * w17;
    const V w67 = w15 * w25;

    const V w68 = w66 + w67;

    const V w69 = w11 * w21;
    const V w70 = w15 * w29;

    const V w71 = w70 - w69;

    const V w72 = w2 * w19;
    const V w73 = w6 * w27;

    const V w74 = w72 - w73;

    const V w75 = w2 * w23;
    const V w76 = w6 * w31;

    const V w77 = w75 + w76;

    const V w78 = w10 * w19;
    const V w79 = w14 * w27;

    const V w80 = w78 + w79;

    const V w81 = w10 * w23;
    const V w82 = w14 * w31;

    const V w83 = w82 - w81;

    const V w84 = w2 * w16;
    const V w85 = w6 * w24;

    const V w86 = w84 - w85;

    const V w87 = w2 * w20;
    const V w88 = w6 * w28;

    const V w89 = w87 + w88;

    const V w90 = w10 * w16;
    const V w91 = w14 * w24;

    const V w92 = w90 + w91;

    const V w93 = w10 * w20;
    const V w94 = w14 * w28;

    const V w95 = w94 - w93;

    const V w96 = w32 * w34;
    const V w97 = w36 * w42;

    const V w98 = w96 + w97;

    const V w99 = w32 * w38;
    const V w100 = w36 * w46;

    const V w101 = w99 + w100;

    const V w102 = w40 * w34;
    const V w103 = w44 * w42;

    const V w104 = w102 + w103;

    const V w105 = w40 * w38;
    const V w106 = w44 * w46;

    const V w107 = w105 + w106;

    const V w108 = w32 * w35;
    const V w109 = w36 * w43;

    const V w110 = w108 + w109;

    const V w111 = w32 * w39;
    const V w112 = w36 * w47;

    const V w113 = w112 - w111;

    const V w114 = w40 * w35;
    const V w115 = w44 * w43;

    const V w116 = w114 + w115;

    const V w117 = w40 * w39;
    const V w118 = w44 * w47;

    const V w119 = w118 - w117;

    const V w120 = w1 * w18;
    const V w121 = w5 * w26;

    const V w122 = w120 - w121;

    const V w123 = w1 * w22;
    const V w124 = w5 * w30;

    const V w125 = w123 + w124;

    const V w126 = w9 * w18;
    const V w127 = w13 * w26;

    const V w128 = w126 + w127;

    const V w129 = w9 * w22;
    const V w130 = w13 * w30;

    const V w131 = w130 - w129;

    const V w132 = w1 * w17;
    const V w133 = w5 * w25;

    const V w134 = w132 - w133;

    const V w135 = w1 * w21;
    const V w136 = w5 * w29;

    const V w137 = w135 + w136;

    const V w138 = w9 * w17;
    const V w139 = w13 * w25;

    const V w140 = w138 + w139;

    const V w141 = w9 * w21;
    const V w142 = w13 * w29;

    const V w143 = w142 - w141;

    const V w144 = w0 * w19;
    const V w145 = w4 * w27;

    const V w146 = w144 - w145;

    const V w147 = w0 * w23;
    const V w148 = w4 * w31;

    const V w149 = w147 + w148;

    const V w150 = w8 * w19;
    const V w151 = w12 * w27;

    const V w152 = w150 + w151;

    const V w153 = w8 * w23;
    const V w154 = w12 * w31;

    const V w155 = w154 - w153;

    const V w156 = w0 * w16;
    const V w157 = w4 * w24;

    const V w158 = w156 - w157;

    const V w159 = w0 * w20;
    const V w160 = w4 * w28;

    const V w161 = w159 + w160;

    const V w162 = w8 * w16;
    const V w163 = w12 * w24;

    const V w164 = w162 + w163;

    const V w165 = w8 * w20;
    const V w166 = w12 * w28;

    const V w167 = w166 - w165;

    const V w168 = w33 * w34;
    const V w169 = w37 * w42;

    const V w170 = w168 - w169;

    const V w171 = w33 * w38;
    const V w172 = w37 * w46;

    const V w173 = w171 - w172;

    const V w174 = w41 * w34;
    const V w175 = w45 * w42;

    const V w176 = w174 + w175;

    const V w177 = w41 * w38;
    const V w178 = w45 * w46;

    const V w179 = w177 + w178;

    const V w180 = w33 * w35;
    const V w181 = w37 * w43;

    const V w182 = w180 - w181;

    const V w183 = w33 * w39;
    const V w184 = w37 * w47;

    const V w185 = w183 + w184;

    const V w186 = w41 * w35;
    const V w187 = w45 * w43;

    const V w188 = w186 + w187;

    const V w189 = w41 * w39;
    const V w190 = w45 * w47;

    const V w191 = w190 - w189;
    const V w192 = w50 + w134;
    const V w193 = w74 - w158;
    const V w194 = w86 + w146;
    const V w195 = w122 - w62;
    const V w196 = w110 + w195;
    const V w197 = w196 + w194;
    const V w198 = w170 + w195;
    const V w199 = w194 - w198;
    const V w200 = w182 + w193;
    const V w201 = w200 - w192;
    const V w202 = w98 + w193;
    const V w203 = w202 + w192;
    const V w204 = w53 + w137;
    const V w205 = w161 - w77;
    const V w206 = w89 + w149;
    const V w207 = w65 - w125;
    const V w208 = w113 + w207;
    const V w209 = w208 - w206;
    const V w210 = w173 + w207;
    const V w211 = w206 + w210;
    const V w212 = w205 - w185;
    const V w213 = w212 + w204;
    const V w214 = w101 + w205;
    const V w215 = w204 - w214;
    const V w216 = w56 + w140;
    const V w217 = w80 - w164;
    const V w218 = w92 + w152;
    const V w219 = w128 - w68;
    const V w220 = w116 + w219;
    const V w221 = w220 + w218;
    const V w222 = w176 + w219;
    const V w223 = w218 - w222;
    const V w224 = w188 + w217;
    const V w225 = w224 - w216;
    const V w226 = w104 + w217;
    const V w227 = w226 + w216;
    const V w228 = w59 + w143;
    const V w229 = w83 - w167;
    const V w230 = w95 + w155;
    const V w231 = w131 - w71;
    const V w232 = w119 + w231;
    const V w233 = w232 + w230;
    const V w234 = w179 + w231;
    const V w235 = w230 - w234;
    const V w236 = w191 + w229;
    const V w237 = w236 - w228;
    const V w238 = w107 + w229;
    const V w239 = w238 + w228;
    const V w240 = OT_FMA(0.5f*w203, w239, 0.5f);
    const V w241 = OT_FMA(0.5f*w227, w215, 0.5f);
    out[1] = w240 - w203;
    const V w243 = w241 - w227;
    const V w244 = OT_FMA(0.5f*w201, w237, 0.5f);
    const V w245 = OT_FMA(0.5f*w225, w213, -0.5f);
    out[6] = w201 - w244;
    const V w247 = w225 - w245;
    const V w248 = OT_FMA(0.5f*w199, w235, 0.5f);
    const V w249 = OT_FMA(0.5f*w223, w211, 0.5f);
    out[10] = w199 - w248;
    const V w251 = w223 - w249;
    const V w252 = OT_FMA(0.5f*w197, w233, 0.5f);
    const V w253 = OT_FMA(0.5f*w221, w209, -0.5f);
    out[13] = w197 - w252;
    const V w255 = w221 - w253;
    out[0] = -w240;
    out[2] = -w241;
    out[3] = -w243;
    out[4] = -w247;
    out[8] = -w251;
    out[15] = -w255;
    out[5] = w245;
    out[7] = w244;
    out[9] = w249;
    out[11] = w248;
    out[12] = w252;
    out[14] = w253;
