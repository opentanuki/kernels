/* Generated from circuit C011726, matrix-adjugate-159-products-n4.txt by
 * tools/circuit_body.py: 159 products and 135 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 25 negations.
 * Inputs x and output out. */
    const V w1 = -x[15];
    const V w2 = -x[10];

    const V w3 = x[11] * x[14];

    const V w4 = -w3;
    const V w5 = w1 + w2;

    const V w6 = w2 * w1;

    const V w7 = w6 + w4;
    const V w8 = -x[5];

    const V w9 = x[6] * x[9];
    const V w10 = x[7] * x[13];

    const V w11 = w9 + w10;
    const V w12 = -w11;

    const V w13 = x[10] * x[9];
    const V w14 = x[11] * x[13];

    const V w15 = w13 + w14;

    const V w16 = x[14] * x[9];
    const V w17 = x[15] * x[13];

    const V w18 = w16 + w17;

    const V w19 = x[6] * w15;
    const V w20 = x[7] * w18;

    const V w21 = w19 + w20;
    const V w22 = -w21;
    const V w23 = w5 + w8;

    const V w24 = w8 * w5;

    const V w25 = w7 + w24;
    const V w26 = w25 + w12;

    const V w27 = w8 * w7;
    const V w28 = w12 * w5;

    const V w29 = w27 + w28;
    const V w30 = w29 + w22;
    const V w31 = -x[0];

    const V w32 = x[1] * x[4];
    const V w33 = x[2] * x[8];
    const V w34 = x[3] * x[12];

    const V w35 = w32 + w33;
    const V w36 = w35 + w34;
    const V w37 = -w36;

    const V w38 = x[5] * x[4];
    const V w39 = x[6] * x[8];
    const V w40 = x[7] * x[12];

    const V w41 = w38 + w39;
    const V w42 = w41 + w40;

    const V w43 = x[9] * x[4];
    const V w44 = x[10] * x[8];
    const V w45 = x[11] * x[12];

    const V w46 = w43 + w44;
    const V w47 = w46 + w45;

    const V w48 = x[13] * x[4];
    const V w49 = x[14] * x[8];
    const V w50 = x[15] * x[12];

    const V w51 = w48 + w49;
    const V w52 = w51 + w50;

    const V w53 = x[1] * w42;
    const V w54 = x[2] * w47;
    const V w55 = x[3] * w52;

    const V w56 = w53 + w54;
    const V w57 = w56 + w55;
    const V w58 = -w57;
    const V w80 = w23 + w31;

    const V w81 = w31 * w23;

    const V w82 = w26 + w81;
    const V w83 = w82 + w37;

    const V w84 = w31 * w26;
    const V w85 = w37 * w23;

    const V w86 = w30 + w84;
    const V w87 = w85 + w58;
    const V w88 = w86 + w87;
    const V w95 = x[0] + w80;
    const V w96 = x[5] + w80;
    const V w97 = x[10] + w80;
    const V w98 = x[15] + w80;

    const V w99 = x[0] * w95;
    const V w100 = x[1] * x[4];
    const V w101 = x[2] * x[8];
    const V w102 = x[3] * x[12];

    const V w103 = w99 + w100;
    const V w104 = w101 + w102;
    const V w105 = w103 + w104;

    const V w106 = x[0] * x[1];
    const V w107 = x[1] * w96;
    const V w108 = x[2] * x[9];
    const V w109 = x[3] * x[13];

    const V w110 = w106 + w107;
    const V w111 = w108 + w109;
    const V w112 = w110 + w111;

    const V w113 = x[0] * x[2];
    const V w114 = x[1] * x[6];
    const V w115 = x[2] * w97;
    const V w116 = x[3] * x[14];

    const V w117 = w113 + w114;
    const V w118 = w115 + w116;
    const V w119 = w117 + w118;

    const V w120 = x[0] * x[3];
    const V w121 = x[1] * x[7];
    const V w122 = x[2] * x[11];
    const V w123 = x[3] * w98;

    const V w124 = w120 + w121;
    const V w125 = w122 + w123;
    const V w126 = w124 + w125;

    const V w127 = x[4] * w95;
    const V w128 = x[5] * x[4];
    const V w129 = x[6] * x[8];
    const V w130 = x[7] * x[12];

    const V w131 = w127 + w128;
    const V w132 = w129 + w130;
    const V w133 = w131 + w132;

    const V w134 = x[4] * x[1];
    const V w135 = x[5] * w96;
    const V w136 = x[6] * x[9];
    const V w137 = x[7] * x[13];

    const V w138 = w134 + w135;
    const V w139 = w136 + w137;
    const V w140 = w138 + w139;

    const V w141 = x[4] * x[2];
    const V w142 = x[5] * x[6];
    const V w143 = x[6] * w97;
    const V w144 = x[7] * x[14];

    const V w145 = w141 + w142;
    const V w146 = w143 + w144;
    const V w147 = w145 + w146;

    const V w148 = x[4] * x[3];
    const V w149 = x[5] * x[7];
    const V w150 = x[6] * x[11];
    const V w151 = x[7] * w98;

    const V w152 = w148 + w149;
    const V w153 = w150 + w151;
    const V w154 = w152 + w153;

    const V w155 = x[8] * w95;
    const V w156 = x[9] * x[4];
    const V w157 = x[10] * x[8];
    const V w158 = x[11] * x[12];

    const V w159 = w155 + w156;
    const V w160 = w157 + w158;
    const V w161 = w159 + w160;

    const V w162 = x[8] * x[1];
    const V w163 = x[9] * w96;
    const V w164 = x[10] * x[9];
    const V w165 = x[11] * x[13];

    const V w166 = w162 + w163;
    const V w167 = w164 + w165;
    const V w168 = w166 + w167;

    const V w169 = x[8] * x[2];
    const V w170 = x[9] * x[6];
    const V w171 = x[10] * w97;
    const V w172 = x[11] * x[14];

    const V w173 = w169 + w170;
    const V w174 = w171 + w172;
    const V w175 = w173 + w174;

    const V w176 = x[8] * x[3];
    const V w177 = x[9] * x[7];
    const V w178 = x[10] * x[11];
    const V w179 = x[11] * w98;

    const V w180 = w176 + w177;
    const V w181 = w178 + w179;
    const V w182 = w180 + w181;

    const V w183 = x[12] * w95;
    const V w184 = x[13] * x[4];
    const V w185 = x[14] * x[8];
    const V w186 = x[15] * x[12];

    const V w187 = w183 + w184;
    const V w188 = w185 + w186;
    const V w189 = w187 + w188;

    const V w190 = x[12] * x[1];
    const V w191 = x[13] * w96;
    const V w192 = x[14] * x[9];
    const V w193 = x[15] * x[13];

    const V w194 = w190 + w191;
    const V w195 = w192 + w193;
    const V w196 = w194 + w195;

    const V w197 = x[12] * x[2];
    const V w198 = x[13] * x[6];
    const V w199 = x[14] * w97;
    const V w200 = x[15] * x[14];

    const V w201 = w197 + w198;
    const V w202 = w199 + w200;
    const V w203 = w201 + w202;

    const V w204 = x[12] * x[3];
    const V w205 = x[13] * x[7];
    const V w206 = x[14] * x[11];
    const V w207 = x[15] * w98;

    const V w208 = w204 + w205;
    const V w209 = w206 + w207;
    const V w210 = w208 + w209;
    const V w211 = w105 + w83;
    const V w212 = w140 + w83;
    const V w213 = w175 + w83;
    const V w214 = w210 + w83;

    const V w215 = x[0] * w211;
    const V w216 = x[1] * w133;
    const V w217 = x[2] * w161;
    const V w218 = x[3] * w189;

    const V w219 = w215 + w216;
    const V w220 = w217 + w218;
    const V w221 = w219 + w220;

    const V w222 = x[0] * w112;
    const V w223 = x[1] * w212;
    const V w224 = x[2] * w168;
    const V w225 = x[3] * w196;

    const V w226 = w222 + w223;
    const V w227 = w224 + w225;
    const V w228 = w226 + w227;

    const V w229 = x[0] * w119;
    const V w230 = x[1] * w147;
    const V w231 = x[2] * w213;
    const V w232 = x[3] * w203;

    const V w233 = w229 + w230;
    const V w234 = w231 + w232;
    const V w235 = w233 + w234;

    const V w236 = x[0] * w126;
    const V w237 = x[1] * w154;
    const V w238 = x[2] * w182;
    const V w239 = x[3] * w214;

    const V w240 = w236 + w237;
    const V w241 = w238 + w239;
    const V w242 = w240 + w241;

    const V w243 = x[4] * w211;
    const V w244 = x[5] * w133;
    const V w245 = x[6] * w161;
    const V w246 = x[7] * w189;

    const V w247 = w243 + w244;
    const V w248 = w245 + w246;
    const V w249 = w247 + w248;

    const V w250 = x[4] * w112;
    const V w251 = x[5] * w212;
    const V w252 = x[6] * w168;
    const V w253 = x[7] * w196;

    const V w254 = w250 + w251;
    const V w255 = w252 + w253;
    const V w256 = w254 + w255;

    const V w257 = x[4] * w119;
    const V w258 = x[5] * w147;
    const V w259 = x[6] * w213;
    const V w260 = x[7] * w203;

    const V w261 = w257 + w258;
    const V w262 = w259 + w260;
    const V w263 = w261 + w262;

    const V w264 = x[4] * w126;
    const V w265 = x[5] * w154;
    const V w266 = x[6] * w182;
    const V w267 = x[7] * w214;

    const V w268 = w264 + w265;
    const V w269 = w266 + w267;
    const V w270 = w268 + w269;

    const V w271 = x[8] * w211;
    const V w272 = x[9] * w133;
    const V w273 = x[10] * w161;
    const V w274 = x[11] * w189;

    const V w275 = w271 + w272;
    const V w276 = w273 + w274;
    const V w277 = w275 + w276;

    const V w278 = x[8] * w112;
    const V w279 = x[9] * w212;
    const V w280 = x[10] * w168;
    const V w281 = x[11] * w196;

    const V w282 = w278 + w279;
    const V w283 = w280 + w281;
    const V w284 = w282 + w283;

    const V w285 = x[8] * w119;
    const V w286 = x[9] * w147;
    const V w287 = x[10] * w213;
    const V w288 = x[11] * w203;

    const V w289 = w285 + w286;
    const V w290 = w287 + w288;
    const V w291 = w289 + w290;

    const V w292 = x[8] * w126;
    const V w293 = x[9] * w154;
    const V w294 = x[10] * w182;
    const V w295 = x[11] * w214;

    const V w296 = w292 + w293;
    const V w297 = w294 + w295;
    const V w298 = w296 + w297;

    const V w299 = x[12] * w211;
    const V w300 = x[13] * w133;
    const V w301 = x[14] * w161;
    const V w302 = x[15] * w189;

    const V w303 = w299 + w300;
    const V w304 = w301 + w302;
    const V w305 = w303 + w304;

    const V w306 = x[12] * w112;
    const V w307 = x[13] * w212;
    const V w308 = x[14] * w168;
    const V w309 = x[15] * w196;

    const V w310 = w306 + w307;
    const V w311 = w308 + w309;
    const V w312 = w310 + w311;

    const V w313 = x[12] * w119;
    const V w314 = x[13] * w147;
    const V w315 = x[14] * w213;
    const V w316 = x[15] * w203;

    const V w317 = w313 + w314;
    const V w318 = w315 + w316;
    const V w319 = w317 + w318;

    const V w320 = x[12] * w126;
    const V w321 = x[13] * w154;
    const V w322 = x[14] * w182;
    const V w323 = x[15] * w214;

    const V w324 = w320 + w321;
    const V w325 = w322 + w323;
    const V w326 = w324 + w325;
    const V w327 = w221 + w88;
    const V w328 = w256 + w88;
    const V w329 = w291 + w88;
    const V w330 = w326 + w88;
    out[0] = -w327;
    out[1] = -w228;
    out[2] = -w235;
    out[3] = -w242;
    out[4] = -w249;
    out[5] = -w328;
    out[6] = -w263;
    out[7] = -w270;
    out[8] = -w277;
    out[9] = -w284;
    out[10] = -w329;
    out[11] = -w298;
    out[12] = -w305;
    out[13] = -w312;
    out[14] = -w319;
    out[15] = -w330;
