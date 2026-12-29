/* Generated from circuit C010372,
 * matrix-multiplication-58-products-m3-n5-p5-3.txt by tools/circuit_body.py:
 * 58 products and 361 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 11 negations. Inputs x, y and output
 * out. */
    const V w1 = y[2] + y[6] + y[7] - y[8] + y[12] - y[14] - y[17] + y[18] + y[19];

    const V w2 = x[8] * w1;

    const V w3 = x[8] - x[3];
    const V w4 = y[3] - y[11] + y[13] + y[15] + y[16] - y[18] + y[20] - y[23] - y[24];

    const V w5 = w3 * w4;

    const V w6 = x[1] - x[6] - x[9];
    const V w7 = y[6] - y[8];

    const V w8 = w6 * w7;

    const V w9 = x[1] + x[3] - x[4];

    const V w10 = w9 * y[15];

    const V w11 = x[1] - x[6] + x[7];
    const V w12 = y[6] + y[10];

    const V w13 = w11 * w12;

    const V w14 = x[11] - x[6] + x[7];
    const V w15 = y[6] - y[12];

    const V w16 = w14 * w15;

    const V w17 = x[12] + x[4] + x[14];
    const V w18 = y[21] - y[10];

    const V w19 = w17 * w18;

    const V w20 = x[2] + x[3] + x[13];
    const V w21 = y[16] + y[12] + y[14];

    const V w22 = w20 * w21;

    const V w23 = x[9] - x[10] - x[14];
    const V w24 = y[3] + y[24];

    const V w25 = w23 * w24;

    const V w26 = x[8] - x[0] - x[3];
    const V w27 = y[3] - y[14] + y[19];

    const V w28 = w26 * w27;

    const V w29 = x[5] + x[1] - x[6];
    const V w30 = y[0] + y[9];

    const V w31 = w29 * w30;

    const V w32 = x[5] - x[6] + x[11];
    const V w33 = y[2] - y[9];

    const V w34 = w32 * w33;

    const V w35 = x[10] + x[4] + x[14];
    const V w36 = y[24] - y[0];

    const V w37 = w35 * w36;

    const V w38 = x[1] + x[8];
    const V w39 = y[17] + y[8] - y[6] - y[2] - y[7] - y[12];

    const V w40 = w38 * w39;

    const V w41 = x[0] + x[3] + x[13];
    const V w42 = y[2] - y[14] + y[19];

    const V w43 = w41 * w42;

    const V w44 = x[2] + x[3] - x[5] - x[7] - x[8];
    const V w45 = y[1] + y[14];

    const V w46 = w44 * w45;

    const V w47 = x[8] - x[3] + x[4];
    const V w48 = -y[15] - y[20] + y[23] + y[24];

    const V w49 = w47 * w48;

    const V w50 = x[13] + x[4];
    const V w51 = y[15] + y[22];

    const V w52 = w50 * w51;

    const V w53 = x[11] + x[9];
    const V w54 = y[6] - y[8] + y[22];

    const V w55 = w53 * w54;

    const V w56 = x[12] - x[9] + x[14];
    const V w57 = y[1] - y[11] + y[21] + y[13];

    const V w58 = w56 * w57;

    const V w59 = x[2] + x[3] - x[8];
    const V w60 = y[13] + y[16] - y[11];

    const V w61 = w59 * w60;

    const V w62 = x[2] - x[7] + x[12] + x[3] - x[8] - x[9] + x[14];
    const V w63 = y[1] - y[11] + y[13];

    const V w64 = w62 * w63;

    const V w65 = -x[2] - x[3];
    const V w66 = y[16] + y[14];

    const V w67 = w65 * w66;

    const V w68 = x[2] + x[4] + x[6] + x[12] + x[14] - x[1] - x[7];

    const V w69 = w68 * y[10];

    const V w70 = x[7] + x[11] - x[2] - x[6] - x[3] - x[12] - x[13];

    const V w71 = w70 * y[12];

    const V w72 = x[0] - x[5] + x[10] + x[3] - x[8] - x[9] + x[14];

    const V w73 = w72 * y[3];

    const V w74 = x[0] - x[5] + x[10] - x[1] + x[6] + x[4] + x[14];

    const V w75 = w74 * y[0];

    const V w76 = x[5] + x[11] - x[0] - x[3] - x[6] - x[10] - x[13];

    const V w77 = w76 * y[2];

    const V w78 = x[6] - x[7];

    const V w79 = w78 * y[6];

    const V w80 = -x[10] - x[14];

    const V w81 = w80 * y[24];

    const V w82 = x[0] + x[3];
    const V w83 = y[14] - y[19];

    const V w84 = w82 * w83;

    const V w85 = x[6] - x[5];

    const V w86 = w85 * y[9];

    const V w87 = -x[12] - x[14];

    const V w88 = w87 * y[21];

    const V w89 = x[6] - x[11] + x[8];
    const V w90 = y[6] + y[2] + y[7] + y[12] - y[8];

    const V w91 = w89 * w90;

    const V w92 = -x[1] - x[3] - x[13];
    const V w93 = y[15] + y[2] + y[12] - y[17];

    const V w94 = w92 * w93;

    const V w95 = y[15] + y[20] - y[21] - y[24];

    const V w96 = x[4] * w95;

    const V w97 = y[6] - y[8] + y[23] + y[24];

    const V w98 = x[9] * w97;

    const V w99 = x[9] - x[14];
    const V w100 = y[1] + y[3] - y[11] + y[13] + y[21] + y[22] - y[23];

    const V w101 = w99 * w100;

    const V w102 = y[5] - y[22];

    const V w103 = x[11] * w102;

    const V w104 = -x[1];
    const V w105 = y[15] - y[5] + y[6] + y[9];

    const V w106 = w104 * w105;

    const V w107 = y[6] + y[7] - y[22] + y[9];

    const V w108 = x[11] * w107;

    const V w109 = y[16] + y[17] + y[22] + y[19];

    const V w110 = x[13] * w109;

    const V w111 = y[11] - y[10] - y[16];

    const V w112 = x[2] * w111;

    const V w113 = y[11] + y[12] + y[14] - y[1] - y[21];

    const V w114 = x[12] * w113;

    const V w115 = y[6] + y[13];

    const V w116 = x[7] * w115;

    const V w117 = y[2] + y[4] - y[24];

    const V w118 = x[10] * w117;

    const V w119 = y[3] + y[4] + y[9] - y[14];

    const V w120 = x[5] * w119;

    const V w121 = y[1] + y[4] + y[14] - y[0] - y[19];

    const V w122 = x[0] * w121;

    const V w123 = y[18] + y[22] - y[16];

    const V w124 = x[13] * w123;

    const V w125 = -x[4] - x[14];
    const V w126 = y[0] + y[10] - y[20] + y[22];

    const V w127 = w125 * w126;

    const V w128 = x[6] - x[1];
    const V w129 = y[0] + y[5] + y[10] + y[6] - y[8];

    const V w130 = w128 * w129;

    const V w131 = x[10] + x[12];

    const V w132 = w131 * y[1];

    const V w133 = -x[0] - x[2] - x[3] + x[5] + x[7] + x[8] + x[10] + x[12];

    const V w134 = w133 * y[1];

    const V w135 = x[5] + x[7] + x[8];

    const V w136 = w135 * y[14];

    const V w137 = x[12] + x[13];

    const V w138 = w137 * y[14];

    const V w139 = y[2] + y[7] + y[12] - y[17];

    const V w140 = x[1] * w139;

    const V w141 = x[8] + x[4] - x[3] - x[9];
    const V w142 = y[23] + y[24] - y[20];

    const V w143 = w141 * w142;

    const V w144 = x[11] - x[13] + x[14];

    const V w145 = w144 * y[22];

    out[0] = w10 + w13 + w19 + w31 + w37 + w69 + w75 + w79 + w81 + w86 + w88 + w96 + w106;
    out[1] = w13 + w19 - w46 - w67 + w69 + w79 + w88 + w112 + w132 - w134 - w136;
    out[2] = w10 + w22 + w43 + w52 + w67 + w84 + w94 - w110 + w140;
    out[3] = w2 + w5 + w13 + w19 - w28 + w40 + w49 + w61 + w69 + w79 + w84 + w88 + w96 + w112 + w140;
    out[4] = w31 + w37 + w46 + w75 + w81 - w84 + w86 + w122 - w132 + w134 + w136;
    out[5] = w8 + w10 + w13 + w31 - w49 + w79 + w86 + w98 + w106 + w130 + w143;
    out[6] = -w46 - w58 - w61 + w64 - w67 + w79 - w88 + w116 - w136;
    out[7] = w8 - w16 + w34 + w40 + w55 - w79 - w86 + w91 + w108 + w140;
    out[8] = w2 + w8 - w25 - w28 + w40 - w73 + w79 + w81 + w84 + w98 + w116 + w140;
    out[9] = w25 + w28 + w73 - w81 - w84 + w86 + w120 + w136;
    out[10] = -w19 - w37 + w52 - w81 - w88 - w96 + w103 + w127 + w145;
    out[11] = w16 + w22 + w67 + w71 + w79 - w88 + w114 + w132 - w138;
    out[12] = -w16 - w22 + w34 - w43 - w67 - w71 - w77 - w79 - w84 - w86 + w108 + w110 + w145;
    out[13] = w16 + w22 - w25 - w55 + w58 + w67 + w71 + w79 + w81 + w98 + w101 + w114 + w124 - w138 + w145;
    out[14] = w43 - w34 + w77 - w81 + w84 + w86 + w118 + w138;
