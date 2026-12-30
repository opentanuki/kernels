/* Generated from circuit C011842,
 * polynomial-multiplication-96-products-m11-n11.txt by
 * tools/circuit_body.py: 96 products and 104 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w1 = x[0] * y[0];
    const V w2 = x[0] * y[1];
    const V w3 = x[1] * y[0];

    const V w4 = w2 + w3;

    const V w5 = x[0] * y[2];
    const V w6 = x[1] * y[1];
    const V w7 = x[2] * y[0];

    const V w8 = w5 + w6 + w7;

    const V w9 = x[0] * y[3];
    const V w10 = x[1] * y[2];
    const V w11 = x[2] * y[1];
    const V w12 = x[3] * y[0];

    const V w13 = w9 + w10 + w11 + w12;

    const V w14 = x[0] * y[4];
    const V w15 = x[1] * y[3];
    const V w16 = x[2] * y[2];
    const V w17 = x[3] * y[1];
    const V w18 = x[4] * y[0];

    const V w19 = w14 + w15 + w16 + w17 + w18;

    const V w20 = x[0] * y[5];
    const V w21 = x[1] * y[4];
    const V w22 = x[2] * y[3];
    const V w23 = x[3] * y[2];
    const V w24 = x[4] * y[1];
    const V w25 = x[5] * y[0];

    const V w26 = w20 + w21 + w22 + w23 + w24 + w25;

    const V w27 = x[1] * y[5];
    const V w28 = x[2] * y[4];
    const V w29 = x[3] * y[3];
    const V w30 = x[4] * y[2];
    const V w31 = x[5] * y[1];

    const V w32 = w27 + w28 + w29 + w30 + w31;

    const V w33 = x[2] * y[5];
    const V w34 = x[3] * y[4];
    const V w35 = x[4] * y[3];
    const V w36 = x[5] * y[2];

    const V w37 = w33 + w34 + w35 + w36;

    const V w38 = x[3] * y[5];
    const V w39 = x[4] * y[4];
    const V w40 = x[5] * y[3];

    const V w41 = w38 + w39 + w40;

    const V w42 = x[4] * y[5];
    const V w43 = x[5] * y[4];

    const V w44 = w42 + w43;

    const V w45 = x[5] * y[5];
    const V w46 = x[6] * y[6];
    const V w47 = x[6] * y[7];
    const V w48 = x[7] * y[6];

    const V w49 = w47 + w48;

    const V w50 = x[6] * y[8];
    const V w51 = x[7] * y[7];
    const V w52 = x[8] * y[6];

    const V w53 = w50 + w51 + w52;

    const V w54 = x[6] * y[9];
    const V w55 = x[7] * y[8];
    const V w56 = x[8] * y[7];
    const V w57 = x[9] * y[6];

    const V w58 = w54 + w55 + w56 + w57;

    const V w59 = x[6] * y[10];
    const V w60 = x[7] * y[9];
    const V w61 = x[8] * y[8];
    const V w62 = x[9] * y[7];
    const V w63 = x[10] * y[6];

    const V w64 = w59 + w60 + w61 + w62 + w63;

    const V w65 = x[7] * y[10];
    const V w66 = x[8] * y[9];
    const V w67 = x[9] * y[8];
    const V w68 = x[10] * y[7];

    const V w69 = w65 + w66 + w67 + w68;

    const V w70 = x[8] * y[10];
    const V w71 = x[9] * y[9];
    const V w72 = x[10] * y[8];

    const V w73 = w70 + w71 + w72;

    const V w74 = x[9] * y[10];
    const V w75 = x[10] * y[9];

    const V w76 = w74 + w75;

    const V w77 = x[10] * y[10];

    const V w78 = x[0] + x[6];
    const V w79 = x[1] + x[7];
    const V w80 = x[2] + x[8];
    const V w81 = x[3] + x[9];
    const V w82 = x[4] + x[10];
    const V w83 = y[0] + y[6];
    const V w84 = y[1] + y[7];
    const V w85 = y[2] + y[8];
    const V w86 = y[3] + y[9];
    const V w87 = y[4] + y[10];

    const V w88 = w78 * w83;
    const V w89 = w78 * w84;
    const V w90 = w79 * w83;

    const V w91 = w89 + w90;

    const V w92 = w78 * w85;
    const V w93 = w79 * w84;
    const V w94 = w80 * w83;

    const V w95 = w92 + w93 + w94;

    const V w96 = w78 * w86;
    const V w97 = w79 * w85;
    const V w98 = w80 * w84;
    const V w99 = w81 * w83;

    const V w100 = w96 + w97 + w98 + w99;

    const V w101 = w78 * w87;
    const V w102 = w79 * w86;
    const V w103 = w80 * w85;
    const V w104 = w81 * w84;
    const V w105 = w82 * w83;

    const V w106 = w101 + w102 + w103 + w104 + w105;

    const V w107 = w78 * y[5];
    const V w108 = w79 * w87;
    const V w109 = w80 * w86;
    const V w110 = w81 * w85;
    const V w111 = w82 * w84;
    const V w112 = x[5] * w83;

    const V w113 = w107 + w108 + w109 + w110 + w111 + w112;

    const V w114 = w79 * y[5];
    const V w115 = w80 * w87;
    const V w116 = w81 * w86;
    const V w117 = w82 * w85;
    const V w118 = x[5] * w84;

    const V w119 = w114 + w115 + w116 + w117 + w118;

    const V w120 = w80 * y[5];
    const V w121 = w81 * w87;
    const V w122 = w82 * w86;
    const V w123 = x[5] * w85;

    const V w124 = w120 + w121 + w122 + w123;

    const V w125 = w81 * y[5];
    const V w126 = w82 * w87;
    const V w127 = x[5] * w86;

    const V w128 = w125 + w126 + w127;

    const V w129 = w82 * y[5];
    const V w130 = x[5] * w87;

    const V w131 = w129 + w130;
    const V w132 = w88 - w1 - w46;
    const V w133 = w91 - w4 - w49;
    const V w134 = w95 - w8 - w53;
    const V w135 = w100 - w13 - w58;
    const V w136 = w106 - w19 - w64;
    out[11] = w113 - w26 - w69;
    const V w138 = w119 - w32 - w73;
    const V w139 = w124 - w37 - w76;
    const V w140 = w128 - w41 - w77;
    const V w141 = w131 - w44;
    out[6] = w32 + w132;
    out[7] = w37 + w133;
    out[8] = w41 + w134;
    out[9] = w44 + w135;
    out[10] = w45 + w136;
    out[12] = w138 + w46;
    out[13] = w139 + w49;
    out[14] = w140 + w53;
    out[15] = w141 + w58;
    out[0] = w1;
    out[1] = w4;
    out[2] = w8;
    out[3] = w13;
    out[4] = w19;
    out[5] = w26;
    out[16] = w64;
    out[17] = w69;
    out[18] = w73;
    out[19] = w76;
    out[20] = w77;
