/* Generated from circuit C001631,
 * spacetime-algebra-inner-product-shared-diagonals.txt by
 * tools/circuit_body.py: 81 products and 226 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[1] * y[1];
    const V w2 = x[2] * y[2];
    const V w3 = x[3] * y[3];
    const V w4 = x[4] * y[4];
    const V w5 = x[5] * y[5];
    const V w6 = x[6] * y[6];
    const V w7 = x[7] * y[7];
    const V w8 = x[8] * y[8];
    const V w9 = x[9] * y[9];
    const V w10 = x[10] * y[10];
    const V w11 = x[11] * y[11];
    const V w12 = x[12] * y[12];
    const V w13 = x[13] * y[13];
    const V w14 = x[14] * y[14];
    const V w15 = x[15] * y[15];

    const V w16 = w0 - w15;
    const V w17 = w1 + w14;
    const V w18 = w2 + w13;
    const V w19 = w3 - w12;
    const V w20 = w4 + w11;
    const V w21 = w5 - w10;
    const V w22 = w9 - w6;
    const V w23 = w7 + w8;
    const V w24 = w19 + w20;
    const V w25 = w17 - w22;
    const V w26 = w17 + w19;
    const V w27 = w16 + w18;
    const V w28 = w16 + w20;
    const V w29 = w16 + w23;
    const V w30 = w16 - w18;
    const V w31 = w16 + w17;
    const V w32 = w23 + w27;
    const V w33 = w30 - w20;
    const V w34 = w20 + w31;
    const V w35 = w30 - w26;
    const V w36 = w21 + w32;
    const V w37 = w24 + w29;
    const V w38 = w22 + w33;
    const V w39 = w34 - w21;
    const V w40 = w25 + w29;
    const V w41 = w25 - w24;
    const V w42 = w26 + w38;
    const V w43 = w21 + w42;
    const V w44 = w36 - w41;
    const V w45 = w43 - w23;
    const V w46 = x[0] + x[1];
    const V w47 = y[0] + y[1];

    const V w48 = w46 * w47;

    const V w49 = x[2] + x[3];
    const V w50 = y[2] - y[3];

    const V w51 = w49 * w50;

    const V w52 = x[4] + x[5];
    const V w53 = y[4] - y[5];

    const V w54 = w52 * w53;

    const V w55 = x[6] + x[7];
    const V w56 = y[6] + y[7];

    const V w57 = w55 * w56;

    const V w58 = x[8] + x[9];
    const V w59 = y[8] - y[9];

    const V w60 = w58 * w59;

    const V w61 = x[10] + x[11];
    const V w62 = y[10] + y[11];

    const V w63 = w61 * w62;

    const V w64 = x[12] + x[13];
    const V w65 = y[12] + y[13];

    const V w66 = w64 * w65;

    const V w67 = x[14] + x[15];
    const V w68 = y[14] - y[15];

    const V w69 = w67 * w68;

    const V w70 = x[0] + x[2];
    const V w71 = y[0] + y[2];

    const V w72 = w70 * w71;

    const V w73 = x[1] + x[3];
    const V w74 = y[1] - y[3];

    const V w75 = w73 * w74;

    const V w76 = x[4] - x[6];
    const V w77 = y[4] + y[6];

    const V w78 = w76 * w77;

    const V w79 = x[5] - x[7];
    const V w80 = y[5] - y[7];

    const V w81 = w79 * w80;

    const V w82 = x[8] - x[10];
    const V w83 = y[8] + y[10];

    const V w84 = w82 * w83;

    const V w85 = x[9] - x[11];
    const V w86 = y[9] - y[11];

    const V w87 = w85 * w86;

    const V w88 = x[12] + x[14];
    const V w89 = y[12] + y[14];

    const V w90 = w88 * w89;

    const V w91 = x[13] + x[15];
    const V w92 = y[13] - y[15];

    const V w93 = w91 * w92;

    const V w94 = x[0] + x[3];
    const V w95 = y[0] + y[3];

    const V w96 = w94 * w95;

    const V w97 = x[4] - x[7];
    const V w98 = y[4] - y[7];

    const V w99 = w97 * w98;

    const V w100 = x[8] - x[11];
    const V w101 = y[8] - y[11];

    const V w102 = w100 * w101;

    const V w103 = x[12] + x[15];
    const V w104 = y[12] + y[15];

    const V w105 = w103 * w104;

    const V w106 = x[0] + x[4];
    const V w107 = y[0] + y[4];

    const V w108 = w106 * w107;

    const V w109 = x[1] + x[5];
    const V w110 = y[1] - y[5];

    const V w111 = w109 * w110;

    const V w112 = x[2] + x[6];
    const V w113 = y[2] - y[6];

    const V w114 = w112 * w113;

    const V w115 = x[3] + x[7];
    const V w116 = y[3] + y[7];

    const V w117 = w115 * w116;

    const V w118 = x[8] - x[12];
    const V w119 = y[8] + y[12];

    const V w120 = w118 * w119;

    const V w121 = x[9] - x[13];
    const V w122 = y[9] - y[13];

    const V w123 = w121 * w122;

    const V w124 = x[10] - x[14];
    const V w125 = y[10] - y[14];

    const V w126 = w124 * w125;

    const V w127 = x[11] - x[15];
    const V w128 = y[11] + y[15];

    const V w129 = w127 * w128;

    const V w130 = x[0] + x[5];
    const V w131 = y[0] + y[5];

    const V w132 = w130 * w131;

    const V w133 = x[2] + x[7];
    const V w134 = y[2] + y[7];

    const V w135 = w133 * w134;

    const V w136 = x[8] - x[13];
    const V w137 = y[8] - y[13];

    const V w138 = w136 * w137;

    const V w139 = x[10] - x[15];
    const V w140 = y[10] - y[15];

    const V w141 = w139 * w140;

    const V w142 = x[0] + x[6];
    const V w143 = y[0] + y[6];

    const V w144 = w142 * w143;

    const V w145 = x[1] + x[7];
    const V w146 = y[1] + y[7];

    const V w147 = w145 * w146;

    const V w148 = x[8] - x[14];
    const V w149 = y[8] - y[14];

    const V w150 = w148 * w149;

    const V w151 = x[9] - x[15];
    const V w152 = y[9] - y[15];

    const V w153 = w151 * w152;

    const V w154 = x[0] + x[7];
    const V w155 = y[0] + y[7];

    const V w156 = w154 * w155;

    const V w157 = x[8] - x[15];
    const V w158 = y[8] + y[15];

    const V w159 = w157 * w158;

    const V w160 = x[0] + x[8];
    const V w161 = y[0] + y[8];

    const V w162 = w160 * w161;

    const V w163 = x[1] + x[9];
    const V w164 = y[1] - y[9];

    const V w165 = w163 * w164;

    const V w166 = x[2] + x[10];
    const V w167 = y[2] - y[10];

    const V w168 = w166 * w167;

    const V w169 = x[3] + x[11];
    const V w170 = y[3] + y[11];

    const V w171 = w169 * w170;

    const V w172 = x[4] + x[12];
    const V w173 = y[4] - y[12];

    const V w174 = w172 * w173;

    const V w175 = x[5] + x[13];
    const V w176 = y[5] + y[13];

    const V w177 = w175 * w176;

    const V w178 = x[6] + x[14];
    const V w179 = y[6] + y[14];

    const V w180 = w178 * w179;

    const V w181 = x[7] + x[15];
    const V w182 = y[7] - y[15];

    const V w183 = w181 * w182;

    const V w184 = x[0] + x[9];
    const V w185 = y[0] + y[9];

    const V w186 = w184 * w185;

    const V w187 = x[2] - x[11];
    const V w188 = y[2] - y[11];

    const V w189 = w187 * w188;

    const V w190 = x[4] - x[13];
    const V w191 = y[4] - y[13];

    const V w192 = w190 * w191;

    const V w193 = x[6] + x[15];
    const V w194 = y[6] + y[15];

    const V w195 = w193 * w194;

    const V w196 = x[0] + x[10];
    const V w197 = y[0] + y[10];

    const V w198 = w196 * w197;

    const V w199 = x[1] + x[11];
    const V w200 = y[1] + y[11];

    const V w201 = w199 * w200;

    const V w202 = x[4] + x[14];
    const V w203 = y[4] + y[14];

    const V w204 = w202 * w203;

    const V w205 = x[5] + x[15];
    const V w206 = y[5] + y[15];

    const V w207 = w205 * w206;

    const V w208 = x[0] + x[11];
    const V w209 = y[0] + y[11];

    const V w210 = w208 * w209;

    const V w211 = x[4] + x[15];
    const V w212 = y[4] - y[15];

    const V w213 = w211 * w212;

    const V w214 = x[0] + x[12];
    const V w215 = y[0] + y[12];

    const V w216 = w214 * w215;

    const V w217 = x[1] - x[13];
    const V w218 = y[1] - y[13];

    const V w219 = w217 * w218;

    const V w220 = x[2] + x[14];
    const V w221 = y[2] + y[14];

    const V w222 = w220 * w221;

    const V w223 = x[3] - x[15];
    const V w224 = y[3] - y[15];

    const V w225 = w223 * w224;

    const V w226 = x[0] + x[13];
    const V w227 = y[0] + y[13];

    const V w228 = w226 * w227;

    const V w229 = x[2] - x[15];
    const V w230 = y[2] + y[15];

    const V w231 = w229 * w230;

    const V w232 = x[0] + x[14];
    const V w233 = y[0] + y[14];

    const V w234 = w232 * w233;

    const V w235 = x[1] - x[15];
    const V w236 = y[1] + y[15];

    const V w237 = w235 * w236;

    const V w238 = x[0] + x[15];
    const V w239 = y[0] + y[15];

    const V w240 = w238 * w239;

    out[1] = w48 + w69 - w51 - w54 - w57 - w60 - w63 - w66 - w45;
    out[2] = w72 + w78 + w81 + w84 + w87 + w93 - w75 - w90 - w44;
    out[3] = w96 + w99 + w102 - w105 - w37;
    out[4] = w108 + w114 + w117 + w120 + w123 + w129 - w111 - w126 - w44;
    out[5] = w132 + w135 + w138 - w141 - w36;
    out[6] = w144 + w147 + w150 - w153 - w40;
    out[7] = w156 + w159 - w29;
    out[8] = w162 + w168 + w171 + w174 + w177 + w183 - w165 - w180 - w44;
    out[9] = w186 - w189 - w192 - w195 - w38;
    out[10] = w198 + w201 + w204 - w207 - w39;
    out[11] = w210 + w213 - w28;
    out[12] = w216 - w219 - w222 - w225 - w35;
    out[13] = w228 + w231 - w27;
    out[14] = w234 + w237 - w31;
    out[15] = w240 - w0 - w15;
    out[0] = w45;
