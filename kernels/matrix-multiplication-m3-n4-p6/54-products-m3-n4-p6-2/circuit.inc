/* Generated from circuit C010364,
 * matrix-multiplication-54-products-m3-n4-p6-2.txt by tools/circuit_body.py:
 * 54 products and 538 linear gates, of which 156 are weighted gates
 * OT_FMA(v, u, w), with 35 separate scalings and 29 negations. Inputs x, y
 * and output out. */
    const V w1 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*x[0], x[1], 0.5f), x[2], -0.5f), x[4], -0.5f), x[5], -0.5f), x[6], 0.5f);
    const V w2 = -y[3] - y[6] - y[9] + y[12] - y[18];

    const V w3 = w1 * w2;

    const V w4 = x[2] + x[3] + x[10] + x[11];
    const V w5 = OT_FMA(OT_FMA(-0.5f*y[7], y[13], 0.5f) + y[17], y[19], 0.5f);

    const V w6 = w4 * w5;

    const V w7 = x[8] - x[4];
    const V w8 = y[2] - y[1] - y[3] - y[5] + y[7] - y[8] - y[15] - y[17] - y[21] - y[23];

    const V w9 = w7 * w8;

    const V w10 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-0.5f*x[4], x[5], -0.5f), x[7], -0.5f), x[8], 0.5f), x[9], 0.5f), x[11], 0.5f);
    const V w11 = y[4] - y[0] + y[7] - y[8] - y[12] + y[13] - y[14] + y[16] - y[18] + y[19] - y[20] + y[22];

    const V w12 = w10 * w11;

    const V w13 = x[1] - x[0] - x[3] - x[8] + x[9] - x[11];
    const V w14 = -y[10] - y[11] + y[16] - y[17] + y[22] + y[23];

    const V w15 = w13 * w14;

    const V w16 = x[0] + x[1] + x[3] + x[8] - x[9] + x[11];
    const V w17 = -y[3] - y[11] - y[15] - y[17] - y[21] - y[23];

    const V w18 = w16 * w17;

    const V w19 = x[5] - x[4] + x[7];
    const V w20 = OT_FMA(OT_FMA(0.5f*y[3], y[15], 0.5f), y[21], -0.5f);

    const V w21 = w19 * w20;

    const V w22 = x[0] + x[1] - x[3] + x[6] + x[7];
    const V w23 = y[6] - y[10] + y[12] + y[16] - y[18] + y[22];

    const V w24 = w22 * w23;

    const V w25 = x[1] - x[0] + x[3] - x[8] + x[9] + x[11];
    const V w26 = -y[1] - y[10] - y[13] + y[16] + y[19] - y[22];

    const V w27 = w25 * w26;

    const V w28 = x[5] - x[4] + x[7] + x[10] - x[11];
    const V w29 = OT_FMA(OT_FMA(OT_FMA(0.5f*y[0], y[4], -0.5f), y[6], -0.5f), y[10], 0.5f) - y[15] - y[17];

    const V w30 = w28 * w29;

    const V w31 = -x[4] - x[5] - x[7] - x[10] + x[11];
    const V w32 = y[4] - y[0] + y[10] - y[12] + y[18];

    const V w33 = w31 * w32;

    const V w34 = OT_FMA(OT_FMA(OT_FMA(-x[4], x[8], 0.5f), x[9], 0.5f), x[10], -0.5f);
    const V w35 = -y[1] - y[8] - y[13] + y[14] + y[19] - y[20];

    const V w36 = w34 * w35;

    const V w37 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*x[0], x[1], 0.5f), x[3], 0.5f), x[8], 0.5f), x[9], 0.5f), x[11], 0.5f);
    const V w38 = y[1] + y[7] + y[11] - y[17] + y[23];

    const V w39 = w37 * w38;

    const V w40 = x[0] - x[1] - x[3] - x[10] - x[11];
    const V w41 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(-0.5f*y[1], y[7], 0.5f), y[8], -0.5f), y[14], -0.5f), y[20], -0.5f);

    const V w42 = w40 * w41;

    const V w43 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-0.5f*x[0], x[1], 0.5f), x[3], -0.5f), x[4], 0.5f), x[5], -0.5f), x[7], 0.5f);
    const V w44 = y[2] - y[0] + y[6] + y[14] + y[20];

    const V w45 = w43 * w44;

    const V w46 = x[5] - x[4] + x[6];
    const V w47 = -y[15] - y[17];

    const V w48 = w46 * w47;

    const V w49 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*x[0], x[1], 0.5f), x[2], -0.5f), x[4], -0.5f), x[5], 0.5f), x[6], 0.5f);
    const V w50 = OT_FMA(y[15] - y[9], y[17], 2) + y[21];

    const V w51 = w49 * w50;

    const V w52 = OT_FMA(OT_FMA(-0.5f*x[8], x[9], -0.5f), x[10], 0.5f);
    const V w53 = y[1] + y[7];

    const V w54 = w52 * w53;

    const V w55 = -x[8] - x[9] + x[11];
    const V w56 = -y[5] - y[17] + y[23];

    const V w57 = w55 * w56;

    const V w58 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-0.5f*x[4], x[5], -0.5f), x[7], -0.5f), x[8], 0.5f), x[9], 0.5f), x[10], -0.5f);
    const V w59 = y[6] + y[7] - y[8] - y[10] - y[12] + y[13] - y[14] + y[16] - y[18] + y[19] - y[20] + y[22];

    const V w60 = w58 * w59;

    const V w61 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*x[0], x[1], 0.5f), x[3], -0.5f), x[4], 0.5f), x[5], -0.5f), x[7], 0.5f);
    const V w62 = y[2] - y[0] + y[6] + y[8];

    const V w63 = w61 * w62;

    const V w64 = x[8] - x[9] - x[10];
    const V w65 = y[0] - y[4] - y[6] + y[10];

    const V w66 = w64 * w65;

    const V w67 = OT_FMA(0.5f*x[10], x[11], -0.5f);
    const V w68 = y[10] - y[16] + y[22];

    const V w69 = w67 * w68;

    const V w70 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(-0.5f*x[2], x[3], 0.5f), x[4], -0.5f), x[5], 0.5f), x[6], 0.5f);
    const V w71 = y[3] - y[8] - y[14] + y[15] - y[20] - y[21];

    const V w72 = w70 * w71;

    const V w73 = OT_FMA(OT_FMA(OT_FMA(x[4], x[8], -0.5f), x[9], -0.5f), x[11], 0.5f);
    const V w74 = -y[3] - y[5] + y[7] - y[8] + y[13] - y[14] - y[15] - y[17] - y[19] + y[20] - y[21] - y[23];

    const V w75 = w73 * w74;

    const V w76 = x[0] + x[1] - x[2];
    const V w77 = -y[17];

    const V w78 = w76 * w77;

    const V w79 = x[1] - x[0] + x[3] - x[8] + x[9] + x[10];
    const V w80 = y[7] + y[10] + y[13] - y[16] - y[19] + y[22];

    const V w81 = w79 * w80;

    const V w82 = x[0] - x[1] - x[2] - x[4] + x[5] + x[6];
    const V w83 = y[3] - y[8] - y[9] - y[14] - y[20];

    const V w84 = w82 * w83;

    const V w85 = OT_FMA(OT_FMA(0.5f*x[0], x[1], 0.5f), x[3], -0.5f);
    const V w86 = y[16] - y[10] + y[22];

    const V w87 = w85 * w86;

    const V w88 = OT_FMA(OT_FMA(-0.5f*x[0], x[1], -0.5f), x[3], -0.5f);
    const V w89 = -y[3] - y[15] - y[21];

    const V w90 = w88 * w89;

    const V w91 = x[2] - x[3];
    const V w92 = OT_FMA(OT_FMA(0.5f*y[7], y[13], 0.5f), y[19], -0.5f);

    const V w93 = w91 * w92;

    const V w94 = x[6] - x[7] - x[10] + x[11];
    const V w95 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*y[6], y[10], -0.5f), y[12], 0.5f) + y[15], y[16], -0.5f) + y[17], y[18], -0.5f), y[22], 0.5f);

    const V w96 = w94 * w95;

    const V w97 = OT_FMA(OT_FMA(0.5f*x[0], x[1], -0.5f), x[3], -0.5f);
    const V w98 = -y[8] - y[14] - y[20];

    const V w99 = w97 * w98;

    const V w100 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-0.5f*x[4], x[5], 0.5f), x[7], 0.5f), x[8], 0.5f), x[9], -0.5f), x[11], -0.5f);
    const V w101 = y[0] - y[4] - y[6] - y[9] + y[10] - y[11] - y[15] - y[17] - y[21] - y[23];

    const V w102 = w100 * w101;

    const V w103 = -x[0];
    const V w104 = y[6] - y[0];

    const V w105 = w103 * w104;

    const V w106 = x[4] + x[5] - x[6] - x[8] - x[9] + x[10];
    const V w107 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-0.5f*y[6], y[10], 0.5f), y[12], 0.5f) - y[13] + y[14], y[16], -0.5f), y[18], 0.5f), y[22], -0.5f);

    const V w108 = w106 * w107;

    const V w109 = OT_FMA(OT_FMA(OT_FMA(-0.5f*x[2], x[3], 0.5f), x[6], 0.5f), x[7], -0.5f);
    const V w110 = y[8] - y[3] - y[14] - y[15] + y[20] + y[21];

    const V w111 = w109 * w110;

    const V w112 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-0.5f*x[4], x[5], -0.5f), x[7], 0.5f), x[8], 0.5f), x[9], 0.5f), x[11], -0.5f);
    const V w113 = y[7] - y[8] + y[9] + y[11] + y[13] - y[14] - y[15] - y[17] - y[19] + y[20] - y[21] - y[23];

    const V w114 = w112 * w113;

    const V w115 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*x[2], x[3], -0.5f), x[4], 0.5f), x[5], -0.5f), x[7], 0.5f);
    const V w116 = OT_FMA(-y[7] - y[13], y[14], 2) + y[19];

    const V w117 = w115 * w116;

    const V w118 = x[6] + x[7];
    const V w119 = y[10] - y[6] + y[12] - y[16] + y[18] - y[22];

    const V w120 = w118 * w119;

    const V w121 = x[5] - x[4] - x[7];
    const V w122 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-0.5f*y[7], y[8], 0.5f), y[13], -0.5f), y[14], 0.5f), y[19], 0.5f), y[20], -0.5f);

    const V w123 = w121 * w122;

    const V w124 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-0.5f*x[4], x[5], 0.5f), x[7], 0.5f), x[8], 0.5f), x[9], 0.5f), x[11], -0.5f);
    const V w125 = -y[3] - y[9] - y[11] + y[17] - y[23];

    const V w126 = w124 * w125;

    const V w127 = x[8] - x[9] + x[11];
    const V w128 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*y[3], y[5], 0.5f), y[15], 0.5f), y[17], 0.5f), y[21], 0.5f), y[23], 0.5f);

    const V w129 = w127 * w128;

    const V w130 = OT_FMA(OT_FMA(OT_FMA(0.5f*x[2], x[3], 0.5f), x[6], -0.5f), x[7], -0.5f);
    const V w131 = -y[3] - y[6] - y[12] - y[15] - y[18] - y[21];

    const V w132 = w130 * w131;

    const V w133 = x[0] - x[1] - x[2] + x[8] - x[9] - x[10];
    const V w134 = OT_FMA(OT_FMA(-0.5f*y[7], y[13], -0.5f) + y[16], y[19], 0.5f);

    const V w135 = w133 * w134;

    const V w136 = x[10] + x[11];
    const V w137 = y[7] - y[8] + y[13] - y[14] + y[19] - y[20];

    const V w138 = w136 * w137;

    const V w139 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*x[0], x[1], 0.5f), x[2], -0.5f), x[6], 0.5f), x[7], 0.5f);
    const V w140 = y[3] + y[6] - y[12] + y[15] + y[18] + y[21];

    const V w141 = w139 * w140;

    const V w142 = -x[0] - x[8];
    const V w143 = y[4] + y[5] + y[10] + y[17] - y[23];

    const V w144 = w142 * w143;

    const V w145 = OT_FMA(OT_FMA(OT_FMA(x[0], x[8], 0.5f), x[9], -0.5f), x[11], 0.5f);
    const V w146 = -y[5] - y[10] + y[16] - y[17] + y[22] + y[23];

    const V w147 = w145 * w146;

    const V w148 = -x[0] - x[1] + x[3] + x[4] + x[5] - x[7];
    const V w149 = y[0] - y[2] - y[8] + y[12] - y[18];

    const V w150 = w148 * w149;

    const V w151 = OT_FMA(OT_FMA(0.5f*x[4], x[5], 0.5f), x[7], 0.5f);
    const V w152 = y[12] - y[6] - y[18];

    const V w153 = w151 * w152;

    const V w154 = x[0] + x[1] + x[3] + x[10] + x[11];
    const V w155 = OT_FMA(0.5f*y[1], y[7], 0.5f) - y[17];

    const V w156 = w154 * w155;

    const V w157 = -x[4];
    const V w158 = -y[2] - y[8];

    const V w159 = w157 * w158;

    const V w160 = OT_FMA(OT_FMA(OT_FMA(-x[0], x[8], -0.5f), x[9], 0.5f), x[10], 0.5f);
    const V w161 = y[4] - y[0] + y[6] + y[16] + y[22];

    const V w162 = w160 * w161;

    out[0] = OT_FMA(OT_FMA(-w87, w24, 0.5f) - w90 + w105, w120, 0.5f) - w132 + w141;
    out[1] = OT_FMA(w6 - w42 - w78 + w93 + w99, w138, -0.5f) + w156;
    out[2] = w63 - w45 + w93 + w99 + w105 + w117 + w123;
    out[3] = OT_FMA(-w48 - w51 - w72 - w78, w84, 0.5f) + w90 - w99;
    out[4] = OT_FMA(0.5f*w66, w81, 0.5f) - w87 + w93 + w105 - w135 - w162;
    out[5] = OT_FMA(-0.5f*w15, w18, -0.5f) + w78 + w87 - w90 - w129 - w147;
    out[6] = OT_FMA(OT_FMA(OT_FMA(-w63, w24, 0.5f) - w87, w120, 0.5f), w150, 0.5f) - w153 + w159;
    out[7] = OT_FMA(w21 + w36 - w54 - w60 - w72 + w93 + w108 - w111 + w117, w120, 0.5f);
    out[8] = w21 - w72 + w93 - w111 + w117 + w123 + w159;
    out[9] = w3 - w21 - w48 - w51 - w78 + w141 + w153;
    out[10] = OT_FMA(OT_FMA(OT_FMA(w30, w24, 0.5f), w33, -0.5f) - w48 - w63 - w69 - w87 - w96, w150, 0.5f) + w159;
    out[11] = OT_FMA(w51 - w3, w57, 0.5f) - w75 + w78 - w114 + w123 - w126 - w141 - w153;
    out[12] = OT_FMA(OT_FMA(OT_FMA(-w12, w33, 0.5f), w57, -0.5f) + w60 - w105, w138, 0.5f) - w144 + w147 - w153 + w162;
    out[13] = OT_FMA(OT_FMA(OT_FMA(w42, w27, 0.5f) - w54 - w69, w81, 0.5f) - w99, w138, 0.5f);
    out[14] = OT_FMA(OT_FMA(w9, w27, 0.5f) - w36 + w42 - w69 + w75, w81, 0.5f) - w99 + w129 + w159;
    out[15] = OT_FMA(OT_FMA(-w21, w18, -0.5f) - w30 - w39 - w54, w66, -0.5f) - w90 + w102 - w126 + w156;
    out[16] = OT_FMA(-0.5f*w57, w66, -0.5f) - w69 - w105 - w144 + w147 + w162;
    out[17] = OT_FMA(OT_FMA(w39, w18, 0.5f) + w54, w57, 0.5f) + w90 + w129 - w156;
