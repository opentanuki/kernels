/* Generated from circuit C010602,
 * matrix-multiplication-69-products-m3-n5-p5.txt by tools/circuit_body.py:
 * 69 products and 232 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w1 = x[0] + x[6];
    const V w2 = y[0] + y[6];

    const V w3 = w1 * w2;

    const V w4 = x[5] + x[6];

    const V w5 = w4 * y[0];

    const V w6 = y[1] - y[6];

    const V w7 = x[0] * w6;

    const V w8 = y[5] - y[0];

    const V w9 = x[6] * w8;

    const V w10 = x[0] + x[1];

    const V w11 = w10 * y[6];

    const V w12 = x[5] - x[0];
    const V w13 = y[0] + y[1];

    const V w14 = w12 * w13;

    const V w15 = x[1] - x[6];
    const V w16 = y[5] + y[6];

    const V w17 = w15 * w16;

    const V w18 = x[0] + x[6];
    const V w19 = y[2] + y[8];

    const V w20 = w18 * w19;

    const V w21 = x[5] + x[6];

    const V w22 = w21 * y[2];

    const V w23 = y[3] - y[8];

    const V w24 = x[0] * w23;

    const V w25 = y[7] - y[2];

    const V w26 = x[6] * w25;

    const V w27 = x[0] + x[1];

    const V w28 = w27 * y[8];

    const V w29 = x[5] - x[0];
    const V w30 = y[2] + y[3];

    const V w31 = w29 * w30;

    const V w32 = x[1] - x[6];
    const V w33 = y[7] + y[8];

    const V w34 = w32 * w33;

    const V w35 = x[2] + x[8];
    const V w36 = y[10] + y[16];

    const V w37 = w35 * w36;

    const V w38 = x[7] + x[8];

    const V w39 = w38 * y[10];

    const V w40 = y[11] - y[16];

    const V w41 = x[2] * w40;

    const V w42 = y[15] - y[10];

    const V w43 = x[8] * w42;

    const V w44 = x[2] + x[3];

    const V w45 = w44 * y[16];

    const V w46 = x[7] - x[2];
    const V w47 = y[10] + y[11];

    const V w48 = w46 * w47;

    const V w49 = x[3] - x[8];
    const V w50 = y[15] + y[16];

    const V w51 = w49 * w50;

    const V w52 = x[2] + x[8];
    const V w53 = y[12] + y[18];

    const V w54 = w52 * w53;

    const V w55 = x[7] + x[8];

    const V w56 = w55 * y[12];

    const V w57 = y[13] - y[18];

    const V w58 = x[2] * w57;

    const V w59 = y[17] - y[12];

    const V w60 = x[8] * w59;

    const V w61 = x[2] + x[3];

    const V w62 = w61 * y[18];

    const V w63 = x[7] - x[2];
    const V w64 = y[12] + y[13];

    const V w65 = w63 * w64;

    const V w66 = x[3] - x[8];
    const V w67 = y[17] + y[18];

    const V w68 = w66 * w67;

    const V w69 = x[14] + x[4];
    const V w70 = y[24] + y[4];

    const V w71 = w69 * w70;

    const V w72 = x[14] + x[4] - x[10];
    const V w73 = y[24] + y[4] - y[20];

    const V w74 = w72 * w73;

    const V w75 = x[14] + x[9] - x[10];
    const V w76 = y[24] + y[9] - y[20];

    const V w77 = w75 * w76;

    const V w78 = x[14] + x[9] - x[10] - x[11];
    const V w79 = y[24] + y[9] - y[20] - y[21];

    const V w80 = w78 * w79;

    const V w81 = x[14] - x[10] - x[11];
    const V w82 = y[24] + y[14] - y[20] - y[21];

    const V w83 = w81 * w82;

    const V w84 = x[14] - x[10] - x[11] - x[12];
    const V w85 = y[24] + y[14] - y[20] - y[21] - y[22];

    const V w86 = w84 * w85;

    const V w87 = x[14] - x[10] - x[11] - x[12];
    const V w88 = y[24] + y[19] - y[20] - y[21] - y[22];

    const V w89 = w87 * w88;

    const V w90 = x[14] - x[10] - x[11] - x[12] - x[13];
    const V w91 = y[24] + y[19] - y[20] - y[21] - y[22] - y[23];

    const V w92 = w90 * w91;

    const V w93 = x[14] - x[10] - x[11] - x[12] - x[13];
    const V w94 = y[24] - y[20] - y[21] - y[22] - y[23];

    const V w95 = w93 * w94;

    const V w96 = x[0] - x[14] - x[4] + x[10];

    const V w97 = w96 * y[4];

    const V w98 = x[1] + x[11];

    const V w99 = w98 * y[9];

    const V w100 = x[2] + x[12];

    const V w101 = w100 * y[14];

    const V w102 = x[3] + x[13];

    const V w103 = w102 * y[19];
    const V w104 = x[5] * y[4];

    const V w105 = x[6] - x[14] - x[9] + x[10] + x[11];

    const V w106 = w105 * y[9];

    const V w107 = x[7] + x[12];

    const V w108 = w107 * y[14];

    const V w109 = x[8] + x[13];

    const V w110 = w109 * y[19];

    const V w111 = y[0] - y[24] - y[4] + y[20];

    const V w112 = x[10] * w111;

    const V w113 = y[1] + y[21];

    const V w114 = x[10] * w113;

    const V w115 = y[2] + y[22];

    const V w116 = x[10] * w115;

    const V w117 = y[3] + y[23];

    const V w118 = x[10] * w117;
    const V w119 = x[11] * y[5];

    const V w120 = y[6] - y[24] - y[9] + y[20] + y[21];

    const V w121 = x[11] * w120;

    const V w122 = y[7] + y[22];

    const V w123 = x[11] * w122;

    const V w124 = y[8] + y[23];

    const V w125 = x[11] * w124;
    const V w126 = x[12] * y[10];
    const V w127 = x[12] * y[11];

    const V w128 = y[12] - y[24] - y[14] + y[20] + y[21] + y[22];

    const V w129 = x[12] * w128;

    const V w130 = y[13] + y[23];

    const V w131 = x[12] * w130;
    const V w132 = x[13] * y[15];
    const V w133 = x[13] * y[16];
    const V w134 = x[13] * y[17];

    const V w135 = y[18] - y[24] - y[19] + y[20] + y[21] + y[22] + y[23];

    const V w136 = x[13] * w135;
    const V w137 = x[4] * y[20];
    const V w138 = x[9] * y[20];
    const V w139 = x[4] * y[21];
    const V w140 = x[9] * y[21];
    const V w141 = x[4] * y[22];
    const V w142 = x[9] * y[22];
    const V w143 = x[4] * y[23];
    const V w144 = x[9] * y[23];

    out[0] = w3 + w9 - w11 + w17 + w37 + w43 - w45 + w51 + w137;
    out[1] = w7 + w11 + w41 + w45 + w139;
    out[2] = w20 + w26 - w28 + w34 + w54 + w60 - w62 + w68 + w141;
    out[3] = w24 + w28 + w58 + w62 + w143;
    out[4] = w74 - w77 + w80 - w83 + w86 - w89 + w92 - w95 + w97 + w99 + w101 + w103 + w137 + w140;
    out[5] = w5 + w9 + w39 + w43 + w138;
    out[6] = w3 - w5 + w7 + w14 + w37 - w39 + w41 + w48 + w140;
    out[7] = w22 + w26 + w56 + w60 + w142;
    out[8] = w20 - w22 + w24 + w31 + w54 - w56 + w58 + w65 + w144;
    out[9] = w80 - w83 + w86 - w89 + w92 - w95 + w104 + w106 + w108 + w110 + w138 + w140;
    out[10] = w71 - w74 + w112 + w119 + w126 + w132 - w137;
    out[11] = w77 - w80 + w114 + w121 + w127 + w133 - w140;
    out[12] = w83 - w86 + w116 + w123 + w129 + w134;
    out[13] = w89 - w92 + w118 + w125 + w131 + w136;
    out[14] = w71 - w74 + w77 - w80 + w83 - w86 + w89 - w92 + w95 - w137 - w140;
