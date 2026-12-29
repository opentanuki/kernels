/* Generated from circuit C010373,
 * matrix-multiplication-63-products-m3-n5-p5.txt by tools/circuit_body.py:
 * 63 products and 276 linear gates, of which 18 are weighted gates OT_FMA(v,
 * u, w), with 1 separate scaling and 28 negations. Inputs x, y and output
 * out. */
    const V w1 = -y[0] - y[5] + y[10];

    const V w2 = x[12] * w1;

    const V w3 = x[6] + x[12];
    const V w4 = y[11] - y[5];

    const V w5 = w3 * w4;

    const V w6 = x[0] + x[1] + x[10] + x[11];

    const V w7 = w6 * y[7];

    const V w8 = x[5] - x[0];
    const V w9 = y[1] + y[2];

    const V w10 = w8 * w9;

    const V w11 = -x[10] - x[11];
    const V w12 = -y[1];

    const V w13 = w11 * w12;

    const V w14 = x[6] + x[7];

    const V w15 = w14 * y[11];

    const V w16 = -x[5] - x[12];

    const V w17 = w16 * y[0];

    const V w18 = x[10] + x[12];

    const V w19 = w18 * y[0];

    const V w20 = y[6] - y[1] - y[11];

    const V w21 = x[6] * w20;

    const V w22 = x[6] - x[11];
    const V w23 = y[1] + y[5] - y[6];

    const V w24 = w22 * w23;

    const V w25 = -x[11] - x[12];

    const V w26 = w25 * y[5];

    const V w27 = x[6] - x[2] + x[7];
    const V w28 = y[6] + y[7] - y[11];

    const V w29 = w27 * w28;

    const V w30 = x[2] + x[12];
    const V w31 = y[10] + y[12];

    const V w32 = w30 * w31;

    const V w33 = x[0] + x[10];
    const V w34 = y[0] + y[2] - y[7];

    const V w35 = w33 * w34;

    const V w36 = x[12] - x[0];
    const V w37 = y[0] + y[12];

    const V w38 = w36 * w37;

    const V w39 = x[7] - x[2];
    const V w40 = -y[6] - y[7] + y[11] + y[12];

    const V w41 = w39 * w40;

    const V w42 = -x[1] - x[2] + x[6] + x[7];
    const V w43 = -y[6] - y[7];

    const V w44 = w42 * w43;

    const V w45 = x[12] - x[7];
    const V w46 = y[11] - y[10];

    const V w47 = w45 * w46;

    const V w48 = -x[0] - x[10] - x[11];
    const V w49 = -y[1] - y[7];

    const V w50 = w48 * w49;

    const V w51 = -x[0] - x[2];

    const V w52 = w51 * y[12];

    const V w53 = -y[1] - y[2] + y[12];

    const V w54 = x[0] * w53;

    const V w55 = -x[5] - x[6];

    const V w56 = w55 * y[1];

    const V w57 = x[12] - x[1];

    const V w58 = w57 * y[5];

    const V w59 = -x[10] - x[1] + x[0];

    const V w60 = w59 * y[4];

    const V w61 = -x[2] - x[5] + x[0];
    const V w62 = y[3] - y[4];

    const V w63 = w61 * w62;

    const V w64 = x[7] + x[1] - x[6];
    const V w65 = y[8] - y[9];

    const V w66 = w64 * w65;

    const V w67 = -x[11] - x[5] + x[6];

    const V w68 = w67 * y[8];

    const V w69 = -x[2] - x[11] + x[12];

    const V w70 = w69 * y[14];

    const V w71 = -x[10] - x[7] + x[12];

    const V w72 = w71 * y[13];

    const V w73 = y[9] + y[4];

    const V w74 = x[1] * w73;

    const V w75 = y[8] + y[3];

    const V w76 = x[5] * w75;

    const V w77 = x[1] - x[5];
    const V w78 = y[4] + y[8];

    const V w79 = w77 * w78;

    const V w80 = y[14] + y[9];

    const V w81 = x[11] * w80;

    const V w82 = -y[14] - y[9] + y[13] + y[8];

    const V w83 = x[7] * w82;

    const V w84 = x[7] - x[11];
    const V w85 = -y[14] - y[9] + y[8];

    const V w86 = w84 * w85;

    const V w87 = -x[2];
    const V w88 = -y[14] - y[4] + y[13] + y[3];

    const V w89 = w87 * w88;

    const V w90 = y[13] + y[3];

    const V w91 = x[10] * w90;

    const V w92 = x[10] - x[2];
    const V w93 = y[4] - y[13] - y[3];

    const V w94 = w92 * w93;

    const V w95 = y[20] + y[15];

    const V w96 = x[4] * w95;

    const V w97 = x[3] - x[4];

    const V w98 = w97 * y[15];

    const V w99 = x[8] - x[9];

    const V w100 = w99 * y[21];

    const V w101 = y[21] + y[16];

    const V w102 = x[8] * w101;

    const V w103 = y[22] + y[17];

    const V w104 = x[14] * w103;

    const V w105 = x[13] - x[14];

    const V w106 = w105 * y[17];

    const V w107 = x[3] - x[8] + x[13] - x[4] + x[9] - x[14];

    const V w108 = w107 * y[23];

    const V w109 = x[3] - x[8] + x[13];
    const V w110 = y[23] + y[18];

    const V w111 = w109 * w110;

    const V w112 = x[4] + x[14];

    const V w113 = w112 * y[24];

    const V w114 = x[3] + x[13];

    const V w115 = w114 * y[19];

    const V w116 = x[4] + x[9];
    const V w117 = y[21] + y[20];

    const V w118 = w116 * w117;

    const V w119 = x[3] + x[8];
    const V w120 = y[16] + y[15];

    const V w121 = w119 * w120;

    const V w122 = x[8] + x[4];
    const V w123 = y[15] - y[21];

    const V w124 = w122 * w123;

    const V w125 = x[14] + x[9];
    const V w126 = y[22] + y[21];

    const V w127 = w125 * w126;

    const V w128 = x[13] + x[8];
    const V w129 = y[17] + y[16];

    const V w130 = w128 * w129;

    const V w131 = x[8] + x[14];
    const V w132 = y[17] - y[21];

    const V w133 = w131 * w132;

    const V w134 = OT_FMA(x[4], x[14], 2) - x[9];
    const V w135 = y[23] + y[22];

    const V w136 = w134 * w135;

    const V w137 = OT_FMA(x[3], x[13], 2) - x[8];
    const V w138 = y[18] + y[17];

    const V w139 = w137 * w138;

    const V w140 = x[3] - x[8] + x[13] + x[14];
    const V w141 = y[17] - y[23];

    const V w142 = w140 * w141;

    const V w143 = OT_FMA(OT_FMA(-x[9], x[4], 2), x[14], 2);
    const V w144 = y[24] + y[23] + y[19] + y[18];

    const V w145 = w143 * w144;

    const V w146 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(-x[8], x[3], 2), x[13], 2), x[4], -2) + x[9], x[14], -2);
    const V w147 = y[19] + y[18];

    const V w148 = w146 * w147;

    const V w149 = OT_FMA(OT_FMA(x[3] - x[8] + x[13], x[4], -2) + x[9], x[14], -2);
    const V w150 = -y[23] - y[19] - y[18];

    const V w151 = w149 * w150;

    const V w152 = OT_FMA(OT_FMA(x[13], x[3], 2), x[4], -2) - x[14];
    const V w153 = y[24] + y[20];

    const V w154 = w152 * w153;

    const V w155 = OT_FMA(x[13], x[3], 2);
    const V w156 = y[24] + y[20] + y[19] + y[15];

    const V w157 = w155 * w156;

    const V w158 = OT_FMA(-x[13], x[3], -2) + x[4];
    const V w159 = y[24] + y[20] + y[15];

    const V w160 = w158 * w159;

    out[0] = w32 - w2 - w38 + w52 - w58 + w96 + w98;
    out[1] = -w7 - w13 + w15 + w29 + w44 + w50 - w98 - w102 + w121 - w124;
    out[2] = w7 + w13 - w50 - w52 - w54 + w100 - 3*w104 - w106 + w108 + w127 + w133 + w136 + w142;
    out[3] = w60 + w63 + w76 + w79 + w91 + w94 + w106 + w108 + w111 - w115 - w139 + w142 + w148 + w151;
    out[4] = w60 + w74 + w89 + w91 + w94 - w96 - w115 + w157 + w160;
    out[5] = w2 - w5 + w15 - w17 + w47 - w96 + w100 + w118 + w124;
    out[6] = w15 + w21 - w56 - w100 + w102;
    out[7] = w10 - w21 + w29 + w41 - w52 - w54 + w56 + w100 - w104 + w127 + w133;
    out[8] = OT_FMA(w68 + w76 + w81 + w83 - w86, w108, 2) - w111 - w115 + w148 + w151;
    out[9] = OT_FMA(w66 + w68 + w74 - w79 + w81 - w86 + w111, w113, 2) + w115 - w145 + w151;
    out[10] = OT_FMA(w2 + w19 - w26 - w96, w98, -2) - w113 - w154 - w160;
    out[11] = w5 + w13 + w21 + w24 - w26 - w102 - w106 + w130 - w133;
    out[12] = -w13 - w19 + w35 + w38 + w50 + w54 + w104 + w106;
    out[13] = w72 + w81 + w83 - w86 + w91 - w106 - w111 + w139 - w142;
    out[14] = OT_FMA(w70 + w81 + w89 + w91 + w94 + w96 + w113, w115, 2) - w157 - w160;
