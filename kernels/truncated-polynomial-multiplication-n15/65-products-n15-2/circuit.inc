/* Generated from circuit C011057,
 * truncated-polynomial-multiplication-65-products-n15-2.txt by
 * tools/circuit_body.py: 65 products and 225 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[8] * y[8];

    const V w2 = x[0] + x[8];
    const V w3 = y[0] + y[8];

    const V w4 = w2 * w3;

    const V w5 = w4 - w0;
    const V w6 = w5 - w1;

    const V w7 = x[4] * y[4];
    const V w8 = x[12] * y[12];

    const V w9 = x[4] + x[12];
    const V w10 = y[4] + y[12];

    const V w11 = w9 * w10;

    const V w12 = w11 - w7;
    const V w13 = w12 - w8;
    const V w14 = x[0] + x[4];
    const V w15 = x[8] + x[12];
    const V w16 = y[0] + y[4];
    const V w17 = y[8] + y[12];

    const V w18 = w14 * w16;
    const V w19 = w15 * w17;

    const V w20 = w14 + w15;
    const V w21 = w16 + w17;

    const V w22 = w20 * w21;

    const V w23 = w22 - w18;
    const V w24 = w23 - w19;
    const V w25 = w18 - w0;
    const V w26 = w24 - w6;
    const V w27 = w25 - w7;
    const V w28 = w26 - w13;
    const V w29 = w6 + w7;

    const V w30 = x[2] * y[2];
    const V w31 = x[10] * y[10];

    const V w32 = x[2] + x[10];
    const V w33 = y[2] + y[10];

    const V w34 = w32 * w33;

    const V w35 = w34 - w30;
    const V w36 = w35 - w31;

    const V w37 = x[6] * y[6];
    const V w38 = x[14] * y[14];

    const V w39 = x[6] + x[14];
    const V w40 = y[6] + y[14];

    const V w41 = w39 * w40;

    const V w42 = w41 - w37;
    const V w43 = w42 - w38;
    const V w44 = x[2] + x[6];
    const V w45 = x[10] + x[14];
    const V w46 = y[2] + y[6];
    const V w47 = y[10] + y[14];

    const V w48 = w44 * w46;
    const V w49 = w45 * w47;

    const V w50 = w44 + w45;
    const V w51 = w46 + w47;

    const V w52 = w50 * w51;

    const V w53 = w52 - w48;
    const V w54 = w53 - w49;
    const V w55 = w48 - w30;
    const V w56 = w54 - w36;
    const V w57 = w55 - w37;
    const V w58 = w56 - w43;
    const V w59 = w36 + w37;
    const V w60 = x[0] + x[2];
    const V w61 = x[4] + x[6];
    const V w62 = x[8] + x[10];
    const V w63 = x[12] + x[14];
    const V w64 = y[0] + y[2];
    const V w65 = y[4] + y[6];
    const V w66 = y[8] + y[10];
    const V w67 = y[12] + y[14];

    const V w68 = w60 * w64;
    const V w69 = w62 * w66;

    const V w70 = w60 + w62;
    const V w71 = w64 + w66;

    const V w72 = w70 * w71;

    const V w73 = w72 - w68;
    const V w74 = w73 - w69;

    const V w75 = w61 * w65;
    const V w76 = w63 * w67;

    const V w77 = w61 + w63;
    const V w78 = w65 + w67;

    const V w79 = w77 * w78;

    const V w80 = w79 - w75;
    const V w81 = w80 - w76;
    const V w82 = w60 + w61;
    const V w83 = w62 + w63;
    const V w84 = w64 + w65;
    const V w85 = w66 + w67;

    const V w86 = w82 * w84;
    const V w87 = w83 * w85;

    const V w88 = w82 + w83;
    const V w89 = w84 + w85;

    const V w90 = w88 * w89;

    const V w91 = w90 - w86;
    const V w92 = w91 - w87;
    const V w93 = w86 - w68;
    const V w94 = w92 - w74;
    const V w95 = w93 - w75;
    const V w96 = w94 - w81;
    const V w97 = w74 + w75;
    const V w98 = w68 - w0;
    const V w99 = w95 - w27;
    const V w100 = w97 - w29;
    const V w101 = w96 - w28;
    const V w102 = w98 - w30;
    const V w103 = w99 - w57;
    const V w104 = w100 - w59;
    const V w105 = w101 - w58;
    const V w106 = w27 + w30;
    const V w107 = w29 + w57;
    const V w108 = w28 + w59;

    const V w109 = x[1] * y[1];
    const V w110 = x[9] * y[9];

    const V w111 = x[1] + x[9];
    const V w112 = y[1] + y[9];

    const V w113 = w111 * w112;

    const V w114 = w113 - w109;
    const V w115 = w114 - w110;

    const V w116 = x[5] * y[5];
    const V w117 = x[13] * y[13];

    const V w118 = x[5] + x[13];
    const V w119 = y[5] + y[13];

    const V w120 = w118 * w119;

    const V w121 = w120 - w116;
    const V w122 = w121 - w117;
    const V w123 = x[1] + x[5];
    const V w124 = x[9] + x[13];
    const V w125 = y[1] + y[5];
    const V w126 = y[9] + y[13];

    const V w127 = w123 * w125;
    const V w128 = w124 * w126;

    const V w129 = w123 + w124;
    const V w130 = w125 + w126;

    const V w131 = w129 * w130;

    const V w132 = w131 - w127;
    const V w133 = w132 - w128;
    const V w134 = w127 - w109;
    const V w135 = w133 - w115;
    const V w136 = w134 - w116;
    const V w137 = w135 - w122;
    const V w138 = w115 + w116;

    const V w139 = x[3] * y[3];
    const V w140 = x[11] * y[11];

    const V w141 = x[3] + x[11];
    const V w142 = y[3] + y[11];

    const V w143 = w141 * w142;

    const V w144 = w143 - w139;
    const V w145 = w144 - w140;

    const V w146 = x[7] * y[7];

    const V w147 = x[3] + x[7];
    const V w148 = y[3] + y[7];

    const V w149 = w147 * w148;

    const V w150 = w149 - w139;
    const V w151 = w150 - w146;
    const V w152 = w145 + w146;
    const V w153 = x[1] + x[3];
    const V w154 = x[5] + x[7];
    const V w155 = x[9] + x[11];
    const V w156 = y[1] + y[3];
    const V w157 = y[5] + y[7];
    const V w158 = y[9] + y[11];

    const V w159 = w153 * w156;
    const V w160 = w155 * w158;

    const V w161 = w153 + w155;
    const V w162 = w156 + w158;

    const V w163 = w161 * w162;

    const V w164 = w163 - w159;
    const V w165 = w164 - w160;

    const V w166 = w154 * w157;

    const V w167 = w153 + w154;
    const V w168 = w156 + w157;

    const V w169 = w167 * w168;

    const V w170 = w169 - w159;
    const V w171 = w170 - w166;
    const V w172 = w165 + w166;
    const V w173 = w159 - w109;
    const V w174 = w171 - w136;
    const V w175 = w172 - w138;
    const V w176 = w173 - w139;
    const V w177 = w174 - w151;
    const V w178 = w175 - w152;
    const V w179 = w136 + w139;
    const V w180 = w138 + w151;
    const V w181 = w137 + w152;
    const V w182 = x[0] + x[1];
    const V w183 = x[2] + x[3];
    const V w184 = x[4] + x[5];
    const V w185 = x[6] + x[7];
    const V w186 = x[8] + x[9];
    const V w187 = x[10] + x[11];
    const V w188 = x[12] + x[13];
    const V w189 = y[0] + y[1];
    const V w190 = y[2] + y[3];
    const V w191 = y[4] + y[5];
    const V w192 = y[6] + y[7];
    const V w193 = y[8] + y[9];
    const V w194 = y[10] + y[11];
    const V w195 = y[12] + y[13];

    const V w196 = w182 * w189;
    const V w197 = w186 * w193;

    const V w198 = w182 + w186;
    const V w199 = w189 + w193;

    const V w200 = w198 * w199;

    const V w201 = w200 - w196;
    const V w202 = w201 - w197;

    const V w203 = w184 * w191;
    const V w204 = w188 * w195;

    const V w205 = w184 + w188;
    const V w206 = w191 + w195;

    const V w207 = w205 * w206;

    const V w208 = w207 - w203;
    const V w209 = w208 - w204;
    const V w210 = w182 + w184;
    const V w211 = w186 + w188;
    const V w212 = w189 + w191;
    const V w213 = w193 + w195;

    const V w214 = w210 * w212;
    const V w215 = w211 * w213;

    const V w216 = w210 + w211;
    const V w217 = w212 + w213;

    const V w218 = w216 * w217;

    const V w219 = w218 - w214;
    const V w220 = w219 - w215;
    const V w221 = w214 - w196;
    const V w222 = w220 - w202;
    const V w223 = w221 - w203;
    const V w224 = w222 - w209;
    const V w225 = w202 + w203;

    const V w226 = w183 * w190;
    const V w227 = w187 * w194;

    const V w228 = w183 + w187;
    const V w229 = w190 + w194;

    const V w230 = w228 * w229;

    const V w231 = w230 - w226;
    const V w232 = w231 - w227;

    const V w233 = w185 * w192;

    const V w234 = w183 + w185;
    const V w235 = w190 + w192;

    const V w236 = w234 * w235;

    const V w237 = w236 - w226;
    const V w238 = w237 - w233;
    const V w239 = w232 + w233;
    const V w240 = w182 + w183;
    const V w241 = w184 + w185;
    const V w242 = w186 + w187;
    const V w243 = w189 + w190;
    const V w244 = w191 + w192;
    const V w245 = w193 + w194;

    const V w246 = w240 * w243;
    const V w247 = w242 * w245;

    const V w248 = w240 + w242;
    const V w249 = w243 + w245;

    const V w250 = w248 * w249;

    const V w251 = w250 - w246;
    const V w252 = w251 - w247;

    const V w253 = w241 * w244;

    const V w254 = w240 + w241;
    const V w255 = w243 + w244;

    const V w256 = w254 * w255;

    const V w257 = w256 - w246;
    const V w258 = w257 - w253;
    const V w259 = w252 + w253;
    const V w260 = w246 - w196;
    const V w261 = w258 - w223;
    const V w262 = w259 - w225;
    const V w263 = w260 - w226;
    const V w264 = w261 - w238;
    const V w265 = w262 - w239;
    const V w266 = w223 + w226;
    const V w267 = w225 + w238;
    const V w268 = w224 + w239;
    const V w269 = w196 - w0;
    const V w270 = w263 - w102;
    const V w271 = w266 - w106;
    const V w272 = w264 - w103;
    const V w273 = w267 - w107;
    const V w274 = w265 - w104;
    const V w275 = w268 - w108;
    out[1] = w269 - w109;
    out[3] = w270 - w176;
    out[5] = w271 - w179;
    out[7] = w272 - w177;
    out[9] = w273 - w180;
    out[11] = w274 - w178;
    out[13] = w275 - w181;
    out[2] = w102 + w109;
    out[4] = w106 + w176;
    out[6] = w103 + w179;
    out[8] = w107 + w177;
    out[10] = w104 + w180;
    out[12] = w108 + w178;
    out[14] = w105 + w181;
    out[0] = w0;
