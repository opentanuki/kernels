/* Generated from circuit C012011,
 * hankel-matrix-vector-product-63-products-m12-n12.txt by
 * tools/circuit_body.py: 63 products and 259 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] + x[6];
    const V w1 = x[1] + x[7];
    const V w2 = x[2] + x[8];
    const V w3 = x[3] + x[9];
    const V w4 = x[4] + x[10];
    const V w5 = x[5] + x[11];
    const V w6 = x[6] + x[12];
    const V w7 = x[7] + x[13];
    const V w8 = x[8] + x[14];
    const V w9 = x[9] + x[15];
    const V w10 = x[10] + x[16];
    const V w11 = w0 + w3;
    const V w12 = w1 + w4;
    const V w13 = w2 + w5;
    const V w14 = w3 + w6;
    const V w15 = w4 + w7;
    const V w16 = w11 + w13;
    const V w17 = w12 + w14;
    const V w18 = w13 + w15;
    const V w19 = w16 + w17;

    const V w20 = y[0] * w19;

    const V w21 = y[0] - y[1];

    const V w22 = w21 * w17;

    const V w23 = w17 + w18;

    const V w24 = y[1] * w23;

    const V w25 = w20 - w22;
    const V w26 = w24 + w22;
    const V w27 = y[0] - y[2];
    const V w28 = w13 + w14;

    const V w29 = w27 * w28;

    const V w30 = w27 - y[1];

    const V w31 = w30 * w14;

    const V w32 = w14 + w15;

    const V w33 = y[1] * w32;

    const V w34 = w29 - w31;
    const V w35 = w33 + w31;
    const V w36 = w13 + w15;

    const V w37 = y[2] * w36;

    const V w38 = w25 - w34;
    const V w39 = w26 - w35;
    const V w40 = w37 + w34;
    const V w41 = y[2] - y[5];
    const V w42 = y[1] - y[4];
    const V w43 = y[0] - y[3];
    const V w44 = w3 + w5;
    const V w45 = w4 + w6;
    const V w46 = w5 + w7;
    const V w47 = w44 + w45;

    const V w48 = w43 * w47;

    const V w49 = w43 - w42;

    const V w50 = w49 * w45;

    const V w51 = w45 + w46;

    const V w52 = w42 * w51;

    const V w53 = w48 - w50;
    const V w54 = w52 + w50;
    const V w55 = w43 - w41;
    const V w56 = w5 + w6;

    const V w57 = w55 * w56;

    const V w58 = w55 - w42;

    const V w59 = w58 * w6;

    const V w60 = w6 + w7;

    const V w61 = w42 * w60;

    const V w62 = w57 - w59;
    const V w63 = w61 + w59;
    const V w64 = w5 + w7;

    const V w65 = w41 * w64;

    const V w66 = w53 - w62;
    const V w67 = w54 - w63;
    const V w68 = w65 + w62;
    const V w69 = w3 + w6;
    const V w70 = w4 + w7;
    const V w71 = w5 + w8;
    const V w72 = w6 + w9;
    const V w73 = w7 + w10;
    const V w74 = w69 + w71;
    const V w75 = w70 + w72;
    const V w76 = w71 + w73;
    const V w77 = w74 + w75;

    const V w78 = y[3] * w77;

    const V w79 = y[3] - y[4];

    const V w80 = w79 * w75;

    const V w81 = w75 + w76;

    const V w82 = y[4] * w81;

    const V w83 = w78 - w80;
    const V w84 = w82 + w80;
    const V w85 = y[3] - y[5];
    const V w86 = w71 + w72;

    const V w87 = w85 * w86;

    const V w88 = w85 - y[4];

    const V w89 = w88 * w72;

    const V w90 = w72 + w73;

    const V w91 = y[4] * w90;

    const V w92 = w87 - w89;
    const V w93 = w91 + w89;
    const V w94 = w71 + w73;

    const V w95 = y[5] * w94;

    const V w96 = w83 - w92;
    const V w97 = w84 - w93;
    const V w98 = w95 + w92;
    const V w99 = w38 - w66;
    const V w100 = w39 - w67;
    const V w101 = w40 - w68;
    const V w102 = w96 + w66;
    const V w103 = w97 + w67;
    const V w104 = w98 + w68;
    const V w105 = y[5] - y[11];
    const V w106 = y[4] - y[10];
    const V w107 = y[3] - y[9];
    const V w108 = y[2] - y[8];
    const V w109 = y[1] - y[7];
    const V w110 = y[0] - y[6];
    const V w111 = x[6] + x[9];
    const V w112 = x[7] + x[10];
    const V w113 = x[8] + x[11];
    const V w114 = x[9] + x[12];
    const V w115 = x[10] + x[13];
    const V w116 = w111 + w113;
    const V w117 = w112 + w114;
    const V w118 = w113 + w115;
    const V w119 = w116 + w117;

    const V w120 = w110 * w119;

    const V w121 = w110 - w109;

    const V w122 = w121 * w117;

    const V w123 = w117 + w118;

    const V w124 = w109 * w123;

    const V w125 = w120 - w122;
    const V w126 = w124 + w122;
    const V w127 = w110 - w108;
    const V w128 = w113 + w114;

    const V w129 = w127 * w128;

    const V w130 = w127 - w109;

    const V w131 = w130 * w114;

    const V w132 = w114 + w115;

    const V w133 = w109 * w132;

    const V w134 = w129 - w131;
    const V w135 = w133 + w131;
    const V w136 = w113 + w115;

    const V w137 = w108 * w136;

    const V w138 = w125 - w134;
    const V w139 = w126 - w135;
    const V w140 = w137 + w134;
    const V w141 = w108 - w105;
    const V w142 = w109 - w106;
    const V w143 = w110 - w107;
    const V w144 = x[9] + x[11];
    const V w145 = x[10] + x[12];
    const V w146 = x[11] + x[13];
    const V w147 = w144 + w145;

    const V w148 = w143 * w147;

    const V w149 = w143 - w142;

    const V w150 = w149 * w145;

    const V w151 = w145 + w146;

    const V w152 = w142 * w151;

    const V w153 = w148 - w150;
    const V w154 = w152 + w150;
    const V w155 = w143 - w141;
    const V w156 = x[11] + x[12];

    const V w157 = w155 * w156;

    const V w158 = w155 - w142;

    const V w159 = w158 * x[12];

    const V w160 = x[12] + x[13];

    const V w161 = w142 * w160;

    const V w162 = w157 - w159;
    const V w163 = w161 + w159;
    const V w164 = x[11] + x[13];

    const V w165 = w141 * w164;

    const V w166 = w153 - w162;
    const V w167 = w154 - w163;
    const V w168 = w165 + w162;
    const V w169 = x[9] + x[12];
    const V w170 = x[10] + x[13];
    const V w171 = x[11] + x[14];
    const V w172 = x[12] + x[15];
    const V w173 = x[13] + x[16];
    const V w174 = w169 + w171;
    const V w175 = w170 + w172;
    const V w176 = w171 + w173;
    const V w177 = w174 + w175;

    const V w178 = w107 * w177;

    const V w179 = w107 - w106;

    const V w180 = w179 * w175;

    const V w181 = w175 + w176;

    const V w182 = w106 * w181;

    const V w183 = w178 - w180;
    const V w184 = w182 + w180;
    const V w185 = w107 - w105;
    const V w186 = w171 + w172;

    const V w187 = w185 * w186;

    const V w188 = w185 - w106;

    const V w189 = w188 * w172;

    const V w190 = w172 + w173;

    const V w191 = w106 * w190;

    const V w192 = w187 - w189;
    const V w193 = w191 + w189;
    const V w194 = w171 + w173;

    const V w195 = w105 * w194;

    const V w196 = w183 - w192;
    const V w197 = w184 - w193;
    const V w198 = w195 + w192;
    const V w199 = w138 - w166;
    const V w200 = w139 - w167;
    const V w201 = w140 - w168;
    const V w202 = w196 + w166;
    const V w203 = w197 + w167;
    const V w204 = w198 + w168;
    const V w205 = x[6] + x[12];
    const V w206 = x[7] + x[13];
    const V w207 = x[8] + x[14];
    const V w208 = x[9] + x[15];
    const V w209 = x[10] + x[16];
    const V w210 = x[11] + x[17];
    const V w211 = x[12] + x[18];
    const V w212 = x[13] + x[19];
    const V w213 = x[14] + x[20];
    const V w214 = x[15] + x[21];
    const V w215 = x[16] + x[22];
    const V w216 = w205 + w208;
    const V w217 = w206 + w209;
    const V w218 = w207 + w210;
    const V w219 = w208 + w211;
    const V w220 = w209 + w212;
    const V w221 = w216 + w218;
    const V w222 = w217 + w219;
    const V w223 = w218 + w220;
    const V w224 = w221 + w222;

    const V w225 = y[6] * w224;

    const V w226 = y[6] - y[7];

    const V w227 = w226 * w222;

    const V w228 = w222 + w223;

    const V w229 = y[7] * w228;

    const V w230 = w225 - w227;
    const V w231 = w229 + w227;
    const V w232 = y[6] - y[8];
    const V w233 = w218 + w219;

    const V w234 = w232 * w233;

    const V w235 = w232 - y[7];

    const V w236 = w235 * w219;

    const V w237 = w219 + w220;

    const V w238 = y[7] * w237;

    const V w239 = w234 - w236;
    const V w240 = w238 + w236;
    const V w241 = w218 + w220;

    const V w242 = y[8] * w241;

    const V w243 = w230 - w239;
    const V w244 = w231 - w240;
    const V w245 = w242 + w239;
    const V w246 = y[8] - y[11];
    const V w247 = y[7] - y[10];
    const V w248 = y[6] - y[9];
    const V w249 = w208 + w210;
    const V w250 = w209 + w211;
    const V w251 = w210 + w212;
    const V w252 = w249 + w250;

    const V w253 = w248 * w252;

    const V w254 = w248 - w247;

    const V w255 = w254 * w250;

    const V w256 = w250 + w251;

    const V w257 = w247 * w256;

    const V w258 = w253 - w255;
    const V w259 = w257 + w255;
    const V w260 = w248 - w246;
    const V w261 = w210 + w211;

    const V w262 = w260 * w261;

    const V w263 = w260 - w247;

    const V w264 = w263 * w211;

    const V w265 = w211 + w212;

    const V w266 = w247 * w265;

    const V w267 = w262 - w264;
    const V w268 = w266 + w264;
    const V w269 = w210 + w212;

    const V w270 = w246 * w269;

    const V w271 = w258 - w267;
    const V w272 = w259 - w268;
    const V w273 = w270 + w267;
    const V w274 = w208 + w211;
    const V w275 = w209 + w212;
    const V w276 = w210 + w213;
    const V w277 = w211 + w214;
    const V w278 = w212 + w215;
    const V w279 = w274 + w276;
    const V w280 = w275 + w277;
    const V w281 = w276 + w278;
    const V w282 = w279 + w280;

    const V w283 = y[9] * w282;

    const V w284 = y[9] - y[10];

    const V w285 = w284 * w280;

    const V w286 = w280 + w281;

    const V w287 = y[10] * w286;

    const V w288 = w283 - w285;
    const V w289 = w287 + w285;
    const V w290 = y[9] - y[11];
    const V w291 = w276 + w277;

    const V w292 = w290 * w291;

    const V w293 = w290 - y[10];

    const V w294 = w293 * w277;

    const V w295 = w277 + w278;

    const V w296 = y[10] * w295;

    const V w297 = w292 - w294;
    const V w298 = w296 + w294;
    const V w299 = w276 + w278;

    const V w300 = y[11] * w299;

    const V w301 = w288 - w297;
    const V w302 = w289 - w298;
    const V w303 = w300 + w297;
    const V w304 = w243 - w271;
    const V w305 = w244 - w272;
    const V w306 = w245 - w273;
    const V w307 = w301 + w271;
    const V w308 = w302 + w272;
    const V w309 = w303 + w273;
    out[0] = w99 - w199;
    out[1] = w100 - w200;
    out[2] = w101 - w201;
    out[3] = w102 - w202;
    out[4] = w103 - w203;
    out[5] = w104 - w204;
    out[6] = w304 + w199;
    out[7] = w305 + w200;
    out[8] = w306 + w201;
    out[9] = w307 + w202;
    out[10] = w308 + w203;
    out[11] = w309 + w204;
