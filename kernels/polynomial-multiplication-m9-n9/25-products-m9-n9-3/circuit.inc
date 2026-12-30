/* Generated from circuit C010918,
 * polynomial-multiplication-25-products-m9-n9-3.txt by
 * tools/circuit_body.py: 25 products and 214 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 96 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[2] * y[2];

    const V w2 = x[0] + x[1];
    const V w3 = w2 + x[2];
    const V w4 = y[0] + y[1];
    const V w5 = w4 + y[2];

    const V w6 = w3 * w5;

    const V w7 = x[0] - x[1];
    const V w8 = w7 + x[2];
    const V w9 = y[0] - y[1];
    const V w10 = w9 + y[2];

    const V w11 = w8 * w10;

    const V w12 = 2*x[1];
    const V w13 = 4*x[2];
    const V w14 = x[0] + w12;
    const V w15 = w14 + w13;
    const V w16 = 2*y[1];
    const V w17 = 4*y[2];
    const V w18 = y[0] + w16;
    const V w19 = w18 + w17;

    const V w20 = w15 * w19;

    const V w21 = 0.5f*w0;
    const V w22 = OT_RATIO(1, 3)*w11;
    const V w23 = OT_RATIO(1, 6)*w20;
    const V w24 = 2*w1;
    const V w25 = w6 - w21;
    const V w26 = w25 - w22;
    const V w27 = w26 - w23;
    const V w28 = w27 + w24;
    const V w29 = 0.5f*w6;
    const V w30 = 0.5f*w11;
    const V w31 = w29 - w0;
    const V w32 = w31 + w30;
    const V w33 = w32 - w1;
    const V w34 = OT_RATIO(1, 6)*w11;
    const V w35 = w21 - w29;
    const V w36 = w35 - w34;
    const V w37 = w36 + w23;
    const V w38 = w37 - w24;

    const V w39 = x[6] * y[6];
    const V w40 = x[8] * y[8];

    const V w41 = x[6] + x[7];
    const V w42 = w41 + x[8];
    const V w43 = y[6] + y[7];
    const V w44 = w43 + y[8];

    const V w45 = w42 * w44;

    const V w46 = x[6] - x[7];
    const V w47 = w46 + x[8];
    const V w48 = y[6] - y[7];
    const V w49 = w48 + y[8];

    const V w50 = w47 * w49;

    const V w51 = 2*x[7];
    const V w52 = 4*x[8];
    const V w53 = x[6] + w51;
    const V w54 = w53 + w52;
    const V w55 = 2*y[7];
    const V w56 = 4*y[8];
    const V w57 = y[6] + w55;
    const V w58 = w57 + w56;

    const V w59 = w54 * w58;

    const V w60 = 0.5f*w39;
    const V w61 = OT_RATIO(1, 3)*w50;
    const V w62 = OT_RATIO(1, 6)*w59;
    const V w63 = 2*w40;
    const V w64 = w45 - w60;
    const V w65 = w64 - w61;
    const V w66 = w65 - w62;
    const V w67 = w66 + w63;
    const V w68 = 0.5f*w45;
    const V w69 = 0.5f*w50;
    const V w70 = w68 - w39;
    const V w71 = w70 + w69;
    const V w72 = w71 - w40;
    const V w73 = OT_RATIO(1, 6)*w50;
    const V w74 = w60 - w68;
    const V w75 = w74 - w73;
    const V w76 = w75 + w62;
    const V w77 = w76 - w63;
    const V w78 = x[0] + x[3];
    const V w79 = w78 + x[6];
    const V w80 = x[1] + x[4];
    const V w81 = w80 + x[7];
    const V w82 = x[2] + x[5];
    const V w83 = w82 + x[8];
    const V w84 = y[0] + y[3];
    const V w85 = w84 + y[6];
    const V w86 = y[1] + y[4];
    const V w87 = w86 + y[7];
    const V w88 = y[2] + y[5];
    const V w89 = w88 + y[8];

    const V w90 = w79 * w85;
    const V w91 = w83 * w89;

    const V w92 = w79 + w81;
    const V w93 = w92 + w83;
    const V w94 = w85 + w87;
    const V w95 = w94 + w89;

    const V w96 = w93 * w95;

    const V w97 = w79 - w81;
    const V w98 = w97 + w83;
    const V w99 = w85 - w87;
    const V w100 = w99 + w89;

    const V w101 = w98 * w100;

    const V w102 = 2*w81;
    const V w103 = 4*w83;
    const V w104 = w79 + w102;
    const V w105 = w104 + w103;
    const V w106 = 2*w87;
    const V w107 = 4*w89;
    const V w108 = w85 + w106;
    const V w109 = w108 + w107;

    const V w110 = w105 * w109;

    const V w111 = 0.5f*w90;
    const V w112 = OT_RATIO(1, 3)*w101;
    const V w113 = OT_RATIO(1, 6)*w110;
    const V w114 = 2*w91;
    const V w115 = w96 - w111;
    const V w116 = w115 - w112;
    const V w117 = w116 - w113;
    const V w118 = w117 + w114;
    const V w119 = 0.5f*w96;
    const V w120 = 0.5f*w101;
    const V w121 = w119 - w90;
    const V w122 = w121 + w120;
    const V w123 = w122 - w91;
    const V w124 = OT_RATIO(1, 6)*w101;
    const V w125 = w111 - w119;
    const V w126 = w125 - w124;
    const V w127 = w126 + w113;
    const V w128 = w127 - w114;
    const V w129 = x[0] - x[3];
    const V w130 = w129 + x[6];
    const V w131 = x[1] - x[4];
    const V w132 = w131 + x[7];
    const V w133 = x[2] - x[5];
    const V w134 = w133 + x[8];
    const V w135 = y[0] - y[3];
    const V w136 = w135 + y[6];
    const V w137 = y[1] - y[4];
    const V w138 = w137 + y[7];
    const V w139 = y[2] - y[5];
    const V w140 = w139 + y[8];

    const V w141 = w130 * w136;
    const V w142 = w134 * w140;

    const V w143 = w130 + w132;
    const V w144 = w143 + w134;
    const V w145 = w136 + w138;
    const V w146 = w145 + w140;

    const V w147 = w144 * w146;

    const V w148 = w130 - w132;
    const V w149 = w148 + w134;
    const V w150 = w136 - w138;
    const V w151 = w150 + w140;

    const V w152 = w149 * w151;

    const V w153 = 2*w132;
    const V w154 = 4*w134;
    const V w155 = w130 + w153;
    const V w156 = w155 + w154;
    const V w157 = 2*w138;
    const V w158 = 4*w140;
    const V w159 = w136 + w157;
    const V w160 = w159 + w158;

    const V w161 = w156 * w160;

    const V w162 = 0.5f*w141;
    const V w163 = OT_RATIO(1, 3)*w152;
    const V w164 = OT_RATIO(1, 6)*w161;
    const V w165 = 2*w142;
    const V w166 = w147 - w162;
    const V w167 = w166 - w163;
    const V w168 = w167 - w164;
    const V w169 = w168 + w165;
    const V w170 = 0.5f*w147;
    const V w171 = 0.5f*w152;
    const V w172 = w170 - w141;
    const V w173 = w172 + w171;
    const V w174 = w173 - w142;
    const V w175 = OT_RATIO(1, 6)*w152;
    const V w176 = w162 - w170;
    const V w177 = w176 - w175;
    const V w178 = w177 + w164;
    const V w179 = w178 - w165;
    const V w180 = 2*x[3];
    const V w181 = 2*x[4];
    const V w182 = 2*x[5];
    const V w183 = 4*x[6];
    const V w184 = 4*x[7];
    const V w185 = x[0] + w180;
    const V w186 = w185 + w183;
    const V w187 = x[1] + w181;
    const V w188 = w187 + w184;
    const V w189 = x[2] + w182;
    const V w190 = w189 + w52;
    const V w191 = 2*y[3];
    const V w192 = 2*y[4];
    const V w193 = 2*y[5];
    const V w194 = 4*y[6];
    const V w195 = 4*y[7];
    const V w196 = y[0] + w191;
    const V w197 = w196 + w194;
    const V w198 = y[1] + w192;
    const V w199 = w198 + w195;
    const V w200 = y[2] + w193;
    const V w201 = w200 + w56;

    const V w202 = w186 * w197;
    const V w203 = w190 * w201;

    const V w204 = w186 + w188;
    const V w205 = w204 + w190;
    const V w206 = w197 + w199;
    const V w207 = w206 + w201;

    const V w208 = w205 * w207;

    const V w209 = w186 - w188;
    const V w210 = w209 + w190;
    const V w211 = w197 - w199;
    const V w212 = w211 + w201;

    const V w213 = w210 * w212;

    const V w214 = 2*w188;
    const V w215 = 4*w190;
    const V w216 = w186 + w214;
    const V w217 = w216 + w215;
    const V w218 = 2*w199;
    const V w219 = 4*w201;
    const V w220 = w197 + w218;
    const V w221 = w220 + w219;

    const V w222 = w217 * w221;

    const V w223 = 0.5f*w202;
    const V w224 = OT_RATIO(1, 3)*w213;
    const V w225 = OT_RATIO(1, 6)*w222;
    const V w226 = 2*w203;
    const V w227 = w208 - w223;
    const V w228 = w227 - w224;
    const V w229 = w228 - w225;
    const V w230 = w229 + w226;
    const V w231 = 0.5f*w208;
    const V w232 = 0.5f*w213;
    const V w233 = w231 - w202;
    const V w234 = w233 + w232;
    const V w235 = w234 - w203;
    const V w236 = OT_RATIO(1, 6)*w213;
    const V w237 = w223 - w231;
    const V w238 = w237 - w236;
    const V w239 = w238 + w225;
    const V w240 = w239 - w226;
    const V w241 = 0.5f*w28;
    const V w242 = 0.5f*w33;
    const V w243 = 0.5f*w38;
    const V w244 = 0.5f*w1;
    const V w245 = OT_RATIO(1, 3)*w141;
    const V w246 = OT_RATIO(1, 3)*w169;
    const V w247 = OT_RATIO(1, 3)*w174;
    const V w248 = OT_RATIO(1, 3)*w179;
    const V w249 = OT_RATIO(1, 3)*w142;
    const V w250 = OT_RATIO(1, 6)*w202;
    const V w251 = OT_RATIO(1, 6)*w230;
    const V w252 = OT_RATIO(1, 6)*w235;
    const V w253 = OT_RATIO(1, 6)*w240;
    const V w254 = OT_RATIO(1, 6)*w203;
    const V w255 = 2*w39;
    const V w256 = 2*w67;
    const V w257 = 2*w72;
    const V w258 = 2*w77;
    const V w259 = w90 - w21;
    const V w260 = w259 - w245;
    const V w261 = w260 - w250;
    const V w262 = w261 + w255;
    const V w263 = w118 - w241;
    const V w264 = w263 - w246;
    const V w265 = w264 - w251;
    const V w266 = w265 + w256;
    const V w267 = w123 - w242;
    const V w268 = w267 - w247;
    const V w269 = w268 - w252;
    out[5] = w269 + w257;
    const V w271 = w128 - w243;
    const V w272 = w271 - w248;
    const V w273 = w272 - w253;
    const V w274 = w273 + w258;
    const V w275 = w91 - w244;
    const V w276 = w275 - w249;
    const V w277 = w276 - w254;
    const V w278 = w277 + w63;
    const V w279 = 0.5f*w118;
    const V w280 = 0.5f*w123;
    const V w281 = 0.5f*w128;
    const V w282 = 0.5f*w91;
    const V w283 = 0.5f*w169;
    const V w284 = 0.5f*w174;
    const V w285 = 0.5f*w179;
    const V w286 = 0.5f*w142;
    const V w287 = w111 - w0;
    const V w288 = w287 + w162;
    const V w289 = w288 - w39;
    const V w290 = w279 - w28;
    const V w291 = w290 + w283;
    const V w292 = w291 - w67;
    const V w293 = w280 - w33;
    const V w294 = w293 + w284;
    out[8] = w294 - w72;
    const V w296 = w281 - w38;
    const V w297 = w296 + w285;
    const V w298 = w297 - w77;
    const V w299 = w282 - w1;
    const V w300 = w299 + w286;
    const V w301 = w300 - w40;
    const V w302 = OT_RATIO(1, 6)*w141;
    const V w303 = OT_RATIO(1, 6)*w169;
    const V w304 = OT_RATIO(1, 6)*w174;
    const V w305 = OT_RATIO(1, 6)*w179;
    const V w306 = OT_RATIO(1, 6)*w142;
    const V w307 = w21 - w111;
    const V w308 = w307 - w302;
    const V w309 = w308 + w250;
    const V w310 = w309 - w255;
    const V w311 = w241 - w279;
    const V w312 = w311 - w303;
    const V w313 = w312 + w251;
    const V w314 = w313 - w256;
    const V w315 = w242 - w280;
    const V w316 = w315 - w304;
    const V w317 = w316 + w252;
    out[11] = w317 - w257;
    const V w319 = w243 - w281;
    const V w320 = w319 - w305;
    const V w321 = w320 + w253;
    const V w322 = w321 - w258;
    const V w323 = w244 - w282;
    const V w324 = w323 - w306;
    const V w325 = w324 + w254;
    const V w326 = w325 - w63;
    out[3] = w38 + w262;
    out[4] = w1 + w266;
    out[6] = w274 + w289;
    out[7] = w278 + w292;
    out[9] = w298 + w310;
    out[10] = w301 + w314;
    out[12] = w322 + w39;
    out[13] = w326 + w67;
    out[0] = w0;
    out[1] = w28;
    out[2] = w33;
    out[14] = w72;
    out[15] = w77;
    out[16] = w40;
