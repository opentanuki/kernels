/* Generated from circuit C010701,
 * matrix-multiplication-116-products-m5-n5-p6.txt by tools/circuit_body.py:
 * 116 products and 1990 linear gates, of which 192 are weighted gates
 * OT_FMA(v, u, w), with 30 separate scalings and 40 negations. Inputs x, y
 * and output out. */
    const V w1 = OT_FMA(OT_FMA(OT_FMA(-x[1], x[0], -2), x[3], 2) - x[4] + x[7] - x[8] + x[9] - x[17] + x[18] - x[19], x[20], 2) + x[21] - x[23];
    const V w2 = -y[13] - y[16] + y[25] + y[28];

    const V w3 = w1 * w2;

    const V w4 = x[3] - x[8] + x[18];
    const V w5 = y[1] - y[2] - y[7] + y[8] - y[14] + y[19] - y[20] + y[25];

    const V w6 = w4 * w5;

    const V w7 = OT_FMA(OT_FMA(x[11] - x[12] + x[13], x[14], -2) + x[21] - x[22] + x[23], x[24], -2);
    const V w8 = y[7] - y[6];

    const V w9 = w7 * w8;

    const V w10 = OT_FMA(OT_FMA(OT_FMA(-4*x[0], x[1], -2) + x[2] + x[3] + x[4], x[5], 2) + x[6] - x[7] - x[9], x[20], 2) + x[21] - x[23];
    const V w11 = OT_FMA(OT_FMA(y[0] + y[4] + y[5] - y[6] - y[10] - y[11] - y[16] - y[17] + y[18], y[22], 2), y[23], 2) + y[28] + y[29];

    const V w12 = w10 * w11;

    const V w13 = x[2] - x[3] + x[4] - x[7] + x[8] - x[9] + x[17] - x[18] + x[19];
    const V w14 = y[13] + y[16];

    const V w15 = w13 * w14;

    const V w16 = OT_FMA(-x[19], x[17], 2);
    const V w17 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[7], y[6], 2) - 3*y[8] + 3*y[9] + 3*y[11] + y[12] - y[14] + y[15] + y[17] + y[18] + y[19], y[20], -2), y[21], 2), y[23], 2) + y[24] + y[25], y[26], -2), y[27], 2), y[29], 2);

    const V w18 = w16 * w17;

    const V w19 = x[0] - x[3] + x[4] - x[5] + x[8] - x[9] + x[10] - x[13] + x[14];
    const V w20 = -y[0] - y[3] + y[6] + y[9] - y[18] - y[21] + y[24] + y[27];

    const V w21 = w19 * w20;

    const V w22 = -x[0] - x[1] + x[5] + x[6] - x[15] - x[16];

    const V w23 = w22 * y[7];

    const V w24 = x[0] + x[1] - x[5] - x[6] + x[15] + x[16] - x[21] - x[23];
    const V w25 = y[2] + y[7];

    const V w26 = w24 * w25;

    const V w27 = -x[12] - x[17] - x[22];
    const V w28 = y[6] - y[7] + y[11] + y[12] - y[13] + y[23] + y[29];

    const V w29 = w27 * w28;

    const V w30 = x[3] - x[0] + x[5] - x[8] - x[15] + x[18];
    const V w31 = y[7] - y[1];

    const V w32 = w30 * w31;

    const V w33 = OT_FMA(OT_FMA(OT_FMA(-x[6], x[5], -2) + x[7] + x[8], x[10], 2) + x[11] - x[12] - x[13], x[20], 2) + x[21] - x[22] - x[23];
    const V w34 = y[4] + y[5] - y[10] - y[11] + y[16] + y[17] + y[22] + y[23];

    const V w35 = w33 * w34;

    const V w36 = -x[22];
    const V w37 = y[14] + y[16];

    const V w38 = w36 * w37;

    const V w39 = OT_FMA(OT_FMA(-x[11], x[10], -2) + x[12], x[13], 2) - x[14];
    const V w40 = y[15] - y[27] + y[28] + y[29];

    const V w41 = w39 * w40;

    const V w42 = x[2] - x[3] - x[7] + x[8] + x[17] - x[18];

    const V w43 = w42 * y[14];

    const V w44 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(3*y[7] - 3*y[8] + 3*y[9] + 3*y[11] + y[13] - y[14] + y[15] + y[17], y[19], 2), y[20], -2), y[21], 2), y[23], 2), y[25], 2), y[26], -2), y[27], 2), y[29], 2);

    const V w45 = x[17] * w44;

    const V w46 = OT_FMA(x[15] - x[10] - x[16] + x[17] - x[18], x[19], 2) - x[20];
    const V w47 = y[2] - y[1] - y[3] + y[5] - y[6] + y[7] - y[19] + y[20] - y[21] + y[23];

    const V w48 = w46 * w47;

    const V w49 = x[10] - x[13];
    const V w50 = y[10] - y[6] + y[11] - y[18] + y[22] + y[23] - y[24] + y[28] + y[29];

    const V w51 = w49 * w50;

    const V w52 = x[0] - x[3] - x[5] + x[8] + x[10] - x[13];
    const V w53 = -y[12] - y[15] + y[18] + y[21] + y[24] + y[27];

    const V w54 = w52 * w53;

    const V w55 = OT_FMA(x[8] - x[7] - x[9] + x[17] - x[18] + x[19], x[20], 2) + x[21] - x[23];
    const V w56 = y[7] + y[10] + y[19] + y[22];

    const V w57 = w55 * w56;

    const V w58 = OT_FMA(OT_FMA(x[1], x[0], 2) - x[2] - x[4], x[5], -2) - x[6] + x[7] + x[9];
    const V w59 = OT_FMA(OT_FMA(y[4] + y[5] - y[10] - y[11] - y[16] - y[17], y[22], 2), y[23], 2) + y[28] + y[29];

    const V w60 = w58 * w59;

    const V w61 = x[5] - x[20];
    const V w62 = y[3] - y[9] + y[15] + y[21];

    const V w63 = w61 * w62;

    const V w64 = OT_FMA(x[11], x[10], 2) - x[13];
    const V w65 = y[9] + y[15];

    const V w66 = w64 * w65;

    const V w67 = x[14] - x[12] - x[17] + x[19] - x[22] + x[24];
    const V w68 = y[11] + y[23] + y[29];

    const V w69 = w67 * w68;

    const V w70 = x[0] + x[1] - x[5] - x[6] + x[10] + x[11] - x[12] - x[14] + x[17] + x[19] - x[22] - x[24];
    const V w71 = y[6] - y[8] + y[9] + y[12] + y[15];

    const V w72 = w70 * w71;

    const V w73 = OT_FMA(OT_FMA(-x[1], x[0], -2) + x[3], x[20], 2) + x[21] - x[23];
    const V w74 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[0], y[4], 2) + y[5] - y[6], y[10], -2) - y[11] + y[13] + y[15] - y[17] + y[18] - y[21], y[22], 2), y[23], 2) - y[25] - y[27] + y[29];

    const V w75 = w73 * w74;

    const V w76 = OT_FMA(x[0] + x[1] - x[2] - x[4], x[5], -2) - x[6] + x[7] + x[8] + x[10] - x[13] + x[14] + x[20] - x[23] + x[24];
    const V w77 = -y[4] - y[5] + y[10] + y[11] - y[12] - y[16] - y[17] - y[22] - y[23] + y[24];

    const V w78 = w76 * w77;

    const V w79 = OT_FMA(x[11] - x[12] - x[14] + x[15] - x[16] + x[17] - x[18], x[19], 2) + x[21] - x[22] - x[24];
    const V w80 = y[7] - y[8] + y[9] - y[11] - y[19] + y[20] - y[21] + y[23];

    const V w81 = w79 * w80;

    const V w82 = x[2] + x[4] - x[7] - x[9] + x[17] + x[19] - x[22] - x[24];
    const V w83 = y[1] - y[7] + y[19] + y[25];

    const V w84 = w82 * w83;

    const V w85 = x[18] - x[15] - x[19];
    const V w86 = y[7] - y[5] - y[8] + y[9] - y[11] - y[19] + y[20] - y[21] + y[23];

    const V w87 = w85 * w86;

    const V w88 = OT_FMA(x[11], x[10], 2) - x[12] - x[13];
    const V w89 = y[15] + y[16] + y[17] - y[27] + y[28] + y[29];

    const V w90 = w88 * w89;

    const V w91 = x[0] + x[1] - x[20] - x[21];
    const V w92 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[2] + y[4] + y[6], y[8], -2), y[11], 2) + y[18], y[22], 2), y[23], 2) + y[24], y[28], 2), y[29], 2);

    const V w93 = w91 * w92;

    const V w94 = y[2] - y[8] + y[20];

    const V w95 = x[23] * w94;

    const V w96 = x[2] - x[3] - x[7] + x[8] + x[17] - x[18] - x[22];
    const V w97 = y[26] - y[14];

    const V w98 = w96 * w97;

    const V w99 = OT_FMA(OT_FMA(OT_FMA(-x[6], x[5], -2) + x[7] + x[9], x[10], 2) + x[11] - x[12] - x[14] + x[18] - x[19], x[20], 2) + x[21] - x[22] - x[24];
    const V w100 = y[11] - y[5] - y[12] - y[16] - y[17] + y[18] - y[19] + y[24] + y[28] + y[29];

    const V w101 = w99 * w100;

    const V w102 = -x[0] - x[1] + x[5] + x[6] - x[15] - x[16] + x[20] + x[21];

    const V w103 = w102 * y[2];

    const V w104 = -x[10] - x[20];
    const V w105 = y[1] - y[0] + y[6] - y[7] - y[18] + y[19];

    const V w106 = w104 * w105;

    const V w107 = x[13] - x[14] - x[18] + x[19] + x[23] - x[24];
    const V w108 = y[7] - y[6] + y[18] - y[19] + y[23];

    const V w109 = w107 * w108;

    const V w110 = x[3] - x[2] + x[7] - x[8] - x[17] + x[18] + x[22] + x[24];

    const V w111 = w110 * y[26];

    const V w112 = x[2] - x[3] + x[4] - x[7] + x[8] - x[9] + x[17] - x[18] + x[19] - x[22] - x[24];
    const V w113 = y[7] - y[1] - y[19] - y[25] + y[26];

    const V w114 = w112 * w113;

    const V w115 = x[12] - x[11] + x[14] + x[16] - x[17] - x[19] - x[21] + x[22] + x[24];
    const V w116 = y[7] - y[8] + y[9] - y[19] + y[20] - y[21] + y[23];

    const V w117 = w115 * w116;

    const V w118 = OT_FMA(OT_FMA(OT_FMA(-x[3], x[0], 2) + x[4], x[5], -2) + x[8] - x[9], x[10], 2) - x[13] + x[14];
    const V w119 = y[0] + y[3] - y[6] - y[9] + y[18] + y[21];

    const V w120 = w118 * w119;

    const V w121 = x[0] - x[3] + x[4] - x[10] + x[13] - x[14] - x[20] + x[23] - x[24];
    const V w122 = -y[12] - y[16] - y[17] + y[24] + y[28] + y[29];

    const V w123 = w121 * w122;

    const V w124 = x[13] - x[10] - x[14] - x[20] + x[23] - x[24];
    const V w125 = y[6] - y[7] - y[18] + y[19];

    const V w126 = w124 * w125;

    const V w127 = x[0] + x[1] - x[2] - x[4] - x[5] - x[6] + x[7] + x[9];
    const V w128 = y[0] - y[6] + y[18] + y[24];

    const V w129 = w127 * w128;

    const V w130 = OT_FMA(OT_FMA(x[6], x[5], 2) - x[7] - x[9], x[20], -2) - x[21] + x[22] + x[24];

    const V w131 = w130 * y[15];

    const V w132 = x[2] - x[3] + x[4] - x[7] + x[8] - x[9] + x[17] - x[18] + x[19] + x[20] - x[22] - x[24];
    const V w133 = y[1] - y[7] + y[19];

    const V w134 = w132 * w133;

    const V w135 = OT_FMA(x[17] - x[16] - x[18], x[19], 2);
    const V w136 = y[2] - y[1] - y[3] + y[5] + y[11] - y[19] + y[20] - y[21] + y[23];

    const V w137 = w135 * w136;

    const V w138 = x[11] - x[12] - x[14] + x[18] - x[19] + x[21] - x[22] - x[24];

    const V w139 = w138 * y[11];

    const V w140 = x[7] + x[9] - x[17] - x[19];
    const V w141 = OT_FMA(y[1] + y[2] + y[6] - y[7], y[8], -2) + y[10] + y[11] + y[18] + y[19] + y[22] + y[23] + y[24] + y[25] + y[28] + y[29];

    const V w142 = w140 * w141;

    const V w143 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[2] - y[0] - y[3], y[4], 2) + y[5], y[6], 2), y[8], -2), y[9], 2), y[10], -2) + y[15], y[22], 2), y[23], 2) + y[24], y[28], 2), y[29], 2);

    const V w144 = x[10] * w143;

    const V w145 = x[10] - x[15] + x[20];
    const V w146 = y[2] - y[0] - y[3] - y[6] + y[7] - y[19] + y[20] - y[21] + y[23];

    const V w147 = w145 * w146;

    const V w148 = OT_FMA(OT_FMA(OT_FMA(-x[6], x[5], -2) + x[7] + x[9], x[10], 2) + x[11] - x[12] - x[14], x[20], 2) + x[21] - x[22] - x[24];
    const V w149 = y[0] - y[6] + y[18];

    const V w150 = w148 * w149;

    const V w151 = -x[3] - x[7] + x[8] - x[9] + x[17] - x[18] + x[19];
    const V w152 = y[1] + y[4] - y[7] - y[10] + y[19] + y[22] + y[25] + y[28];

    const V w153 = w151 * w152;

    const V w154 = OT_FMA(-x[6], x[5], -2) + x[7] + x[9] + x[10] + x[11] - x[12] - x[14] + x[20] + x[21] - x[22] - x[24];
    const V w155 = OT_FMA(y[0] + y[4] - y[7] - y[10] + y[11], y[18], 2) - y[19] + y[22] + y[23] + y[24] + y[28] + y[29];

    const V w156 = w154 * w155;

    const V w157 = x[14] - x[12] - x[22] + x[24];
    const V w158 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(3*y[7] - 3*y[8] + 3*y[9] + y[13] - y[14] + y[15], y[19], 2), y[20], -2), y[21], 2), y[25], 2), y[26], -2), y[27], 2);

    const V w159 = w157 * w158;

    const V w160 = x[12] - x[14] - x[17] + x[22] - x[24];
    const V w161 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(3*y[7] - 3*y[8] + 3*y[9] + y[11] + y[13] - y[14] + y[15], y[19], 2), y[20], -2), y[21], 2) + y[23], y[25], 2), y[26], -2), y[27], 2) + y[29];

    const V w162 = w160 * w161;

    const V w163 = OT_FMA(OT_FMA(x[14], x[12], -2), x[22], -2) + x[24];
    const V w164 = OT_FMA(OT_FMA(2*y[7], y[8], -2), y[9], 2) + y[13] - y[14] + y[15] + y[19] - y[20] + y[21] + y[25] - y[26] + y[27];

    const V w165 = w163 * w164;

    const V w166 = x[0] + x[1] - x[5] - x[6] + x[17] + x[19];
    const V w167 = y[4] - y[10] + y[11] + y[22] + y[23] + y[28] + y[29];

    const V w168 = w166 * w167;

    const V w169 = x[14] - x[13] + x[24];
    const V w170 = y[4] + y[6] - y[8] + y[9] - y[10] + y[11] + y[18] - y[20] + y[21] + y[22] + y[23] + y[24] + y[27] + y[28] + y[29];

    const V w171 = w169 * w170;

    const V w172 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[0] - x[3] - x[5] + x[8] + x[10], x[13], -2), x[14], 2) + x[18], x[19], -2), x[24], 2);
    const V w173 = y[2] - y[8] + y[20];

    const V w174 = w172 * w173;

    const V w175 = x[3] - x[2] - x[4] + x[7] - x[8] + x[9] - x[17] + x[18] - x[19] + x[22];
    const V w176 = y[13] + y[16] - y[25] + y[26];

    const V w177 = w175 * w176;

    const V w178 = x[12] + x[17] + x[22];
    const V w179 = OT_FMA(y[17], y[11], 2) + y[23] + y[29];

    const V w180 = w178 * w179;

    const V w181 = OT_FMA(OT_FMA(-x[1], x[0], -2) + x[2] + x[3], x[5], 2) + x[6] - x[7] - x[8];
    const V w182 = y[24] - y[12];

    const V w183 = w181 * w182;

    const V w184 = x[8] - x[5] - x[9] + x[20] - x[23] + x[24];
    const V w185 = y[27] - y[15];

    const V w186 = w184 * w185;

    const V w187 = x[5] - x[8] + x[9] - x[10] + x[13] - x[14] - x[20] + x[23] - x[24];
    const V w188 = y[4] + y[5] - y[10] - y[11] + y[22] + y[23] + y[28] + y[29];

    const V w189 = w187 * w188;

    const V w190 = OT_FMA(OT_FMA(OT_FMA(-x[6], x[5], -2) + x[8], x[15], 2) + x[16] - x[18], x[20], 2) + x[21] - x[23];
    const V w191 = y[7] + y[10];

    const V w192 = w190 * w191;

    const V w193 = OT_FMA(x[6], x[5], 2) - x[7] - x[9] - x[20] - x[21];
    const V w194 = y[4] + y[6] - y[7] - y[10] + y[11] + y[18] - y[19] + y[22] + y[23] + y[24] + y[28] + y[29];

    const V w195 = w193 * w194;

    const V w196 = x[17] - x[19];
    const V w197 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(3*y[6] - 3*y[8] + 3*y[9] + 3*y[11] + y[12] - y[14] + y[15] + y[17], y[18], 2), y[20], -2), y[21], 2), y[23], 2), y[24], 2), y[26], -2), y[27], 2), y[29], 2);

    const V w198 = w196 * w197;

    const V w199 = OT_FMA(x[11], x[10], 2) - x[13];
    const V w200 = y[9] - y[6] + y[10] + y[11] - y[12] + y[15] + y[16] + y[17];

    const V w201 = w199 * w200;

    const V w202 = x[1] + x[3] - x[6] - x[8] + x[16] + x[18] - x[21] - x[23];
    const V w203 = y[8] - y[2];

    const V w204 = w202 * w203;

    const V w205 = x[20] - x[23];
    const V w206 = -y[2] - y[7] + y[19];

    const V w207 = w205 * w206;

    const V w208 = x[0] + x[1] - x[5] - x[6] + x[10] + x[11];
    const V w209 = y[6] + y[9] + y[12] + y[15];

    const V w210 = w208 * w209;

    const V w211 = x[18] - x[19];
    const V w212 = y[5] - y[11] + y[23];

    const V w213 = w211 * w212;

    const V w214 = x[3] + x[7] - x[8] - x[17] + x[18];
    const V w215 = y[2] + y[4] - y[8] - y[10] + y[14] + y[20] + y[22] + y[28];

    const V w216 = w214 * w215;

    const V w217 = x[14] + x[19] + x[24];
    const V w218 = y[7] - y[6] + y[11] - y[18] + y[19] + y[23] - y[24] + y[25] + y[29];

    const V w219 = w217 * w218;

    const V w220 = -x[0] - x[1] + x[2] + x[4] + x[10] + x[11] - x[12] - x[14] + x[20] + x[21] - x[22] - x[24];
    const V w221 = y[0] + y[4] + y[5] - y[6] - y[10] - y[11] + y[12] + y[16] + y[17] + y[18] + y[22] + y[23];

    const V w222 = w220 * w221;

    const V w223 = x[8] - x[5] - x[9] - x[13] + x[14] + x[20] - x[23] + x[24];
    const V w224 = y[4] + y[5] - y[10] - y[11] + y[15] + y[22] + y[23] - y[27] + y[28] + y[29];

    const V w225 = w223 * w224;

    const V w226 = OT_FMA(x[7] - x[8] + x[9], x[10], 2) + x[11] - x[12] - x[14] - x[17] + x[18] - x[19] - x[22] + x[23] - x[24];
    const V w227 = y[4] - y[10] - y[12] - y[16] - y[17] + y[18] - y[19] + y[22] + y[23] + y[24] + y[28] + y[29];

    const V w228 = w226 * w227;

    const V w229 = x[22] - x[2];
    const V w230 = y[25] - y[13];

    const V w231 = w229 * w230;

    const V w232 = OT_FMA(x[0] + x[1] + x[5] - x[8] - x[15] + x[18], x[20], -2) - x[21] + x[23];
    const V w233 = OT_FMA(y[7] - y[4], y[10], 2);

    const V w234 = w232 * w233;

    const V w235 = x[7] - x[8] + x[9] - x[17] + x[18] - x[19] - x[20] + x[23];
    const V w236 = OT_FMA(y[7] - y[4], y[10], 2) + y[19];

    const V w237 = w235 * w236;

    const V w238 = OT_FMA(OT_FMA(x[6], x[5], 2) - x[8], x[20], -2) - x[21] + x[23];
    const V w239 = y[10] - y[6] + y[11] - y[12] + y[22] + y[23] + y[28] + y[29];

    const V w240 = w238 * w239;

    const V w241 = -x[0] - x[1] + x[5] + x[6] + x[10] - x[13] + x[14] - x[17] - x[19] + x[24];
    const V w242 = y[4] + y[6] - y[8] + y[9] - y[10] + y[11] + y[12] + y[15] + y[22] + y[23] + y[28] + y[29];

    const V w243 = w241 * w242;

    const V w244 = OT_FMA(OT_FMA(OT_FMA(4*x[0], x[1], 2) - x[2] - x[3] - x[4], x[5], -4), x[6], -2) + x[7] + x[8] + x[9];
    const V w245 = -y[16] - y[17] + y[22] + y[23] + y[28] + y[29];

    const V w246 = w244 * w245;

    const V w247 = x[7] - x[5] + x[9] - x[17] - x[19];
    const V w248 = OT_FMA(y[1] + y[4] + y[6], y[7], -2) - y[10] + y[11] + y[18] + y[22] + y[23] + y[24] + y[28] + y[29];

    const V w249 = w247 * w248;

    const V w250 = OT_FMA(OT_FMA(OT_FMA(x[1], x[0], 2) - x[3] + x[7] - x[8] - x[17] + x[18], x[20], -2) - x[21], x[23], 2);
    const V w251 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[0] + y[2], y[4], 2) + y[5] - y[6] - y[8], y[10], -2) - y[11] - y[12] + y[13] - y[17], y[18], 2), y[22], 2), y[23], 2) + y[24] - y[25] + y[29];

    const V w252 = w250 * w251;

    const V w253 = x[0] + x[1] - x[5] - x[6] - x[10] + x[13];
    const V w254 = -y[6] - y[9] + y[10] + y[11] - y[12] - y[15] + y[22] + y[23] + y[28] + y[29];

    const V w255 = w253 * w254;

    const V w256 = OT_FMA(x[19], x[17], -2);
    const V w257 = OT_FMA(OT_FMA(OT_FMA(2*y[6], y[8], -2), y[9], 2), y[11], 2) + y[12] - y[14] + y[15] + y[17] + y[18] - y[20] + y[21] + y[23] + y[24] - y[26] + y[27] + y[29];

    const V w258 = w256 * w257;

    const V w259 = x[8] - x[5] + x[20] - x[23];
    const V w260 = y[10] - y[6] + y[11] - y[18] + y[22] + y[23] - y[24] + y[28] + y[29];

    const V w261 = w259 * w260;

    const V w262 = x[17] - x[7];
    const V w263 = y[2] + y[4] - y[8] - y[10] + y[14] + y[16] + y[20] + y[22];

    const V w264 = w262 * w263;

    const V w265 = OT_FMA(OT_FMA(-x[1], x[0], -2) + x[2] + x[3], x[5], 2) + x[6] - x[7] - x[8] - x[10] + x[13] - x[14];
    const V w266 = y[15] + y[24];

    const V w267 = w265 * w266;

    const V w268 = OT_FMA(OT_FMA(x[6], x[5], 2) - x[8] - x[17], x[20], -2) - x[21] + x[23];
    const V w269 = y[18] - y[12] - y[19] + y[24];

    const V w270 = w268 * w269;

    const V w271 = x[7] - x[8] + x[9] - x[17] + x[18] - x[19] + x[23] - x[24];
    const V w272 = y[26] + y[28];

    const V w273 = w271 * w272;

    const V w274 = -x[0] - x[1] + x[10] + x[20] + x[21];
    const V w275 = OT_FMA(y[2] + y[4] + y[6], y[8], -2) + y[9] - y[10] + y[11] + y[18] + y[21] + y[22] + y[23] + y[24] + y[27] + y[28] + y[29];

    const V w276 = w274 * w275;

    const V w277 = x[8] - x[7] + x[17] - x[18] - x[23];
    const V w278 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[0], y[2], 2) + 3*y[4] + y[5] - y[6], y[8], -2) - 3*y[10] - y[11] - y[12] + y[13] - y[17], y[18], 2) + y[20] + 3*y[22], y[23], 2) + y[24] - y[25] + y[26] + y[28] + y[29];

    const V w279 = w277 * w278;

    const V w280 = x[0] + x[1] - x[10] + x[13] - x[20] - x[21];
    const V w281 = y[9] + y[21] + y[27];

    const V w282 = w280 * w281;

    const V w283 = x[3] - x[0] + x[5] - x[8] - x[10] + x[13] - x[14] + x[19] - x[24];
    const V w284 = OT_FMA(2*y[2], y[8], -2) - y[12] - y[15] + y[18] + y[20] + y[21] + y[24] + y[27];

    const V w285 = w283 * w284;

    const V w286 = OT_FMA(-x[0] - x[1] - x[5] + x[8] + x[10] - x[13], x[20], 2) + x[21] - x[23];
    const V w287 = y[10] - y[6] + y[11] - y[12] - y[15] + y[21] + y[22] + y[23] + y[27] + y[28] + y[29];

    const V w288 = w286 * w287;

    const V w289 = x[8] - x[7] - x[9] + x[17] - x[18] + x[19] - x[23];
    const V w290 = y[4] - y[10] + y[22] + y[26] + y[28];

    const V w291 = w289 * w290;

    const V w292 = OT_FMA(-x[11], x[10], -2) + x[12] + x[13] + x[22];
    const V w293 = y[4] + y[6] - y[8] + y[9] - y[10] + y[11] + y[15] + y[18] - y[19] + y[22] + y[23] + y[24] + y[28] + y[29];

    const V w294 = w292 * w293;

    const V w295 = OT_FMA(OT_FMA(OT_FMA(x[10] - x[11] + x[12] - x[13], x[14], 2) - x[15] + x[16] - x[17] + x[18], x[19], -2) + x[20] - x[21] + x[22] - x[23], x[24], 2);
    const V w296 = y[7] - y[6] - y[19] + y[20] - y[21] + y[23];

    const V w297 = w295 * w296;

    const V w298 = x[8] - x[7] - x[9] - x[13] + x[14] + x[17] - x[18] + x[19] - x[23] + x[24];
    const V w299 = -y[12] - y[16] - y[17] + y[18] - y[19] + y[23] + y[24] + y[28] + y[29];

    const V w300 = w298 * w299;

    const V w301 = x[17] - x[7];
    const V w302 = y[25] - y[13];

    const V w303 = w301 * w302;

    const V w304 = x[0] + x[1] - x[20] - x[21];
    const V w305 = y[10] + y[11] + y[22] + y[23] + y[28] + y[29];

    const V w306 = w304 * w305;

    const V w307 = OT_FMA(-x[21], x[20], -2) + x[23];
    const V w308 = y[19] + y[22];

    const V w309 = w307 * w308;

    const V w310 = OT_FMA(OT_FMA(x[1], x[0], 2) - x[3], x[20], -2) - x[21] + x[23];
    const V w311 = OT_FMA(OT_FMA(y[0] + y[4] + y[5] - y[6] - y[10] - y[11] + y[15] - y[16] - y[17] + y[18] - y[21], y[22], 2), y[23], 2) - y[27] + y[28] + y[29];

    const V w312 = w310 * w311;

    const V w313 = OT_FMA(x[16] - x[15] - x[17] + x[18], x[19], -2);
    const V w314 = y[2] - y[1] - y[3] + y[5] + y[7] - y[8] + y[9] - y[11] - y[19] + y[20] - y[21] + y[23];

    const V w315 = w313 * w314;

    const V w316 = OT_FMA(OT_FMA(x[6], x[5], 2) - x[7] - x[9] - x[10] - x[11] + x[12] + x[14], x[20], -2) - x[21] + x[22] + x[24];
    const V w317 = y[0] - y[6] - y[15] + y[18];

    const V w318 = w316 * w317;

    const V w319 = x[5] - x[7] - x[9] - x[15] + x[17] + x[19];
    const V w320 = OT_FMA(OT_FMA(y[1] + y[4], y[7], -2), y[10], -2);

    const V w321 = w319 * w320;

    const V w322 = OT_FMA(OT_FMA(OT_FMA(x[1], x[0], 2) - x[2] - x[3], x[5], -2) - x[6] + x[7] + x[8], x[10], 2) + x[11] - x[12] - x[13];
    const V w323 = y[12] + y[15];

    const V w324 = w322 * w323;

    const V w325 = -x[0] - x[1] - x[7] - x[9] + x[17] + x[19] + x[20] + x[21];
    const V w326 = OT_FMA(y[2] + y[6], y[8], -2) + y[10] + y[11] + y[18] + y[22] + y[23] + y[24] + y[28] + y[29];

    const V w327 = w325 * w326;

    const V w328 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(4*x[0], x[1], 2) - x[2] - x[3] - x[4], x[10], -2) - x[11] + x[12] + x[14], x[20], -4), x[21], -2) + x[22] + x[23] + x[24];
    const V w329 = y[0] + y[4] + y[5] - y[6] - y[10] - y[11] + y[18] + y[22] + y[23];

    const V w330 = w328 * w329;

    const V w331 = x[10] - x[18] + x[19] + x[20];
    const V w332 = y[5] + y[6] - y[7] - y[18] + y[19];

    const V w333 = w331 * w332;

    const V w334 = OT_FMA(-2*x[0], x[1], -2) + x[5] + x[6] + x[20] + x[21];
    const V w335 = y[10] + y[11] + y[22] + y[23] + y[28] + y[29];

    const V w336 = w334 * w335;

    const V w337 = x[21] + x[23];
    const V w338 = y[7] + y[8];

    const V w339 = w337 * w338;

    out[0] = -w9 - w12 - w23 - w26 - w35 - w51 - w54 - w60 - w72 - w78 - w103 - w126 - w156 - w168 - w183 - w195 - w207 + w222 - w243 - w261 + w288 - w294 + w306 - w312;
    out[1] = w15 - w23 - w26 + w32 + w38 + w43 + w84 + w93 + w98 - w103 + w111 + w114 + w142 + w177 - w207 + w231 + w234 - w237 - w306 + w321 + w327;
    out[2] = OT_FMA(w23 + w26 + w43 - w51 - w54 + w75 + w84 + w95 + w103 + w111 + w114 + w142 + w153 + w216 + w252 - w261 + w279 + w288 - w291, w306, 2) + w327 + w339;
    out[3] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(w9 + w12 + w21, w23, 2), w26, 2) + w48 + w60 + w63 + w81 - w93 + w95, w103, 2) + w106 + w109 + w120 + w126 + w129 + w139, w144, 2) + w156 + w171 + w186, w189, 2) + w195 + w207 + w213, w225, 2) + w267 - w276 + w294 + w297 + w306 + w312 + w315 + w318 + w333 + w339;
    out[4] = w23 - w3 + w26 - w38 - w43 + w57 - w75 - w84 - w93 - w98 + w103 - w111 - w114 - w142 - w153 - w177 + w207 - w231 + w237 + w306 + w309 - w312 - w327;
    out[5] = w3 + w12 + w35 + w38 + w43 + w60 + w72 + w75 + w78 + w84 + w93 + w98 + w109 + w111 + w114 + w123 + w126 + w139 + w142 + w150 + w153 + w168 + w177 + w183 + w213 + w228 + w231 + w243 + w294 + w300 + w312 + w327 + w330 + w333;
    out[6] = OT_FMA(-w9 - w23 - w26 - w35 - w72 - w78 - w103 - w126 + w129 - w156 - w168 - w195 - w207 + w222 - w240 - w243 - w261 - w294, w306, 2) + w336;
    out[7] = OT_FMA(-w18 - w23 - w26 + w45 + w93 - w103 + w142 - w168 - w195 + w198 - w207 - w240 - w249 - w261 + w270 + w303, w306, 2) + w327 + w336;
    out[8] = OT_FMA(w6 + w23 + w26 + w45 + w69 + w75 + w93 + w95 + w103 + w142 + w153 + w159 + w162 - w168 + w171 + w174 + w198 + w216 - w243 + w252 + w255 + w258 - w261 + w276 + w279 + w282 + w285 + w288 - w291, w306, 2) + w327 + w336 + w339;
    out[9] = OT_FMA(OT_FMA(OT_FMA(w9, w23, 2), w26, 2) + w48 + w63 + w81 + w95, w103, 2) + w106 + w109 + w126 + w139 + w144 + w156 + w171 + w189 + w195 + w207 + w213 + w225 + w240 + w255 + w282 + w288 + w294 + w297 + w315 + w318 + w333 + w339;
    out[10] = OT_FMA(w12 - w6 + w23 + w26 - w45 + w57 - w69 - w93 - w101 + w103 - w142 + w150 - w153 - w159 - w162 + w168 + w207 - w213 - w216 + w228 + w237 + w246 - w264 - w270, w306, 2) + w309 - w327 + w330 + w336;
    out[11] = OT_FMA(w6 + w35 + w45 + w69 + w72 + w93 + w101 + w109 + w126 + w139 + w142 + w153 + w159 + w162 + w189, w213, 2) + w216 + w243 + w264 + w270 + w294 + w300 + w327 + w333;
    out[12] = w51 - w66 + w131 + w150 + w183 + w210 + w255 - w267 + w306 + w318 - w324 + w336;
    out[13] = w18 - w15 + w29 - w38 - w43 - w45 + w51 - w66 - w69 - w72 - w98 - w106 - w111 - w114 - w134 + w150 - w156 - w168 - w177 - w195 - w198 + w210 + w219 - w243 + w255 - w294 + w306 + w336;
    out[14] = w18 + w29 - w43 - w45 + w51 - w69 - w72 + w93 - w98 - w111 - w159 + w165 - w168 + w171 - w198 + w210 + w219 - w243 + w255 + w276 + w282 + w336;
    out[15] = w66 + w93 - w131 - w144 - w150 - w186 - w189 - w225 + w276 + w282 - w306 - w318;
    out[16] = OT_FMA(w38 + w43 + w45, w66, -2) + w72 + w98 + w111 + w159 + w162 + w168 - w180 + w201 + w210 + w228 + w243 + w255 + w273 + w291 + w294 + w300 + w306 + w336;
    out[17] = -w38 - w41 - w43 - w45 - w72 - w90 - w98 - w111 - w159 - w162 - w168 + w180 - w186 - w189 - w225 - w228 - w243 - w273 - w291 - w294 - w300;
    out[18] = w48 - w23 - w81 - w87 + w106 - w117 - w137 - w139 + w147 - w168 - w195 - w234 + w237 - w240 - w249 - w261 + w270 + 3*w306 - w321 + w333 + w336;
    out[19] = -w18 - w23 + w45 - w168 - w195 + w198 - w234 + w237 - w240 - w249 - w261 + w270 + 3*w306 - w321 + w336;
    out[20] = w23 + w26 + w45 + w51 + w54 + w69 + w93 + w159 + w162 - w168 + w171 + w174 + w198 + w204 - w243 + w255 + w258 + w276 + w282 + w285 + w336 + w339;
    out[21] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(w26, w23, 2) + w51 + w54, w81, 2) + w87 + w93, w117, 2) + w137, w139, 2) + w171 + w174 + w195 + w204 + w213 + w234 - w237 + w240 - w243 + w249 + w255 + w261 - w270 + w276 + w282 + w285 - 3*w306 + w315 + w321 + w339;
    out[22] = w12 + w23 - w45 - w69 - w101 + w150 - w159 - w162 + w168 + w192 - w213 + w228 + w234 + w246 - w270 + w306 + w330 + w336;
    out[23] = w45 + w69 + w81 + w87 + w117 + w139 + w159 + w162 + w213;
    out[24] = -w9 - w23 - w26 - w72 - w103 - w126 - w131 - w156 - w168 - w183 - w195 - w207 - w243 + w267 - w294 - w318 + w324;
    out[25] = w15 - w23 - w26 + w38 + w43 + w98 - w103 + w111 + w114 + w134 + w177 - w207;
    out[26] = w23 + w26 + w43 + w95 + w98 + w103 + w111 + w339;
    out[27] = OT_FMA(OT_FMA(OT_FMA(w9, w23, 2), w26, 2) + w48 + w81 + w95, w103, 2) + w106 + w109 + w126 + w131 + w139 + w144 + w156 + w171 + w186 + w189 + w195 + w207 + w213 + w225 + w294 + w297 + w315 + w318 + w333 + w339;
    out[28] = w23 + w26 - w38 - w43 + w57 - w98 + w103 - w111 + w207 + w237 - w273 - w291 + w309;
    out[29] = w38 + w41 + w43 + w72 + w90 + w98 + w109 + w111 + w126 + w139 + w168 + w186 + w189 + w213 + w225 + w228 + w243 + w273 + w291 + w294 + w300 + w333;
