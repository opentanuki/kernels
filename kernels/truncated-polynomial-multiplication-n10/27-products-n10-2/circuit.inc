/* Generated from circuit C011128,
 * truncated-polynomial-multiplication-27-products-n10-2.txt by
 * tools/circuit_body.py: 27 products and 175 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 79 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[0] * y[9];
    const V w2 = x[9] * y[0];

    const V w3 = w1 + w2;

    const V w4 = x[6] * y[6];

    const V w5 = x[0] + x[3];
    const V w6 = w5 + x[6];
    const V w7 = y[0] + y[3];
    const V w8 = w7 + y[6];

    const V w9 = w6 * w8;

    const V w10 = x[0] - x[3];
    const V w11 = w10 + x[6];
    const V w12 = y[0] - y[3];
    const V w13 = w12 + y[6];

    const V w14 = w11 * w13;

    const V w15 = 2*x[3];
    const V w16 = 4*x[6];
    const V w17 = x[0] + w15;
    const V w18 = w17 + w16;
    const V w19 = 2*y[3];
    const V w20 = 4*y[6];
    const V w21 = y[0] + w19;
    const V w22 = w21 + w20;

    const V w23 = w18 * w22;

    const V w24 = 0.5f*w0;
    const V w25 = OT_RATIO(1, 3)*w14;
    const V w26 = OT_RATIO(1, 6)*w23;
    const V w27 = 2*w4;
    const V w28 = w9 - w24;
    const V w29 = w28 - w25;
    const V w30 = w29 - w26;
    const V w31 = w30 + w27;
    const V w32 = 0.5f*w9;
    const V w33 = 0.5f*w14;
    const V w34 = w32 - w0;
    const V w35 = w34 + w33;
    const V w36 = w35 - w4;
    const V w37 = OT_RATIO(1, 6)*w14;
    const V w38 = w24 - w32;
    const V w39 = w38 - w37;
    const V w40 = w39 + w26;
    const V w41 = w40 - w27;
    const V w42 = w3 + w41;

    const V w43 = x[2] * y[2];
    const V w44 = x[8] * y[8];

    const V w45 = x[2] + x[5];
    const V w46 = w45 + x[8];
    const V w47 = y[2] + y[5];
    const V w48 = w47 + y[8];

    const V w49 = w46 * w48;

    const V w50 = x[2] - x[5];
    const V w51 = w50 + x[8];
    const V w52 = y[2] - y[5];
    const V w53 = w52 + y[8];

    const V w54 = w51 * w53;

    const V w55 = 2*x[5];
    const V w56 = 4*x[8];
    const V w57 = x[2] + w55;
    const V w58 = w57 + w56;
    const V w59 = 2*y[5];
    const V w60 = 4*y[8];
    const V w61 = y[2] + w59;
    const V w62 = w61 + w60;

    const V w63 = w58 * w62;

    const V w64 = 0.5f*w43;
    const V w65 = OT_RATIO(1, 3)*w54;
    const V w66 = OT_RATIO(1, 6)*w63;
    const V w67 = 2*w44;
    const V w68 = w49 - w64;
    const V w69 = w68 - w65;
    const V w70 = w69 - w66;
    const V w71 = w70 + w67;
    const V w72 = 0.5f*w49;
    const V w73 = 0.5f*w54;
    const V w74 = w72 - w43;
    const V w75 = w74 + w73;
    const V w76 = w75 - w44;
    const V w82 = x[0] + x[1];
    const V w83 = w82 + x[2];
    const V w84 = x[3] + x[4];
    const V w85 = w84 + x[5];
    const V w86 = x[6] + x[7];
    const V w87 = w86 + x[8];
    const V w88 = y[0] + y[1];
    const V w89 = w88 + y[2];
    const V w90 = y[3] + y[4];
    const V w91 = w90 + y[5];
    const V w92 = y[6] + y[7];
    const V w93 = w92 + y[8];

    const V w94 = w83 * w89;
    const V w95 = w87 * w93;

    const V w96 = w83 + w85;
    const V w97 = w96 + w87;
    const V w98 = w89 + w91;
    const V w99 = w98 + w93;

    const V w100 = w97 * w99;

    const V w101 = w83 - w85;
    const V w102 = w101 + w87;
    const V w103 = w89 - w91;
    const V w104 = w103 + w93;

    const V w105 = w102 * w104;

    const V w106 = 2*w85;
    const V w107 = 4*w87;
    const V w108 = w83 + w106;
    const V w109 = w108 + w107;
    const V w110 = 2*w91;
    const V w111 = 4*w93;
    const V w112 = w89 + w110;
    const V w113 = w112 + w111;

    const V w114 = w109 * w113;

    const V w115 = 0.5f*w94;
    const V w116 = OT_RATIO(1, 3)*w105;
    const V w117 = OT_RATIO(1, 6)*w114;
    const V w118 = 2*w95;
    const V w119 = w100 - w115;
    const V w120 = w119 - w116;
    const V w121 = w120 - w117;
    const V w122 = w121 + w118;
    const V w123 = 0.5f*w100;
    const V w124 = 0.5f*w105;
    const V w125 = w123 - w94;
    const V w126 = w125 + w124;
    const V w127 = w126 - w95;
    const V w133 = x[0] - x[1];
    const V w134 = w133 + x[2];
    const V w135 = x[3] - x[4];
    const V w136 = w135 + x[5];
    const V w137 = x[6] - x[7];
    const V w138 = w137 + x[8];
    const V w139 = y[0] - y[1];
    const V w140 = w139 + y[2];
    const V w141 = y[3] - y[4];
    const V w142 = w141 + y[5];
    const V w143 = y[6] - y[7];
    const V w144 = w143 + y[8];

    const V w145 = w134 * w140;
    const V w146 = w138 * w144;

    const V w147 = w134 + w136;
    const V w148 = w147 + w138;
    const V w149 = w140 + w142;
    const V w150 = w149 + w144;

    const V w151 = w148 * w150;

    const V w152 = w134 - w136;
    const V w153 = w152 + w138;
    const V w154 = w140 - w142;
    const V w155 = w154 + w144;

    const V w156 = w153 * w155;

    const V w157 = 2*w136;
    const V w158 = 4*w138;
    const V w159 = w134 + w157;
    const V w160 = w159 + w158;
    const V w161 = 2*w142;
    const V w162 = 4*w144;
    const V w163 = w140 + w161;
    const V w164 = w163 + w162;

    const V w165 = w160 * w164;

    const V w166 = 0.5f*w145;
    const V w167 = OT_RATIO(1, 3)*w156;
    const V w168 = OT_RATIO(1, 6)*w165;
    const V w169 = 2*w146;
    const V w170 = w151 - w166;
    const V w171 = w170 - w167;
    const V w172 = w171 - w168;
    const V w173 = w172 + w169;
    const V w174 = 0.5f*w151;
    const V w175 = 0.5f*w156;
    const V w176 = w174 - w145;
    const V w177 = w176 + w175;
    const V w178 = w177 - w146;
    const V w184 = 2*x[1];
    const V w185 = 2*x[4];
    const V w186 = 2*x[7];
    const V w187 = 4*x[2];
    const V w188 = 4*x[5];
    const V w189 = x[0] + w184;
    const V w190 = w189 + w187;
    const V w191 = x[3] + w185;
    const V w192 = w191 + w188;
    const V w193 = x[6] + w186;
    const V w194 = w193 + w56;
    const V w195 = 2*y[1];
    const V w196 = 2*y[4];
    const V w197 = 2*y[7];
    const V w198 = 4*y[2];
    const V w199 = 4*y[5];
    const V w200 = y[0] + w195;
    const V w201 = w200 + w198;
    const V w202 = y[3] + w196;
    const V w203 = w202 + w199;
    const V w204 = y[6] + w197;
    const V w205 = w204 + w60;

    const V w206 = w190 * w201;
    const V w207 = w194 * w205;

    const V w208 = w190 + w192;
    const V w209 = w208 + w194;
    const V w210 = w201 + w203;
    const V w211 = w210 + w205;

    const V w212 = w209 * w211;

    const V w213 = w190 - w192;
    const V w214 = w213 + w194;
    const V w215 = w201 - w203;
    const V w216 = w215 + w205;

    const V w217 = w214 * w216;

    const V w218 = 2*w192;
    const V w219 = 4*w194;
    const V w220 = w190 + w218;
    const V w221 = w220 + w219;
    const V w222 = 2*w203;
    const V w223 = 4*w205;
    const V w224 = w201 + w222;
    const V w225 = w224 + w223;

    const V w226 = w221 * w225;

    const V w227 = 0.5f*w206;
    const V w228 = OT_RATIO(1, 3)*w217;
    const V w229 = OT_RATIO(1, 6)*w226;
    const V w230 = 2*w207;
    const V w231 = w212 - w227;
    const V w232 = w231 - w228;
    const V w233 = w232 - w229;
    const V w234 = w233 + w230;
    const V w235 = 0.5f*w212;
    const V w236 = 0.5f*w217;
    const V w237 = w235 - w206;
    const V w238 = w237 + w236;
    const V w239 = w238 - w207;
    const V w245 = 0.5f*w31;
    const V w246 = 0.5f*w36;
    const V w247 = OT_RATIO(1, 3)*w145;
    const V w248 = OT_RATIO(1, 3)*w173;
    const V w249 = OT_RATIO(1, 3)*w178;
    const V w250 = OT_RATIO(1, 6)*w206;
    const V w251 = OT_RATIO(1, 6)*w234;
    const V w252 = OT_RATIO(1, 6)*w239;
    const V w253 = 2*w43;
    const V w254 = 2*w71;
    const V w255 = 2*w76;
    const V w256 = w94 - w24;
    const V w257 = w256 - w247;
    const V w258 = w257 - w250;
    out[1] = w258 + w253;
    const V w260 = w122 - w245;
    const V w261 = w260 - w248;
    const V w262 = w261 - w251;
    const V w263 = w262 + w254;
    const V w264 = w127 - w246;
    const V w265 = w264 - w249;
    const V w266 = w265 - w252;
    const V w267 = w266 + w255;
    const V w268 = 0.5f*w122;
    const V w269 = 0.5f*w127;
    const V w270 = 0.5f*w173;
    const V w271 = 0.5f*w178;
    const V w272 = w115 - w0;
    const V w273 = w272 + w166;
    out[2] = w273 - w43;
    const V w275 = w268 - w31;
    const V w276 = w275 + w270;
    out[5] = w276 - w71;
    const V w278 = w269 - w36;
    const V w279 = w278 + w271;
    out[8] = w279 - w76;
    const V w281 = OT_RATIO(1, 6)*w145;
    const V w282 = OT_RATIO(1, 6)*w173;
    const V w283 = OT_RATIO(1, 6)*w178;
    const V w284 = w24 - w115;
    const V w285 = w284 - w281;
    const V w286 = w285 + w250;
    const V w287 = w286 - w253;
    const V w288 = w245 - w268;
    const V w289 = w288 - w282;
    const V w290 = w289 + w251;
    const V w291 = w290 - w254;
    const V w292 = w246 - w269;
    const V w293 = w292 - w283;
    const V w294 = w293 + w252;
    const V w295 = w294 - w255;
    out[3] = w31 + w287;
    out[6] = w36 + w291;
    out[9] = w42 + w295;
    out[4] = w263 + w43;
    out[7] = w267 + w71;
    out[0] = w0;
