/* Generated from circuit C011798,
 * spacetime-algebra-product-88-products-3.txt by tools/circuit_body.py: 88
 * products and 206 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 28 separate scalings and 7 negations. Inputs x, y and output out. */
    const V w0 = x[0] + x[12];
    const V w1 = x[1] + x[13];
    const V w2 = x[2] + x[14];
    const V w3 = x[4] + x[8];
    const V w4 = x[3] + x[15];
    const V w5 = x[5] + x[9];
    const V w6 = x[6] + x[10];
    const V w7 = x[7] + x[11];
    const V w8 = x[0] + x[3];
    const V w9 = x[1] - x[2];
    const V w10 = x[4] + x[7];
    const V w11 = x[6] - x[5];
    const V w12 = x[0] - x[3];
    const V w13 = x[1] + x[2];
    const V w14 = x[4] - x[7];
    const V w15 = x[6] + x[5];
    const V w16 = y[0] + y[3];
    const V w17 = y[12] + y[15];
    const V w18 = w16 + w17;

    const V w19 = w18 * w8;

    const V w20 = y[1] + y[2];
    const V w21 = y[13] + y[14];
    const V w22 = w20 + w21;

    const V w23 = w22 * w9;

    const V w24 = w19 + w23;
    const V w25 = y[4] - y[8];
    const V w26 = y[7] - y[11];
    const V w27 = w25 + w26;

    const V w28 = w27 * w10;

    const V w29 = w24 - w28;
    const V w30 = y[5] - y[9];
    const V w31 = y[6] - y[10];
    const V w32 = w30 + w31;

    const V w33 = w32 * w11;

    const V w34 = w29 - w33;
    const V w35 = y[5] + y[9];
    const V w36 = y[6] + y[10];
    const V w37 = w36 - w35;

    const V w38 = w37 * w8;

    const V w39 = y[4] + y[8];
    const V w40 = y[7] + y[11];
    const V w41 = w40 - w39;

    const V w42 = w41 * w9;

    const V w43 = w38 + w42;
    const V w44 = y[1] - y[2];
    const V w45 = y[13] - y[14];
    const V w46 = w44 - w45;

    const V w47 = w46 * w10;

    const V w48 = w43 + w47;
    const V w49 = y[0] - y[3];
    const V w50 = y[12] - y[15];
    const V w51 = w49 - w50;

    const V w52 = w51 * w11;

    const V w53 = w48 + w52;
    const V w54 = w44 + w45;

    const V w55 = w54 * w8;

    const V w56 = w49 + w50;

    const V w57 = w56 * w9;

    const V w58 = w55 + w57;
    const V w59 = w31 - w30;

    const V w60 = w59 * w10;

    const V w61 = w60 - w58;
    const V w62 = w26 - w25;

    const V w63 = w62 * w11;

    const V w64 = w61 + w63;
    const V w65 = w39 + w40;

    const V w66 = w65 * w8;

    const V w67 = w35 + w36;

    const V w68 = w67 * w9;

    const V w69 = w66 + w68;
    const V w70 = w16 - w17;

    const V w71 = w70 * w10;

    const V w72 = w69 + w71;
    const V w73 = w20 - w21;

    const V w74 = w73 * w11;

    const V w75 = w72 + w74;
    const V w76 = 0.5f*w34;
    const V w77 = 0.5f*w53;
    const V w78 = 0.5f*w64;
    const V w79 = 0.5f*w75;

    const V w80 = w56 * w12;
    const V w81 = w54 * w13;

    const V w82 = w80 + w81;

    const V w83 = w62 * w14;

    const V w84 = w82 + w83;

    const V w85 = w59 * w15;

    const V w86 = w84 - w85;

    const V w87 = w67 * w12;
    const V w88 = w65 * w13;

    const V w89 = w87 + w88;

    const V w90 = w73 * w14;

    const V w91 = w89 - w90;

    const V w92 = w70 * w15;

    const V w93 = w91 + w92;

    const V w94 = w22 * w12;
    const V w95 = w18 * w13;

    const V w96 = w94 + w95;

    const V w97 = w32 * w14;

    const V w98 = w96 + w97;

    const V w99 = w27 * w15;

    const V w100 = w98 - w99;

    const V w101 = w41 * w12;
    const V w102 = w37 * w13;

    const V w103 = w101 + w102;

    const V w104 = w51 * w14;

    const V w105 = w104 - w103;

    const V w106 = w46 * w15;

    const V w107 = w105 - w106;
    const V w108 = 0.5f*w86;
    const V w109 = 0.5f*w93;
    const V w110 = 0.5f*w100;
    const V w111 = 0.5f*w107;
    const V w112 = w76 + w108;
    const V w113 = w77 + w109;
    const V w114 = w78 + w110;
    const V w115 = w79 + w111;
    const V w116 = w76 - w108;
    const V w117 = w77 - w109;
    const V w118 = w78 - w110;
    const V w119 = w79 - w111;
    const V w120 = x[12] + x[15];
    const V w121 = x[13] - x[14];
    const V w122 = x[8] + x[11];
    const V w123 = x[10] - x[9];
    const V w124 = x[12] - x[15];
    const V w125 = x[13] + x[14];
    const V w126 = x[8] - x[11];
    const V w127 = x[10] + x[9];

    const V w128 = w70 * w120;
    const V w129 = w73 * w121;

    const V w130 = w128 + w129;

    const V w131 = w65 * w122;

    const V w132 = w131 - w130;

    const V w133 = w67 * w123;

    const V w134 = w132 + w133;

    const V w135 = w46 * w120;
    const V w136 = w51 * w121;

    const V w137 = w135 + w136;

    const V w138 = w37 * w122;

    const V w139 = w138 - w137;

    const V w140 = w41 * w123;

    const V w141 = w139 + w140;

    const V w142 = w27 * w120;
    const V w143 = w32 * w121;

    const V w144 = w142 + w143;

    const V w145 = w18 * w122;

    const V w146 = w144 + w145;

    const V w147 = w22 * w123;

    const V w148 = w146 + w147;

    const V w149 = w59 * w120;
    const V w150 = w62 * w121;

    const V w151 = w149 + w150;

    const V w152 = w54 * w122;

    const V w153 = w151 + w152;

    const V w154 = w56 * w123;

    const V w155 = w153 + w154;
    const V w156 = 0.5f*w134;
    const V w157 = 0.5f*w141;
    const V w158 = 0.5f*w148;
    const V w159 = 0.5f*w155;

    const V w160 = w51 * w124;
    const V w161 = w46 * w125;

    const V w162 = w160 + w161;

    const V w163 = w41 * w126;

    const V w164 = w162 + w163;

    const V w165 = w37 * w127;

    const V w166 = w165 - w164;

    const V w167 = w73 * w124;
    const V w168 = w70 * w125;

    const V w169 = w167 + w168;

    const V w170 = w67 * w126;

    const V w171 = w169 + w170;

    const V w172 = w65 * w127;

    const V w173 = w172 - w171;

    const V w174 = w62 * w124;
    const V w175 = w59 * w125;

    const V w176 = w174 + w175;

    const V w177 = w56 * w126;

    const V w178 = w176 - w177;

    const V w179 = w54 * w127;

    const V w180 = w178 + w179;

    const V w181 = w32 * w124;
    const V w182 = w27 * w125;

    const V w183 = w181 + w182;

    const V w184 = w22 * w126;

    const V w185 = w184 - w183;

    const V w186 = w18 * w127;

    const V w187 = w185 - w186;
    const V w188 = 0.5f*w166;
    const V w189 = 0.5f*w173;
    const V w190 = 0.5f*w180;
    const V w191 = 0.5f*w187;
    const V w192 = w156 + w188;
    const V w193 = w157 + w189;
    const V w194 = w190 - w158;
    const V w195 = w191 - w159;
    const V w196 = w156 - w188;
    const V w197 = w157 - w189;
    const V w198 = w158 + w190;
    const V w199 = w159 + w191;
    const V w200 = w3 + w0;
    const V w201 = w1 + w5;
    const V w202 = w2 + w6;
    const V w203 = w7 + w4;
    const V w204 = w3 + w7;
    const V w205 = w1 - w2;
    const V w206 = w3 - w7;
    const V w207 = w1 + w2;
    const V w208 = y[8] - y[12];
    const V w209 = y[11] - y[15];
    const V w210 = w208 + w209;

    const V w211 = w210 * w204;

    const V w212 = y[9] + y[10];
    const V w213 = w212 + w21;

    const V w214 = w213 * w205;

    const V w215 = w211 + w214;
    const V w216 = y[9] - y[10];
    const V w217 = w216 - w45;

    const V w218 = w217 * w204;

    const V w219 = y[8] + y[12];
    const V w220 = y[11] + y[15];
    const V w221 = w220 - w219;

    const V w222 = w221 * w205;

    const V w223 = w218 + w222;
    const V w224 = 0.5f*w215;
    const V w225 = 0.5f*w223;
    const V w226 = w209 - w208;

    const V w227 = w226 * w206;

    const V w228 = w216 + w45;

    const V w229 = w228 * w207;

    const V w230 = w227 - w229;
    const V w231 = w212 - w21;

    const V w232 = w231 * w206;

    const V w233 = w219 + w220;

    const V w234 = w233 * w207;

    const V w235 = w232 - w234;
    const V w236 = 0.5f*w230;
    const V w237 = 0.5f*w235;
    const V w238 = w236 - w224;
    const V w239 = w225 + w237;
    const V w240 = w224 + w236;
    const V w241 = w225 - w237;
    const V w242 = w0 + w4;
    const V w243 = w5 - w6;
    const V w244 = w0 - w4;
    const V w245 = w5 + w6;

    const V w246 = w233 * w242;
    const V w247 = w231 * w243;

    const V w248 = w246 - w247;

    const V w249 = w228 * w242;
    const V w250 = w226 * w243;

    const V w251 = w249 - w250;
    const V w252 = 0.5f*w248;
    const V w253 = 0.5f*w251;

    const V w254 = w221 * w244;
    const V w255 = w217 * w245;

    const V w256 = w254 + w255;

    const V w257 = w213 * w244;
    const V w258 = w210 * w245;

    const V w259 = w257 + w258;
    const V w260 = 0.5f*w256;
    const V w261 = 0.5f*w259;
    const V w262 = w252 - w260;
    const V w263 = w253 + w261;
    const V w264 = w252 + w260;
    const V w265 = w253 - w261;
    const V w266 = w200 + w202;
    const V w267 = w203 + w201;
    const V w268 = w200 + w203;
    const V w269 = w200 - w203;
    const V w270 = w216 + w17;

    const V w271 = w270 * w268;

    const V w272 = 0.5f*w271;
    const V w273 = w212 - w50;

    const V w274 = w273 * w269;

    const V w275 = 0.5f*w274;
    const V w276 = w275 - w272;
    const V w277 = w272 + w275;
    const V w278 = w202 + w201;
    const V w279 = w202 - w201;
    const V w280 = w17 - w216;

    const V w281 = w280 * w278;

    const V w282 = 0.5f*w281;
    const V w283 = w212 + w50;

    const V w284 = w283 * w279;

    const V w285 = 0.5f*w284;
    const V w286 = w282 + w285;
    const V w287 = w282 - w285;

    const V w288 = y[10] * w266;
    const V w289 = y[9] * w267;

    const V w290 = w289 - w288;

    const V w291 = y[15] * w266;
    const V w292 = y[12] * w267;

    const V w293 = w291 + w292;
    const V w294 = w276 + w290;
    const V w295 = w293 - w277;
    const V w296 = w286 + w290;
    const V w297 = w293 - w287;
    const V w298 = w238 + w294;
    const V w299 = w239 + w295;
    const V w300 = w296 - w241;
    const V w301 = w240 + w297;
    const V w302 = w262 + w294;
    const V w303 = w263 + w295;
    const V w304 = w296 - w265;
    const V w305 = w264 - w297;
    out[0] = w112 + w298;
    const V w307 = w118 + w303;
    out[2] = w114 - w304;
    out[4] = w115 - w302;
    out[3] = w116 - w301;
    out[5] = w299 - w117;
    out[6] = w113 + w300;
    out[7] = w119 - w305;
    const V w314 = w192 + w298;
    const V w315 = w193 - w303;
    out[14] = w197 + w304;
    const V w317 = w194 - w302;
    const V w318 = w196 - w301;
    const V w319 = w199 + w299;
    const V w320 = w195 + w300;
    out[11] = w198 + w305;
    out[1] = -w307;
    out[8] = -w317;
    out[9] = -w319;
    out[10] = -w320;
    out[12] = -w314;
    out[13] = -w315;
    out[15] = -w318;
