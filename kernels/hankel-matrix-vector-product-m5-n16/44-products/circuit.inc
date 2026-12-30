/* Generated from circuit C012041,
 * hankel-matrix-vector-product-44-products-m5-n16.txt by
 * tools/circuit_body.py: 44 products and 195 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] + x[8];
    const V w1 = x[1] + x[9];
    const V w2 = x[2] + x[10];
    const V w3 = x[3] + x[11];
    const V w4 = x[4] + x[12];
    const V w5 = x[5] + x[13];
    const V w6 = x[6] + x[14];
    const V w7 = x[7] + x[15];
    const V w8 = x[8] + x[16];
    const V w9 = x[9] + x[17];
    const V w10 = x[10] + x[18];
    const V w11 = x[11] + x[19];
    const V w12 = w0 + w4;
    const V w13 = w1 + w5;
    const V w14 = w2 + w6;
    const V w15 = w3 + w7;
    const V w16 = w4 + w8;
    const V w17 = w5 + w9;
    const V w18 = w6 + w10;
    const V w19 = w12 + w14;
    const V w20 = w13 + w15;
    const V w21 = w14 + w16;
    const V w22 = w19 + w20;

    const V w23 = y[0] * w22;

    const V w24 = y[0] - y[1];

    const V w25 = w24 * w20;

    const V w26 = w20 + w21;

    const V w27 = y[1] * w26;

    const V w28 = w23 - w25;
    const V w29 = w27 + w25;
    const V w30 = y[1] - y[3];
    const V w31 = y[0] - y[2];
    const V w32 = w14 + w15;

    const V w33 = w31 * w32;

    const V w34 = w31 - w30;

    const V w35 = w34 * w15;

    const V w36 = w15 + w16;

    const V w37 = w30 * w36;

    const V w38 = w33 - w35;
    const V w39 = w37 + w35;
    const V w40 = w14 + w16;
    const V w41 = w15 + w17;
    const V w42 = w16 + w18;
    const V w43 = w40 + w41;

    const V w44 = y[2] * w43;

    const V w45 = y[2] - y[3];

    const V w46 = w45 * w41;

    const V w47 = w41 + w42;

    const V w48 = y[3] * w47;

    const V w49 = w44 - w46;
    const V w50 = w48 + w46;
    const V w51 = w28 - w38;
    const V w52 = w29 - w39;
    const V w53 = w49 + w38;
    const V w54 = w50 + w39;
    const V w55 = y[3] - y[7];
    const V w56 = y[2] - y[6];
    const V w57 = y[1] - y[5];
    const V w58 = y[0] - y[4];
    const V w59 = w4 + w6;
    const V w60 = w5 + w7;
    const V w61 = w6 + w8;
    const V w62 = w59 + w60;

    const V w63 = w58 * w62;

    const V w64 = w58 - w57;

    const V w65 = w64 * w60;

    const V w66 = w60 + w61;

    const V w67 = w57 * w66;

    const V w68 = w63 - w65;
    const V w69 = w67 + w65;
    const V w70 = w57 - w55;
    const V w71 = w58 - w56;
    const V w72 = w6 + w7;

    const V w73 = w71 * w72;

    const V w74 = w71 - w70;

    const V w75 = w74 * w7;

    const V w76 = w7 + w8;

    const V w77 = w70 * w76;

    const V w78 = w73 - w75;
    const V w79 = w77 + w75;
    const V w80 = w6 + w8;
    const V w81 = w7 + w9;
    const V w82 = w8 + w10;
    const V w83 = w80 + w81;

    const V w84 = w56 * w83;

    const V w85 = w56 - w55;

    const V w86 = w85 * w81;

    const V w87 = w81 + w82;

    const V w88 = w55 * w87;

    const V w89 = w84 - w86;
    const V w90 = w88 + w86;
    const V w91 = w68 - w78;
    const V w92 = w69 - w79;
    const V w93 = w89 + w78;
    const V w94 = w90 + w79;
    const V w95 = w4 + w8;
    const V w96 = w5 + w9;
    const V w97 = w6 + w10;
    const V w98 = w7 + w11;
    const V w102 = w95 + w97;
    const V w103 = w96 + w98;
    const V w105 = w102 + w103;

    const V w106 = y[4] * w105;

    const V w107 = y[4] - y[5];

    const V w108 = w107 * w103;

    const V w111 = w106 - w108;
    const V w113 = y[5] - y[7];
    const V w114 = y[4] - y[6];
    const V w115 = w97 + w98;

    const V w116 = w114 * w115;

    const V w117 = w114 - w113;

    const V w118 = w117 * w98;

    const V w121 = w116 - w118;
    const V w134 = w111 - w121;
    const V w138 = w51 - w91;
    const V w139 = w52 - w92;
    const V w140 = w53 - w93;
    const V w141 = w54 - w94;
    const V w142 = w134 + w91;
    const V w146 = y[7] - y[15];
    const V w147 = y[6] - y[14];
    const V w148 = y[5] - y[13];
    const V w149 = y[4] - y[12];
    const V w150 = y[3] - y[11];
    const V w151 = y[2] - y[10];
    const V w152 = y[1] - y[9];
    const V w153 = y[0] - y[8];
    const V w154 = x[8] + x[12];
    const V w155 = x[9] + x[13];
    const V w156 = x[10] + x[14];
    const V w157 = x[11] + x[15];
    const V w158 = x[12] + x[16];
    const V w159 = x[13] + x[17];
    const V w160 = x[14] + x[18];
    const V w161 = w154 + w156;
    const V w162 = w155 + w157;
    const V w163 = w156 + w158;
    const V w164 = w161 + w162;

    const V w165 = w153 * w164;

    const V w166 = w153 - w152;

    const V w167 = w166 * w162;

    const V w168 = w162 + w163;

    const V w169 = w152 * w168;

    const V w170 = w165 - w167;
    const V w171 = w169 + w167;
    const V w172 = w152 - w150;
    const V w173 = w153 - w151;
    const V w174 = w156 + w157;

    const V w175 = w173 * w174;

    const V w176 = w173 - w172;

    const V w177 = w176 * w157;

    const V w178 = w157 + w158;

    const V w179 = w172 * w178;

    const V w180 = w175 - w177;
    const V w181 = w179 + w177;
    const V w182 = w156 + w158;
    const V w183 = w157 + w159;
    const V w184 = w158 + w160;
    const V w185 = w182 + w183;

    const V w186 = w151 * w185;

    const V w187 = w151 - w150;

    const V w188 = w187 * w183;

    const V w189 = w183 + w184;

    const V w190 = w150 * w189;

    const V w191 = w186 - w188;
    const V w192 = w190 + w188;
    const V w193 = w170 - w180;
    const V w194 = w171 - w181;
    const V w195 = w191 + w180;
    const V w196 = w192 + w181;
    const V w197 = w150 - w146;
    const V w198 = w151 - w147;
    const V w199 = w152 - w148;
    const V w200 = w153 - w149;
    const V w201 = x[12] + x[14];
    const V w202 = x[13] + x[15];
    const V w203 = x[14] + x[16];
    const V w204 = w201 + w202;

    const V w205 = w200 * w204;

    const V w206 = w200 - w199;

    const V w207 = w206 * w202;

    const V w208 = w202 + w203;

    const V w209 = w199 * w208;

    const V w210 = w205 - w207;
    const V w211 = w209 + w207;
    const V w212 = w199 - w197;
    const V w213 = w200 - w198;
    const V w214 = x[14] + x[15];

    const V w215 = w213 * w214;

    const V w216 = w213 - w212;

    const V w217 = w216 * x[15];

    const V w218 = x[15] + x[16];

    const V w219 = w212 * w218;

    const V w220 = w215 - w217;
    const V w221 = w219 + w217;
    const V w222 = x[14] + x[16];
    const V w223 = x[15] + x[17];
    const V w224 = x[16] + x[18];
    const V w225 = w222 + w223;

    const V w226 = w198 * w225;

    const V w227 = w198 - w197;

    const V w228 = w227 * w223;

    const V w229 = w223 + w224;

    const V w230 = w197 * w229;

    const V w231 = w226 - w228;
    const V w232 = w230 + w228;
    const V w233 = w210 - w220;
    const V w234 = w211 - w221;
    const V w235 = w231 + w220;
    const V w236 = w232 + w221;
    const V w237 = x[12] + x[16];
    const V w238 = x[13] + x[17];
    const V w239 = x[14] + x[18];
    const V w240 = x[15] + x[19];
    const V w241 = w237 + w239;
    const V w242 = w238 + w240;
    const V w244 = w241 + w242;

    const V w245 = w149 * w244;

    const V w246 = w149 - w148;

    const V w247 = w246 * w242;

    const V w250 = w245 - w247;
    const V w252 = w148 - w146;
    const V w253 = w149 - w147;
    const V w254 = w239 + w240;

    const V w255 = w253 * w254;

    const V w256 = w253 - w252;

    const V w257 = w256 * w240;

    const V w260 = w255 - w257;
    const V w273 = w250 - w260;
    const V w277 = w193 - w233;
    const V w278 = w194 - w234;
    const V w279 = w195 - w235;
    const V w280 = w196 - w236;
    const V w281 = w273 + w233;
    out[0] = w138 - w277;
    out[1] = w139 - w278;
    out[2] = w140 - w279;
    out[3] = w141 - w280;
    out[4] = w142 - w281;
