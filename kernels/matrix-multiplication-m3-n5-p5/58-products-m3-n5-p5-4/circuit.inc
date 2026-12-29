/* Generated from circuit C010440,
 * matrix-multiplication-58-products-m3-n5-p5-4.txt by tools/circuit_body.py:
 * 58 products and 369 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 32 negations. Inputs x, y and output
 * out. */
    const V w1 = -y[4] - y[10] + y[12] - y[14];

    const V w2 = x[12] * w1;

    const V w3 = y[4] - y[15] + y[17] - y[19];

    const V w4 = x[13] * w3;

    const V w5 = x[12] - x[5];
    const V w6 = y[4] - y[13];

    const V w7 = w5 * w6;

    const V w8 = -x[0] - x[13];
    const V w9 = y[4] + y[16];

    const V w10 = w8 * w9;

    const V w11 = -x[0];
    const V w12 = y[1] - y[0] - y[2] - y[16];

    const V w13 = w11 * w12;

    const V w14 = -x[0] - x[3] + x[8];
    const V w15 = y[1] - y[0] - y[2] + y[3] - y[16];

    const V w16 = w14 * w15;

    const V w17 = x[1] + x[3] - x[13];
    const V w18 = y[9] + y[15];

    const V w19 = w17 * w18;

    const V w20 = x[7] - x[9] - x[12];
    const V w21 = -y[12] - y[24];

    const V w22 = w20 * w21;

    const V w23 = x[12] - x[10] - x[13];

    const V w24 = w23 * y[4];

    const V w25 = x[3] - x[4] - x[13];
    const V w26 = -y[17] - y[24];

    const V w27 = w25 * w26;

    const V w28 = -x[5];
    const V w29 = -y[0] - y[2] + y[3] + y[13];

    const V w30 = w28 * w29;

    const V w31 = -x[6] - x[7] + x[12];
    const V w32 = y[9] + y[10];

    const V w33 = w31 * w32;

    const V w34 = x[1] + x[3] + x[6] + x[7] - x[11] - x[12] - x[13];

    const V w35 = w34 * y[9];

    const V w36 = x[4] - x[3] - x[7] + x[9] + x[12] + x[13] - x[14];
    const V w37 = -y[24];

    const V w38 = w36 * w37;

    const V w39 = x[7] - x[8] - x[12];
    const V w40 = y[9] - y[13] - y[14] - y[24];

    const V w41 = w39 * w40;

    const V w42 = x[10] - x[5] + x[11];
    const V w43 = y[8] - y[0];

    const V w44 = w42 * w43;

    const V w45 = -x[10] - x[11];
    const V w46 = -y[0];

    const V w47 = w45 * w46;

    const V w48 = x[5] - x[10] - x[14];
    const V w49 = y[2] - y[23];

    const V w50 = w48 * w49;

    const V w51 = -x[10] - x[14];

    const V w52 = w51 * y[2];

    const V w53 = -x[8];
    const V w54 = y[9] - y[13] - y[14] + y[15] + y[17] - y[18] - y[19] - y[24];

    const V w55 = w53 * w54;

    const V w56 = x[3] - x[4] - x[8];
    const V w57 = -y[17] - y[23];

    const V w58 = w56 * w57;

    const V w59 = x[1] + x[3] - x[8];
    const V w60 = y[15] - y[8];

    const V w61 = w59 * w60;

    const V w62 = x[3] - x[4] + x[5] - x[8] + x[9] - x[10] - x[14];
    const V w63 = -y[23];

    const V w64 = w62 * w63;

    const V w65 = x[2] - x[8];
    const V w66 = y[9] - y[13] - y[14] - y[19] - y[24];

    const V w67 = w65 * w66;

    const V w68 = x[3] - x[8];
    const V w69 = y[1] - y[0] - y[2] + y[3] + y[8] - y[16] - y[18] - y[23];

    const V w70 = w68 * w69;

    const V w71 = x[1] + x[3] - x[5] - x[6] - x[8] + x[10] + x[11];
    const V w72 = -y[8];

    const V w73 = w71 * w72;

    const V w74 = x[3] - x[4];
    const V w75 = -y[17];

    const V w76 = w74 * w75;

    const V w77 = x[2] + x[5] - x[7];

    const V w78 = w77 * y[13];

    const V w79 = x[2] - x[0] - x[3];
    const V w80 = -y[16];

    const V w81 = w79 * w80;

    const V w82 = x[1] + x[3];

    const V w83 = w82 * y[15];

    const V w84 = -x[6] - x[7];
    const V w85 = -y[10];

    const V w86 = w84 * w85;

    const V w87 = -y[10] - y[11] + y[12] - y[14];

    const V w88 = x[12] * w87;

    const V w89 = y[3] + y[4] - y[8] + y[15] - y[17] + y[18] + y[19] - y[23];

    const V w90 = x[13] * w89;

    const V w91 = y[10] - y[11] + y[12] - y[16];

    const V w92 = x[2] * w91;

    const V w93 = x[2] - x[7] + x[9];
    const V w94 = y[12] - y[20] + y[21];

    const V w95 = w93 * w94;

    const V w96 = x[2] - x[6] - x[7];
    const V w97 = y[7] - y[6] + y[10];

    const V w98 = w96 * w97;

    const V w99 = x[2] - x[7];
    const V w100 = y[1] - y[0] - y[2] + y[3] - y[6] + y[7] + y[11] + y[13] - y[20] + y[21];

    const V w101 = w99 * w100;

    const V w102 = y[6] - y[5] - y[7] + y[15];

    const V w103 = x[1] * w102;

    const V w104 = x[7] - x[9];

    const V w105 = w104 * y[12];

    const V w106 = x[10] - x[0] + x[14];
    const V w107 = y[2] - y[7] + y[20] - y[21];

    const V w108 = w106 * w107;

    const V w109 = x[2] - x[0] - x[4] - x[7] + x[9] + x[10] + x[14];
    const V w110 = y[7] - y[20] + y[21];

    const V w111 = w109 * w110;

    const V w112 = x[10] - x[0] + x[11];
    const V w113 = y[6] - y[0] - y[7] + y[20];

    const V w114 = w112 * w113;

    const V w115 = x[1] + x[2] - x[4] - x[6] - x[7] + x[9];
    const V w116 = y[7] - y[20];

    const V w117 = w115 * w116;

    const V w118 = x[1] + x[2] - x[4] - x[7] + x[9];

    const V w119 = w118 * y[7];

    const V w120 = x[2] - x[3] + x[13];
    const V w121 = y[9] - y[16] - y[19] - y[24];

    const V w122 = w120 * w121;

    const V w123 = y[9] - y[14] - y[19] - y[24];

    const V w124 = x[2] * w123;

    const V w125 = x[1] + x[2] - x[4] - x[6] - x[7];
    const V w126 = -y[20];

    const V w127 = w125 * w126;

    const V w128 = -x[14];
    const V w129 = y[7] - y[2] + y[22] - y[24];

    const V w130 = w128 * w129;

    const V w131 = x[11] - x[14];

    const V w132 = w131 * y[7];

    const V w133 = y[12] - y[20] + y[22] - y[23];

    const V w134 = x[9] * w133;

    const V w135 = -x[0] - x[1] - x[2] + x[6] + x[7] + x[10] + x[11];
    const V w136 = y[7] - y[6] - y[20];

    const V w137 = w135 * w136;

    const V w138 = -y[17] - y[20] + y[21] - y[22];

    const V w139 = x[4] * w138;

    const V w140 = x[2] - x[0] - x[3] + x[5] - x[7] + x[8];
    const V w141 = y[1] - y[0] - y[2] + y[3];

    const V w142 = w140 * w141;

    const V w143 = -x[11];
    const V w144 = y[5] - y[0] + y[9] + y[20];

    const V w145 = w143 * w144;

    const V w146 = -x[6];
    const V w147 = y[7] - y[5] + y[8] + y[10];

    const V w148 = w146 * w147;

    const V w149 = x[10] - x[5] - x[13];
    const V w150 = y[3] + y[4] - y[8] - y[23];

    const V w151 = w149 * w150;

    const V w152 = x[10] - x[0];
    const V w153 = y[1] + y[4] - y[6] - y[21];

    const V w154 = w152 * w153;

    const V w155 = x[11] - x[14];
    const V w156 = y[7] - y[20];

    const V w157 = w155 * w156;

    out[0] = w47 + w83 + w86 + w98 - w103 + w114 + w127 + w137;
    out[1] = w47 - w13 - w52 + w81 + w86 - w92 + w95 + w98 + w105 - w108 - w111 + w114 + w119 + w127 + w137;
    out[2] = -w52 - w76 + w95 + w105 - w108 - w111 + w119 - w139;
    out[3] = w13 - w16 + w55 + w58 - w61 - w67 - w70 - w76 + w83 + w124;
    out[4] = -w4 - w10 + w19 + w27 - w76 - w81 - w83 + w122 - w124;
    out[5] = w44 + w47 - w61 + w73 + w83 + w86 - w117 + w119 + w127 + w148;
    out[6] = w30 - w16 + w78 + w81 + w86 - w92 + w95 + w98 - w101 + w105 - w117 + w119 + w127 + w142;
    out[7] = w50 - w52 + w58 - w64 - w76 + w105 - w117 + w119 + w127 + w134;
    out[8] = w44 - w30 + w47 + w50 - w52 + w55 + w58 - w61 - w64 - w67 + w73 - w76 - w78 + w83 + w124;
    out[9] = -w2 - w7 + w22 - w33 - w41 + w67 + w78 - w86 + w105 - w124;
    out[10] = w33 - w19 + w35 + w47 + w83 + w86 - w132 - w145 + w157;
    out[11] = w2 - w10 - w13 + w24 + w47 - w52 - w88 - w108 + w114 + w154 + w157;
    out[12] = w22 + w27 + w38 - w52 - w76 + w105 - w130 + w132;
    out[13] = w4 - w7 + w24 - w30 + w44 + w47 + w50 - w52 + w90 + w151;
    out[14] = -w2 - w4 + w19 + w22 - w24 + w27 - w33 - w35 + w38 - w76 - w83 - w86 + w105;
