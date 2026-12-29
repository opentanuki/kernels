/* Generated from circuit C011686, sl4-lie-bracket-70-products.txt by
 * tools/circuit_body.py: 70 products and 279 linear gates, of which 84 are
 * weighted gates OT_FMA(v, u, w), with 28 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V w0 = x[13] - x[12];
    const V w1 = x[12] - w0;
    const V w2 = y[13] - y[12];
    const V w3 = y[12] - w2;
    const V w4 = w1 - x[0];
    const V w5 = w3 + y[0];

    const V w6 = w4 * w5;

    const V w7 = w1 + x[0];
    const V w8 = w3 - y[0];

    const V w9 = w7 * w8;

    const V w10 = x[0] - x[3];
    const V w11 = y[0] + y[3];

    const V w12 = w10 * w11;

    const V w13 = x[0] + x[3];
    const V w14 = y[0] - y[3];

    const V w15 = w13 * w14;

    const V w16 = x[3] - w1;
    const V w17 = y[3] + w3;

    const V w18 = w16 * w17;

    const V w19 = OT_FMA(0.5f*w12, w15, -0.5f);
    const V w20 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(w18, w6, 0.5f), w9, 0.5f), w12, 0.5f), w15, 0.5f);
    const V w21 = OT_FMA(0.5f*w6, w9, -0.5f);
    const V w22 = x[14] - x[13];
    const V w23 = x[12] - w22;
    const V w24 = y[14] - y[13];
    const V w25 = y[12] - w24;
    const V w26 = w23 - x[1];
    const V w27 = w25 + y[1];

    const V w28 = w26 * w27;

    const V w29 = w23 + x[1];
    const V w30 = w25 - y[1];

    const V w31 = w29 * w30;

    const V w32 = x[1] - x[6];
    const V w33 = y[1] + y[6];

    const V w34 = w32 * w33;

    const V w35 = x[1] + x[6];
    const V w36 = y[1] - y[6];

    const V w37 = w35 * w36;

    const V w38 = x[6] - w23;
    const V w39 = y[6] + w25;

    const V w40 = w38 * w39;

    const V w41 = OT_FMA(0.5f*w34, w37, -0.5f);
    const V w42 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(w40, w28, 0.5f), w31, 0.5f), w34, 0.5f), w37, 0.5f);
    const V w43 = OT_FMA(0.5f*w28, w31, -0.5f);
    const V w44 = x[12] + x[14];
    const V w45 = y[12] + y[14];
    const V w46 = w44 - x[2];
    const V w47 = w45 + y[2];

    const V w48 = w46 * w47;

    const V w49 = w44 + x[2];
    const V w50 = w45 - y[2];

    const V w51 = w49 * w50;

    const V w52 = x[2] - x[9];
    const V w53 = y[2] + y[9];

    const V w54 = w52 * w53;

    const V w55 = x[2] + x[9];
    const V w56 = y[2] - y[9];

    const V w57 = w55 * w56;

    const V w58 = x[9] - w44;
    const V w59 = y[9] + w45;

    const V w60 = w58 * w59;

    const V w61 = OT_FMA(0.5f*w54, w57, -0.5f);
    const V w62 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(w60, w48, 0.5f), w51, 0.5f), w54, 0.5f), w57, 0.5f);
    const V w63 = OT_FMA(0.5f*w48, w51, -0.5f);
    const V w64 = x[13] - x[12];
    const V w65 = x[14] - x[13];
    const V w66 = w64 - w65;
    const V w67 = y[13] - y[12];
    const V w68 = y[14] - y[13];
    const V w69 = w67 - w68;
    const V w70 = w66 - x[4];
    const V w71 = w69 + y[4];

    const V w72 = w70 * w71;

    const V w73 = w66 + x[4];
    const V w74 = w69 - y[4];

    const V w75 = w73 * w74;

    const V w76 = x[4] - x[7];
    const V w77 = y[4] + y[7];

    const V w78 = w76 * w77;

    const V w79 = x[4] + x[7];
    const V w80 = y[4] - y[7];

    const V w81 = w79 * w80;

    const V w82 = x[7] - w66;
    const V w83 = y[7] + w69;

    const V w84 = w82 * w83;

    const V w85 = OT_FMA(0.5f*w78, w81, -0.5f);
    const V w86 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(w84, w72, 0.5f), w75, 0.5f), w78, 0.5f), w81, 0.5f);
    const V w87 = OT_FMA(0.5f*w72, w75, -0.5f);
    const V w88 = x[13] - x[12];
    const V w89 = w88 + x[14];
    const V w90 = y[13] - y[12];
    const V w91 = w90 + y[14];
    const V w92 = w89 - x[5];
    const V w93 = w91 + y[5];

    const V w94 = w92 * w93;

    const V w95 = w89 + x[5];
    const V w96 = w91 - y[5];

    const V w97 = w95 * w96;

    const V w98 = x[5] - x[10];
    const V w99 = y[5] + y[10];

    const V w100 = w98 * w99;

    const V w101 = x[5] + x[10];
    const V w102 = y[5] - y[10];

    const V w103 = w101 * w102;

    const V w104 = x[10] - w89;
    const V w105 = y[10] + w91;

    const V w106 = w104 * w105;

    const V w107 = OT_FMA(0.5f*w100, w103, -0.5f);
    const V w108 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(w106, w94, 0.5f), w97, 0.5f), w100, 0.5f), w103, 0.5f);
    const V w109 = OT_FMA(0.5f*w94, w97, -0.5f);
    const V w110 = x[14] - x[13];
    const V w111 = w110 + x[14];
    const V w112 = y[14] - y[13];
    const V w113 = w112 + y[14];
    const V w114 = w111 - x[8];
    const V w115 = w113 + y[8];

    const V w116 = w114 * w115;

    const V w117 = w111 + x[8];
    const V w118 = w113 - y[8];

    const V w119 = w117 * w118;

    const V w120 = x[8] - x[11];
    const V w121 = y[8] + y[11];

    const V w122 = w120 * w121;

    const V w123 = x[8] + x[11];
    const V w124 = y[8] - y[11];

    const V w125 = w123 * w124;

    const V w126 = x[11] - w111;
    const V w127 = y[11] + w113;

    const V w128 = w126 * w127;

    const V w129 = OT_FMA(0.5f*w122, w125, -0.5f);
    const V w130 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(w128, w116, 0.5f), w119, 0.5f), w122, 0.5f), w125, 0.5f);
    const V w131 = OT_FMA(0.5f*w116, w119, -0.5f);
    const V w132 = x[0] - x[4];
    const V w133 = y[0] + y[4];

    const V w134 = w132 * w133;

    const V w135 = x[0] + x[4];
    const V w136 = y[0] - y[4];

    const V w137 = w135 * w136;

    const V w138 = x[4] - x[6];
    const V w139 = y[4] + y[6];

    const V w140 = w138 * w139;

    const V w141 = x[4] + x[6];
    const V w142 = y[4] - y[6];

    const V w143 = w141 * w142;

    const V w144 = x[6] - x[0];
    const V w145 = y[6] + y[0];

    const V w146 = w144 * w145;

    const V w147 = OT_FMA(0.5f*w140, w143, -0.5f);
    const V w148 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(w146, w134, 0.5f), w137, 0.5f), w140, 0.5f), w143, 0.5f);
    const V w149 = OT_FMA(0.5f*w134, w137, -0.5f);
    const V w150 = x[0] - x[5];
    const V w151 = y[0] + y[5];

    const V w152 = w150 * w151;

    const V w153 = x[0] + x[5];
    const V w154 = y[0] - y[5];

    const V w155 = w153 * w154;

    const V w156 = x[5] - x[9];
    const V w157 = y[5] + y[9];

    const V w158 = w156 * w157;

    const V w159 = x[5] + x[9];
    const V w160 = y[5] - y[9];

    const V w161 = w159 * w160;

    const V w162 = x[9] - x[0];
    const V w163 = y[9] + y[0];

    const V w164 = w162 * w163;

    const V w165 = OT_FMA(0.5f*w158, w161, -0.5f);
    const V w166 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(w164, w152, 0.5f), w155, 0.5f), w158, 0.5f), w161, 0.5f);
    const V w167 = OT_FMA(0.5f*w152, w155, -0.5f);
    const V w168 = x[1] - x[7];
    const V w169 = y[1] + y[7];

    const V w170 = w168 * w169;

    const V w171 = x[1] + x[7];
    const V w172 = y[1] - y[7];

    const V w173 = w171 * w172;

    const V w174 = x[7] - x[3];
    const V w175 = y[7] + y[3];

    const V w176 = w174 * w175;

    const V w177 = x[7] + x[3];
    const V w178 = y[7] - y[3];

    const V w179 = w177 * w178;

    const V w180 = x[3] - x[1];
    const V w181 = y[3] + y[1];

    const V w182 = w180 * w181;

    const V w183 = OT_FMA(0.5f*w176, w179, -0.5f);
    const V w184 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(w182, w170, 0.5f), w173, 0.5f), w176, 0.5f), w179, 0.5f);
    const V w185 = OT_FMA(0.5f*w170, w173, -0.5f);
    const V w186 = x[1] - x[8];
    const V w187 = y[1] + y[8];

    const V w188 = w186 * w187;

    const V w189 = x[1] + x[8];
    const V w190 = y[1] - y[8];

    const V w191 = w189 * w190;

    const V w192 = x[8] - x[9];
    const V w193 = y[8] + y[9];

    const V w194 = w192 * w193;

    const V w195 = x[8] + x[9];
    const V w196 = y[8] - y[9];

    const V w197 = w195 * w196;

    const V w198 = x[9] - x[1];
    const V w199 = y[9] + y[1];

    const V w200 = w198 * w199;

    const V w201 = OT_FMA(0.5f*w194, w197, -0.5f);
    const V w202 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(w200, w188, 0.5f), w191, 0.5f), w194, 0.5f), w197, 0.5f);
    const V w203 = OT_FMA(0.5f*w188, w191, -0.5f);
    const V w204 = x[2] - x[10];
    const V w205 = y[2] + y[10];

    const V w206 = w204 * w205;

    const V w207 = x[2] + x[10];
    const V w208 = y[2] - y[10];

    const V w209 = w207 * w208;

    const V w210 = x[10] - x[3];
    const V w211 = y[10] + y[3];

    const V w212 = w210 * w211;

    const V w213 = x[10] + x[3];
    const V w214 = y[10] - y[3];

    const V w215 = w213 * w214;

    const V w216 = x[3] - x[2];
    const V w217 = y[3] + y[2];

    const V w218 = w216 * w217;

    const V w219 = OT_FMA(0.5f*w212, w215, -0.5f);
    const V w220 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(w218, w206, 0.5f), w209, 0.5f), w212, 0.5f), w215, 0.5f);
    const V w221 = OT_FMA(0.5f*w206, w209, -0.5f);
    const V w222 = x[2] - x[11];
    const V w223 = y[2] + y[11];

    const V w224 = w222 * w223;

    const V w225 = x[2] + x[11];
    const V w226 = y[2] - y[11];

    const V w227 = w225 * w226;

    const V w228 = x[11] - x[6];
    const V w229 = y[11] + y[6];

    const V w230 = w228 * w229;

    const V w231 = x[11] + x[6];
    const V w232 = y[11] - y[6];

    const V w233 = w231 * w232;

    const V w234 = x[6] - x[2];
    const V w235 = y[6] + y[2];

    const V w236 = w234 * w235;

    const V w237 = OT_FMA(0.5f*w230, w233, -0.5f);
    const V w238 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(w236, w224, 0.5f), w227, 0.5f), w230, 0.5f), w233, 0.5f);
    const V w239 = OT_FMA(0.5f*w224, w227, -0.5f);
    const V w240 = x[4] - x[8];
    const V w241 = y[4] + y[8];

    const V w242 = w240 * w241;

    const V w243 = x[4] + x[8];
    const V w244 = y[4] - y[8];

    const V w245 = w243 * w244;

    const V w246 = x[8] - x[10];
    const V w247 = y[8] + y[10];

    const V w248 = w246 * w247;

    const V w249 = x[8] + x[10];
    const V w250 = y[8] - y[10];

    const V w251 = w249 * w250;

    const V w252 = x[10] - x[4];
    const V w253 = y[10] + y[4];

    const V w254 = w252 * w253;

    const V w255 = OT_FMA(0.5f*w248, w251, -0.5f);
    const V w256 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(w254, w242, 0.5f), w245, 0.5f), w248, 0.5f), w251, 0.5f);
    const V w257 = OT_FMA(0.5f*w242, w245, -0.5f);
    const V w258 = x[5] - x[11];
    const V w259 = y[5] + y[11];

    const V w260 = w258 * w259;

    const V w261 = x[5] + x[11];
    const V w262 = y[5] - y[11];

    const V w263 = w261 * w262;

    const V w264 = x[11] - x[7];
    const V w265 = y[11] + y[7];

    const V w266 = w264 * w265;

    const V w267 = x[11] + x[7];
    const V w268 = y[11] - y[7];

    const V w269 = w267 * w268;

    const V w270 = x[7] - x[5];
    const V w271 = y[7] + y[5];

    const V w272 = w270 * w271;

    const V w273 = OT_FMA(0.5f*w266, w269, -0.5f);
    const V w274 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(w272, w260, 0.5f), w263, 0.5f), w266, 0.5f), w269, 0.5f);
    const V w275 = OT_FMA(0.5f*w260, w263, -0.5f);
    out[0] = w21 + w185 + w221;
    out[1] = w43 + w149 + w239;
    out[2] = w63 + w167 + w203;
    out[3] = w20 + w147 + w165;
    out[4] = w87 + w184 + w275;
    out[5] = w109 + w220 + w257;
    out[6] = w42 + w183 + w201;
    out[7] = w86 + w148 + w255;
    out[8] = w131 + w238 + w274;
    out[9] = w62 + w219 + w237;
    out[10] = w108 + w166 + w273;
    out[11] = w130 + w202 + w256;
    out[12] = w19 + w41 + w61;
    out[13] = w41 + w61 + w85 + w107;
    out[14] = w61 + w107 + w129;
