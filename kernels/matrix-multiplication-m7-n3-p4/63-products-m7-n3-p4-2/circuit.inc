/* Generated from circuit C010415,
 * matrix-multiplication-63-products-m7-n3-p4-2.txt by tools/circuit_body.py:
 * 63 products and 581 linear gates, of which 294 are weighted gates
 * OT_FMA(v, u, w), with 9 separate scalings and 18 negations. Inputs x, y
 * and output out. */
    const V w1 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*x[1], x[4], -0.5f), x[10], 0.5f), x[16], 0.5f), x[19], 0.5f);
    const V w2 = y[4] + y[7];

    const V w3 = w1 * w2;

    const V w4 = x[15] - x[3] + x[18];
    const V w5 = OT_FMA(OT_FMA(-y[4], y[1], 0.5f), y[5], -0.5f) + y[0];

    const V w6 = w4 * w5;

    const V w7 = x[2] + x[11] + x[20];
    const V w8 = OT_FMA(OT_FMA(y[7], y[5], -0.5f) - y[11], y[9], 0.5f);

    const V w9 = w7 * w8;

    const V w10 = x[3] + x[12] - x[18];
    const V w11 = y[2] + y[0];

    const V w12 = w10 * w11;

    const V w13 = OT_FMA(OT_FMA(y[11], y[9], -0.5f), y[1], -0.5f) + y[3];

    const V w14 = x[11] * w13;

    const V w15 = x[2] + x[17] + x[20];
    const V w16 = y[8] + y[11];

    const V w17 = w15 * w16;

    const V w18 = x[16] - x[15] + x[17];
    const V w19 = OT_FMA(y[8], y[9], 0.5f);

    const V w20 = w18 * w19;

    const V w21 = OT_FMA(OT_FMA(y[4], y[5], 0.5f) - y[8], y[9], -0.5f);

    const V w22 = x[16] * w21;

    const V w23 = x[1] + x[2] + x[11] + x[20];
    const V w24 = OT_FMA(OT_FMA(y[11], y[9], 0.5f) - y[7], y[5], 0.5f);

    const V w25 = w23 * w24;

    const V w26 = x[0] + x[14];
    const V w27 = OT_FMA(OT_FMA(-y[2], y[1], 0.5f) + y[11], y[9], 0.5f);

    const V w28 = w26 * w27;

    const V w29 = x[6] - x[7] - x[8];
    const V w30 = OT_FMA(y[10], y[9], 0.5f);

    const V w31 = w29 * w30;

    const V w32 = x[8] - x[14] + x[20];
    const V w33 = OT_FMA(OT_FMA(y[6], y[5], -0.5f) - y[10], y[9], 0.5f);

    const V w34 = w32 * w33;

    const V w35 = x[0] - x[1] - x[2];
    const V w36 = OT_FMA(y[11], y[9], 0.5f);

    const V w37 = w35 * w36;

    const V w38 = x[15] - x[3] + x[18] + x[13];
    const V w39 = OT_FMA(OT_FMA(y[4], y[5], 0.5f), y[1], -0.5f) + y[2];

    const V w40 = w38 * w39;

    const V w41 = x[3] - x[9] - x[18];
    const V w42 = y[3] + y[0];

    const V w43 = w41 * w42;

    const V w44 = x[16] - x[5] + x[17] + x[20];
    const V w45 = OT_FMA(OT_FMA(y[8], y[9], 0.5f) - y[4], y[5], 0.5f);

    const V w46 = w44 * w45;

    const V w47 = x[5] - x[15];
    const V w48 = OT_FMA(OT_FMA(y[8], y[9], 0.5f), y[1], -0.5f) + y[0];

    const V w49 = w47 * w48;

    const V w50 = OT_FMA(OT_FMA(-y[2], y[1], 0.5f) - y[10], y[9], 0.5f);

    const V w51 = x[14] * w50;

    const V w52 = x[6] - x[12] + x[18] + x[4];
    const V w53 = OT_FMA(OT_FMA(y[6], y[5], 0.5f), y[1], -0.5f) + y[0];

    const V w54 = w52 * w53;

    const V w55 = x[17] - x[5] + x[20];
    const V w56 = OT_FMA(OT_FMA(-y[8], y[9], 0.5f) + y[4], y[5], -0.5f);

    const V w57 = w55 * w56;

    const V w58 = x[12] - x[9] - x[18];
    const V w59 = y[2] + y[3];

    const V w60 = w58 * w59;

    const V w61 = x[11] - x[6];
    const V w62 = OT_FMA(OT_FMA(y[10], y[9], 0.5f), y[1], 0.5f) - y[3];

    const V w63 = w61 * w62;

    const V w64 = OT_FMA(OT_FMA(y[4], y[5], -0.5f), y[1], 0.5f) - y[0];

    const V w65 = x[4] * w64;

    const V w66 = x[0] + x[5];
    const V w67 = OT_FMA(OT_FMA(-y[0], y[1], 0.5f) + y[11], y[9], 0.5f);

    const V w68 = w66 * w67;

    const V w69 = x[7] + x[5] - x[17] - x[20];
    const V w70 = OT_FMA(OT_FMA(y[10], y[9], 0.5f) + y[4], y[5], -0.5f);

    const V w71 = w69 * w70;

    const V w72 = x[0] + x[9] + x[18] + x[13];
    const V w73 = OT_FMA(OT_FMA(y[7], y[5], 0.5f), y[1], -0.5f) + y[2];

    const V w74 = w72 * w73;
    const V w75 = x[20] * y[9];

    const V w76 = x[16] - x[8] + x[14] - x[20];
    const V w77 = OT_FMA(OT_FMA(y[8], y[9], 0.5f) + y[6], y[5], -0.5f);

    const V w78 = w76 * w77;

    const V w79 = x[2] + x[8] + x[20];
    const V w80 = y[10] + y[11];

    const V w81 = w79 * w80;

    const V w82 = x[15] - x[3] + x[18] - x[10];
    const V w83 = OT_FMA(OT_FMA(y[4], y[5], 0.5f), y[1], -0.5f) + y[3];

    const V w84 = w82 * w83;

    const V w85 = OT_FMA(OT_FMA(y[10], y[9], 0.5f), y[1], 0.5f) + y[2];

    const V w86 = x[6] * w85;

    const V w87 = x[3] - x[15] - x[18] + x[4];
    const V w88 = OT_FMA(OT_FMA(y[4], y[5], 0.5f), y[1], 0.5f) - y[0];

    const V w89 = w87 * w88;

    const V w90 = OT_FMA(OT_FMA(y[6], y[5], 0.5f) - y[10], y[9], -0.5f);

    const V w91 = x[7] * w90;

    const V w92 = x[7] - x[4] - x[13] + x[16] + x[19];
    const V w93 = OT_FMA(0.5f*y[4], y[6], 0.5f);

    const V w94 = w92 * w93;

    const V w95 = x[6] + x[5];
    const V w96 = OT_FMA(OT_FMA(y[10], y[9], 0.5f), y[1], 0.5f) - y[0];

    const V w97 = w95 * w96;

    const V w98 = x[12] - x[6] - x[18] + x[13];
    const V w99 = OT_FMA(OT_FMA(-y[2], y[1], 0.5f), y[5], 0.5f) + y[6];

    const V w100 = w98 * w99;

    const V w101 = x[6] - x[12] + x[18];
    const V w102 = OT_FMA(OT_FMA(y[2], y[1], 0.5f), y[5], -0.5f) - y[6];

    const V w103 = w101 * w102;

    const V w104 = x[0] + x[9] + x[18] + x[10];
    const V w105 = OT_FMA(OT_FMA(-y[3], y[1], 0.5f), y[5], 0.5f) + y[7];

    const V w106 = w104 * w105;

    const V w107 = x[2] - x[7] + x[11] + x[20];
    const V w108 = OT_FMA(OT_FMA(y[10], y[9], 0.5f) + y[7], y[5], -0.5f);

    const V w109 = w107 * w108;
    const V w110 = x[18] * y[1];

    const V w111 = x[3] + x[4] - x[5];
    const V w112 = OT_FMA(-y[0], y[1], 0.5f);

    const V w113 = w111 * w112;

    const V w114 = OT_FMA(OT_FMA(y[11], y[9], 0.5f), y[1], 0.5f) + y[3];

    const V w115 = x[0] * w114;

    const V w116 = x[12] + x[13] - x[14];
    const V w117 = OT_FMA(-y[2], y[1], 0.5f);

    const V w118 = w116 * w117;

    const V w119 = x[9] + x[10] - x[11];
    const V w120 = OT_FMA(-y[3], y[1], 0.5f);

    const V w121 = w119 * w120;

    const V w122 = x[14] - x[6];
    const V w123 = OT_FMA(OT_FMA(y[10], y[9], 0.5f), y[1], -0.5f) + y[2];

    const V w124 = w122 * w123;

    const V w125 = x[2] - x[16] + x[11] + x[20];
    const V w126 = OT_FMA(OT_FMA(y[8], y[9], 0.5f) + y[7], y[5], -0.5f);

    const V w127 = w125 * w126;

    const V w128 = x[7] + x[8] - x[14] + x[20];
    const V w129 = OT_FMA(OT_FMA(y[10], y[9], 0.5f) - y[6], y[5], 0.5f);

    const V w130 = w128 * w129;

    const V w131 = OT_FMA(OT_FMA(-y[8], y[9], 0.5f), y[1], 0.5f) - y[0];

    const V w132 = x[5] * w131;

    const V w133 = x[6] - x[12] + x[18] - x[10];
    const V w134 = OT_FMA(OT_FMA(y[6], y[5], 0.5f), y[1], -0.5f) + y[3];

    const V w135 = w133 * w134;

    const V w136 = x[11] - x[15];
    const V w137 = OT_FMA(OT_FMA(y[8], y[9], 0.5f), y[1], 0.5f) - y[3];

    const V w138 = w136 * w137;

    const V w139 = x[1] - x[8] + x[14] - x[20];
    const V w140 = OT_FMA(OT_FMA(y[6], y[5], -0.5f) + y[11], y[9], 0.5f);

    const V w141 = w139 * w140;

    const V w142 = OT_FMA(OT_FMA(y[7], y[5], 0.5f) - y[11], y[9], -0.5f);

    const V w143 = x[1] * w142;

    const V w144 = OT_FMA(OT_FMA(-y[2], y[1], 0.5f) + y[6], y[5], -0.5f);

    const V w145 = x[13] * w144;

    const V w146 = x[0] + x[11];
    const V w147 = OT_FMA(OT_FMA(y[11], y[9], 0.5f), y[1], -0.5f) + y[3];

    const V w148 = w146 * w147;

    const V w149 = x[0] + x[9] + x[18] + x[4];
    const V w150 = OT_FMA(OT_FMA(y[7], y[5], 0.5f), y[1], -0.5f) + y[0];

    const V w151 = w149 * w150;

    const V w152 = OT_FMA(OT_FMA(-y[3], y[1], 0.5f) + y[7], y[5], -0.5f);

    const V w153 = x[10] * w152;

    const V w154 = x[1] + x[7] + x[10] - x[13] + x[19];
    const V w155 = OT_FMA(0.5f*y[6], y[7], 0.5f);

    const V w156 = w154 * w155;

    const V w157 = x[1] + x[5] - x[17] - x[20];
    const V w158 = OT_FMA(OT_FMA(y[11], y[9], 0.5f) + y[4], y[5], -0.5f);

    const V w159 = w157 * w158;

    const V w160 = OT_FMA(OT_FMA(y[8], y[1], 0.5f), y[9], 0.5f) + y[0];

    const V w161 = x[15] * w160;

    const V w162 = x[15] + x[14];
    const V w163 = OT_FMA(OT_FMA(y[8], y[9], 0.5f), y[1], 0.5f) - y[2];

    const V w164 = w162 * w163;

    const V w165 = x[8] + x[17] + x[20];
    const V w166 = y[8] + y[10];

    const V w167 = w165 * w166;

    const V w168 = x[0] + x[9] + x[18];
    const V w169 = OT_FMA(OT_FMA(y[3], y[1], 0.5f), y[5], -0.5f) - y[7];

    const V w170 = w168 * w169;
    const V w171 = x[19] * y[5];

    out[0] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*w9, w14, 0.5f) + w17, w25, 0.5f) + w37 + w57 - w68, w75, -0.5f), w115, 0.5f) + w132, w143, 0.5f), w148, -0.5f) + w159;
    out[1] = w9 + w14 + w25 - w75 + w115 + w143 - w148;
    out[2] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*w9, w14, 0.5f), w25, 0.5f) - w28 + w34 + w37 + w51, w75, -0.5f) + w81, w115, 0.5f) + w141, w143, 0.5f), w148, -0.5f);
    out[3] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-0.5f*w9, w14, -0.5f), w25, -0.5f) - w37, w75, 0.5f), w115, 0.5f), w143, 0.5f), w148, 0.5f);
    out[4] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-0.5f*w6, w49, 0.5f), w65, 0.5f), w89, 0.5f), w110, 0.5f) - w113, w132, -0.5f), w161, 0.5f);
    out[5] = w49 - w6 - w65 + w89 + w110 + w132 + w161;
    out[6] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(w12, w6, 0.5f), w49, -0.5f) + w54, w65, 0.5f) - w86, w89, -0.5f) + w97 + w103, w110, -0.5f) + w113, w132, -0.5f), w161, -0.5f);
    out[7] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(w43, w6, 0.5f), w49, -0.5f), w65, 0.5f) + w68, w89, -0.5f), w110, -0.5f) + w113 - w115, w132, -0.5f) + w151, w161, -0.5f) + w170;
    out[8] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(w31, w34, 0.5f), w51, 0.5f) + w57 + w71, w75, -0.5f), w86, 0.5f), w91, 0.5f) - w97, w124, 0.5f), w130, 0.5f) + w132 + w167;
    out[9] = w34 + w51 - w75 + w86 + w91 + w124 + w130;
    out[10] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-w31, w34, -0.5f), w51, -0.5f), w75, 0.5f), w86, 0.5f), w91, 0.5f), w124, -0.5f), w130, -0.5f);
    out[11] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(w9 + w14 + w31, w34, 0.5f), w51, 0.5f) + w63, w75, -0.5f) + w81, w86, 0.5f), w91, 0.5f) - w109, w124, 0.5f), w130, 0.5f);
    out[12] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-w6, w14, 0.5f) - w43 - w84, w106, -0.5f), w110, 0.5f), w115, 0.5f) + w121 + w138, w148, -0.5f), w153, 0.5f) + w161, w170, -0.5f);
    out[13] = w106 - w14 - w110 - w115 + w148 - w153 + w170;
    out[14] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-w60, w14, 0.5f) + w63 + w86 - w103, w106, -0.5f), w110, 0.5f), w115, 0.5f) + w121 - w135, w148, -0.5f), w153, 0.5f), w170, -0.5f);
    out[15] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*w14, w106, 0.5f), w110, -0.5f), w115, -0.5f) - w121, w148, 0.5f), w153, 0.5f), w170, 0.5f);
    out[16] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(w6 + w12 + w40, w51, -0.5f), w86, -0.5f), w100, -0.5f), w103, 0.5f), w110, -0.5f) + w118, w124, -0.5f), w145, 0.5f) - w161 + w164;
    out[17] = w51 + w86 + w100 - w103 + w110 + w124 - w145;
    out[18] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-0.5f*w51, w86, 0.5f), w100, 0.5f), w103, -0.5f), w110, 0.5f) - w118, w124, 0.5f), w145, 0.5f);
    out[19] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(w28, w51, -0.5f) + w60 + w74, w86, -0.5f), w100, -0.5f), w103, 0.5f), w110, -0.5f) - w115 + w118, w124, -0.5f), w145, 0.5f) + w170;
    out[20] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(w20, w22, 0.5f), w46, -0.5f), w49, -0.5f), w57, -0.5f), w75, 0.5f), w132, -0.5f), w161, 0.5f);
    out[21] = w22 + w46 + w49 + w57 - w75 + w132 + w161;
    out[22] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-w20, w22, 0.5f) + w34, w46, 0.5f), w49, 0.5f) + w51, w57, 0.5f), w75, -0.5f) + w78, w132, 0.5f), w161, 0.5f) - w164 + w167;
    out[23] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(w9 + w14 + w17 - w20, w22, 0.5f), w46, 0.5f), w49, 0.5f), w57, 0.5f), w75, -0.5f) - w127, w132, 0.5f) + w138, w161, 0.5f);
    out[24] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(w3 + w6, w12, 0.5f), w17, -0.5f) - w22, w28, -0.5f), w40, 0.5f), w43, 0.5f), w54, 0.5f) - w57, w60, -0.5f), w63, 0.5f) + w65, w68, 0.5f), w71, -0.5f), w74, -0.5f), w78, -0.5f), w81, 0.5f), w84, 0.5f) + w94, w97, 0.5f), w109, -0.5f), w127, 0.5f) - w132, w135, -0.5f), w138, -0.5f), w141, 0.5f), w151, 0.5f) - w156, w159, -0.5f) - w161, w164, 0.5f), w167, -0.5f);
    out[25] = w75 + w110 + w171;
    out[26] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-w3, w12, 0.5f), w17, 0.5f), w28, 0.5f) - w34, w40, 0.5f), w43, -0.5f) - w51, w54, 0.5f), w60, 0.5f), w63, -0.5f), w68, -0.5f), w71, -0.5f), w74, 0.5f), w78, -0.5f), w81, -0.5f), w84, -0.5f) - w86 - w91 + w94, w97, 0.5f) + w103, w109, 0.5f), w127, -0.5f), w135, 0.5f), w138, 0.5f), w141, -0.5f) + w145, w151, -0.5f) + w156, w159, 0.5f), w164, 0.5f), w167, -0.5f);
    out[27] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(w3 - w9, w12, -0.5f) - w14, w17, -0.5f), w28, 0.5f), w40, -0.5f), w43, 0.5f), w54, -0.5f), w60, 0.5f), w63, -0.5f), w68, 0.5f), w71, 0.5f), w74, 0.5f), w78, 0.5f), w81, -0.5f), w84, 0.5f) - w94, w97, -0.5f), w109, 0.5f) - w115, w127, 0.5f), w135, 0.5f), w138, -0.5f), w141, -0.5f) - w143, w151, 0.5f) - w153 + w156, w159, -0.5f), w164, -0.5f), w167, 0.5f) + w170;
