/* Generated from circuit C010699,
 * matrix-multiplication-93-products-m4-n5-p6.txt by tools/circuit_body.py:
 * 93 products and 1522 linear gates, of which 118 are weighted gates
 * OT_FMA(v, u, w), with 17 separate scalings and 34 negations. Inputs x, y
 * and output out. */
    const V w1 = x[10] - x[11] - x[15] + x[16];
    const V w2 = y[7] + y[11] + y[25] + y[29];

    const V w3 = w1 * w2;

    const V w4 = x[2] - x[0] - x[6] + x[7] - x[9] + x[15] - x[17];
    const V w5 = y[0] - y[1] + y[2] - y[3] + y[5] - y[7] + y[8] + y[10];

    const V w6 = w4 * w5;

    const V w7 = OT_FMA(-2*x[0], x[2], 2) + x[10] - x[12] + x[15] - x[17];
    const V w8 = y[1] + y[5] + y[7] + y[11];

    const V w9 = w7 * w8;

    const V w10 = x[5] - x[6] - x[10] + x[11] + x[14];
    const V w11 = y[1] - y[0] - y[2] - y[5] + y[15] + y[27];

    const V w12 = w10 * w11;

    const V w13 = OT_FMA(x[0], x[2], -2) + x[12] - x[15] + x[17];
    const V w14 = y[1] + y[5] + y[7] + y[11] + y[12] - y[13] + y[14] + y[15] + y[16];

    const V w15 = w13 * w14;

    const V w16 = -x[6] - x[11];
    const V w17 = -y[3] - y[5] - y[9] - y[11] + y[12] - y[13] + y[14] + y[21] + y[23];

    const V w18 = w16 * w17;

    const V w19 = x[2] + x[7] - x[17];
    const V w20 = y[14] + y[17] + y[26] + y[29];

    const V w21 = w19 * w20;

    const V w22 = x[1] - x[0] - x[4] + x[10] - x[11] + x[14];
    const V w23 = y[8] + y[10] + y[11];

    const V w24 = w22 * w23;

    const V w25 = x[6] + x[8] + x[11] - x[12] + x[13] + x[14];
    const V w26 = y[13] - y[12] - y[14] - y[15] - y[17] + y[21];

    const V w27 = w25 * w26;

    const V w28 = x[5] - x[6] - x[10] + x[11];
    const V w29 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*y[0], y[1], -2), y[2], 2) + y[3], y[12], 2), y[13], -2), y[14], 2) + y[15], y[24], 2), y[25], -2), y[26], 2) + y[27];

    const V w30 = w28 * w29;

    const V w31 = x[6] + x[8] + x[11];
    const V w32 = y[1] - y[0] - y[2] - y[3] - y[5] - y[6] + y[7] - y[8] - y[9] - y[11] + y[21] + y[23];

    const V w33 = w31 * w32;

    const V w34 = x[5] + x[7] - x[8] - x[15] - x[17] + x[18];
    const V w35 = y[0] + y[2] + y[5] + y[18] - y[19] + y[20] + y[22];

    const V w36 = w34 * w35;

    const V w37 = x[8] - x[7] + x[9] - x[14] + x[17] - x[18];

    const V w38 = w37 * y[21];

    const V w39 = -x[0] - x[2];
    const V w40 = -y[15] - y[16] + y[17] - y[27] - y[28] + y[29];

    const V w41 = w39 * w40;

    const V w42 = x[5] + x[7] - x[15] - x[17];
    const V w43 = y[2] + y[3] + y[4] + y[18] - y[19] + y[20] + y[22];

    const V w44 = w42 * w43;

    const V w45 = x[0] - x[7] + x[17];
    const V w46 = y[2] + y[3] + y[4] - y[15] - y[16] + y[17] - y[27] - y[28] + y[29];

    const V w47 = w45 * w46;

    const V w48 = y[8] + y[9] + y[10] - y[18] + y[19] - y[20] + y[21];

    const V w49 = x[3] * w48;

    const V w50 = x[5] - x[6] - x[9] - x[10] + x[11] + x[14];
    const V w51 = OT_FMA(OT_FMA(y[12] - y[13] + y[14], y[15], 2) + y[24] - y[25] + y[26], y[27], 2);

    const V w52 = w50 * w51;

    const V w53 = -x[1];
    const V w54 = OT_FMA(y[9], y[8], 2) + y[10] + y[11];

    const V w55 = w53 * w54;

    const V w56 = x[7] - x[6] - x[9] + x[16] - x[17] + x[19];
    const V w57 = OT_FMA(-y[6], y[8], 2) + y[9] + y[10] + y[11];

    const V w58 = w56 * w57;

    const V w59 = -x[8];
    const V w60 = y[1] - y[0] - y[2] - y[3] - y[5] - y[6] + y[7] - y[8] - y[9] - y[11] + y[18] - y[19] + y[20] + y[21] + y[23];

    const V w61 = w59 * w60;

    const V w62 = x[5] - x[6] - x[9] - x[10] + x[11] + x[14];
    const V w63 = y[12] - y[13] + y[14] + y[15] + y[24] - y[25] + y[26] + y[27];

    const V w64 = w62 * w63;

    const V w65 = -x[7] - x[8] + x[9] + x[17] + x[18] - x[19];
    const V w66 = OT_FMA(OT_FMA(-2*y[8], y[9], -2), y[10], -2) + y[18] - y[19] + y[20] - y[21] + y[23];

    const V w67 = w65 * w66;

    const V w68 = x[10] - x[11] + x[14] - x[15] + x[16] - x[19];
    const V w69 = y[6] + y[8] + y[9] + y[10] + y[11] + y[25] + y[29];

    const V w70 = w68 * w69;

    const V w71 = OT_FMA(x[7] - x[8] - x[9] + x[11] - x[12] + x[13], x[14], 2) - x[17] + x[18];

    const V w72 = w71 * y[21];

    const V w73 = x[0] - x[10] + x[11];
    const V w74 = OT_FMA(y[1] - y[0] - y[2] + y[3] + y[6] + y[7] + y[9] + y[11] + y[12] - y[13] + y[14] + y[15], y[21], 2) + y[26] + y[29];

    const V w75 = w73 * w74;

    const V w76 = x[15] - x[0];
    const V w77 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(-y[1], y[0], 2) + y[2], y[3], 2) + y[4], y[6], 2) - y[7] + y[8], y[9], 2) + y[10] + y[12] - y[13] + y[14] + y[15] + y[16];

    const V w78 = w76 * w77;

    const V w79 = x[2] + x[3] - x[4] + x[7] + x[8] - x[9] - x[17] - x[18] + x[19];
    const V w80 = -y[8] - y[9] - y[10] + y[26] + y[27] + y[28];

    const V w81 = w79 * w80;

    const V w82 = x[2] - x[3];
    const V w83 = y[12] + y[14] + y[17] + y[24] + y[26] + y[29];

    const V w84 = w82 * w83;

    const V w85 = x[7] - x[6] - x[8] - x[9] - x[11] + x[12] - x[13] - x[14];
    const V w86 = y[12] - y[13] + y[14] + y[15] + y[17];

    const V w87 = w85 * w86;

    const V w88 = -x[6] - x[10] + x[11] + x[15];
    const V w89 = y[0] - y[1] + y[2] + y[5] + y[6] - y[7] + y[8] + y[9] + y[10];

    const V w90 = w88 * w89;

    const V w91 = x[14] - x[4];
    const V w92 = y[8] + y[10] + y[11] + y[26] + y[28] + y[29];

    const V w93 = w91 * w92;

    const V w94 = x[10] - x[11] - x[14];
    const V w95 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*y[0], y[1], -2), y[2], 2) + y[3] + y[5], y[12], 2), y[13], -2), y[14], 2), y[15], 2), y[24], 2), y[25], -2), y[26], 2), y[27], 2);

    const V w96 = w94 * w95;

    const V w97 = x[6] - x[7] + x[9] + x[11];
    const V w98 = -y[3] - y[9] + y[12] - y[13] + y[14] + y[21];

    const V w99 = w97 * w98;

    const V w100 = x[2] - x[0] + x[10] - x[11] - x[14];
    const V w101 = -y[15] - y[21] + y[24];

    const V w102 = w100 * w101;

    const V w103 = -x[2] - x[3] + x[12] + x[13];
    const V w104 = y[19] + y[23];

    const V w105 = w103 * w104;

    const V w106 = -x[1] - x[6] + x[16];
    const V w107 = y[24] - y[6];

    const V w108 = w106 * w107;

    const V w109 = x[10] - x[0];
    const V w110 = OT_FMA(OT_FMA(y[0], y[1], -2) + y[2] + y[3] + y[4] - y[5] + y[6], y[7], -2) + y[8] + y[9] + y[10] - y[11] + y[18] - y[19] + y[20] + y[21] + y[22];

    const V w111 = w109 * w110;

    const V w112 = x[9] - x[7] + x[17] - x[19];
    const V w113 = OT_FMA(y[6], y[8], -2) - y[9] - y[10] - y[11] + y[18] - y[19] + y[20] - y[21] + y[23] - y[24] - y[27] - y[28] + y[29];

    const V w114 = w112 * w113;

    const V w115 = x[3] - x[18];
    const V w116 = OT_FMA(OT_FMA(-y[12] - y[15], y[18], 2) - y[19] + y[20], y[21], 2) + y[22];

    const V w117 = w115 * w116;

    const V w118 = x[7] - x[9];
    const V w119 = OT_FMA(-y[3] - y[9] - y[12] + y[13] - y[14], y[15], -2) - y[17] + y[21];

    const V w120 = w118 * w119;

    const V w121 = OT_FMA(OT_FMA(x[0] - x[1], x[10], -2), x[11], 2) + x[15] - x[16];
    const V w122 = y[8] - y[7] + y[10];

    const V w123 = w121 * w122;

    const V w124 = x[11] - x[10] - x[14] + x[15] - x[16] + x[19];
    const V w125 = y[25] + y[29];

    const V w126 = w124 * w125;

    const V w127 = x[6] - x[5] + x[10] - x[11];
    const V w128 = y[0] - y[1] + y[2] + y[12] - y[13] + y[14] + y[24] - y[25] + y[26];

    const V w129 = w127 * w128;

    const V w130 = -x[3] - x[7] + x[17];
    const V w131 = y[12] + y[14] + y[17] + y[18] + y[24] + y[26] + y[29];

    const V w132 = w130 * w131;

    const V w133 = x[2] + x[3] - x[17] - x[18];
    const V w134 = y[12] + y[15];

    const V w135 = w133 * w134;

    const V w136 = x[6] + x[8] + x[11] + x[13];
    const V w137 = y[12] - y[13] + y[14] + y[15] + y[17] + y[21] + y[23];

    const V w138 = w136 * w137;

    const V w139 = x[0] - x[2] - x[7] + x[9] - x[10] + x[11] + x[17];
    const V w140 = y[0] - y[1] + y[2] - y[3] + y[5] - y[7] + y[8] + y[10] - y[15] - y[21] + y[24];

    const V w141 = w139 * w140;

    const V w142 = x[12] - x[2];
    const V w143 = OT_FMA(y[12], y[13], -2) + y[14] + y[15] + y[16] - y[17] + y[19] + y[23];

    const V w144 = w142 * w143;

    const V w145 = x[3] + x[8] - x[18];
    const V w146 = y[1] - y[0] - y[2] + y[7] + y[11] + y[12] - y[13] + y[14] + y[18] - y[19] - y[23] + y[24] + y[26] + y[29];

    const V w147 = w145 * w146;

    const V w148 = x[1] - x[0] - x[4] + x[10] - x[11] + x[14];
    const V w149 = y[6] + y[8] + y[9] + y[10] + y[11];

    const V w150 = w148 * w149;

    const V w151 = x[1] - x[2] - x[3] + x[4] + x[6] - x[7] - x[8] + x[9] - x[16] + x[17] + x[18] - x[19];
    const V w152 = y[8] + y[9] + y[10];

    const V w153 = w151 * w152;

    const V w154 = x[2] - x[3] - x[12] + x[18];
    const V w155 = y[12] + y[15] + y[19] + y[23];

    const V w156 = w154 * w155;

    const V w157 = x[19] - x[14];
    const V w158 = y[6] + y[8] + y[9] + y[10] + y[11] + y[24] + y[26] + y[27] + y[28] + y[29];

    const V w159 = w157 * w158;

    const V w160 = -x[0] - x[2] + x[10] - x[11] + x[14];
    const V w161 = y[12] - y[13] + y[14] + y[21] + y[24] + y[26] + y[29];

    const V w162 = w160 * w161;

    const V w163 = -x[11];
    const V w164 = y[1] - y[0] - y[2] - y[3] - y[6] + y[7] - y[8] - y[9] + y[21];

    const V w165 = w163 * w164;

    const V w166 = x[2] - x[1] + x[3] - x[4];
    const V w167 = y[8] + y[9] + y[10];

    const V w168 = w166 * w167;

    const V w169 = x[7] - x[17];
    const V w170 = y[2] + y[3] + y[4] + y[12] - y[15] - y[16] + y[17] + y[18] + y[24] - y[27] - y[28] + y[29];

    const V w171 = w169 * w170;

    const V w172 = OT_FMA(x[4], x[14], -2) + x[19];
    const V w173 = y[6] + y[8] + y[9] + y[10] + y[11] + y[24] + y[26] + y[27] + y[28] + y[29];

    const V w174 = w172 * w173;

    const V w175 = -x[3] - x[7] - x[8] + x[9] + x[17] + x[18] - x[19];
    const V w176 = y[8] + y[9] + y[10] - y[18] + y[19] - y[20] + y[21] - y[23] + y[26] + y[27] + y[28];

    const V w177 = w175 * w176;

    const V w178 = OT_FMA(x[0], x[3], -2) - x[10] + x[13] + x[18];
    const V w179 = -y[0] - y[3] - y[6] - y[9] + y[18] - y[19] + y[20] + y[21] + y[22];

    const V w180 = w178 * w179;

    const V w181 = x[0] + x[2] - x[3] + x[7] - x[8] - x[9] - x[10] + x[11] - x[17] + x[18];
    const V w182 = y[1] - y[0] - y[2] + y[7] + y[11] + y[12] - y[13] + y[14] + y[21] + y[24] + y[26] + y[29];

    const V w183 = w181 * w182;

    const V w184 = OT_FMA(-x[4], x[14], 2) - x[19];
    const V w185 = y[6] + y[8] + y[9] + y[10] + y[11] + y[24] + y[25] + y[27] + y[29];

    const V w186 = w184 * w185;

    const V w187 = y[12] - y[13] + y[14] + y[15] + y[17] + y[24] - y[25] + y[26] + y[27] + y[29];

    const V w188 = x[9] * w187;

    const V w189 = -x[0] - x[5] - x[7] + x[8] + x[15] + x[17] - x[18];
    const V w190 = y[0] + y[2] + y[5];

    const V w191 = w189 * w190;

    const V w192 = x[10] - x[11] - x[14];
    const V w193 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[0] - y[1] + y[2] + y[3], y[12], 2), y[13], -2), y[14], 2), y[15], 2), y[24], 2), y[25], -2), y[26], 2), y[27], 2);

    const V w194 = w192 * w193;

    const V w195 = OT_FMA(2*x[0], x[3], -2) - x[10] + x[13] - x[15] + x[18];
    const V w196 = y[0] + y[3] + y[6] + y[9];

    const V w197 = w195 * w196;

    const V w198 = -x[0] - x[5] + x[15];
    const V w199 = y[2] + y[5];

    const V w200 = w198 * w199;

    const V w201 = y[0] - y[1] + y[2] + y[5] + y[12] - y[13] + y[14] + y[17] + y[24] - y[25] + y[26] + y[29];

    const V w202 = x[14] * w201;

    const V w203 = y[0] + y[2] + y[3] + y[4] - y[15] - y[16] + y[17] - y[27] - y[28] + y[29];

    const V w204 = x[0] * w203;

    const V w205 = -x[0] - x[2] - x[6] - x[7] + x[9] + x[15] + x[17];
    const V w206 = y[1] - y[0] - y[2] + y[7] + y[11];

    const V w207 = w205 * w206;

    const V w208 = x[7] - x[6] - x[9];
    const V w209 = -y[3] - y[9] + y[21];

    const V w210 = w208 * w209;

    const V w211 = x[6] + x[8];
    const V w212 = y[0] - y[1] + y[2] + y[3] + y[5] + y[6] - y[7] + y[8] + y[9] + y[11] + y[21];

    const V w213 = w211 * w212;

    const V w214 = OT_FMA(-x[13], x[3], 2) - x[18];
    const V w215 = y[0] + y[3] + y[6] + y[9] + y[18] + y[19] + y[21] + y[23];

    const V w216 = w214 * w215;

    const V w217 = x[3] - x[0] + x[10] - x[13];
    const V w218 = y[18] - y[19] + y[20] + y[21] + y[22];

    const V w219 = w217 * w218;

    const V w220 = x[14] - x[12];
    const V w221 = y[12] - y[13] + y[14] + y[15] + y[21];

    const V w222 = w220 * w221;

    const V w223 = x[4] + x[10] - x[11] - x[14] - x[15] + x[16];
    const V w224 = y[8] + y[10] + y[11] + y[25] + y[29];

    const V w225 = w223 * w224;

    const V w226 = x[3] + x[8] - x[18];
    const V w227 = y[19] - y[18] + y[21] + y[26] + y[27] + y[28];

    const V w228 = w226 * w227;

    const V w229 = x[2] - x[3] + x[7] - x[8] - x[9] - x[17] + x[18];
    const V w230 = y[1] - y[0] - y[2] + y[7] + y[11] + y[12] - y[13] + y[14] + y[24] + y[26] + y[29];

    const V w231 = w229 * w230;

    const V w232 = x[3] - x[5] - x[7] + x[8] + x[15] + x[17] - x[18];
    const V w233 = y[18] - y[19] + y[20] + y[22];

    const V w234 = w232 * w233;

    const V w235 = x[1] + x[6] - x[7] + x[9] - x[16] + x[17] - x[19];
    const V w236 = OT_FMA(-y[6], y[8], 2) + y[9] + y[10] + y[11] + y[24];

    const V w237 = w235 * w236;

    const V w238 = x[0] - x[2] - x[15] + x[17];
    const V w239 = y[12] - y[13] + y[14] + y[15] + y[16];

    const V w240 = w238 * w239;

    const V w241 = -x[13];
    const V w242 = y[18] - y[19] + y[20];

    const V w243 = w241 * w242;

    const V w244 = x[2] - x[1] - x[4] - x[6] + x[7] - x[9] + x[16] - x[17] + x[19];

    const V w245 = w244 * y[24];

    const V w246 = x[5] - x[6];
    const V w247 = y[0] - y[1] + y[2] + y[3] + y[5];

    const V w248 = w246 * w247;

    const V w249 = x[2] + x[7] - x[9] - x[17];
    const V w250 = y[0] - y[1] + y[2] - y[3] + y[5] - y[7] + y[8] + y[10] + y[12] - y[13] + y[14] - y[15] + y[17] + y[24] - y[27] - y[28] + y[29];

    const V w251 = w249 * w250;

    const V w252 = x[8] - x[7] + x[17] - x[18];
    const V w253 = y[0] + y[2] + y[5] + y[18];

    const V w254 = w252 * w253;

    const V w255 = x[9] - x[7] - x[14] + x[17];
    const V w256 = y[12] - y[13] + y[14] + y[17] + y[21] - y[27] - y[28] + y[29];

    const V w257 = w255 * w256;

    const V w258 = x[6] - x[7] + x[9] + x[11] - x[12] + x[14];
    const V w259 = y[12] - y[13] + y[14];

    const V w260 = w258 * w259;

    const V w261 = OT_FMA(-2*x[5], x[6], 2) + x[14];
    const V w262 = y[0] - y[1] + y[2] + y[3] + y[12] - y[13] + y[14] + y[15] + y[24] - y[25] + y[26] + y[27];

    const V w263 = w261 * w262;

    const V w264 = x[2] - x[4];
    const V w265 = y[8] + y[9] + y[10] + y[26] + y[29];

    const V w266 = w264 * w265;

    const V w267 = OT_FMA(x[12], x[2], -2) + x[17];
    const V w268 = y[1] + y[5] + y[7] + y[11] + y[12] + y[13] + y[15] + y[17];

    const V w269 = w267 * w268;

    const V w270 = y[12] + y[14] + y[17] + y[18] + y[20] + y[21] + y[22] + y[23] + y[24] + y[26] + y[29];

    const V w271 = x[3] * w270;

    out[0] = -w21 - w47 - w55 - w58 + w84 - w132 - w171 + w204 - w237 - w245;
    out[1] = w24 - w3 - w36 + w38 - w49 - w55 - w58 - w67 - w75 - w81 + w84 - w96 + w123 - w141 - w150 + w159 - w168 - w174 - w177 + w183 - w191 + w194 - w202 + w225 - w231 - w234 - w237 - w245 - w251 - w257 + w271;
    out[2] = OT_FMA(OT_FMA(w21 - w12 - w30 - w36 + w47, w49, -2), w55, -2) - w58 - w67 - w75 - w81 + w132 - w141 - w150 + w159 - w162 + w171 - w174 - w177 - w191 - w194 - w202 - w204 - w234 - w237 - w245 - w248 - w251 - w257 - w263 - w266 + w271;
    out[3] = OT_FMA(w12 - w24 - w30 - w38 + w55 + w58 + w75 + w93 - w96 - w102, w129, -2) + w150 - w159 + w174 - w183 + w194 + w231 + w237 + w245 + w248;
    out[4] = OT_FMA(OT_FMA(w24, w30, 2) + w36 + w38 + w41 + w49 + w55 - w93 + w96 + w102, w129, 2) + w141 + w162 - w168 + w183 + w191 + w202 + w204 - w231 + w234 + w251 + w257 + w263 + w266;
    out[5] = w12 + w30 + w49 + w55 + w58 + w67 + w75 + w81 + w141 + w150 - w159 + w162 + w168 + w174 + w177 + w194 + w202 + w237 + w245 + w248 + w251 + w257 + w263;
    out[6] = w6 - w21 - w27 + w38 + w72 + w75 + w84 + w87 - w90 - w117 + w120 - w132 - w135 + w141 - w180 - w183 - w191 - w197 + w200 - w210 - w219 + w231 + w254;
    out[7] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(w12 - w15 - w18, w27, 2) - w33, w38, -2) - w52 + w64, w72, -2) + w84, w87, -2) - w96 - w99 - w120 - w132 + w135 + w144 - w147 + w156 - w165 - w188 - w191 + w194 - w207 - w213 - w231 + w240 + w254 + w269;
    out[8] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-w6 - w15, w18, -2) + w21 + 3*w27 - w30, w33, -2) - 3*w38 - w61 - w64 - 3*w72 - w75 - 3*w87 + w90, w99, -2) + w117, w120, -2) - w129, w135, 2) - w141 + w144 - w147 + w156, w165, -2) + w180 + w183 - w188 - w194 + w197 - w200 - w207 - w213 + w219, w231, -2) + w240 - w248 - w263 + w269;
    out[9] = w12 + w27 - w38 - w52 + w64 - w72 - w87 - w96 - w120 + w194 + w210 + w248;
    out[10] = w18 - w12 - w27 + w30 + w33 + w38 + w41 + w44 + w47 + w52 + w61 + w72 + w75 + w78 + w87 - w90 + w96 + w99 + w120 + w129 + w141 + w165 + w180 - w183 + w188 + w197 + w200 + w219 + w231 + w234 + w240 + w251 + w263;
    out[11] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(w18, w27, -2) + w30 + w33, w38, 2) + w64, w72, 2), w87, 2) + w99 + w120 + w129 + w165 + w188 + w194 + w213 + w248 + w263;
    out[12] = OT_FMA(-w21, w38, -2) - w47 - w72 + w75 + w84 + w99 - w102 - w105 + w117 - w132 - w156 - w171 + w180 - w183 + w204 + w210 - w216 + w219 + w222 + w231 - w260;
    out[13] = OT_FMA(w9 + w15 - w27 + w33 - w36 + 3*w38, w72, 2) + w84 - w96 + w105 - w138 - w144 + w162 + w165 + w183 - w191 + w194 - w202 + w213 - w222 - w231 - w234 - w240 + w271;
    out[14] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(w9 - w12 + w15 + w21 - w27 - w30 + w33 - w36 + 5*w38 + w47 + 3*w72 - w75 + w102, w105, 2) - w117 + w132 - w138 - w144 + w156 + w162, w165, 2) + w171 - w180, w183, 2) - w191 - w194 - w202 - w204 + w213 + w216 - w219, w222, -2), w231, -2) - w234 - w240 - w243 - w248 - w263 + w271;
    out[15] = OT_FMA(w12 - w30 + w38 + w72 - w96 - w99, w129, -2) + w194 - w210 - w222 + w248 + w260;
    out[16] = OT_FMA(OT_FMA(OT_FMA(w9 + w15, w30, 2) + w36, w38, -2) + w41 - w72 + w75 + w96 + w111, w129, 2) + w141 - w165 - w183 + w191 + w202 + w204 - w219 + w222 + w231 + w234 - w240 + w243 + w251 + w257 + w263;
    out[17] = OT_FMA(OT_FMA(w12 + w27 + w30 - w33, w38, -2), w72, -2) + w138 - w165 + w194 + w202 - w213 + w222 + w248 + w263;
    out[18] = w6 - w21 - w27 + w38 - w47 - w55 - w58 + w72 + w75 + w84 + w87 - w90 - w108 - w117 + w120 - w132 - w135 + w141 - w171 - w180 - w183 - w197 + w204 - w210 - w219 + w231 - w237;
    out[19] = OT_FMA(OT_FMA(OT_FMA(w3 - w15 - w18, w27, 2) - w33 - w36 - w38 - w49 - w55 - w58 - w67 - w70, w72, -2) + w84, w87, -2) - w90 - w96 - w99 - w108 - w120 + w135 + w144 - w147 - w153 + w156 - w159 - w165 - w168 - w177 - w191 + w194 - w202 - w207 - w213 - w228 - w231 - w234 - w237 + w240 - w257 + w269 + w271;
    out[20] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-w6 - w12 - w15, w18, -2) + w21 + 3*w27 - w30, w33, -2) - w36 - 3*w38 + w47, w49, -2), w55, -2) - w58 - w61 - w67 - w70 - 3*w72 - w75 - 3*w87, w99, -2), w108, -2) - w114 + w117, w120, -2) - w126 + w132, w135, 2) - w141 + w144, w147, -2) + w156 - w159 - w162, w165, -2) + w171, w177, -2) + w180 - w191 - w194 + w197 - w202 - w204, w207, -2) - w213 + w219, w228, -2), w231, -2) - w234, w237, -2) + w240 - w248 - w257 - w263 + w269 + w271;
    out[21] = OT_FMA(OT_FMA(w12 - w6 + w27 - w30, w38, -2) + w55 + w58 + w70 - w72 - w87 + w90 - w93 - w96 - w102 + w108 - w120, w129, -2) - w141 + w159 - w174 - w186 + w194 + w210 - w225 + w237 + w248;
    out[22] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(w6 + w18 - w27, w30, 2) + w33 + w36, w38, 2) + w41 + w49 + w55 + w61 + w72 + w75 + w78 + w87 - w90 + w93 + w96 + w99 + w102 + w108 + w114 + w120 + w126, w129, 2), w141, 2) + w147 - w153 + w162 + w165 - w168 + w174 + w177 + w180 + w186 + w191 + w197 + w202 + w204 + w207 + w219 + w225 + w228 + w231 + w234 + w237 + w240 + w251 + w257 + w263;
    out[23] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(w12 + w18, w27, -2) + w30 + w33, w38, 2) + w49 + w55 + w58 + w67 + w70, w72, 2), w87, 2) + w90 + w99 + w108 + w120 + w126 + w147 + w153 + w159 + w162 + w165 + w168 + w177 + w183 + w194 + w202 + w207 + w213 + w228 + w237 + w248 + w257 + w263;
