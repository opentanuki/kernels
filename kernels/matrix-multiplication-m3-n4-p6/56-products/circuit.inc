/* Generated from circuit C010695,
 * matrix-multiplication-56-products-m3-n4-p6.txt by tools/circuit_body.py:
 * 56 products and 795 linear gates, of which 45 are weighted gates OT_FMA(v,
 * u, w), with 1 separate scaling and 34 negations. Inputs x, y and output
 * out. */
    const V w1 = -x[2];
    const V w2 = OT_FMA(OT_FMA(OT_FMA(-2*y[0], y[1], -2) + y[2], y[4], -2), y[5], -2) - y[8] - y[12] - y[13] - y[16] - y[17] + y[18] + y[19] - y[20] + y[22] + y[23];

    const V w3 = w1 * w2;

    const V w4 = x[0] - x[2] + x[3] - x[6] + x[8] - x[10] + x[11];
    const V w5 = y[2] - y[0] - y[4] - y[5] + y[7] + y[13];

    const V w6 = w4 * w5;

    const V w7 = x[2] - x[0] - x[8] + x[10];

    const V w8 = w7 * y[2];

    const V w9 = -x[1] - x[9] + x[10];
    const V w10 = -y[0] - y[1] + y[2] + y[3] - y[4] - y[5] + y[6] + y[7] - y[8] + y[9] + y[10] + y[11] + y[15] + y[18] + y[19] - y[20] + y[22] + y[23];

    const V w11 = w9 * w10;

    const V w12 = x[2] - x[1] + x[3] - x[9] + x[11];
    const V w13 = -y[0] - y[1] - y[4] - y[5] - y[8] - y[14] + y[18] + y[19] - y[20] + y[22] + y[23];

    const V w14 = w12 * w13;

    const V w15 = -x[3];
    const V w16 = y[8] + y[20];

    const V w17 = w15 * w16;

    const V w18 = -x[6];
    const V w19 = y[0] - y[2] + y[3] + y[4] + y[5] - y[7] + y[9] - y[13] + y[15];

    const V w20 = w18 * w19;

    const V w21 = x[4] - x[5] + x[7];
    const V w22 = OT_FMA(y[5], y[2], -2) - y[7] - y[8] - y[10] + y[11] - y[13] - y[14] - y[16] + y[17];

    const V w23 = w21 * w22;

    const V w24 = x[3] + x[7];
    const V w25 = OT_FMA(-y[2], y[0], -2) - y[3] - y[4] - y[5] - y[6] - y[8] - y[9] - y[10] - y[12] - y[14] - y[15] - y[16] + y[18] + y[23];

    const V w26 = w24 * w25;

    const V w27 = x[1] + x[5] - x[6];
    const V w28 = OT_FMA(OT_FMA(-y[0] - y[1], y[2], 2) - y[4], y[5], -2) + y[6] + y[7] + y[10] + y[14] - y[17] + y[18] + y[19] - y[20] + y[22] + y[23];

    const V w29 = w27 * w28;

    const V w30 = x[5] - x[4] - x[7];
    const V w31 = OT_FMA(y[0], y[2], -2) + y[3] + y[4] + y[5] - y[7] - y[8] - y[10] + y[11] - y[13] - y[14] - y[16] + y[17];

    const V w32 = w30 * w31;

    const V w33 = x[0] - x[2] + x[4] - x[6] + x[8] - x[10];
    const V w34 = y[2] + y[4] - y[5] - y[20] - y[22] + y[23];

    const V w35 = w33 * w34;

    const V w36 = x[1] - x[2] + x[5] - x[6];
    const V w37 = OT_FMA(y[2] - y[0] - y[4], y[5], -2) - y[8] + y[14] - y[17] + y[18] - y[20] + y[22] + y[23];

    const V w38 = w36 * w37;

    const V w39 = x[4] - x[1] - x[5] + x[7] - x[9];
    const V w40 = -y[8] - y[10] + y[11];

    const V w41 = w39 * w40;

    const V w42 = x[10] - x[8];
    const V w43 = y[19] - y[1];

    const V w44 = w42 * w43;

    const V w45 = x[5] - x[6] - x[7] + x[9] - x[10] - x[11];
    const V w46 = y[2] - y[1] - y[5] + y[12] + y[15] + y[16] + y[19];

    const V w47 = w45 * w46;

    const V w48 = x[2] - x[0] - x[3];
    const V w49 = OT_FMA(OT_FMA(-y[0], y[2], 2), y[5], -2) + y[8] + y[13] + y[14] + y[16] - y[17] - y[19] - y[22] + y[23];

    const V w50 = w48 * w49;

    const V w51 = x[2] - x[0] - x[3] - x[8] - x[11];
    const V w52 = y[1] + y[7] + y[13];

    const V w53 = w51 * w52;

    const V w54 = x[5] - x[6] - x[7] - x[11];
    const V w55 = y[3] + y[6] + y[9] + y[10] + y[18] + y[22];

    const V w56 = w54 * w55;

    const V w57 = x[2] - x[0] - x[3] - x[4] + x[6] - x[7] - x[8] + x[10] - x[11];
    const V w58 = OT_FMA(OT_FMA(-y[0], y[2], 2), y[5], -2) + y[7] + y[13] + y[14] + y[16] - y[17] - y[20] - y[22] + y[23];

    const V w59 = w57 * w58;

    const V w60 = x[2] - x[0] - x[4] + x[5] - x[7] - x[8] + x[10];
    const V w61 = y[4] - y[5] - y[20] - y[22] + y[23];

    const V w62 = w60 * w61;

    const V w63 = x[1] - x[0] - x[3];
    const V w64 = OT_FMA(-y[4], y[1], -2) + y[5] - y[13] - y[14] - y[16] + y[17] + y[19];

    const V w65 = w63 * w64;

    const V w66 = OT_FMA(x[0] - x[2] + x[3] + x[4] + x[5], x[6], -2) + x[8] - x[10];
    const V w67 = y[4] - y[20] - y[22] + y[23];

    const V w68 = w66 * w67;

    const V w69 = -x[1];
    const V w70 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(-y[0], y[2], 2), y[5], -2) + y[6], y[7], 2), y[10], 2) + y[13] + y[14] + y[16] - y[17] + y[18] + y[19] - y[20] + y[22] + y[23];

    const V w71 = w69 * w70;

    const V w72 = x[0] - x[2] + x[3];
    const V w73 = y[7] + y[19];

    const V w74 = w72 * w73;

    const V w75 = -x[0] - x[3] - x[8] - x[11];
    const V w76 = -y[2] - y[4] + y[5] - y[14] - y[16] + y[17];

    const V w77 = w75 * w76;

    const V w78 = -x[1] - x[4] - x[7];
    const V w79 = -y[1] - y[2] - y[4] + y[5] - y[7] - y[8] - y[10] + y[11] - y[13] - y[14] - y[16] + y[17];

    const V w80 = w78 * w79;

    const V w81 = x[1] - x[2] - x[3] + x[9] - x[10];
    const V w82 = y[8] - y[3] + y[20] + y[21];

    const V w83 = w81 * w82;

    const V w84 = x[5] - x[6] - x[7];
    const V w85 = y[2] - y[1] - y[5] + y[19] - y[20] + y[23];

    const V w86 = w84 * w85;

    const V w87 = x[6] - x[5] + x[7] - x[8] + x[10];
    const V w88 = y[2] - y[1] - y[5] + y[19];

    const V w89 = w87 * w88;

    const V w90 = x[7] + x[11];
    const V w91 = y[6] + y[9] + y[10] + y[18] + y[21] + y[22];

    const V w92 = w90 * w91;

    const V w93 = x[1] - x[2] - x[3] + x[8] - x[10];
    const V w94 = y[2] - y[1] + y[19];

    const V w95 = w93 * w94;

    const V w96 = x[6] - x[5];
    const V w97 = OT_FMA(OT_FMA(-y[0], y[2], 2), y[5], -2) + y[6] + y[7] + y[10] + y[13] + y[14] + y[16] - y[17] + y[18] - y[20] + y[23];

    const V w98 = w96 * w97;

    const V w99 = x[2] - x[0] - x[3] - x[4] + x[5] - x[7] - x[8] + x[10] - x[11];
    const V w100 = OT_FMA(OT_FMA(-y[0], y[2], 2) - y[3], y[5], -2) + y[7] + y[13] + y[14] + y[16] - y[17] - y[20] - y[22] + y[23];

    const V w101 = w99 * w100;

    const V w102 = x[0] - x[2];
    const V w103 = y[2] + y[4] - y[5] + y[8] - y[22] + y[23];

    const V w104 = w102 * w103;

    const V w105 = x[9] - x[11];
    const V w106 = -y[0] - y[1] + y[2] - y[4] - y[5] + y[18] + y[19] - y[20] + y[22] + y[23];

    const V w107 = w105 * w106;

    const V w108 = x[0] - x[2] + x[3] + x[8] - x[10] + x[11];
    const V w109 = y[2] - y[0] - y[3] - y[4] - y[5] + y[7] + y[13];

    const V w110 = w108 * w109;

    const V w111 = x[1] - x[2] + x[9] - x[10];
    const V w112 = OT_FMA(y[8], y[3], -2) - y[15] + y[20] + y[21];

    const V w113 = w111 * w112;

    const V w114 = x[1] - x[2] - x[3];
    const V w115 = -y[0] - y[4] - y[5] - y[8] + y[18] - y[20] + y[22] + y[23];

    const V w116 = w114 * w115;

    const V w117 = x[2] - x[0] - x[3] - x[4] - x[7];
    const V w118 = y[0] + y[1] - y[2] + y[4] + y[5];

    const V w119 = w117 * w118;

    const V w120 = x[1] + x[5];
    const V w121 = y[5] - y[2] - y[8] + y[11] - y[14] + y[17];

    const V w122 = w120 * w121;

    const V w123 = x[0] - x[2] + x[3] + x[9] - x[10];
    const V w124 = -y[0] - y[1] + y[2] - y[3] - y[4] - y[5] + y[7] + y[19];

    const V w125 = w123 * w124;

    const V w126 = x[8] - x[9] + x[11];
    const V w127 = -y[0] - y[1] + y[2] - y[3] - y[4] - y[5] + y[19];

    const V w128 = w126 * w127;

    const V w129 = x[1] - x[3] + x[9] - x[11];
    const V w130 = y[2] + y[8] + y[14];

    const V w131 = w129 * w130;

    const V w132 = x[7] - x[5] - x[9] + x[11];
    const V w133 = y[0] + y[3] + y[4] + y[6] + y[9] + y[10] + y[12] + y[15] + y[16];

    const V w134 = w132 * w133;

    const V w135 = -x[1] - x[8] - x[11];
    const V w136 = -y[1] - y[2] - y[4] + y[5] - y[7] - y[13] - y[14] - y[16] + y[17];

    const V w137 = w135 * w136;

    const V w138 = x[4] + x[7];
    const V w139 = OT_FMA(OT_FMA(y[0], y[2], -2), y[5], 2) - y[7] - y[8] - y[10] + y[11] - y[13] - y[14] - y[16] + y[17];

    const V w140 = w138 * w139;

    const V w141 = x[9] - x[10];
    const V w142 = y[3] + y[6] - y[8] + y[9] + y[10] + y[11] + y[18] - y[20] + y[22] + y[23];

    const V w143 = w141 * w142;

    const V w144 = x[6] - x[5] + x[7] - x[9] + x[11];
    const V w145 = y[2] - y[1] + y[3] - y[5] + y[6] + y[9] + y[10] + y[12] + y[15] + y[16] + y[18] + y[19] - y[20] + y[22] + y[23];

    const V w146 = w144 * w145;

    const V w147 = x[2] - x[0] - x[3] - x[5] + x[6];
    const V w148 = -y[1] - y[2] + y[5] - y[13] - y[14] - y[16] + y[17] + y[19];

    const V w149 = w147 * w148;

    const V w150 = -x[3] - x[5] + x[6];
    const V w151 = -y[0] - y[5] - y[8] + y[18] - y[20] + y[23];

    const V w152 = w150 * w151;

    const V w153 = -x[11];
    const V w154 = y[21] - y[3];

    const V w155 = w153 * w154;

    const V w156 = x[2] - x[1] + x[3] - x[9] + x[10] + x[11];
    const V w157 = y[2] - y[3] + y[8] + y[14] + y[20] + y[21];

    const V w158 = w156 * w157;

    const V w159 = x[1] + x[6] + x[9];
    const V w160 = y[3] + y[9] + y[15];

    const V w161 = w159 * w160;

    const V w162 = y[3] - y[1] + y[6] - y[8] + y[9] + y[10] + y[11] + y[12] - y[14] + y[15] + y[16] + y[17] + y[18] + y[19] - y[20] + y[22] + y[23];

    const V w163 = x[10] * w162;

    const V w164 = x[3] + x[6] + x[7];
    const V w165 = y[0] + y[2] + y[3] + y[4] + y[6] + y[8] + y[9] + y[10] + y[12] + y[14] + y[15] + y[16];

    const V w166 = w164 * w165;

    out[0] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(w3 + w8 + w14 - w17, w29, 2), w38, -2) + w44 + w50 - w65 + w71 + w95, w98, 2) + w104 + w107, w116, 2) - w131, w149, 2), w152, -2);
    out[1] = -w8 - w44 + w53 + w65 + w74 - w77 - w95 + w137;
    out[2] = -w8 - w14 - w17 - w44 - w95 - w107 - w116 + w131;
    out[3] = w17 - w11 + w71 + w74 + w80 - w83 + w113 + w119 - w125 + w140 - w143;
    out[4] = w38 - w29 - w53 - w71 - w74 + w77 - w98 - w116 - w137 - w149 + w152;
    out[5] = OT_FMA(-w8 - w14 - w29 + w38 - w44 - w50 - w71 - w80 - w95 - w98 - w104 - w107, w116, -2) - w119 + w131 - w140 - w149 + w152;
    out[6] = OT_FMA(OT_FMA(w17 - w8 + w20 - w23 - w29 - w44 - w50 - w62 - w68 - w71 - w80, w86, 2) + w89, w98, -2) - w104 + w107 - w119 - w122 - w134 + w146 - w149;
    out[7] = w17 - w6 + w23 + w32 + w35 - w44 - w50 - w59 - w68 + w89 + w101 - w104 + w110 - w119 - w149;
    out[8] = w8 + w17 + w26 + w35 + w62 - w86 - w107 + w134 - w146 + w152 + w166;
    out[9] = -w6 - w20 + w56 - w59 + w92 + w98 + w101 + w110 + w155;
    out[10] = w6 + w8 - w17 + w29 - w32 + w44 + w50 + w59 + w62 + w68 + w71 + w80 - w86 - w89 + w98 - w101 + w104 - w110 + w119 + w122 + w149;
    out[11] = OT_FMA(w8 + w26 + w29 + w44 + w50 + w62 + w68 + w71 + w80, w86, -2) - w89 + w98 + w104 - w107 + w119 + w122 + w134 + w140 - w146 + w149 + w152 + w166;
    out[12] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(w8 - w6 - w11 - w17 - w20 - w32 - w41 + w44, w47, -2) + w50 - w53, w56, -2) + w62 + w71, w80, 2), w86, -2), w89, -2) - w101 + w104 - w107, w119, 2) - w125 - w128 - w137, w140, 2), w143, -2), w146, -2) - w161 - w163;
    out[13] = w44 - w53 - w74 - w110 + w125 + w128;
    out[14] = w14 + w44 + w83 + w95 + w107 + w116 + w155 + w158;
    out[15] = w6 + w11 + w20 - w71 - w74 - w80 - w110 - w119 + w125 - w140 + w143 - w155 + w161;
    out[16] = w17 - w8 + w32 + w41 - w44 + w47 - w50 + w53 + w56 - w62 + w74 - w80 + w86 + w89 + w101 - w104 + w110 - w119 + w137 - w140 + w143 + w146 + w163;
    out[17] = w14 + w47 + w56 + w83 + w86 + w89 + w95 + w107 + w116 + w143 + w146 + w155 + w158 + w163;
