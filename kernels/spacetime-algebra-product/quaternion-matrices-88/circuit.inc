/* Generated from circuit C001509,
 * spacetime-algebra-product-quaternion-matrices-88.txt by
 * tools/circuit_body.py: 88 products and 168 linear gates, of which 8 are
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
    const V w32 = w3 - w2;
    const V w33 = w1 + w0;
    const V w34 = w32 + w33;
    const V w35 = w19 - w18;
    const V w36 = w19 + w18;
    const V w37 = w17 - w16;
    const V w38 = w19 - w16;
    const V w39 = w17 + w16;
    const V w40 = w6 - w7;
    const V w41 = w5 + w4;
    const V w42 = w40 - w41;
    const V w43 = w22 - w23;
    const V w44 = w23 + w22;
    const V w45 = w20 - w21;
    const V w46 = w20 - w23;
    const V w47 = w21 + w20;
    const V w48 = w11 - w10;
    const V w49 = w9 + w8;
    const V w50 = w48 + w49;
    const V w51 = w27 - w26;
    const V w52 = w27 + w26;
    const V w53 = w25 - w24;
    const V w54 = w27 - w24;
    const V w55 = w25 + w24;
    const V w56 = w15 - w14;
    const V w57 = w13 + w12;
    const V w58 = w56 + w57;
    const V w59 = w31 - w30;
    const V w60 = w31 + w30;
    const V w61 = w29 - w28;
    const V w62 = w31 - w28;
    const V w63 = w29 + w28;

    const V w64 = w3 * w35;
    const V w65 = w7 * w51;

    const V w66 = w64 - w65;

    const V w67 = w3 * w43;
    const V w68 = w7 * w59;

    const V w69 = w67 - w68;

    const V w70 = w11 * w35;
    const V w71 = w15 * w51;

    const V w72 = w70 + w71;

    const V w73 = w11 * w43;
    const V w74 = w15 * w59;

    const V w75 = w73 + w74;

    const V w76 = w3 * w39;
    const V w77 = w7 * w55;

    const V w78 = w76 - w77;

    const V w79 = w3 * w47;
    const V w80 = w7 * w63;

    const V w81 = w79 + w80;

    const V w82 = w11 * w39;
    const V w83 = w15 * w55;

    const V w84 = w82 + w83;

    const V w85 = w11 * w47;
    const V w86 = w15 * w63;

    const V w87 = w86 - w85;

    const V w88 = w2 * w36;
    const V w89 = w6 * w52;

    const V w90 = w88 - w89;

    const V w91 = w2 * w44;
    const V w92 = w6 * w60;

    const V w93 = w91 + w92;

    const V w94 = w10 * w36;
    const V w95 = w14 * w52;

    const V w96 = w94 + w95;

    const V w97 = w10 * w44;
    const V w98 = w14 * w60;

    const V w99 = w98 - w97;

    const V w100 = w2 * w37;
    const V w101 = w6 * w53;

    const V w102 = w100 - w101;

    const V w103 = w2 * w45;
    const V w104 = w6 * w61;

    const V w105 = w103 - w104;

    const V w106 = w10 * w37;
    const V w107 = w14 * w53;

    const V w108 = w106 + w107;

    const V w109 = w10 * w45;
    const V w110 = w14 * w61;

    const V w111 = w109 + w110;

    const V w112 = w32 * w16;
    const V w113 = w40 * w24;

    const V w114 = w112 + w113;

    const V w115 = w32 * w20;
    const V w116 = w40 * w28;

    const V w117 = w116 - w115;

    const V w118 = w48 * w16;
    const V w119 = w56 * w24;

    const V w120 = w118 + w119;

    const V w121 = w48 * w20;
    const V w122 = w56 * w28;

    const V w123 = w122 - w121;

    const V w124 = w1 * w35;
    const V w125 = w5 * w51;

    const V w126 = w124 - w125;

    const V w127 = w1 * w43;
    const V w128 = w5 * w59;

    const V w129 = w127 - w128;

    const V w130 = w9 * w35;
    const V w131 = w13 * w51;

    const V w132 = w130 + w131;

    const V w133 = w9 * w43;
    const V w134 = w13 * w59;

    const V w135 = w133 + w134;

    const V w136 = w1 * w39;
    const V w137 = w5 * w55;

    const V w138 = w136 - w137;

    const V w139 = w1 * w47;
    const V w140 = w5 * w63;

    const V w141 = w139 + w140;

    const V w142 = w9 * w39;
    const V w143 = w13 * w55;

    const V w144 = w142 + w143;

    const V w145 = w9 * w47;
    const V w146 = w13 * w63;

    const V w147 = w146 - w145;

    const V w148 = w0 * w36;
    const V w149 = w4 * w52;

    const V w150 = w148 - w149;

    const V w151 = w0 * w44;
    const V w152 = w4 * w60;

    const V w153 = w151 + w152;

    const V w154 = w8 * w36;
    const V w155 = w12 * w52;

    const V w156 = w154 + w155;

    const V w157 = w8 * w44;
    const V w158 = w12 * w60;

    const V w159 = w158 - w157;

    const V w160 = w0 * w37;
    const V w161 = w4 * w53;

    const V w162 = w160 - w161;

    const V w163 = w0 * w45;
    const V w164 = w4 * w61;

    const V w165 = w163 - w164;

    const V w166 = w8 * w37;
    const V w167 = w12 * w53;

    const V w168 = w166 + w167;

    const V w169 = w8 * w45;
    const V w170 = w12 * w61;

    const V w171 = w169 + w170;

    const V w172 = w33 * w19;
    const V w173 = w41 * w27;

    const V w174 = w172 - w173;

    const V w175 = w33 * w23;
    const V w176 = w41 * w31;

    const V w177 = w175 + w176;

    const V w178 = w49 * w19;
    const V w179 = w57 * w27;

    const V w180 = w178 + w179;

    const V w181 = w49 * w23;
    const V w182 = w57 * w31;

    const V w183 = w182 - w181;

    const V w184 = w34 * w38;
    const V w185 = w42 * w54;

    const V w186 = w184 + w185;

    const V w187 = w34 * w46;
    const V w188 = w42 * w62;

    const V w189 = w187 + w188;

    const V w190 = w50 * w38;
    const V w191 = w58 * w54;

    const V w192 = w190 + w191;

    const V w193 = w50 * w46;
    const V w194 = w58 * w62;

    const V w195 = w193 + w194;
    const V w196 = w186 + w114;
    const V w197 = w174 - w196;
    const V w198 = w114 + w174;
    const V w199 = w102 + w126;
    const V w200 = w198 - w199;
    const V w201 = w78 + w150;
    const V w202 = w201 - w198;
    const V w203 = w66 + w162;
    const V w204 = w203 + w197;
    const V w205 = w90 + w138;
    const V w206 = w197 - w205;
    const V w207 = w189 + w117;
    const V w208 = w177 + w207;
    const V w209 = w117 - w177;
    const V w210 = w105 + w129;
    const V w211 = w209 - w210;
    const V w212 = w81 + w153;
    const V w213 = w212 + w209;
    const V w214 = w69 + w165;
    const V w215 = w214 - w208;
    const V w216 = w93 + w141;
    const V w217 = w216 - w208;
    const V w218 = w192 + w120;
    const V w219 = w180 - w218;
    const V w220 = w120 + w180;
    const V w221 = w108 + w132;
    const V w222 = w220 - w221;
    const V w223 = w84 + w156;
    const V w224 = w223 - w220;
    const V w225 = w72 + w168;
    const V w226 = w225 + w219;
    const V w227 = w96 + w144;
    const V w228 = w219 - w227;
    const V w229 = w195 + w123;
    const V w230 = w183 - w229;
    const V w231 = w123 + w183;
    const V w232 = w111 + w135;
    const V w233 = w231 - w232;
    const V w234 = w87 + w159;
    const V w235 = w234 - w231;
    const V w236 = w75 + w171;
    const V w237 = w236 + w230;
    const V w238 = w99 + w147;
    const V w239 = w230 - w238;
    const V w240 = OT_FMA(0.5f*w206, w239, 0.5f);
    const V w241 = OT_FMA(0.5f*w228, w217, -0.5f);
    out[1] = w206 - w240;
    const V w243 = w228 - w241;
    const V w244 = OT_FMA(0.5f*w204, w237, 0.5f);
    const V w245 = OT_FMA(0.5f*w226, w215, -0.5f);
    out[6] = w204 - w244;
    const V w247 = w226 - w245;
    const V w248 = OT_FMA(0.5f*w202, w235, 0.5f);
    const V w249 = OT_FMA(0.5f*w224, w213, 0.5f);
    out[10] = w202 - w248;
    const V w251 = w224 - w249;
    const V w252 = OT_FMA(0.5f*w200, w233, 0.5f);
    const V w253 = OT_FMA(0.5f*w222, w211, -0.5f);
    out[13] = w200 - w252;
    const V w255 = w222 - w253;
    out[3] = -w243;
    out[4] = -w247;
    out[8] = -w251;
    out[15] = -w255;
    out[0] = w240;
    out[2] = w241;
    out[5] = w245;
    out[7] = w244;
    out[9] = w249;
    out[11] = w248;
    out[12] = w252;
    out[14] = w253;
