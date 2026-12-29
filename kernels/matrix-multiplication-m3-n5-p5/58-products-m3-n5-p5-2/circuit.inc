/* Generated from circuit C010354,
 * matrix-multiplication-58-products-m3-n5-p5-2.txt by tools/circuit_body.py:
 * 58 products and 689 linear gates, of which 78 are weighted gates OT_FMA(v,
 * u, w), with 9 separate scalings and 31 negations. Inputs x, y and output
 * out. */
    const V w1 = x[3] - x[4];
    const V w2 = OT_FMA(OT_FMA(y[1], y[0], 2), y[6], -2) + y[10] + y[11] + y[16] + y[20] + 3*y[21] - y[22] + y[23];

    const V w3 = w1 * w2;

    const V w4 = x[3] - x[1] - x[4] + x[6] - x[11] - x[14];
    const V w5 = -y[6] - y[8] + y[16] + y[18] + y[21] + y[23];

    const V w6 = w4 * w5;

    const V w7 = OT_FMA(x[4] - x[3] - x[10] + x[11], x[12], 2) + x[14];
    const V w8 = y[0] + y[1] + y[4] + y[22] - y[23] + y[24];

    const V w9 = w7 * w8;

    const V w10 = x[2] - x[3] + x[7];
    const V w11 = OT_FMA(-y[6], y[2], -2) - y[12] + y[16] + y[21];

    const V w12 = w10 * w11;

    const V w13 = OT_FMA(x[3] - x[1] - x[4], x[13], 2) - x[14];
    const V w14 = y[2] + y[7];

    const V w15 = w13 * w14;

    const V w16 = x[8] - x[9];

    const V w17 = w16 * y[15];

    const V w18 = x[3] - x[1] - x[4] - x[11] + x[13] - x[14];
    const V w19 = y[2] - y[6] + y[7] - y[8] + y[16] + y[18] + y[21] + y[23];

    const V w20 = w18 * w19;

    const V w21 = -x[8];
    const V w22 = y[16] - y[6] + y[17] + y[21] + y[22];

    const V w23 = w21 * w22;

    const V w24 = x[3] - x[2] - x[12];
    const V w25 = OT_FMA(-y[7], y[2], 2) + y[8] - y[9] + y[12] + y[17] - y[18] + y[19] + y[22] - y[23] + y[24];

    const V w26 = w24 * w25;

    const V w27 = OT_FMA(x[3] - x[2] + x[5] - x[6], x[7], -2) + x[10] - x[11] - 3*x[12];
    const V w28 = y[8] - y[7] - y[9] + y[17] - y[18] + y[19] + y[22] - y[23] + y[24];

    const V w29 = w27 * w28;

    const V w30 = OT_FMA(OT_FMA(x[0] - x[1], x[2], -2) - x[3] + x[5] - x[6], x[7], -2);
    const V w31 = -y[5] - y[6] + y[7] - y[8] + y[15] + y[16] + y[18] + y[20] + y[21] + y[23];

    const V w32 = w30 * w31;

    const V w33 = OT_FMA(OT_FMA(x[6] - x[5], x[7], 2) + x[8] - x[10] + x[11], x[12], 2) + x[13];
    const V w34 = OT_FMA(y[1], y[4], -2) - y[14] + y[17] - y[18] + y[19] + y[22] - y[23] + y[24];

    const V w35 = w33 * w34;

    const V w36 = x[1] + x[2] + x[3] + x[7];
    const V w37 = OT_FMA(y[1], y[3], 2) - y[6] + y[11] + y[13];

    const V w38 = w36 * w37;

    const V w39 = OT_FMA(OT_FMA(OT_FMA(x[1] - x[0], x[2], 2) - x[3] + x[4] - x[5] + x[6], x[7], 2), x[13], -2) + x[14];
    const V w40 = y[2] - y[5] - y[6] + y[7] - y[8] + y[15] + y[16] + y[18] + y[20] + y[21] + y[23];

    const V w41 = w39 * w40;

    const V w42 = -x[1] - x[2] - x[3];
    const V w43 = OT_FMA(2*y[1], y[3], 2) + y[11] + y[13];

    const V w44 = w42 * w43;

    const V w45 = OT_FMA(OT_FMA(x[2] - x[3] + x[7], x[8], -2) + x[9], x[13], -2) + x[14];
    const V w46 = y[16] - y[6] + y[21];

    const V w47 = w45 * w46;

    const V w48 = OT_FMA(OT_FMA(OT_FMA(y[6], y[8], 2) - y[9] - y[16], y[18], -2) + y[19] - y[21] - y[22], y[23], -2) + y[24];

    const V w49 = x[13] * w48;

    const V w50 = OT_FMA(-x[1] - x[2] - x[3] - x[5], x[7], 2) - x[10] + x[12];
    const V w51 = y[2] - y[3] + y[4] + y[7] - y[8] + y[9];

    const V w52 = w50 * w51;

    const V w53 = OT_FMA(-x[5], x[7], 2);
    const V w54 = y[1] + y[3];

    const V w55 = w53 * w54;

    const V w56 = x[6] - x[5] + x[7] + x[9];

    const V w57 = w56 * y[1];

    const V w58 = -x[11] - x[13];
    const V w59 = OT_FMA(OT_FMA(-y[1], y[2], -2) - y[4] - y[6], y[7], -2) - y[9] + y[21] + y[23];

    const V w60 = w58 * w59;

    const V w61 = x[9] - x[8] - x[12] - x[13] + x[14];
    const V w62 = OT_FMA(OT_FMA(y[1], y[6], 2) - y[16], y[21], -2) + y[22] - y[23] + y[24];

    const V w63 = w61 * w62;

    const V w64 = x[0] - x[1] - x[2] - x[3] + x[12];
    const V w65 = OT_FMA(y[10], y[0], 2);

    const V w66 = w64 * w65;

    const V w67 = -x[12];
    const V w68 = OT_FMA(OT_FMA(y[1], y[6], -2) + y[11] + y[16], y[21], 2);

    const V w69 = w67 * w68;

    const V w70 = OT_FMA(x[3] - x[4], x[13], 2) - x[14];
    const V w71 = -y[5] - y[6] - y[8] + y[15] + y[16] + y[18] + y[20] + y[21] + y[22] + y[23];

    const V w72 = w70 * w71;

    const V w73 = OT_FMA(x[0] - x[1], x[2], -2) - x[3];
    const V w74 = y[0] - y[1] + y[2] - y[3] + y[10];

    const V w75 = w73 * w74;

    const V w76 = OT_FMA(-y[5], y[2], -2) - y[6] + y[7] - y[8] - y[12] + y[15] + y[16] - y[17] + y[18] + y[20] + y[21] - y[22] + y[23];

    const V w77 = x[3] * w76;

    const V w78 = -x[11] - x[14];
    const V w79 = y[21] + y[23];

    const V w80 = w78 * w79;

    const V w81 = OT_FMA(x[14], x[13], -2);

    const V w82 = w81 * y[22];

    const V w83 = OT_FMA(OT_FMA(x[1] - x[0], x[2], 2) + x[3] - x[5] + x[6], x[7], 2) + x[9];
    const V w84 = y[15] - y[1] + y[20];

    const V w85 = w83 * w84;

    const V w86 = OT_FMA(OT_FMA(x[1] - x[0], x[2], 2) + x[3] - x[5], x[7], 2);
    const V w87 = -y[0] - y[1] + y[2] - y[3] - y[5] - y[6] + y[7] - y[8] + y[16] + y[18] + y[21] + y[23];

    const V w88 = w86 * w87;

    const V w89 = OT_FMA(x[10] - x[11], x[12], -2) - x[13];
    const V w90 = y[1] + y[4] + y[22] - y[23] + y[24];

    const V w91 = w89 * w90;

    const V w92 = OT_FMA(x[8] - x[9], x[13], 2) - x[14];
    const V w93 = y[6] - y[16] - y[21] + y[22];

    const V w94 = w92 * w93;

    const V w95 = -x[6];
    const V w96 = -y[6] - y[8] + y[16] + y[18] + y[21] + y[23];

    const V w97 = w95 * w96;

    const V w98 = OT_FMA(x[8] - x[9] - x[10] + x[11], x[12], 2) + x[13];
    const V w99 = y[1] + y[22] - y[23] + y[24];

    const V w100 = w98 * w99;

    const V w101 = OT_FMA(OT_FMA(x[5], x[7], -2) + x[10] - x[11], x[12], -2) - x[13];
    const V w102 = y[1] + y[2] + y[4] + y[7] - y[8] + y[9];

    const V w103 = w101 * w102;

    const V w104 = x[2] - x[3];
    const V w105 = OT_FMA(y[12], y[2], 2);

    const V w106 = w104 * w105;

    const V w107 = OT_FMA(OT_FMA(x[5] - x[6], x[7], -2) + x[10] - x[11], x[12], -2) - x[13];
    const V w108 = -y[2] - y[7] + y[8] - y[9] + y[17] - y[18] + y[19] + y[22] - y[23] + y[24];

    const V w109 = w107 * w108;

    const V w110 = OT_FMA(OT_FMA(x[0] - x[1], x[2], -2) - x[4] + x[10] - x[11], x[12], -2) - x[14];
    const V w111 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(3*y[0] + y[1] + y[2] - y[3], y[4], 2), y[7], -2), y[8], 2), y[9], -2) + y[10] + y[12] - y[13] + y[14] + y[17] - y[18] + y[19] + y[22] - y[23] + y[24];

    const V w112 = w110 * w111;

    const V w113 = x[4] - x[3] + x[11] + x[14];
    const V w114 = y[0] - y[2] + y[5] - y[7] + y[21] + y[23];

    const V w115 = w113 * w114;

    const V w116 = x[8] - x[9];
    const V w117 = -y[1] - y[22] + y[23];

    const V w118 = w116 * w117;

    const V w119 = x[9] - x[8] + x[11] + x[14];
    const V w120 = -y[1] - y[6] + y[21] + y[23];

    const V w121 = w119 * w120;

    const V w122 = -x[7];
    const V w123 = OT_FMA(OT_FMA(y[1], y[2], -2), y[3], 2) - y[12] + y[13];

    const V w124 = w122 * w123;

    const V w125 = -x[6];
    const V w126 = y[2] + y[7];

    const V w127 = w125 * w126;

    const V w128 = -x[2] - x[3] + x[4] - x[7];
    const V w129 = OT_FMA(OT_FMA(y[1], y[0], 2), y[6], -2) + y[10] + y[11] + y[16] + y[21];

    const V w130 = w128 * w129;

    const V w131 = -x[1] - x[3];
    const V w132 = y[1] - y[0] + y[2] + y[3] - y[5] - y[6] + y[7] - y[8] + y[11] + y[13];

    const V w133 = w131 * w132;

    const V w134 = x[10] - x[11] - x[12] - x[14];
    const V w135 = y[22] - y[23] + y[24];

    const V w136 = w134 * w135;

    const V w137 = x[1] - x[0] + 3*x[2] + x[4] - x[10] + x[11] + 3*x[12] + x[14];
    const V w138 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[2], y[0], 2) - y[3] + y[4], y[7], -2), y[8], 2), y[9], -2) + y[10] + y[12] - y[13] + y[14] + y[17] - y[18] + y[19] + y[22] - y[23] + y[24];

    const V w139 = w137 * w138;

    const V w140 = x[6] + x[8];
    const V w141 = -y[1] - y[6] + y[16] + y[18] + y[21] + y[23];

    const V w142 = w140 * w141;

    const V w143 = OT_FMA(x[5] - x[6], x[7], -2);

    const V w144 = w143 * y[2];

    const V w145 = OT_FMA(OT_FMA(x[0], x[2], -2) - x[3] + x[4] + x[5], x[7], -2) + x[11] + x[14];
    const V w146 = y[2] - y[0] - y[5] - y[6] + y[7] - y[8] + y[16] + y[18] + y[21] + y[23];

    const V w147 = w145 * w146;

    const V w148 = x[3] - x[4] - x[12];
    const V w149 = OT_FMA(OT_FMA(OT_FMA(y[1], y[0], 2), y[6], -2) + y[10] + y[11] + y[16], y[21], 2);

    const V w150 = w148 * w149;

    const V w151 = OT_FMA(x[1] - x[0], x[2], 2) + x[3] + x[7];
    const V w152 = OT_FMA(y[1], y[0], 2) + y[10];

    const V w153 = w151 * w152;

    const V w154 = OT_FMA(x[6] - x[5] + 3*x[7] + x[8] - x[10] + x[11], x[12], 2) + x[13];
    const V w155 = OT_FMA(y[14], y[4], 2);

    const V w156 = w154 * w155;

    const V w157 = OT_FMA(2*y[1], y[4], 2) + y[11] + y[14] + y[22] - y[23] + y[24];

    const V w158 = x[12] * w157;

    const V w159 = x[4] - x[3] - x[13] + x[14];
    const V w160 = OT_FMA(OT_FMA(y[1] + y[2] + y[4], y[5], -2) - y[6] + y[7] - y[8] + y[15] + y[16] + y[18], y[20], 2) + y[21] + y[22] + y[24];

    const V w161 = w159 * w160;

    const V w162 = x[1] + x[2] + x[3] + x[12];
    const V w163 = OT_FMA(y[2], y[1], 2) + y[3] + y[4] + y[7] - y[8] + y[9] + y[11] + y[13];

    const V w164 = w162 * w163;

    const V w165 = x[1] + x[2] + x[3] + x[6] + x[7] + x[9] + x[11] + x[14];
    const V w166 = y[1] + y[6];

    const V w167 = w165 * w166;

    out[0] = -w3 - w6 - w15 - w32 - w41 - w55 + w66 - w69 - w72 - w75 - w80 - w82 - w88 - w97 - w115 - w144 - w147 + w150;
    out[1] = -w12 - w38 - w44 - w66 + w69 - w106 - w124 - w130 - w150 - w153;
    out[2] = -w15 - w32 - w41 - w72 - w77 - w82 + w106 - w144;
    out[3] = w6 + w12 + w38 + w55 + w66 - w69 + w80 + w88 + w97 + w106 + w115 + w124 + w130 + w133 + w147 + w150 + w153;
    out[4] = w6 + w9 + w12 + w15 + w26 + w32 + w38 + w41 + w44 + w55 - w69 + w72 + w75 + w77 + w80 + w82 + w88 + w97 + w106 + w112 + w115 + w124 + w130 + w133 + w136 + w139 + w144 + w147 + w150 + w153 - w158 + w164;
    out[5] = w17 + w32 + w55 + w57 + w75 + w85 + w88 - w97 - w127 + w144 + w153;
    out[6] = w12 + w38 + w44 - w47 - w57 + w80 + w82 + w94 + w106 + w118 + w121 + w124 + w167;
    out[7] = -w12 - w23 + w47 - w82 - w94 - w106 - w127 + w144;
    out[8] = w47 - w12 - w55 + w57 - w82 - w94 + w97 - w106 - w118 - w124 + w142;
    out[9] = w23 + w35 - w91 + w97 - w100 + w103 + w109 - w118 + w127 + w142 + w156;
    out[10] = w3 + w6 - w9 + w15 - w20 + w69 + w72 + w80 + w82 - w91 + w97 + w115 - w150 + w161;
    out[11] = -w63 - w69 - w80 - w82 - w94 - w100 - w118 - w121 - w136;
    out[12] = w6 + w15 - w20 - w26 + w29 - w49 + w82 + w97 - w106 - w109 - w144;
    out[13] = -w6 - w15 + w20 + w44 + w52 + w55 + w60 + w63 + w69 + w82 + w94 - w97 + w100 + w103 + w118 + w121 + w136 + w164;
    out[14] = OT_FMA(OT_FMA(OT_FMA(-2*w6, w15, -2), w20, 2) + w49 + w60 + w63 + w69 + w91 + w94, w97, -2) + w100 + w118 + w121 + w158;
