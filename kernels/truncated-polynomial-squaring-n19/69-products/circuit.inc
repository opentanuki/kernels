/* Generated from circuit C012118,
 * truncated-polynomial-squaring-69-products-n19.txt by
 * tools/circuit_body.py: 69 products and 232 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 20 separate scalings and 0 negations.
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
    const V w9 = 2*x[18];
    const V w10 = x[2] + x[7];
    const V w11 = x[3] + x[8];
    const V w12 = x[4] + w0;
    const V w13 = x[5] + w1;
    const V w14 = x[6] + w2;
    const V w15 = x[7] + w3;
    const V w16 = x[8] + w4;
    const V w17 = w0 + w5;
    const V w18 = w1 + w6;
    const V w19 = w10 + w13;
    const V w20 = w11 + w14;
    const V w21 = w12 + w15;
    const V w22 = w13 + w16;
    const V w23 = w14 + w17;
    const V w24 = w19 + w21;
    const V w25 = w20 + w22;
    const V w26 = w21 + w23;
    const V w27 = w24 + w25;

    const V w28 = x[8] * w27;

    const V w29 = x[8] - x[7];

    const V w30 = w29 * w25;

    const V w31 = w25 + w26;

    const V w32 = x[7] * w31;

    const V w33 = w28 - w30;
    const V w34 = w32 + w30;
    const V w35 = x[8] - x[6];
    const V w36 = w21 + w22;

    const V w37 = w35 * w36;

    const V w38 = w35 - x[7];

    const V w39 = w38 * w22;

    const V w40 = w22 + w23;

    const V w41 = x[7] * w40;

    const V w42 = w37 - w39;
    const V w43 = w41 + w39;
    const V w44 = w21 + w23;

    const V w45 = x[6] * w44;

    const V w46 = w33 - w42;
    const V w47 = w34 - w43;
    const V w48 = w45 + w42;
    const V w49 = x[7] - x[4];
    const V w50 = x[8] - x[5];
    const V w51 = w13 + w15;
    const V w52 = w14 + w16;
    const V w53 = w15 + w17;
    const V w54 = w51 + w52;

    const V w55 = w50 * w54;

    const V w56 = w50 - w49;

    const V w57 = w56 * w52;

    const V w58 = w52 + w53;

    const V w59 = w49 * w58;

    const V w60 = w55 - w57;
    const V w61 = w59 + w57;
    const V w62 = w50 - x[6];
    const V w63 = w15 + w16;

    const V w64 = w62 * w63;

    const V w65 = w62 - w49;

    const V w66 = w65 * w16;

    const V w67 = w16 + w17;

    const V w68 = w49 * w67;

    const V w69 = w64 - w66;
    const V w70 = w68 + w66;
    const V w71 = w15 + w17;

    const V w72 = x[6] * w71;

    const V w73 = w60 - w69;
    const V w74 = w61 - w70;
    const V w75 = w72 + w69;
    const V w76 = w13 + w16;
    const V w77 = w14 + w17;
    const V w78 = w15 + w18;
    const V w79 = w76 + w77;

    const V w80 = x[5] * w79;

    const V w81 = x[5] - x[4];

    const V w82 = w81 * w77;

    const V w83 = w77 + w78;

    const V w84 = x[4] * w83;

    const V w85 = w80 - w82;
    const V w86 = w84 + w82;
    const V w87 = w46 - w73;
    const V w88 = w47 - w74;
    const V w89 = w48 - w75;
    const V w90 = w85 + w73;
    const V w91 = w86 + w74;
    const V w92 = x[5] - x[0];
    const V w93 = x[6] - x[1];
    const V w94 = x[7] - x[2];
    const V w95 = x[8] - x[3];
    const V w96 = x[7] + w1;
    const V w97 = x[8] + w2;
    const V w98 = w0 + w3;
    const V w99 = w1 + w4;
    const V w100 = w2 + w5;
    const V w101 = w96 + w98;
    const V w102 = w97 + w99;
    const V w103 = w98 + w100;
    const V w104 = w101 + w102;

    const V w105 = w95 * w104;

    const V w106 = w95 - w94;

    const V w107 = w106 * w102;

    const V w108 = w102 + w103;

    const V w109 = w94 * w108;

    const V w110 = w105 - w107;
    const V w111 = w109 + w107;
    const V w112 = w95 - w93;
    const V w113 = w98 + w99;

    const V w114 = w112 * w113;

    const V w115 = w112 - w94;

    const V w116 = w115 * w99;

    const V w117 = w99 + w100;

    const V w118 = w94 * w117;

    const V w119 = w114 - w116;
    const V w120 = w118 + w116;
    const V w121 = w98 + w100;

    const V w122 = w93 * w121;

    const V w123 = w110 - w119;
    const V w124 = w111 - w120;
    const V w125 = w122 + w119;
    const V w126 = w94 - x[4];
    const V w127 = w95 - w92;
    const V w128 = w1 + w3;
    const V w129 = w2 + w4;
    const V w130 = w3 + w5;
    const V w131 = w128 + w129;

    const V w132 = w127 * w131;

    const V w133 = w127 - w126;

    const V w134 = w133 * w129;

    const V w135 = w129 + w130;

    const V w136 = w126 * w135;

    const V w137 = w132 - w134;
    const V w138 = w136 + w134;
    const V w139 = w127 - w93;
    const V w140 = w3 + w4;

    const V w141 = w139 * w140;

    const V w142 = w139 - w126;

    const V w143 = w142 * w4;

    const V w144 = w4 + w5;

    const V w145 = w126 * w144;

    const V w146 = w141 - w143;
    const V w147 = w145 + w143;
    const V w148 = w3 + w5;

    const V w149 = w93 * w148;

    const V w150 = w137 - w146;
    const V w151 = w138 - w147;
    const V w152 = w149 + w146;
    const V w153 = w1 + w4;
    const V w154 = w2 + w5;
    const V w155 = w3 + w6;
    const V w156 = w153 + w154;

    const V w157 = w92 * w156;

    const V w158 = w92 - x[4];

    const V w159 = w158 * w154;

    const V w160 = w154 + w155;

    const V w161 = x[4] * w160;

    const V w162 = w157 - w159;
    const V w163 = w161 + w159;
    const V w164 = w123 - w150;
    const V w165 = w124 - w151;
    const V w166 = w125 - w152;
    const V w167 = w162 + w150;
    const V w168 = w163 + w151;
    const V w169 = x[7] + w3;
    const V w170 = x[8] + w4;
    const V w171 = w0 + w5;
    const V w172 = w1 + w6;
    const V w173 = w2 + w7;
    const V w174 = w3 + w8;
    const V w175 = w4 + w9;
    const V w176 = w169 + w171;
    const V w177 = w170 + w172;
    const V w178 = w171 + w173;
    const V w179 = w176 + w177;

    const V w180 = x[3] * w179;

    const V w181 = x[3] - x[2];

    const V w182 = w181 * w177;

    const V w183 = w177 + w178;

    const V w184 = x[2] * w183;

    const V w185 = w180 - w182;
    const V w186 = w184 + w182;
    const V w187 = x[2] - x[0];
    const V w188 = x[3] - x[1];
    const V w189 = w171 + w172;

    const V w190 = w188 * w189;

    const V w191 = w188 - w187;

    const V w192 = w191 * w172;

    const V w193 = w172 + w173;

    const V w194 = w187 * w193;

    const V w195 = w190 - w192;
    const V w196 = w194 + w192;
    const V w197 = w171 + w173;
    const V w198 = w172 + w174;
    const V w199 = w173 + w175;
    const V w200 = w197 + w198;

    const V w201 = x[1] * w200;

    const V w202 = x[1] - x[0];

    const V w203 = w202 * w198;

    const V w204 = w198 + w199;

    const V w205 = x[0] * w204;

    const V w206 = w201 - w203;
    const V w207 = w205 + w203;
    const V w208 = w185 - w195;
    const V w209 = w186 - w196;
    const V w210 = w206 + w195;
    const V w211 = w207 + w196;
    out[10] = w87 - w164;
    out[11] = w88 - w165;
    out[12] = w89 - w166;
    out[13] = w90 - w167;
    out[14] = w91 - w168;
    out[15] = w208 + w164;
    out[16] = w209 + w165;
    out[17] = w210 + w166;
    const V w220 = w211 + w167;

    const V w221 = x[9] * x[9];

    out[18] = w220 + w221;
    const V w223 = 2*x[5];
    const V w224 = 2*x[6];
    const V w225 = 2*x[7];
    const V w226 = 2*x[8];
    const V w227 = 2*x[9];
    const V w228 = x[1] + x[4];
    const V w229 = x[2] + w223;
    const V w230 = x[3] + w224;
    const V w231 = x[4] + w225;
    const V w232 = w223 + w226;
    const V w233 = w228 + w230;
    const V w234 = w229 + w231;
    const V w235 = w230 + w232;
    const V w236 = w233 + w234;

    const V w237 = x[4] * w236;

    const V w238 = x[4] - x[3];

    const V w239 = w238 * w234;

    const V w240 = w234 + w235;

    const V w241 = x[3] * w240;

    const V w242 = w237 - w239;
    const V w243 = w241 + w239;
    const V w244 = x[4] - x[2];
    const V w245 = w230 + w231;

    const V w246 = w244 * w245;

    const V w247 = w244 - x[3];

    const V w248 = w247 * w231;

    const V w249 = w231 + w232;

    const V w250 = x[3] * w249;

    const V w251 = w246 - w248;
    const V w252 = w250 + w248;
    const V w253 = w230 + w232;

    const V w254 = x[2] * w253;

    const V w255 = w242 - w251;
    const V w256 = w243 - w252;
    const V w257 = w254 + w251;
    const V w258 = x[3] - x[0];
    const V w259 = x[4] - x[1];
    const V w260 = x[4] + w224;
    const V w261 = w223 + w225;
    const V w262 = w224 + w226;
    const V w263 = w260 + w261;

    const V w264 = w259 * w263;

    const V w265 = w259 - w258;

    const V w266 = w265 * w261;

    const V w267 = w261 + w262;

    const V w268 = w258 * w267;

    const V w269 = w264 - w266;
    const V w270 = w268 + w266;
    const V w271 = w259 - x[2];
    const V w272 = w224 + w225;

    const V w273 = w271 * w272;

    const V w274 = w271 - w258;

    const V w275 = w274 * w225;

    const V w276 = w225 + w226;

    const V w277 = w258 * w276;

    const V w278 = w273 - w275;
    const V w279 = w277 + w275;
    const V w280 = w224 + w226;

    const V w281 = x[2] * w280;

    const V w282 = w269 - w278;
    const V w283 = w270 - w279;
    const V w284 = w281 + w278;
    const V w285 = x[4] + w225;
    const V w286 = w223 + w226;
    const V w287 = w224 + w227;
    const V w288 = w285 + w286;

    const V w289 = x[1] * w288;

    const V w290 = x[1] - x[0];

    const V w291 = w290 * w286;

    const V w292 = w286 + w287;

    const V w293 = x[0] * w292;

    const V w294 = w289 - w291;
    const V w295 = w293 + w291;
    out[5] = w255 - w282;
    out[6] = w256 - w283;
    out[7] = w257 - w284;
    out[8] = w294 + w282;
    out[9] = w295 + w283;
    const V w301 = 2*x[2];
    const V w302 = 2*x[3];
    const V w303 = 2*x[4];
    const V w304 = w301 + w302;

    const V w305 = x[1] * w304;

    const V w306 = x[1] - x[0];

    const V w307 = w306 * w302;

    const V w308 = w302 + w303;

    const V w309 = x[0] * w308;

    out[3] = w305 - w307;
    const V w311 = w309 + w307;

    const V w312 = x[2] * x[2];

    out[4] = w311 + w312;
    const V w314 = 2*x[2];

    const V w315 = x[0] * w314;
    const V w316 = x[1] * x[1];

    out[2] = w315 + w316;
    const V w318 = 2*x[1];

    out[1] = x[0] * w318;
    out[0] = x[0] * x[0];
