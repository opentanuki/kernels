/* Generated from circuit C012117,
 * truncated-polynomial-squaring-61-products-n18.txt by
 * tools/circuit_body.py: 61 products and 203 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 19 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V w0 = 2*x[9];
    const V w1 = 2*x[10];
    const V w2 = 2*x[11];
    const V w3 = 2*x[12];
    const V w4 = 2*x[13];
    const V w5 = 2*x[14];
    const V w6 = 2*x[15];
    const V w7 = 2*x[16];
    const V w8 = 2*x[17];
    const V w9 = x[1] + x[6];
    const V w10 = x[2] + x[7];
    const V w11 = x[3] + x[8];
    const V w12 = x[4] + w0;
    const V w13 = x[5] + w1;
    const V w14 = x[6] + w2;
    const V w15 = x[7] + w3;
    const V w16 = x[8] + w4;
    const V w17 = w0 + w5;
    const V w18 = w9 + w12;
    const V w19 = w10 + w13;
    const V w20 = w11 + w14;
    const V w21 = w12 + w15;
    const V w22 = w13 + w16;
    const V w23 = w18 + w20;
    const V w24 = w19 + w21;
    const V w25 = w20 + w22;
    const V w26 = w23 + w24;

    const V w27 = x[8] * w26;

    const V w28 = x[8] - x[7];

    const V w29 = w28 * w24;

    const V w30 = w24 + w25;

    const V w31 = x[7] * w30;

    const V w32 = w27 - w29;
    const V w33 = w31 + w29;
    const V w34 = x[8] - x[6];
    const V w35 = w20 + w21;

    const V w36 = w34 * w35;

    const V w37 = w34 - x[7];

    const V w38 = w37 * w21;

    const V w39 = w21 + w22;

    const V w40 = x[7] * w39;

    const V w41 = w36 - w38;
    const V w42 = w40 + w38;
    const V w43 = w20 + w22;

    const V w44 = x[6] * w43;

    const V w45 = w32 - w41;
    const V w46 = w33 - w42;
    const V w47 = w44 + w41;
    const V w48 = x[7] - x[4];
    const V w49 = x[8] - x[5];
    const V w50 = w12 + w14;
    const V w51 = w13 + w15;
    const V w52 = w14 + w16;
    const V w53 = w50 + w51;

    const V w54 = w49 * w53;

    const V w55 = w49 - w48;

    const V w56 = w55 * w51;

    const V w57 = w51 + w52;

    const V w58 = w48 * w57;

    const V w59 = w54 - w56;
    const V w60 = w58 + w56;
    const V w61 = w49 - x[6];
    const V w62 = w14 + w15;

    const V w63 = w61 * w62;

    const V w64 = w61 - w48;

    const V w65 = w64 * w15;

    const V w66 = w15 + w16;

    const V w67 = w48 * w66;

    const V w68 = w63 - w65;
    const V w69 = w67 + w65;
    const V w70 = w14 + w16;

    const V w71 = x[6] * w70;

    const V w72 = w59 - w68;
    const V w73 = w60 - w69;
    const V w74 = w71 + w68;
    const V w75 = w12 + w15;
    const V w76 = w13 + w16;
    const V w77 = w14 + w17;
    const V w78 = w75 + w76;

    const V w79 = x[5] * w78;

    const V w80 = x[5] - x[4];

    const V w81 = w80 * w76;

    const V w82 = w76 + w77;

    const V w83 = x[4] * w82;

    const V w84 = w79 - w81;
    const V w85 = w83 + w81;
    const V w86 = w45 - w72;
    const V w87 = w46 - w73;
    const V w88 = w47 - w74;
    const V w89 = w84 + w72;
    const V w90 = w85 + w73;
    const V w91 = x[5] - x[0];
    const V w92 = x[6] - x[1];
    const V w93 = x[7] - x[2];
    const V w94 = x[8] - x[3];
    const V w95 = x[6] + w0;
    const V w96 = x[7] + w1;
    const V w97 = x[8] + w2;
    const V w98 = w0 + w3;
    const V w99 = w1 + w4;
    const V w100 = w95 + w97;
    const V w101 = w96 + w98;
    const V w102 = w97 + w99;
    const V w103 = w100 + w101;

    const V w104 = w94 * w103;

    const V w105 = w94 - w93;

    const V w106 = w105 * w101;

    const V w107 = w101 + w102;

    const V w108 = w93 * w107;

    const V w109 = w104 - w106;
    const V w110 = w108 + w106;
    const V w111 = w94 - w92;
    const V w112 = w97 + w98;

    const V w113 = w111 * w112;

    const V w114 = w111 - w93;

    const V w115 = w114 * w98;

    const V w116 = w98 + w99;

    const V w117 = w93 * w116;

    const V w118 = w113 - w115;
    const V w119 = w117 + w115;
    const V w120 = w97 + w99;

    const V w121 = w92 * w120;

    const V w122 = w109 - w118;
    const V w123 = w110 - w119;
    const V w124 = w121 + w118;
    const V w125 = w93 - x[4];
    const V w126 = w94 - w91;
    const V w127 = w0 + w2;
    const V w128 = w1 + w3;
    const V w129 = w2 + w4;
    const V w130 = w127 + w128;

    const V w131 = w126 * w130;

    const V w132 = w126 - w125;

    const V w133 = w132 * w128;

    const V w134 = w128 + w129;

    const V w135 = w125 * w134;

    const V w136 = w131 - w133;
    const V w137 = w135 + w133;
    const V w138 = w126 - w92;
    const V w139 = w2 + w3;

    const V w140 = w138 * w139;

    const V w141 = w138 - w125;

    const V w142 = w141 * w3;

    const V w143 = w3 + w4;

    const V w144 = w125 * w143;

    const V w145 = w140 - w142;
    const V w146 = w144 + w142;
    const V w147 = w2 + w4;

    const V w148 = w92 * w147;

    const V w149 = w136 - w145;
    const V w150 = w137 - w146;
    const V w151 = w148 + w145;
    const V w152 = w0 + w3;
    const V w153 = w1 + w4;
    const V w154 = w2 + w5;
    const V w155 = w152 + w153;

    const V w156 = w91 * w155;

    const V w157 = w91 - x[4];

    const V w158 = w157 * w153;

    const V w159 = w153 + w154;

    const V w160 = x[4] * w159;

    const V w161 = w156 - w158;
    const V w162 = w160 + w158;
    const V w163 = w122 - w149;
    const V w164 = w123 - w150;
    const V w165 = w124 - w151;
    const V w166 = w161 + w149;
    const V w167 = w162 + w150;
    const V w168 = x[6] + w2;
    const V w169 = x[7] + w3;
    const V w170 = x[8] + w4;
    const V w171 = w0 + w5;
    const V w172 = w1 + w6;
    const V w173 = w2 + w7;
    const V w174 = w3 + w8;
    const V w175 = w168 + w170;
    const V w176 = w169 + w171;
    const V w177 = w170 + w172;
    const V w178 = w175 + w176;

    const V w179 = x[3] * w178;

    const V w180 = x[3] - x[2];

    const V w181 = w180 * w176;

    const V w182 = w176 + w177;

    const V w183 = x[2] * w182;

    const V w184 = w179 - w181;
    const V w185 = w183 + w181;
    const V w186 = x[2] - x[0];
    const V w187 = x[3] - x[1];
    const V w188 = w170 + w171;

    const V w189 = w187 * w188;

    const V w190 = w187 - w186;

    const V w191 = w190 * w171;

    const V w192 = w171 + w172;

    const V w193 = w186 * w192;

    const V w194 = w189 - w191;
    const V w195 = w193 + w191;
    const V w196 = w170 + w172;
    const V w197 = w171 + w173;
    const V w198 = w172 + w174;
    const V w199 = w196 + w197;

    const V w200 = x[1] * w199;

    const V w201 = x[1] - x[0];

    const V w202 = w201 * w197;

    const V w203 = w197 + w198;

    const V w204 = x[0] * w203;

    const V w205 = w200 - w202;
    const V w206 = w204 + w202;
    const V w207 = w184 - w194;
    const V w208 = w185 - w195;
    const V w209 = w205 + w194;
    const V w210 = w206 + w195;
    out[9] = w86 - w163;
    out[10] = w87 - w164;
    out[11] = w88 - w165;
    out[12] = w89 - w166;
    out[13] = w90 - w167;
    out[14] = w207 + w163;
    out[15] = w208 + w164;
    out[16] = w209 + w165;
    out[17] = w210 + w166;
    const V w220 = 2*x[4];
    const V w221 = 2*x[5];
    const V w222 = 2*x[6];
    const V w223 = 2*x[7];
    const V w224 = 2*x[8];
    const V w225 = x[2] + w220;
    const V w226 = x[3] + w221;
    const V w227 = w220 + w222;
    const V w228 = w225 + w226;

    const V w229 = x[3] * w228;

    const V w230 = x[3] - x[2];

    const V w231 = w230 * w226;

    const V w232 = w226 + w227;

    const V w233 = x[2] * w232;

    const V w234 = w229 - w231;
    const V w235 = w233 + w231;
    const V w236 = x[2] - x[0];
    const V w237 = x[3] - x[1];
    const V w238 = w220 + w221;

    const V w239 = w237 * w238;

    const V w240 = w237 - w236;

    const V w241 = w240 * w221;

    const V w242 = w221 + w222;

    const V w243 = w236 * w242;

    const V w244 = w239 - w241;
    const V w245 = w243 + w241;
    const V w246 = w220 + w222;
    const V w247 = w221 + w223;
    const V w248 = w222 + w224;
    const V w249 = w246 + w247;

    const V w250 = x[1] * w249;

    const V w251 = x[1] - x[0];

    const V w252 = w251 * w247;

    const V w253 = w247 + w248;

    const V w254 = x[0] * w253;

    const V w255 = w250 - w252;
    const V w256 = w254 + w252;
    out[5] = w234 - w244;
    out[6] = w235 - w245;
    out[7] = w255 + w244;
    const V w260 = w256 + w245;

    const V w261 = x[4] * x[4];

    out[8] = w260 + w261;
    const V w263 = 2*x[2];
    const V w264 = 2*x[3];
    const V w265 = 2*x[4];
    const V w266 = w263 + w264;

    const V w267 = x[1] * w266;

    const V w268 = x[1] - x[0];

    const V w269 = w268 * w264;

    const V w270 = w264 + w265;

    const V w271 = x[0] * w270;

    out[3] = w267 - w269;
    const V w273 = w271 + w269;

    const V w274 = x[2] * x[2];

    out[4] = w273 + w274;
    const V w276 = 2*x[2];

    const V w277 = x[0] * w276;
    const V w278 = x[1] * x[1];

    out[2] = w277 + w278;
    const V w280 = 2*x[1];

    out[1] = x[0] * w280;
    out[0] = x[0] * x[0];
