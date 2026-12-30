/* Generated from circuit C011028,
 * truncated-polynomial-multiplication-65-products-n15.txt by
 * tools/circuit_body.py: 65 products and 182 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[1] * y[1];

    const V w2 = x[0] + x[1];
    const V w3 = y[0] + y[1];

    const V w4 = w2 * w3;

    const V w5 = w4 - w0;
    const V w6 = w5 - w1;

    const V w7 = x[2] * y[2];
    const V w8 = x[3] * y[3];

    const V w9 = x[2] + x[3];
    const V w10 = y[2] + y[3];

    const V w11 = w9 * w10;

    const V w12 = w11 - w7;
    const V w13 = w12 - w8;
    const V w14 = x[0] + x[2];
    const V w15 = x[1] + x[3];
    const V w16 = y[0] + y[2];
    const V w17 = y[1] + y[3];

    const V w18 = w14 * w16;
    const V w19 = w15 * w17;

    const V w20 = w14 + w15;
    const V w21 = w16 + w17;

    const V w22 = w20 * w21;

    const V w23 = w22 - w18;
    const V w24 = w23 - w19;
    const V w25 = w18 - w0;
    const V w26 = w24 - w6;
    const V w27 = w19 - w1;
    const V w28 = w25 - w7;
    const V w29 = w26 - w13;
    const V w30 = w27 - w8;
    const V w31 = w1 + w28;
    const V w32 = w30 + w7;

    const V w33 = x[4] * y[4];
    const V w34 = x[5] * y[5];

    const V w35 = x[4] + x[5];
    const V w36 = y[4] + y[5];

    const V w37 = w35 * w36;

    const V w38 = w37 - w33;
    const V w39 = w38 - w34;

    const V w40 = x[6] * y[6];
    const V w41 = x[7] * y[7];

    const V w42 = x[6] + x[7];
    const V w43 = y[6] + y[7];

    const V w44 = w42 * w43;

    const V w45 = w44 - w40;
    const V w46 = w45 - w41;
    const V w47 = x[4] + x[6];
    const V w48 = x[5] + x[7];
    const V w49 = y[4] + y[6];
    const V w50 = y[5] + y[7];

    const V w51 = w47 * w49;
    const V w52 = w48 * w50;

    const V w53 = w47 + w48;
    const V w54 = w49 + w50;

    const V w55 = w53 * w54;

    const V w56 = w55 - w51;
    const V w57 = w56 - w52;
    const V w58 = w51 - w33;
    const V w59 = w57 - w39;
    const V w60 = w52 - w34;
    const V w61 = w58 - w40;
    const V w62 = w59 - w46;
    const V w63 = w60 - w41;
    const V w64 = w34 + w61;
    const V w65 = w63 + w40;
    const V w66 = x[0] + x[4];
    const V w67 = x[1] + x[5];
    const V w68 = x[2] + x[6];
    const V w69 = x[3] + x[7];
    const V w70 = y[0] + y[4];
    const V w71 = y[1] + y[5];
    const V w72 = y[2] + y[6];
    const V w73 = y[3] + y[7];

    const V w74 = w66 * w70;
    const V w75 = w67 * w71;

    const V w76 = w66 + w67;
    const V w77 = w70 + w71;

    const V w78 = w76 * w77;

    const V w79 = w78 - w74;
    const V w80 = w79 - w75;

    const V w81 = w68 * w72;
    const V w82 = w69 * w73;

    const V w83 = w68 + w69;
    const V w84 = w72 + w73;

    const V w85 = w83 * w84;

    const V w86 = w85 - w81;
    const V w87 = w86 - w82;
    const V w88 = w66 + w68;
    const V w89 = w67 + w69;
    const V w90 = w70 + w72;
    const V w91 = w71 + w73;

    const V w92 = w88 * w90;
    const V w93 = w89 * w91;

    const V w94 = w88 + w89;
    const V w95 = w90 + w91;

    const V w96 = w94 * w95;

    const V w97 = w96 - w92;
    const V w98 = w97 - w93;
    const V w99 = w92 - w74;
    const V w100 = w98 - w80;
    const V w101 = w93 - w75;
    const V w102 = w99 - w81;
    const V w103 = w100 - w87;
    const V w104 = w101 - w82;
    const V w105 = w75 + w102;
    const V w106 = w104 + w81;
    const V w107 = w74 - w0;
    const V w108 = w80 - w6;
    const V w109 = w105 - w31;
    const V w110 = w103 - w29;
    const V w111 = w106 - w32;
    const V w112 = w87 - w13;
    const V w113 = w82 - w8;
    const V w114 = w107 - w33;
    const V w115 = w108 - w39;
    const V w116 = w109 - w64;
    out[7] = w110 - w62;
    const V w118 = w111 - w65;
    const V w119 = w112 - w46;
    const V w120 = w113 - w41;
    out[4] = w32 + w114;
    out[5] = w13 + w115;
    out[6] = w8 + w116;
    const V w124 = w118 + w33;
    const V w125 = w119 + w39;
    const V w126 = w120 + w64;

    const V w127 = x[8] * y[0];
    const V w128 = x[9] * y[1];

    const V w129 = x[8] + x[9];

    const V w130 = w129 * w3;

    const V w131 = w130 - w127;
    const V w132 = w131 - w128;

    const V w133 = x[10] * y[2];
    const V w134 = x[11] * y[3];

    const V w135 = x[10] + x[11];

    const V w136 = w135 * w10;

    const V w137 = w136 - w133;
    const V w138 = w137 - w134;
    const V w139 = x[8] + x[10];
    const V w140 = x[9] + x[11];

    const V w141 = w139 * w16;
    const V w142 = w140 * w17;

    const V w143 = w139 + w140;

    const V w144 = w143 * w21;

    const V w145 = w144 - w141;
    const V w146 = w145 - w142;
    const V w147 = w141 - w127;
    const V w148 = w146 - w132;
    const V w149 = w142 - w128;
    const V w150 = w147 - w133;
    const V w151 = w148 - w138;
    const V w152 = w149 - w134;
    const V w153 = w128 + w150;
    const V w154 = w152 + w133;

    const V w155 = x[12] * y[0];
    const V w156 = x[13] * y[1];

    const V w157 = x[12] + x[13];

    const V w158 = w157 * w3;

    const V w159 = w158 - w155;
    const V w160 = w159 - w156;

    const V w161 = x[14] * y[0];
    const V w162 = x[12] * y[2];

    const V w163 = w156 + w161;
    const V w164 = w163 + w162;

    const V w165 = x[8] * y[4];
    const V w166 = x[9] * y[5];
    const V w167 = w129 * w36;

    const V w168 = w167 - w165;
    const V w169 = w168 - w166;

    const V w170 = x[10] * y[4];
    const V w171 = x[8] * y[6];

    const V w172 = w166 + w170;
    const V w173 = w172 + w171;
    const V w174 = w154 + w155;
    const V w175 = w174 + w165;
    const V w176 = w138 + w160;
    const V w177 = w176 + w169;
    const V w178 = w134 + w164;
    const V w179 = w178 + w173;

    const V w180 = x[0] * y[8];
    const V w181 = x[1] * y[9];

    const V w182 = y[8] + y[9];

    const V w183 = w2 * w182;

    const V w184 = w183 - w180;
    const V w185 = w184 - w181;

    const V w186 = x[2] * y[10];
    const V w187 = x[3] * y[11];

    const V w188 = y[10] + y[11];

    const V w189 = w9 * w188;

    const V w190 = w189 - w186;
    const V w191 = w190 - w187;
    const V w192 = y[8] + y[10];
    const V w193 = y[9] + y[11];

    const V w194 = w14 * w192;
    const V w195 = w15 * w193;

    const V w196 = w192 + w193;

    const V w197 = w20 * w196;

    const V w198 = w197 - w194;
    const V w199 = w198 - w195;
    const V w200 = w194 - w180;
    const V w201 = w199 - w185;
    const V w202 = w195 - w181;
    const V w203 = w200 - w186;
    const V w204 = w201 - w191;
    const V w205 = w202 - w187;
    const V w206 = w181 + w203;
    const V w207 = w205 + w186;

    const V w208 = x[4] * y[8];
    const V w209 = x[5] * y[9];
    const V w210 = w35 * w182;

    const V w211 = w210 - w208;
    const V w212 = w211 - w209;

    const V w213 = x[6] * y[8];
    const V w214 = x[4] * y[10];

    const V w215 = w209 + w213;
    const V w216 = w215 + w214;

    const V w217 = x[0] * y[12];
    const V w218 = x[1] * y[13];

    const V w219 = y[12] + y[13];

    const V w220 = w2 * w219;

    const V w221 = w220 - w217;
    const V w222 = w221 - w218;

    const V w223 = x[2] * y[12];
    const V w224 = x[0] * y[14];

    const V w225 = w218 + w223;
    const V w226 = w225 + w224;
    const V w227 = w207 + w208;
    const V w228 = w227 + w217;
    const V w229 = w191 + w212;
    const V w230 = w229 + w222;
    const V w231 = w187 + w216;
    const V w232 = w231 + w226;
    const V w233 = w124 + w127;
    out[8] = w233 + w180;
    const V w235 = w125 + w132;
    out[9] = w235 + w185;
    const V w237 = w126 + w153;
    out[10] = w237 + w206;
    const V w239 = w62 + w151;
    out[11] = w239 + w204;
    const V w241 = w65 + w175;
    out[12] = w241 + w228;
    const V w243 = w46 + w177;
    out[13] = w243 + w230;
    const V w245 = w41 + w179;
    out[14] = w245 + w232;
    out[0] = w0;
    out[1] = w6;
    out[2] = w31;
    out[3] = w29;
