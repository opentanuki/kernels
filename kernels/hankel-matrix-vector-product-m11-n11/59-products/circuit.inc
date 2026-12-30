/* Generated from circuit C012010,
 * hankel-matrix-vector-product-59-products-m11-n11.txt by
 * tools/circuit_body.py: 59 products and 238 linear gates, of which 0 are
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
    const V w105 = y[4] - y[10];
    const V w106 = y[3] - y[9];
    const V w107 = y[2] - y[8];
    const V w108 = y[1] - y[7];
    const V w109 = y[0] - y[6];
    const V w110 = x[6] + x[9];
    const V w111 = x[7] + x[10];
    const V w112 = x[8] + x[11];
    const V w113 = x[9] + x[12];
    const V w114 = x[10] + x[13];
    const V w115 = w110 + w112;
    const V w116 = w111 + w113;
    const V w117 = w112 + w114;
    const V w118 = w115 + w116;

    const V w119 = w109 * w118;

    const V w120 = w109 - w108;

    const V w121 = w120 * w116;

    const V w122 = w116 + w117;

    const V w123 = w108 * w122;

    const V w124 = w119 - w121;
    const V w125 = w123 + w121;
    const V w126 = w109 - w107;
    const V w127 = w112 + w113;

    const V w128 = w126 * w127;

    const V w129 = w126 - w108;

    const V w130 = w129 * w113;

    const V w131 = w113 + w114;

    const V w132 = w108 * w131;

    const V w133 = w128 - w130;
    const V w134 = w132 + w130;
    const V w135 = w112 + w114;

    const V w136 = w107 * w135;

    const V w137 = w124 - w133;
    const V w138 = w125 - w134;
    const V w139 = w136 + w133;
    const V w140 = w107 - y[5];
    const V w141 = w108 - w105;
    const V w142 = w109 - w106;
    const V w143 = x[9] + x[11];
    const V w144 = x[10] + x[12];
    const V w145 = x[11] + x[13];
    const V w146 = w143 + w144;

    const V w147 = w142 * w146;

    const V w148 = w142 - w141;

    const V w149 = w148 * w144;

    const V w150 = w144 + w145;

    const V w151 = w141 * w150;

    const V w152 = w147 - w149;
    const V w153 = w151 + w149;
    const V w154 = w142 - w140;
    const V w155 = x[11] + x[12];

    const V w156 = w154 * w155;

    const V w157 = w154 - w141;

    const V w158 = w157 * x[12];

    const V w159 = x[12] + x[13];

    const V w160 = w141 * w159;

    const V w161 = w156 - w158;
    const V w162 = w160 + w158;
    const V w163 = x[11] + x[13];

    const V w164 = w140 * w163;

    const V w165 = w152 - w161;
    const V w166 = w153 - w162;
    const V w167 = w164 + w161;
    const V w168 = x[9] + x[12];
    const V w169 = x[10] + x[13];
    const V w170 = x[11] + x[14];
    const V w171 = x[12] + x[15];
    const V w172 = x[13] + x[16];
    const V w173 = w168 + w170;
    const V w174 = w169 + w171;
    const V w175 = w170 + w172;
    const V w176 = w173 + w174;

    const V w177 = w106 * w176;

    const V w178 = w106 - w105;

    const V w179 = w178 * w174;

    const V w180 = w174 + w175;

    const V w181 = w105 * w180;

    const V w182 = w177 - w179;
    const V w183 = w181 + w179;
    const V w184 = w106 - y[5];
    const V w185 = w170 + w171;

    const V w186 = w184 * w185;

    const V w187 = w184 - w105;

    const V w188 = w187 * w171;

    const V w189 = w171 + w172;

    const V w190 = w105 * w189;

    const V w191 = w186 - w188;
    const V w192 = w190 + w188;
    const V w193 = w170 + w172;

    const V w194 = y[5] * w193;

    const V w195 = w182 - w191;
    const V w196 = w183 - w192;
    const V w197 = w194 + w191;
    const V w198 = w137 - w165;
    const V w199 = w138 - w166;
    const V w200 = w139 - w167;
    const V w201 = w195 + w165;
    const V w202 = w196 + w166;
    const V w203 = w197 + w167;
    const V w204 = x[6] + x[12];
    const V w205 = x[7] + x[13];
    const V w206 = x[8] + x[14];
    const V w207 = x[9] + x[15];
    const V w208 = x[10] + x[16];
    const V w209 = x[11] + x[17];
    const V w210 = x[12] + x[18];
    const V w211 = x[13] + x[19];
    const V w212 = x[14] + x[20];
    const V w213 = w204 + w207;
    const V w214 = w205 + w208;
    const V w215 = w206 + w209;
    const V w216 = w207 + w210;
    const V w217 = w208 + w211;
    const V w218 = w213 + w215;
    const V w219 = w214 + w216;
    const V w220 = w215 + w217;
    const V w221 = w218 + w219;

    const V w222 = y[6] * w221;

    const V w223 = y[6] - y[7];

    const V w224 = w223 * w219;

    const V w225 = w219 + w220;

    const V w226 = y[7] * w225;

    const V w227 = w222 - w224;
    const V w228 = w226 + w224;
    const V w229 = y[6] - y[8];
    const V w230 = w215 + w216;

    const V w231 = w229 * w230;

    const V w232 = w229 - y[7];

    const V w233 = w232 * w216;

    const V w234 = w216 + w217;

    const V w235 = y[7] * w234;

    const V w236 = w231 - w233;
    const V w237 = w235 + w233;
    const V w238 = w215 + w217;

    const V w239 = y[8] * w238;

    const V w240 = w227 - w236;
    const V w241 = w228 - w237;
    const V w242 = w239 + w236;
    const V w243 = y[7] - y[10];
    const V w244 = y[6] - y[9];
    const V w245 = w207 + w209;
    const V w246 = w208 + w210;
    const V w247 = w209 + w211;
    const V w248 = w245 + w246;

    const V w249 = w244 * w248;

    const V w250 = w244 - w243;

    const V w251 = w250 * w246;

    const V w252 = w246 + w247;

    const V w253 = w243 * w252;

    const V w254 = w249 - w251;
    const V w255 = w253 + w251;
    const V w256 = w244 - y[8];
    const V w257 = w209 + w210;

    const V w258 = w256 * w257;

    const V w259 = w256 - w243;

    const V w260 = w259 * w210;

    const V w261 = w210 + w211;

    const V w262 = w243 * w261;

    const V w263 = w258 - w260;
    const V w264 = w262 + w260;
    const V w265 = w209 + w211;

    const V w266 = y[8] * w265;

    const V w267 = w254 - w263;
    const V w268 = w255 - w264;
    const V w269 = w266 + w263;
    const V w270 = w207 + w210;
    const V w271 = w208 + w211;
    const V w272 = w209 + w212;
    const V w273 = w270 + w271;

    const V w274 = y[9] * w273;

    const V w275 = y[9] - y[10];

    const V w276 = w275 * w271;

    const V w277 = w271 + w272;

    const V w278 = y[10] * w277;

    const V w279 = w274 - w276;
    const V w280 = w278 + w276;
    const V w281 = w240 - w267;
    const V w282 = w241 - w268;
    const V w283 = w242 - w269;
    const V w284 = w279 + w267;
    const V w285 = w280 + w268;
    out[0] = w99 - w198;
    out[1] = w100 - w199;
    out[2] = w101 - w200;
    out[3] = w102 - w201;
    out[4] = w103 - w202;
    out[5] = w104 - w203;
    out[6] = w281 + w198;
    out[7] = w282 + w199;
    out[8] = w283 + w200;
    out[9] = w284 + w201;
    out[10] = w285 + w202;
