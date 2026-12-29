/* Generated from circuit C010414,
 * matrix-multiplication-63-products-m4-n7-p3-2.txt by tools/circuit_body.py:
 * 63 products and 597 linear gates, of which 295 are weighted gates
 * OT_FMA(v, u, w), with 8 separate scalings and 1 negation. Inputs x, y and
 * output out. */
    const V w1 = x[27] + x[6] - x[20];
    const V w2 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*y[1], y[4], -0.5f), y[10], 0.5f), y[16], 0.5f), y[19], 0.5f);

    const V w3 = w1 * w2;

    const V w4 = OT_FMA(OT_FMA(OT_FMA(x[6] + x[4] - x[3] - x[8], x[15], 0.5f), x[22], 0.5f), x[1], -0.5f);
    const V w5 = y[15] - y[3] + y[18];

    const V w6 = w4 * w5;

    const V w7 = OT_FMA(OT_FMA(OT_FMA(x[26] + x[23] + x[7], x[0], 0.5f), x[14], 0.5f), x[21], -0.5f) - x[27];
    const V w8 = y[2] + y[11] + y[20];

    const V w9 = w7 * w8;

    const V w10 = OT_FMA(OT_FMA(OT_FMA(x[4] + x[15], x[6], 0.5f), x[20], 0.5f), x[27], -0.5f);
    const V w11 = y[3] + y[12] - y[18];

    const V w12 = w10 * w11;

    const V w13 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[26] + x[23] + x[7], x[0], 0.5f), x[14], 0.5f), x[21], -0.5f), x[24], 0.5f) - x[27] - x[10], x[3], 0.5f), x[17], 0.5f);

    const V w14 = w13 * y[11];

    const V w15 = OT_FMA(OT_FMA(OT_FMA(x[0], x[27], -0.5f), x[6], -0.5f), x[20], 0.5f) + x[26];
    const V w16 = y[2] + y[17] + y[20];

    const V w17 = w15 * w16;

    const V w18 = x[5] - x[19] - x[26];
    const V w19 = y[16] - y[15] + y[17];

    const V w20 = w18 * w19;

    const V w21 = OT_FMA(OT_FMA(OT_FMA(x[12], x[5], 0.5f), x[19], 0.5f), x[26], 0.5f) - x[6];

    const V w22 = w21 * y[16];

    const V w23 = OT_FMA(OT_FMA(OT_FMA(x[7], x[0], 0.5f), x[14], 0.5f), x[21], -0.5f);
    const V w24 = y[1] + y[2] + y[11] + y[20];

    const V w25 = w23 * w24;

    const V w26 = OT_FMA(OT_FMA(OT_FMA(x[25] - x[14], x[27], 0.5f), x[6], -0.5f), x[20], 0.5f);
    const V w27 = y[0] + y[14];

    const V w28 = w26 * w27;

    const V w29 = x[2] + x[23] - x[16];
    const V w30 = y[6] - y[7] - y[8];

    const V w31 = w29 * w30;

    const V w32 = OT_FMA(OT_FMA(OT_FMA(x[9], x[2], 0.5f), x[23], 0.5f), x[16], -0.5f) + x[19] + x[14] - x[20];
    const V w33 = y[8] - y[14] + y[20];

    const V w34 = w32 * w33;

    const V w35 = x[0] + x[14] - x[21];
    const V w36 = y[0] - y[1] - y[2];

    const V w37 = w35 * w36;

    const V w38 = OT_FMA(OT_FMA(OT_FMA(x[4], x[6], 0.5f), x[20], 0.5f), x[27], -0.5f);
    const V w39 = y[15] - y[3] + y[18] + y[13];

    const V w40 = w38 * w39;

    const V w41 = OT_FMA(OT_FMA(OT_FMA(x[22], x[27], 0.5f), x[6], 0.5f), x[20], -0.5f) - x[3];
    const V w42 = y[3] - y[9] - y[18];

    const V w43 = w41 * w42;

    const V w44 = OT_FMA(OT_FMA(OT_FMA(x[12], x[19], 0.5f), x[26], 0.5f), x[5], -0.5f);
    const V w45 = y[16] - y[5] + y[17] + y[20];

    const V w46 = w44 * w45;

    const V w47 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[8], x[15], -0.5f), x[22], -0.5f), x[1], 0.5f) + x[12], x[19], 0.5f), x[26], 0.5f), x[5], -0.5f);
    const V w48 = y[5] - y[15];

    const V w49 = w47 * w48;

    const V w50 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[11], x[4], -0.5f), x[25], -0.5f), x[18], -0.5f) + x[9], x[2], 0.5f), x[23], 0.5f), x[16], -0.5f) + x[19] + x[14] - x[20];

    const V w51 = w50 * y[14];

    const V w52 = OT_FMA(OT_FMA(OT_FMA(x[15], x[6], 0.5f), x[20], 0.5f), x[27], -0.5f);
    const V w53 = y[6] - y[12] + y[18] + y[4];

    const V w54 = w52 * w53;

    const V w55 = OT_FMA(OT_FMA(OT_FMA(x[0] + x[2] + x[12], x[19], 0.5f), x[26], 0.5f), x[5], -0.5f) - x[6];
    const V w56 = y[17] - y[5] + y[20];

    const V w57 = w55 * w56;

    const V w58 = OT_FMA(OT_FMA(OT_FMA(x[25], x[27], 0.5f), x[6], -0.5f), x[20], 0.5f) - x[17];
    const V w59 = y[12] - y[9] - y[18];

    const V w60 = w58 * w59;

    const V w61 = OT_FMA(OT_FMA(OT_FMA(x[23], x[27], -0.5f), x[6], 0.5f), x[20], -0.5f) + x[17];
    const V w62 = y[11] - y[6];

    const V w63 = w61 * w62;

    const V w64 = OT_FMA(OT_FMA(OT_FMA(x[6] - x[8], x[15], 0.5f), x[22], 0.5f), x[1], 0.5f);

    const V w65 = w64 * y[4];

    const V w66 = OT_FMA(OT_FMA(OT_FMA(x[22], x[27], 0.5f), x[6], 0.5f), x[20], -0.5f) - x[0];
    const V w67 = y[0] + y[5];

    const V w68 = w66 * w67;

    const V w69 = OT_FMA(OT_FMA(OT_FMA(x[2], x[6], -0.5f), x[20], -0.5f), x[27], 0.5f);
    const V w70 = y[7] + y[5] - y[17] - y[20];

    const V w71 = w69 * w70;

    const V w72 = OT_FMA(OT_FMA(OT_FMA(x[25], x[27], 0.5f), x[6], -0.5f), x[20], 0.5f);
    const V w73 = y[0] + y[9] + y[18] + y[13];

    const V w74 = w72 * w73;

    const V w75 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[13] - x[9], x[2], -0.5f), x[23], -0.5f), x[16], 0.5f) - x[7], x[0], -0.5f), x[14], -0.5f), x[21], 0.5f) - x[12], x[19], -0.5f), x[26], -0.5f), x[5], 0.5f);

    const V w76 = w75 * y[20];

    const V w77 = OT_FMA(OT_FMA(OT_FMA(x[19], x[6], -0.5f), x[20], -0.5f), x[27], 0.5f);
    const V w78 = y[16] - y[8] + y[14] - y[20];

    const V w79 = w77 * w78;

    const V w80 = OT_FMA(OT_FMA(OT_FMA(x[23] + x[14], x[27], -0.5f), x[6], 0.5f), x[20], -0.5f);
    const V w81 = y[2] + y[8] + y[20];

    const V w82 = w80 * w81;

    const V w83 = OT_FMA(OT_FMA(0.5f*x[27], x[6], 0.5f), x[20], -0.5f) - x[3];
    const V w84 = y[15] - y[3] + y[18] - y[10];

    const V w85 = w83 * w84;

    const V w86 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[9], x[2], 0.5f), x[23], 0.5f), x[16], 0.5f) - x[20] + x[11], x[4], -0.5f), x[25], -0.5f), x[18], 0.5f) + x[17] - x[15];

    const V w87 = w86 * y[6];

    const V w88 = OT_FMA(OT_FMA(OT_FMA(x[8], x[15], -0.5f), x[22], -0.5f), x[1], 0.5f);
    const V w89 = y[3] - y[15] - y[18] + y[4];

    const V w90 = w88 * w89;

    const V w91 = OT_FMA(OT_FMA(OT_FMA(x[9], x[2], 0.5f), x[23], 0.5f), x[16], 0.5f) - x[20];

    const V w92 = w91 * y[7];

    const V w93 = x[6] + x[20] - x[27];
    const V w94 = y[7] - y[4] - y[13] + y[16] + y[19];

    const V w95 = w93 * w94;

    const V w96 = OT_FMA(OT_FMA(OT_FMA(x[15], x[6], 0.5f), x[20], 0.5f), x[27], -0.5f) - x[2];
    const V w97 = y[6] + y[5];

    const V w98 = w96 * w97;

    const V w99 = OT_FMA(OT_FMA(OT_FMA(x[11], x[4], -0.5f), x[25], -0.5f), x[18], 0.5f);
    const V w100 = y[12] - y[6] - y[18] + y[13];

    const V w101 = w99 * w100;

    const V w102 = OT_FMA(OT_FMA(OT_FMA(x[20] - x[11], x[4], 0.5f), x[25], 0.5f), x[18], -0.5f) - x[17] + x[15];
    const V w103 = y[6] - y[12] + y[18];

    const V w104 = w102 * w103;

    const V w105 = OT_FMA(OT_FMA(OT_FMA(x[10], x[3], -0.5f), x[17], -0.5f), x[24], 0.5f);
    const V w106 = y[0] + y[9] + y[18] + y[10];

    const V w107 = w105 * w106;

    const V w108 = OT_FMA(OT_FMA(0.5f*x[27], x[6], -0.5f), x[20], 0.5f) - x[23];
    const V w109 = y[2] - y[7] + y[11] + y[20];

    const V w110 = w108 * w109;

    const V w111 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[13] + x[11], x[4], -0.5f), x[25], -0.5f), x[18], 0.5f) + x[8], x[15], -0.5f), x[22], -0.5f), x[1], 0.5f) - x[10], x[3], 0.5f), x[17], 0.5f), x[24], -0.5f);

    const V w112 = w111 * y[18];

    const V w113 = x[15] + x[22] - x[1];
    const V w114 = y[3] + y[4] - y[5];

    const V w115 = w113 * w114;

    const V w116 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[7], x[21], 0.5f), x[0], 0.5f), x[14], 0.5f) - x[27] - x[22] - x[25] - x[10], x[3], 0.5f), x[17], 0.5f), x[24], -0.5f);

    const V w117 = w116 * y[0];

    const V w118 = x[4] + x[25] - x[18];
    const V w119 = y[12] + y[13] - y[14];

    const V w120 = w118 * w119;

    const V w121 = x[3] + x[17] - x[24];
    const V w122 = y[9] + y[10] - y[11];

    const V w123 = w121 * w122;

    const V w124 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[9], x[2], 0.5f), x[23], 0.5f), x[16], -0.5f) + x[11], x[4], -0.5f), x[25], -0.5f), x[18], 0.5f);
    const V w125 = y[14] - y[6];

    const V w126 = w124 * w125;

    const V w127 = OT_FMA(OT_FMA(0.5f*x[27], x[6], 0.5f), x[20], -0.5f) - x[26];
    const V w128 = y[2] - y[16] + y[11] + y[20];

    const V w129 = w127 * w128;

    const V w130 = OT_FMA(OT_FMA(OT_FMA(x[9], x[2], 0.5f), x[23], 0.5f), x[16], -0.5f);
    const V w131 = y[7] + y[8] - y[14] + y[20];

    const V w132 = w130 * w131;

    const V w133 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[8], x[15], -0.5f), x[22], -0.5f), x[1], -0.5f) + x[0] + x[2] + x[12], x[19], 0.5f), x[26], 0.5f), x[5], -0.5f) - x[6];

    const V w134 = w133 * y[5];

    const V w135 = OT_FMA(OT_FMA(0.5f*x[27], x[6], -0.5f), x[20], 0.5f) - x[17];
    const V w136 = y[6] - y[12] + y[18] - y[10];

    const V w137 = w135 * w136;

    const V w138 = OT_FMA(OT_FMA(OT_FMA(x[3], x[27], -0.5f), x[6], -0.5f), x[20], 0.5f) + x[26];
    const V w139 = y[11] - y[15];

    const V w140 = w138 * w139;

    const V w141 = OT_FMA(OT_FMA(OT_FMA(x[14], x[27], -0.5f), x[6], 0.5f), x[20], -0.5f);
    const V w142 = y[1] - y[8] + y[14] - y[20];

    const V w143 = w141 * w142;

    const V w144 = OT_FMA(OT_FMA(OT_FMA(x[7], x[21], 0.5f), x[0], 0.5f), x[14], 0.5f) - x[27];

    const V w145 = w144 * y[1];

    const V w146 = OT_FMA(OT_FMA(OT_FMA(x[20] - x[11], x[4], 0.5f), x[25], 0.5f), x[18], 0.5f);

    const V w147 = w146 * y[13];

    const V w148 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[10], x[3], -0.5f), x[17], -0.5f), x[24], 0.5f) - x[7], x[0], -0.5f), x[14], -0.5f), x[21], 0.5f);
    const V w149 = y[0] + y[11];

    const V w150 = w148 * w149;

    const V w151 = OT_FMA(OT_FMA(OT_FMA(x[22], x[27], 0.5f), x[6], 0.5f), x[20], -0.5f);
    const V w152 = y[0] + y[9] + y[18] + y[4];

    const V w153 = w151 * w152;

    const V w154 = OT_FMA(OT_FMA(OT_FMA(-x[27], x[24], 0.5f) - x[10], x[3], 0.5f), x[17], 0.5f);

    const V w155 = w154 * y[10];

    const V w156 = x[27] - x[6] + x[20];
    const V w157 = y[1] + y[7] + y[10] - y[13] + y[19];

    const V w158 = w156 * w157;

    const V w159 = OT_FMA(OT_FMA(OT_FMA(x[0], x[27], -0.5f), x[6], -0.5f), x[20], 0.5f);
    const V w160 = y[1] + y[5] - y[17] - y[20];

    const V w161 = w159 * w160;

    const V w162 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[12], x[5], 0.5f), x[19], 0.5f), x[26], 0.5f) - x[6] - x[4] + x[3] + x[8], x[15], -0.5f), x[22], -0.5f), x[1], 0.5f);

    const V w163 = w162 * y[15];

    const V w164 = OT_FMA(OT_FMA(OT_FMA(x[4] - x[19], x[6], 0.5f), x[20], 0.5f), x[27], -0.5f);
    const V w165 = y[15] + y[14];

    const V w166 = w164 * w165;

    const V w167 = OT_FMA(OT_FMA(OT_FMA(x[2] + x[19], x[6], -0.5f), x[20], -0.5f), x[27], 0.5f);
    const V w168 = y[8] + y[17] + y[20];

    const V w169 = w167 * w168;

    const V w170 = OT_FMA(OT_FMA(OT_FMA(x[27] + x[22] + x[25] + x[10], x[3], -0.5f), x[17], -0.5f), x[24], 0.5f);
    const V w171 = y[0] + y[9] + y[18];

    const V w172 = w170 * w171;
    const V w173 = x[13] * y[19];

    out[0] = w6 + w12 + w43 + w49 + w54 - w65 - w68 - w90 - w98 - w115 - w134 + w153 + w163;
    out[1] = OT_FMA(w3 - w6 + w22 + w40 - w46 + w57 + w65 + w71 + w85 + w90, w95, 0.5f) + w161;
    out[2] = w17 + w20 - w22 + w46 + w49 - w57 + w79 + w129 - w134 + w140 + w163 + w166 + w169;
    out[3] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*w6, w14, -0.5f), w28, 0.5f), w40, -0.5f), w49, -0.5f), w51, 0.5f), w54, -0.5f), w63, 0.5f), w65, 0.5f), w68, 0.5f), w74, -0.5f), w85, -0.5f), w87, 0.5f), w90, 0.5f), w98, 0.5f), w101, 0.5f), w104, 0.5f), w107, 0.5f) + w112, w115, 0.5f), w117, 0.5f), w120, 0.5f), w123, 0.5f), w126, -0.5f), w134, 0.5f), w137, -0.5f), w140, 0.5f), w147, 0.5f), w150, -0.5f), w153, -0.5f), w155, 0.5f), w163, 0.5f), w166, 0.5f), w172, 0.5f);
    out[4] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-0.5f*w6, w9, -0.5f), w22, 0.5f), w25, 0.5f), w34, -0.5f), w40, 0.5f), w46, 0.5f), w54, 0.5f), w57, -0.5f), w65, -0.5f), w71, -0.5f), w74, 0.5f), w79, -0.5f), w85, 0.5f), w90, 0.5f), w92, 0.5f), w101, 0.5f), w104, -0.5f), w107, 0.5f), w110, -0.5f), w129, -0.5f), w132, 0.5f), w137, 0.5f), w143, -0.5f), w145, 0.5f), w147, -0.5f), w153, 0.5f), w155, -0.5f), w161, -0.5f), w172, -0.5f) + w173;
    out[5] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*w9, w14, -0.5f), w20, 0.5f), w22, -0.5f), w25, 0.5f), w28, 0.5f), w31, 0.5f), w34, 0.5f), w37, 0.5f), w46, 0.5f), w49, 0.5f), w51, 0.5f), w57, 0.5f), w63, 0.5f), w68, 0.5f), w71, 0.5f) + w76, w79, 0.5f), w87, 0.5f), w92, -0.5f), w98, 0.5f), w110, 0.5f), w117, 0.5f), w126, 0.5f), w129, 0.5f), w132, 0.5f), w134, 0.5f), w140, 0.5f), w143, 0.5f), w145, -0.5f), w150, 0.5f), w161, 0.5f), w163, 0.5f), w166, 0.5f);
    out[6] = w12 - w28 + w40 - w51 + w60 + w74 + w87 - w101 + w104 - w120 + w126 - w147 - w166;
    out[7] = OT_FMA(OT_FMA(w34 + w54 + w79 + w92, w95, 0.5f) + w101 - w104 - w132 + w137 + w143 + w147, w158, 0.5f);
    out[8] = w31 - w34 - w51 + w63 + w71 + w82 + w87 - w92 + w98 + w110 + w126 + w132 + w169;
    out[9] = w14 + w43 + w60 - w63 + w85 - w107 + w117 - w123 + w137 - w140 + w150 - w155 + w172;
    out[10] = OT_FMA(w3 + w9 - w25 + w74 + w107 + w110 + w129 + w145 + w153 + w155, w158, 0.5f) - w172;
    out[11] = w14 - w9 + w17 + w25 + w28 + w37 + w68 + w82 + w117 + w143 - w145 + w150 + w161;
