/* Generated from circuit C009840,
 * matrix-multiplication-49-products-m4-n4-p4-6.txt by tools/circuit_body.py:
 * 49 products and 318 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 15 negations. Inputs x, y and output
 * out. */
    const V w1 = x[0] + x[5] + x[10] + x[15];
    const V w2 = y[0] + y[5] + y[10] + y[15];

    const V w3 = w1 * w2;

    const V w4 = x[0] + x[10];
    const V w5 = y[1] - y[5] + y[11] - y[15];

    const V w6 = w4 * w5;

    const V w7 = x[4] + x[5] + x[14] + x[15];
    const V w8 = y[0] + y[10];

    const V w9 = w7 * w8;

    const V w10 = x[1] - x[5] + x[11] - x[15];
    const V w11 = y[4] + y[5] + y[14] + y[15];

    const V w12 = w10 * w11;

    const V w13 = x[5] + x[15];
    const V w14 = y[4] - y[0] - y[10] + y[14];

    const V w15 = w13 * w14;

    const V w16 = x[0] + x[1] + x[10] + x[11];
    const V w17 = y[5] + y[15];

    const V w18 = w16 * w17;

    const V w19 = x[4] - x[0] - x[10] + x[14];
    const V w20 = y[0] + y[1] + y[10] + y[11];

    const V w21 = w19 * w20;

    const V w22 = x[0] + x[2] + x[5] + x[7];
    const V w23 = y[10] + y[15];

    const V w24 = w22 * w23;

    const V w25 = -x[0] - x[5] + x[8] + x[13];
    const V w26 = y[0] + y[2] + y[5] + y[7];

    const V w27 = w25 * w26;

    const V w28 = x[10] + x[15];
    const V w29 = -y[0] - y[5] + y[8] + y[13];

    const V w30 = w28 * w29;

    const V w31 = x[0] + x[5];
    const V w32 = y[2] + y[7] - y[10] - y[15];

    const V w33 = w31 * w32;

    const V w34 = x[8] + x[10] + x[13] + x[15];
    const V w35 = y[0] + y[5];

    const V w36 = w34 * w35;

    const V w37 = x[2] + x[7] - x[10] - x[15];
    const V w38 = y[8] + y[10] + y[13] + y[15];

    const V w39 = w37 * w38;

    const V w40 = -x[0];
    const V w41 = y[7] - y[3] + y[11] - y[15];

    const V w42 = w40 * w41;

    const V w43 = x[12] + x[13] + x[14] + x[15];
    const V w44 = -y[0];

    const V w45 = w43 * w44;

    const V w46 = x[7] - x[3] + x[11] - x[15];
    const V w47 = y[12] + y[13] + y[14] + y[15];

    const V w48 = w46 * w47;

    const V w49 = y[6] - y[2] + y[10] - y[14];

    const V w50 = x[5] * w49;

    const V w51 = x[8] + x[9] + x[10] + x[11];

    const V w52 = w51 * y[5];

    const V w53 = x[6] - x[2] + x[10] - x[14];
    const V w54 = y[8] + y[9] + y[10] + y[11];

    const V w55 = w53 * w54;

    const V w56 = x[5] - x[13];
    const V w57 = y[0] + y[2] - y[4] - y[6];

    const V w58 = w56 * w57;

    const V w59 = x[10] + x[11];
    const V w60 = y[5] - y[13];

    const V w61 = w59 * w60;

    const V w62 = x[0] + x[2] - x[4] - x[6];
    const V w63 = y[10] + y[11];

    const V w64 = w62 * w63;

    const V w65 = x[4] + x[5] - x[12] - x[13];
    const V w66 = y[0] + y[2];

    const V w67 = w65 * w66;

    const V w68 = x[15] - x[11];
    const V w69 = y[4] + y[5] - y[12] - y[13];

    const V w70 = w68 * w69;

    const V w71 = x[0] + x[2];
    const V w72 = y[15] - y[11];

    const V w73 = w71 * w72;

    const V w74 = x[14] + x[15];
    const V w75 = y[0] - y[8];

    const V w76 = w74 * w75;

    const V w77 = -x[1] - x[3] + x[5] + x[7];
    const V w78 = y[14] + y[15];

    const V w79 = w77 * w78;

    const V w80 = x[0] - x[8];
    const V w81 = -y[1] - y[3] + y[5] + y[7];

    const V w82 = w80 * w81;

    const V w83 = x[1] - x[5];
    const V w84 = y[6] + y[7] - y[14] - y[15];

    const V w85 = w83 * w84;

    const V w86 = x[8] + x[10];
    const V w87 = y[1] - y[5];

    const V w88 = w86 * w87;

    const V w89 = x[6] + x[7] - x[14] - x[15];
    const V w90 = y[8] + y[10];

    const V w91 = w89 * w90;

    const V w92 = y[5] - y[1] + y[9] - y[13];

    const V w93 = x[10] * w92;

    const V w94 = x[4] + x[5] + x[6] + x[7];

    const V w95 = w94 * y[10];

    const V w96 = x[5] - x[1] + x[9] - x[13];
    const V w97 = y[4] + y[5] + y[6] + y[7];

    const V w98 = w96 * w97;

    const V w99 = x[10] - x[14];
    const V w100 = y[0] + y[1] - y[8] - y[9];

    const V w101 = w99 * w100;

    const V w102 = x[5] + x[7];
    const V w103 = y[10] - y[14];

    const V w104 = w102 * w103;

    const V w105 = x[0] + x[1] - x[8] - x[9];
    const V w106 = y[5] + y[7];

    const V w107 = w105 * w106;

    const V w108 = x[13] + x[15];
    const V w109 = y[0] - y[4];

    const V w110 = w108 * w109;

    const V w111 = -x[2] - x[3] + x[10] + x[11];
    const V w112 = y[13] + y[15];

    const V w113 = w111 * w112;

    const V w114 = x[0] - x[4];
    const V w115 = -y[2] - y[3] + y[10] + y[11];

    const V w116 = w114 * w115;

    const V w117 = x[0] + x[1];
    const V w118 = y[7] - y[15];

    const V w119 = w117 * w118;

    const V w120 = -x[8] - x[10] + x[12] + x[14];
    const V w121 = y[0] + y[1];

    const V w122 = w120 * w121;

    const V w123 = x[7] - x[15];
    const V w124 = -y[8] - y[10] + y[12] + y[14];

    const V w125 = w123 * w124;

    const V w126 = x[4] - x[0] + x[8] - x[12];
    const V w127 = y[0] + y[1] + y[2] + y[3];

    const V w128 = w126 * w127;

    const V w129 = -x[15];
    const V w130 = y[4] - y[0] + y[8] - y[12];

    const V w131 = w129 * w130;

    const V w132 = x[0] + x[1] + x[2] + x[3];
    const V w133 = -y[15];

    const V w134 = w132 * w133;

    const V w135 = -x[9] - x[11] + x[13] + x[15];
    const V w136 = y[4] + y[5];

    const V w137 = w135 * w136;

    const V w138 = x[10] - x[2];
    const V w139 = -y[9] - y[11] + y[13] + y[15];

    const V w140 = w138 * w139;

    const V w141 = x[4] + x[5];
    const V w142 = y[10] - y[2];

    const V w143 = w141 * w142;

    out[0] = w3 + w12 + w15 - w18 - w24 + w30 + w39 - w48 + w61 + w70 + w79 + w104 + w113 + w125 + w131 - w134;
    out[1] = w6 + w18 - w61 + w73 + w93 - w113 + w134 + w140;
    out[2] = w24 + w33 + w50 - w79 + w85 - w104 - w119 + w134;
    out[3] = w42 - w73 + w119 - w134;
    out[4] = w9 + w15 - w76 + w91 - w95 + w104 + w125 + w131;
    out[5] = w3 + w6 - w9 + w21 - w24 + w30 + w39 + w55 + w64 + w73 + w76 - w91 + w93 + w95 + w101 + w140;
    out[6] = w50 + w95 - w104 - w143;
    out[7] = w24 + w33 + w42 - w64 - w73 - w95 + w116 + w143;
    out[8] = w30 + w36 - w52 + w61 + w70 - w110 + w131 - w137;
    out[9] = w52 - w61 + w88 + w93;
    out[10] = w3 + w12 + w15 - w18 + w27 + w33 - w36 + w50 + w52 + w58 + w85 + w98 + w107 + w110 - w119 + w137;
    out[11] = w6 + w18 + w42 - w52 + w82 - w88 - w107 + w119;
    out[12] = -w45 - w76 - w110 + w131;
    out[13] = w30 + w36 + w45 + w76 + w88 + w93 + w101 + w122;
    out[14] = w9 + w15 + w45 + w50 + w58 - w67 + w110 - w143;
    out[15] = w3 + w6 - w9 + w21 + w27 + w33 - w36 + w42 - w45 + w67 + w82 - w88 + w116 - w122 - w128 + w143;
