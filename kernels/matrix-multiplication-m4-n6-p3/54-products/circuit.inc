/* Generated from circuit C010331,
 * matrix-multiplication-54-products-m4-n6-p3.txt by tools/circuit_body.py:
 * 54 products and 162 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w1 = y[0] + y[1];
    const V w2 = y[0] + y[2];

    const V w3 = w1 * y[4];
    const V w4 = w2 * y[5];

    const V w5 = y[0] + x[1];

    const V w6 = x[0] * w5;

    const V w7 = y[3] - x[0];

    const V w8 = x[1] * w7;

    const V w9 = x[0] + y[4];
    const V w10 = x[1] + w1;

    const V w11 = w9 * w10;

    const V w12 = x[0] + y[5];
    const V w13 = x[1] + w2;

    const V w14 = w12 * w13;

    const V w15 = y[0] + x[7];

    const V w16 = x[6] * w15;

    const V w17 = y[3] - x[6];

    const V w18 = x[7] * w17;

    const V w19 = x[6] + y[4];
    const V w20 = x[7] + w1;

    const V w21 = w19 * w20;

    const V w22 = x[6] + y[5];
    const V w23 = x[7] + w2;

    const V w24 = w22 * w23;

    const V w25 = y[0] + x[13];

    const V w26 = x[12] * w25;

    const V w27 = y[3] - x[12];

    const V w28 = x[13] * w27;

    const V w29 = x[12] + y[4];
    const V w30 = x[13] + w1;

    const V w31 = w29 * w30;

    const V w32 = x[12] + y[5];
    const V w33 = x[13] + w2;

    const V w34 = w32 * w33;

    const V w35 = y[0] + x[19];

    const V w36 = x[18] * w35;

    const V w37 = y[3] - x[18];

    const V w38 = x[19] * w37;

    const V w39 = x[18] + y[4];
    const V w40 = x[19] + w1;

    const V w41 = w39 * w40;

    const V w42 = x[18] + y[5];
    const V w43 = x[19] + w2;

    const V w44 = w42 * w43;

    const V w45 = y[6] + y[7];
    const V w46 = y[6] + y[8];

    const V w47 = w45 * y[10];
    const V w48 = w46 * y[11];

    const V w49 = y[6] + x[3];

    const V w50 = x[2] * w49;

    const V w51 = y[9] - x[2];

    const V w52 = x[3] * w51;

    const V w53 = x[2] + y[10];
    const V w54 = x[3] + w45;

    const V w55 = w53 * w54;

    const V w56 = x[2] + y[11];
    const V w57 = x[3] + w46;

    const V w58 = w56 * w57;

    const V w59 = y[6] + x[9];

    const V w60 = x[8] * w59;

    const V w61 = y[9] - x[8];

    const V w62 = x[9] * w61;

    const V w63 = x[8] + y[10];
    const V w64 = x[9] + w45;

    const V w65 = w63 * w64;

    const V w66 = x[8] + y[11];
    const V w67 = x[9] + w46;

    const V w68 = w66 * w67;

    const V w69 = y[6] + x[15];

    const V w70 = x[14] * w69;

    const V w71 = y[9] - x[14];

    const V w72 = x[15] * w71;

    const V w73 = x[14] + y[10];
    const V w74 = x[15] + w45;

    const V w75 = w73 * w74;

    const V w76 = x[14] + y[11];
    const V w77 = x[15] + w46;

    const V w78 = w76 * w77;

    const V w79 = y[6] + x[21];

    const V w80 = x[20] * w79;

    const V w81 = y[9] - x[20];

    const V w82 = x[21] * w81;

    const V w83 = x[20] + y[10];
    const V w84 = x[21] + w45;

    const V w85 = w83 * w84;

    const V w86 = x[20] + y[11];
    const V w87 = x[21] + w46;

    const V w88 = w86 * w87;

    const V w89 = y[12] + y[13];
    const V w90 = y[12] + y[14];

    const V w91 = w89 * y[16];
    const V w92 = w90 * y[17];

    const V w93 = y[12] + x[5];

    const V w94 = x[4] * w93;

    const V w95 = y[15] - x[4];

    const V w96 = x[5] * w95;

    const V w97 = x[4] + y[16];
    const V w98 = x[5] + w89;

    const V w99 = w97 * w98;

    const V w100 = x[4] + y[17];
    const V w101 = x[5] + w90;

    const V w102 = w100 * w101;

    const V w103 = y[12] + x[11];

    const V w104 = x[10] * w103;

    const V w105 = y[15] - x[10];

    const V w106 = x[11] * w105;

    const V w107 = x[10] + y[16];
    const V w108 = x[11] + w89;

    const V w109 = w107 * w108;

    const V w110 = x[10] + y[17];
    const V w111 = x[11] + w90;

    const V w112 = w110 * w111;

    const V w113 = y[12] + x[17];

    const V w114 = x[16] * w113;

    const V w115 = y[15] - x[16];

    const V w116 = x[17] * w115;

    const V w117 = x[16] + y[16];
    const V w118 = x[17] + w89;

    const V w119 = w117 * w118;

    const V w120 = x[16] + y[17];
    const V w121 = x[17] + w90;

    const V w122 = w120 * w121;

    const V w123 = y[12] + x[23];

    const V w124 = x[22] * w123;

    const V w125 = y[15] - x[22];

    const V w126 = x[23] * w125;

    const V w127 = x[22] + y[16];
    const V w128 = x[23] + w89;

    const V w129 = w127 * w128;

    const V w130 = x[22] + y[17];
    const V w131 = x[23] + w90;

    const V w132 = w130 * w131;

    out[0] = w6 + w8 + w50 + w52 + w94 + w96;
    out[1] = w11 - w6 - w3 + w55 - w50 - w47 + w99 - w94 - w91;
    out[2] = w14 - w6 - w4 + w58 - w50 - w48 + w102 - w94 - w92;
    out[3] = w16 + w18 + w60 + w62 + w104 + w106;
    out[4] = w21 - w16 - w3 + w65 - w60 - w47 + w109 - w104 - w91;
    out[5] = w24 - w16 - w4 + w68 - w60 - w48 + w112 - w104 - w92;
    out[6] = w26 + w28 + w70 + w72 + w114 + w116;
    out[7] = w31 - w26 - w3 + w75 - w70 - w47 + w119 - w114 - w91;
    out[8] = w34 - w26 - w4 + w78 - w70 - w48 + w122 - w114 - w92;
    out[9] = w36 + w38 + w80 + w82 + w124 + w126;
    out[10] = w41 - w36 - w3 + w85 - w80 - w47 + w129 - w124 - w91;
    out[11] = w44 - w36 - w4 + w88 - w80 - w48 + w132 - w124 - w92;
