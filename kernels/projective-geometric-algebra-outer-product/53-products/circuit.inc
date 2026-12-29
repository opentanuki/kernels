/* Generated from circuit C010125,
 * projective-geometric-algebra-outer-product-53-products.txt by
 * tools/circuit_body.py: 53 products and 256 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), with 38 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V w1 = x[0] * y[0];

    const V w2 = 0.5f*x[1];
    const V w3 = 0.5f*x[3];
    const V w4 = 0.5f*x[5];
    const V w5 = 1.5f*x[8];
    const V w6 = 0.75f*x[9];
    const V w7 = 1.5f*x[10];
    const V w8 = 1.5f*x[12];
    const V w9 = 2*x[0];
    const V w10 = 0.5f*y[1];
    const V w11 = 0.5f*y[3];
    const V w12 = 0.5f*y[5];
    const V w13 = 1.5f*y[8];
    const V w14 = 0.75f*y[9];
    const V w15 = 1.5f*y[10];
    const V w16 = 1.5f*y[12];
    const V w17 = 2*y[0];
    const V w18 = w2 + x[6];
    const V w19 = w8 - w18;
    const V w20 = w18 + w8;
    const V w21 = x[4] + w3;
    const V w22 = w7 - w21;
    const V w23 = w7 + w21;
    const V w24 = w4 - x[2];
    const V w25 = w24 + w6;
    const V w26 = w24 - w6;
    const V w27 = w3 - x[4];
    const V w28 = w27 + w6;
    const V w29 = w6 - w27;
    const V w30 = x[2] + w4;
    const V w31 = w8 - w30;
    const V w32 = w30 + w8;
    const V w33 = x[6] - w2;
    const V w34 = w33 + w7;
    const V w35 = w7 - w33;
    const V w36 = w5 + w6;
    const V w37 = w5 - w6;
    const V w38 = w7 + w8;
    const V w39 = w7 - w8;
    const V w40 = w36 + w38;
    const V w41 = w37 + w39;
    const V w42 = w36 - w38;
    const V w43 = w37 - w39;
    const V w44 = w3 + w4;
    const V w45 = w4 - w3;
    const V w46 = w45 - x[6];
    const V w47 = w44 + x[6];
    const V w48 = w45 + x[6];
    const V w49 = x[6] - w44;
    const V w50 = w40 + w46;
    const V w51 = w40 - w46;
    const V w52 = w41 + w47;
    const V w53 = w41 - w47;
    const V w54 = w42 - w48;
    const V w55 = w42 + w48;
    const V w56 = w43 + w49;
    const V w57 = w43 - w49;
    const V w58 = w10 + y[6];
    const V w59 = w16 - w58;
    const V w60 = w58 + w16;
    const V w61 = y[4] + w11;
    const V w62 = w15 - w61;
    const V w63 = w15 + w61;
    const V w64 = w12 - y[2];
    const V w65 = w64 + w14;
    const V w66 = w64 - w14;
    const V w67 = w11 - y[4];
    const V w68 = w67 + w14;
    const V w69 = w14 - w67;
    const V w70 = y[2] + w12;
    const V w71 = w16 - w70;
    const V w72 = w70 + w16;
    const V w73 = y[6] - w10;
    const V w74 = w73 + w15;
    const V w75 = w15 - w73;
    const V w76 = w13 + w14;
    const V w77 = w13 - w14;
    const V w78 = w15 + w16;
    const V w79 = w15 - w16;
    const V w80 = w76 + w78;
    const V w81 = w77 + w79;
    const V w82 = w76 - w78;
    const V w83 = w77 - w79;
    const V w84 = w11 + w12;
    const V w85 = w12 - w11;
    const V w86 = w85 - y[6];
    const V w87 = w84 + y[6];
    const V w88 = w85 + y[6];
    const V w89 = y[6] - w84;
    const V w90 = w80 + w86;
    const V w91 = w80 - w86;
    const V w92 = w81 + w87;
    const V w93 = w81 - w87;
    const V w94 = w82 - w88;
    const V w95 = w82 + w88;
    const V w96 = w83 + w89;
    const V w97 = w83 - w89;

    const V w98 = w19 * w59;
    const V w99 = w28 * w68;

    const V w100 = x[0] - w19;
    const V w101 = y[0] - w59;

    const V w102 = w100 * w101;

    const V w103 = w98 - w102;
    const V w104 = w98 - w99;

    const V w105 = w22 * w62;
    const V w106 = w31 * w71;

    const V w107 = x[0] - w22;
    const V w108 = y[0] - w62;

    const V w109 = w107 * w108;

    const V w110 = w105 - w109;
    const V w111 = w105 - w106;

    const V w112 = w25 * w65;
    const V w113 = w34 * w74;

    const V w114 = x[0] - w25;
    const V w115 = y[0] - w65;

    const V w116 = w114 * w115;

    const V w117 = w112 - w116;
    const V w118 = w112 - w113;

    const V w119 = w50 * w90;
    const V w120 = w51 * w91;

    const V w121 = w9 - w50;
    const V w122 = w17 - w90;

    const V w123 = w121 * w122;

    const V w124 = w119 - w123;
    const V w125 = w119 - w120;

    const V w126 = w26 * w66;
    const V w127 = w35 * w75;

    const V w128 = x[0] - w26;
    const V w129 = y[0] - w66;

    const V w130 = w128 * w129;

    const V w131 = w126 - w130;
    const V w132 = w126 - w127;

    const V w133 = w23 * w63;
    const V w134 = w32 * w72;

    const V w135 = x[0] - w23;
    const V w136 = y[0] - w63;

    const V w137 = w135 * w136;

    const V w138 = w133 - w137;
    const V w139 = w133 - w134;

    const V w140 = w52 * w92;
    const V w141 = w53 * w93;

    const V w142 = w9 - w52;
    const V w143 = w17 - w92;

    const V w144 = w142 * w143;

    const V w145 = w140 - w144;
    const V w146 = w140 - w141;

    const V w147 = w20 * w60;
    const V w148 = w29 * w69;

    const V w149 = x[0] + w20;
    const V w150 = y[0] + w60;

    const V w151 = w149 * w150;

    const V w152 = w147 - w151;
    const V w153 = w147 - w148;

    const V w154 = w54 * w94;
    const V w155 = w55 * w95;

    const V w156 = w9 + w54;
    const V w157 = w17 + w94;

    const V w158 = w156 * w157;

    const V w159 = w158 - w154;
    const V w160 = w154 - w155;

    const V w161 = w56 * w96;
    const V w162 = w57 * w97;

    const V w163 = w9 + w56;
    const V w164 = w17 + w96;

    const V w165 = w163 * w164;

    const V w166 = w165 - w161;
    const V w167 = w161 - w162;
    const V w168 = 2*w1;
    const V w169 = w124 + w145;
    const V w170 = w124 - w145;
    const V w171 = w159 + w166;
    const V w172 = w159 - w166;
    const V w173 = w169 + w171;
    const V w174 = w169 - w171;
    const V w175 = 0.25f*w174;
    const V w176 = w170 + w172;
    const V w177 = 0.25f*w176;
    const V w178 = w170 - w172;
    const V w179 = 0.25f*w178;
    const V w180 = w125 + w146;
    const V w181 = w125 - w146;
    const V w182 = w160 + w167;
    const V w183 = w160 - w167;
    const V w184 = w180 + w182;
    const V w185 = w180 - w182;
    const V w186 = 0.25f*w185;
    const V w187 = w181 + w183;
    const V w188 = 0.25f*w187;
    const V w189 = w181 - w183;
    const V w190 = 0.25f*w189;
    const V w191 = w103 - w152;
    const V w192 = w110 + w138;
    const V w193 = w117 - w131;
    const V w194 = w177 - w193;
    const V w195 = w175 - w192;
    const V w196 = w179 - w191;
    const V w197 = w194 - w152;
    const V w198 = w197 - w103;
    out[1] = w198 - w168;
    const V w200 = w195 - w131;
    const V w201 = w200 - w117;
    out[2] = 0.5f*w201;
    const V w203 = w138 - w110;
    const V w204 = w203 + w196;
    out[4] = 0.5f*w204;
    out[8] = OT_RATIO(1, 12)*w173;
    const V w207 = w195 + w168;
    const V w208 = OT_RATIO(2, 3)*w193;
    const V w209 = 0.5f*w194;
    const V w210 = w192 + w168;
    const V w211 = OT_RATIO(1, 3)*w210;
    const V w212 = OT_RATIO(1, 3)*w191;
    const V w213 = w153 + w104;
    const V w214 = w139 + w111;
    const V w215 = w213 + w214;
    const V w216 = w132 + w118;
    const V w217 = w215 + w216;
    const V w218 = w118 - w132;
    const V w219 = w218 - w190;
    const V w220 = w153 - w104;
    const V w221 = w220 + w186;
    const V w222 = w111 - w139;
    const V w223 = w222 - w188;
    const V w224 = 0.5f*w217;
    const V w225 = OT_RATIO(2, 3)*w219;
    const V w226 = OT_RATIO(2, 3)*w221;
    const V w227 = OT_RATIO(1, 3)*w223;
    const V w228 = OT_RATIO(1, 6)*w184;
    const V w229 = x[2] - x[1];
    const V w230 = y[2] + y[1];
    const V w231 = x[2] + x[1];
    const V w232 = y[2] - y[1];

    const V w233 = w229 * w230;
    const V w234 = w231 * w232;

    const V w235 = w233 + w234;
    const V w236 = 0.5f*w235;
    const V w237 = w236 - w233;
    out[3] = w237 - w196;
    const V w239 = x[4] - x[1];
    const V w240 = y[4] + y[1];
    const V w241 = x[4] + x[1];
    const V w242 = y[4] - y[1];

    const V w243 = w239 * w240;
    const V w244 = w241 * w242;

    const V w245 = w243 + w244;
    const V w246 = 0.5f*w245;
    const V w247 = w246 - w243;
    out[5] = w247 + w207;
    const V w249 = w162 + w155;
    const V w250 = w141 + w120;
    const V w251 = w249 + w250;
    const V w252 = w161 + w154;
    const V w253 = w140 + w119;
    const V w254 = w252 + w253;
    const V w255 = w251 + w254;
    const V w256 = w147 + w98;
    const V w257 = w127 + w113;
    const V w258 = w256 + w257;
    const V w259 = OT_FMA(w258, w255, -0.5f);
    const V w260 = w148 + w99;
    const V w261 = w133 + w105;
    const V w262 = w260 + w261;
    const V w263 = w259 + w262;
    const V w264 = w134 + w106;
    const V w265 = w126 + w112;
    const V w266 = w264 + w265;
    const V w267 = w263 + w266;
    const V w268 = w236 + w246;
    const V w269 = OT_FMA(-w267, w268, 4);
    const V w270 = OT_RATIO(1, 9)*w269;
    const V w271 = x[1] - x[8];
    const V w272 = y[1] + y[8];

    const V w273 = w271 * w272;

    const V w274 = w270 + w273;
    out[9] = w274 + w208;
    const V w276 = x[2] - x[4];
    const V w277 = y[2] + y[4];

    const V w278 = w276 * w277;

    const V w279 = w246 - w236;
    const V w280 = w279 + w278;
    out[6] = w280 - w209;
    const V w282 = x[2] - x[8];
    const V w283 = y[2] + y[8];

    const V w284 = w282 * w283;

    const V w285 = w270 - w236;
    const V w286 = w285 + w284;
    out[10] = w286 + w211;
    const V w288 = x[4] - x[8];
    const V w289 = y[4] + y[8];

    const V w290 = w288 * w289;

    const V w291 = w270 - w246;
    const V w292 = w291 + w290;
    out[12] = w292 + w212;

    const V w294 = x[0] * y[15];
    const V w295 = x[15] * y[0];

    const V w296 = x[0] + x[14];
    const V w297 = y[0] + y[14];

    const V w298 = w296 * w297;
    const V w299 = x[14] * y[14];

    const V w300 = w1 + w299;
    const V w301 = w298 - w300;
    out[14] = w227 + w301;
    const V w303 = x[1] + x[14];
    const V w304 = y[14] - y[1];

    const V w305 = w303 * w304;

    const V w306 = x[0] + x[13];
    const V w307 = y[0] + y[13];

    const V w308 = w306 * w307;
    const V w309 = x[13] * y[13];

    const V w310 = w1 + w309;
    const V w311 = w308 - w310;
    out[13] = w226 + w311;
    const V w313 = x[2] + x[13];
    const V w314 = y[13] - y[2];

    const V w315 = w313 * w314;

    const V w316 = x[0] + x[11];
    const V w317 = y[0] + y[11];

    const V w318 = w316 * w317;
    const V w319 = x[11] * y[11];

    const V w320 = w1 + w319;
    const V w321 = w318 - w320;
    out[11] = w225 + w321;
    const V w323 = x[4] + x[11];
    const V w324 = y[11] - y[4];

    const V w325 = w323 * w324;

    const V w326 = x[0] + x[7];
    const V w327 = y[0] + y[7];

    const V w328 = w326 * w327;
    const V w329 = x[7] * y[7];

    const V w330 = w1 + w329;
    const V w331 = w328 - w330;
    out[7] = w224 + w331;
    const V w333 = x[8] + x[7];
    const V w334 = y[7] - y[8];

    const V w335 = w333 * w334;

    const V w336 = w329 - w270;
    const V w337 = w336 - w335;
    const V w338 = w305 - w299;
    const V w339 = w337 + w338;
    const V w340 = w295 + w294;
    const V w341 = w339 + w340;
    const V w342 = w279 - w319;
    const V w343 = w342 + w325;
    const V w344 = w309 - w315;
    const V w345 = w343 + w344;
    const V w346 = w341 + w345;
    out[15] = w346 - w228;
    out[0] = w1;
