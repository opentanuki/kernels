/* Generated from circuit C001536,
 * spacetime-algebra-product-direct-differences-58.txt by
 * tools/circuit_body.py: 58 products and 236 linear gates, of which 40 are
 * weighted gates OT_FMA(v, u, w), with 14 separate scalings and 12
 * negations. Inputs x, y and output out. */
    const V w0 = x[0] + x[1];
    const V w1 = x[7] + x[6];
    const V w2 = x[11] + x[10];
    const V w3 = x[12] + x[13];
    const V w4 = w0 - w2;
    const V w5 = w2 + w1;
    const V w6 = w3 + w0;
    const V w7 = w1 - w3;
    const V w8 = w4 + w7;
    const V w9 = OT_FMA(-w8, w0, 2);
    const V w10 = OT_FMA(w8, w1, -2);
    const V w11 = x[3] + x[2];
    const V w12 = x[4] + x[5];
    const V w13 = x[8] + x[9];
    const V w14 = x[15] + x[14];
    const V w15 = w13 - w11;
    const V w16 = w13 + w12;
    const V w17 = w14 + w11;
    const V w18 = w14 - w12;
    const V w19 = w15 + w18;
    const V w20 = OT_FMA(w19, w11, 2);
    const V w21 = OT_FMA(w19, w12, 2);
    const V w22 = x[0] - x[1];
    const V w23 = x[7] - x[6];
    const V w24 = x[11] - x[10];
    const V w25 = x[12] - x[13];
    const V w26 = w22 - w24;
    const V w27 = w24 + w23;
    const V w28 = w25 + w22;
    const V w29 = w23 - w25;
    const V w30 = w26 + w29;
    const V w31 = OT_FMA(-w30, w22, 2);
    const V w32 = OT_FMA(w30, w23, -2);
    const V w33 = OT_FMA(2*x[1], x[2], -2);
    const V w34 = OT_FMA(2*x[6], x[5], -2);
    const V w35 = OT_FMA(2*x[10], x[9], -2);
    const V w36 = OT_FMA(2*x[13], x[14], -2);
    const V w37 = w33 - w35;
    const V w38 = w35 + w34;
    const V w39 = w36 + w33;
    const V w40 = w34 - w36;
    const V w41 = w37 + w40;
    const V w42 = OT_FMA(-w41, w33, 2);
    const V w43 = OT_FMA(w41, w34, -2);
    const V w44 = x[9] - x[8];
    const V w45 = x[14] - x[15];
    const V w46 = y[0] + y[1];
    const V w47 = y[7] + y[6];
    const V w48 = y[11] + y[10];
    const V w49 = y[12] + y[13];
    const V w50 = w46 - w47;
    const V w51 = w48 + w46;
    const V w52 = w49 + w47;
    const V w53 = w48 - w49;
    const V w54 = w50 + w53;
    const V w55 = OT_FMA(-w54, w46, 2);
    const V w56 = OT_FMA(w54, w49, 2);
    const V w57 = y[2] - y[3];
    const V w58 = y[5] - y[4];
    const V w59 = y[9] - y[8];
    const V w60 = y[14] - y[15];
    const V w61 = w57 - w58;
    const V w62 = w59 + w57;
    const V w63 = w60 + w58;
    const V w64 = w59 - w60;
    const V w65 = w61 + w64;
    const V w66 = OT_FMA(-w65, w57, 2);
    const V w67 = OT_FMA(w65, w60, 2);
    const V w68 = y[0] - y[1];
    const V w69 = y[7] - y[6];
    const V w70 = y[11] - y[10];
    const V w71 = y[12] - y[13];
    const V w72 = w68 - w69;
    const V w73 = w70 + w68;
    const V w74 = w71 + w69;
    const V w75 = w70 - w71;
    const V w76 = w72 + w75;
    const V w77 = OT_FMA(-w76, w68, 2);
    const V w78 = OT_FMA(w76, w71, 2);
    const V w79 = OT_FMA(2*y[0], y[3], 2);
    const V w80 = OT_FMA(2*y[7], y[4], 2);
    const V w81 = OT_FMA(2*y[11], y[8], 2);
    const V w82 = OT_FMA(2*y[12], y[15], 2);
    const V w83 = w79 - w80;
    const V w84 = w81 - w82;
    const V w85 = w83 + w84;
    const V w86 = OT_FMA(-w85, w79, 2);
    const V w87 = OT_FMA(w85, w82, 2);
    const V w88 = y[9] + y[2];
    const V w89 = y[14] + y[5];
    const V w90 = OT_FMA(w63, w89, -2);
    const V w91 = OT_FMA(w62, w88, -2);

    const V w92 = w3 * w52;
    const V w93 = w14 * w63;

    const V w94 = w92 - w93;

    const V w95 = w3 * w90;
    const V w96 = w14 * w74;

    const V w97 = w95 - w96;

    const V w98 = w45 * w52;
    const V w99 = w25 * w63;

    const V w100 = w98 + w99;

    const V w101 = w45 * w90;
    const V w102 = w25 * w74;

    const V w103 = w101 + w102;

    const V w104 = w2 * w51;
    const V w105 = w13 * w62;

    const V w106 = w104 - w105;

    const V w107 = w2 * w91;
    const V w108 = w13 * w73;

    const V w109 = w107 - w108;

    const V w110 = w44 * w51;
    const V w111 = w24 * w62;

    const V w112 = w110 + w111;

    const V w113 = w44 * w91;
    const V w114 = w24 * w73;

    const V w115 = w113 + w114;
    const V w116 = w40 - w18;
    const V w117 = w116 - w7;
    const V w118 = w29 + w116;
    const V w119 = w61 + w83;
    const V w120 = w119 - w72;
    const V w121 = w50 - w119;

    const V w122 = w7 * w50;
    const V w123 = w18 * w61;
    const V w124 = w40 * w72;
    const V w125 = w29 * w83;
    const V w126 = w117 * w120;
    const V w127 = w116 * w119;
    const V w128 = w118 * w121;

    const V w129 = w126 - w127 - w128;
    const V w130 = w122 + w129;
    const V w131 = w123 - w129;
    const V w132 = w124 + w128;
    const V w133 = w125 + w126;
    const V w134 = w16 + w38;
    const V w135 = w5 - w134;
    const V w136 = w27 + w134;
    const V w137 = w67 + w87;
    const V w138 = w78 - w137;
    const V w139 = w137 - w56;

    const V w140 = w5 * w56;
    const V w141 = w16 * w67;
    const V w142 = w38 * w78;
    const V w143 = w27 * w87;
    const V w144 = w135 * w138;
    const V w145 = w134 * w137;
    const V w146 = w136 * w139;

    const V w147 = w146 + w144 - w145;
    const V w148 = w140 + w147;
    const V w149 = w141 + w147;
    const V w150 = w142 - w146;
    const V w151 = w143 + w144;
    const V w152 = w17 + w39;
    const V w153 = w6 - w152;
    const V w154 = w28 + w152;
    const V w155 = w66 + w86;
    const V w156 = w77 - w155;
    const V w157 = w155 - w55;

    const V w158 = w6 * w55;
    const V w159 = w17 * w66;
    const V w160 = w39 * w77;
    const V w161 = w28 * w86;
    const V w162 = w153 * w156;
    const V w163 = w152 * w155;
    const V w164 = w154 * w157;

    const V w165 = w164 + w162 - w163;
    const V w166 = w158 + w165;
    const V w167 = w159 + w165;
    const V w168 = w160 - w164;
    const V w169 = w161 + w162;
    const V w170 = w37 - w15;
    const V w171 = w170 - w4;
    const V w172 = w26 + w170;
    const V w173 = w64 + w84;
    const V w174 = w173 - w75;
    const V w175 = w53 - w173;

    const V w176 = w4 * w53;
    const V w177 = w15 * w64;
    const V w178 = w37 * w75;
    const V w179 = w26 * w84;
    const V w180 = w171 * w174;
    const V w181 = w170 * w173;
    const V w182 = w172 * w175;

    const V w183 = w180 - w181 - w182;
    const V w184 = w176 + w183;
    const V w185 = w177 - w183;
    const V w186 = w178 + w182;
    const V w187 = w179 + w180;
    const V w188 = w20 + w42;
    const V w189 = w9 - w188;
    const V w190 = w31 + w188;
    const V w191 = w57 + w79;
    const V w192 = w68 - w191;
    const V w193 = w191 - w46;

    const V w194 = w9 * w46;
    const V w195 = w20 * w57;
    const V w196 = w42 * w68;
    const V w197 = w31 * w79;
    const V w198 = w189 * w192;
    const V w199 = w188 * w191;
    const V w200 = w190 * w193;

    const V w201 = w200 + w198 - w199;
    const V w202 = w194 + w201;
    const V w203 = w195 + w201;
    const V w204 = w196 - w200;
    const V w205 = w197 + w198;
    const V w206 = w43 - w21;
    const V w207 = w206 - w10;
    const V w208 = w32 + w206;
    const V w209 = w60 + w82;
    const V w210 = w71 - w209;
    const V w211 = w209 - w49;

    const V w212 = w10 * w49;
    const V w213 = w21 * w60;
    const V w214 = w43 * w71;
    const V w215 = w32 * w82;
    const V w216 = w207 * w210;
    const V w217 = w206 * w209;
    const V w218 = w208 * w211;

    const V w219 = w217 + w216 - w218;
    const V w220 = w219 - w212;
    const V w221 = w213 + w219;
    const V w222 = w218 - w214;
    const V w223 = w215 - w216;
    const V w224 = w94 + w103;
    const V w225 = w106 + w115;
    const V w226 = w225 + w224;
    const V w227 = w226 + w221;
    const V w228 = w226 + w203;
    const V w229 = OT_FMA(0.5f*w131, w228, -0.5f);
    const V w230 = w185 + w228 - w167;
    const V w231 = OT_FMA(-w224, w230, 0.5f);
    const V w232 = OT_FMA(0.5f*w227, w185, 0.5f);
    const V w233 = w227 - w149 - w131;
    const V w234 = OT_FMA(-w225, w233, 0.5f);
    const V w235 = w109 + w97;
    const V w236 = w235 - w222;
    const V w237 = w235 - w204;
    const V w238 = w150 + w236;
    const V w239 = w238 - w132;
    const V w240 = OT_FMA(w239, w109, -2);
    const V w241 = w236 + w186;
    const V w242 = w168 + w186;
    const V w243 = w242 + w237;
    const V w244 = OT_FMA(w243, w97, -2);
    const V w245 = w132 - w237;
    const V w246 = w112 + w100;
    const V w247 = w246 - w223;
    const V w248 = w246 + w205;
    const V w249 = w247 - w151;
    const V w250 = w249 + w133;
    const V w251 = OT_FMA(w250, w112, -2);
    const V w252 = w247 - w187;
    const V w253 = w169 + w187;
    const V w254 = w248 - w253;
    const V w255 = OT_FMA(w254, w100, -2);
    const V w256 = w133 + w248;
    const V w257 = w130 + w202;
    const V w258 = w202 - w166 - w184;
    const V w259 = w220 - w184;
    const V w260 = w130 + w220 - w148;
    const V w261 = w115 + w103;
    const V w262 = OT_FMA(-w261, w103, 2);
    const V w263 = OT_FMA(-w261, w115, 2);
    const V w264 = OT_FMA(0.5f*w256, w245, 0.5f);
    const V w265 = OT_FMA(0.5f*w255, w244, -0.5f);
    const V w266 = OT_FMA(0.5f*w252, w241, -0.5f);
    const V w267 = OT_FMA(0.5f*w251, w240, -0.5f);
    out[0] = w229 + w257;
    out[1] = w229 + w261;
    out[2] = -w264;
    out[3] = w264 - w257 - w245;
    out[4] = w258 - w244 - w265;
    out[6] = w231 + w262;
    out[7] = w231 - w258;
    out[8] = w259 - w241 - w266;
    out[10] = w232 - w261;
    out[11] = w232 - w259;
    out[12] = w234 - w260;
    out[13] = w234 + w263;
    out[15] = w260 - w240 - w267;
    out[5] = w265;
    out[9] = w266;
    out[14] = w267;
