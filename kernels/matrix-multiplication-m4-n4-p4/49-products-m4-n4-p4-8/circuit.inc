/* Generated from circuit C009870,
 * matrix-multiplication-49-products-m4-n4-p4-8.txt by tools/circuit_body.py:
 * 49 products and 341 linear gates, of which 1 is a weighted gate OT_FMA(v,
 * u, w), with 0 separate scalings and 36 negations. Inputs x, y and output
 * out. */
    const V w1 = -x[3];
    const V w2 = -y[14];

    const V w3 = w1 * w2;

    const V w4 = -x[3] - x[14] - x[15];
    const V w5 = y[10] - y[8] + y[12];

    const V w6 = w4 * w5;

    const V w7 = x[13] - x[3] - x[15];
    const V w8 = y[5] - y[6] + y[13];

    const V w9 = w7 * w8;

    const V w10 = x[5] - x[1] - x[7];
    const V w11 = y[7] - y[14] + y[15];

    const V w12 = w10 * w11;

    const V w13 = x[10] - x[2] + x[11];
    const V w14 = -y[11] - y[14] + y[15];

    const V w15 = w13 * w14;

    const V w16 = x[1] - x[5] - x[6];
    const V w17 = y[8] - y[4] - y[10];

    const V w18 = w16 * w17;

    const V w19 = x[9] - x[2] + x[10];
    const V w20 = y[5] - y[6] - y[9];

    const V w21 = w19 * w20;

    const V w22 = -x[9];
    const V w23 = y[3] - y[2] - y[5] + y[7] + y[9];

    const V w24 = w22 * w23;

    const V w25 = x[8] - x[0];
    const V w26 = y[1] - y[2] + y[3] + y[7] + y[13];

    const V w27 = w25 * w26;

    const V w28 = -x[11];
    const V w29 = y[1] - y[2] + y[11] + y[13] - y[15];

    const V w30 = w28 * w29;

    const V w31 = x[8] - x[0] - x[11];
    const V w32 = y[1] - y[2] + y[13];

    const V w33 = w31 * w32;

    const V w34 = x[8] - x[0] - x[9];
    const V w35 = y[3] - y[2] + y[7];

    const V w36 = w34 * w35;

    const V w37 = -x[6];
    const V w38 = y[3] - y[2] + y[4] - y[8] + y[11];

    const V w39 = w37 * w38;

    const V w40 = -x[14];
    const V w41 = y[1] - y[2] + y[8] - y[9] - y[12];

    const V w42 = w40 * w41;

    const V w43 = -x[0] - x[12] - x[14];
    const V w44 = y[1] - y[2] - y[9];

    const V w45 = w43 * w44;

    const V w46 = -x[0] - x[12];
    const V w47 = -y[0] - y[1] + y[2] - y[4] + y[9];

    const V w48 = w46 * w47;

    const V w49 = y[2] - y[0] - y[4] + y[5] + y[13];

    const V w50 = x[13] * w49;

    const V w51 = x[4] - x[0] - x[6];
    const V w52 = y[3] - y[2] + y[11];

    const V w53 = w51 * w52;

    const V w54 = x[5] - x[0] - x[7] + x[8] - x[9];
    const V w55 = -y[7];

    const V w56 = w54 * w55;

    const V w57 = x[10] - x[6] + x[14];
    const V w58 = y[9] - y[8] + y[11];

    const V w59 = w57 * w58;

    const V w60 = x[1] - x[2] - x[3] - x[5] + x[7] + x[10] + x[11];
    const V w61 = y[15] - y[14];

    const V w62 = w60 * w61;

    const V w63 = -x[1] - x[2] + x[3] + x[9] + x[10] - x[13] + x[15];
    const V w64 = y[5] - y[6];

    const V w65 = w63 * w64;

    const V w66 = -x[1] - x[2] - x[3] + x[5] + x[6] - x[14] - x[15];
    const V w67 = y[10] - y[8];

    const V w68 = w66 * w67;

    const V w69 = -x[0] - x[9] - x[10] - x[12] - x[14];
    const V w70 = -y[9];

    const V w71 = w69 * w70;

    const V w72 = x[10] - x[2];
    const V w73 = y[5] - y[6] - y[9] + y[10] - y[11] - y[14] + y[15];

    const V w74 = w72 * w73;

    const V w75 = x[8] - x[0] - x[11] + x[13] - x[15];

    const V w76 = w75 * y[13];

    const V w77 = x[8] - x[0] - x[11] - x[12] - x[14];
    const V w78 = y[1] - y[2];

    const V w79 = w77 * w78;

    const V w80 = -x[0] - x[12] + x[13];
    const V w81 = y[2] - y[0] - y[4];

    const V w82 = w80 * w81;

    const V w83 = x[4] - x[0] - x[6] + x[10] + x[11];
    const V w84 = -y[11];

    const V w85 = w83 * w84;

    const V w86 = -x[2];

    const V w87 = w86 * y[10];

    const V w88 = -x[1];
    const V w89 = -y[6];

    const V w90 = w88 * w89;

    const V w91 = -x[3] - x[15];
    const V w92 = y[5] - y[6] - y[8] + y[10] + y[12] + y[13] - y[14];

    const V w93 = w91 * w92;

    const V w94 = -x[0];
    const V w95 = -y[2];

    const V w96 = w94 * w95;

    const V w97 = x[5] - x[1];
    const V w98 = y[4] - y[6] + y[7] - y[8] + y[10] - y[14] + y[15];

    const V w99 = w97 * w98;

    const V w100 = x[5] - x[9] - x[13];
    const V w101 = y[5] - y[4] + y[7];

    const V w102 = w100 * w101;

    const V w103 = x[11] - x[7] + x[15];
    const V w104 = y[12] - y[13] - y[15];

    const V w105 = w103 * w104;

    const V w106 = -x[0] - x[7] + x[8] + x[13];
    const V w107 = -y[3] - y[7] + y[13];

    const V w108 = w106 * w107;

    const V w109 = x[4] - x[0] - x[6] + x[8] - x[9];
    const V w110 = y[3] - y[2];

    const V w111 = w109 * w110;

    const V w112 = x[8] - x[4] + x[12];
    const V w113 = y[1] - y[0] + y[3];

    const V w114 = w112 * w113;

    const V w115 = x[4] - x[0] + x[7] + x[14] + x[15];

    const V w116 = w115 * y[12];

    const V w117 = x[4] - x[0] + x[7];
    const V w118 = y[2] - y[0] + y[12];

    const V w119 = w117 * w118;

    const V w120 = x[8] - x[6] - x[9];
    const V w121 = y[3] - y[2] + y[4] - y[9];

    const V w122 = w120 * w121;

    const V w123 = -x[0] - x[8] - x[12];
    const V w124 = -y[0] - y[4] + y[9];

    const V w125 = w123 * w124;

    const V w126 = x[4] - x[0] + x[7] - x[12] + x[13];
    const V w127 = y[2] - y[0];

    const V w128 = w126 * w127;

    const V w129 = -x[7];
    const V w130 = y[2] - y[0] - y[7] + y[12] - y[15];

    const V w131 = w129 * w130;

    const V w132 = x[11] - x[14];
    const V w133 = y[12] - y[11];

    const V w134 = w132 * w133;

    const V w135 = x[4] - x[0];
    const V w136 = y[2] - y[0] - y[3] - y[11] + y[12];

    const V w137 = w135 * w136;

    const V w138 = -x[7] - x[12] + x[13];
    const V w139 = y[2] - y[0] + y[3];

    const V w140 = w138 * w139;

    const V w141 = x[5] - x[0] + x[6] - x[12] + x[13];
    const V w142 = -y[4];

    const V w143 = w141 * w142;

    out[0] = -w6 - w18 + w68 + w82 - w87 + w96 - w116 + w119 - w128 - w143;
    out[1] = w21 - w9 - w33 - w45 - w65 + w71 + w76 + w79 + w90 + w96;
    out[2] = w3 - w87 + w90 + w96;
    out[3] = w3 - w12 + w15 - w36 - w53 - w56 - w62 - w85 + w96 + w111;
    out[4] = w39 - w53 + w82 + w96 + w119 - w128 - w137 - w143;
    out[5] = OT_FMA(w24 + w27 - w36 + w48 + w50 + w56 + w82, w96, 2) + w102 - w108 - w111 - w114 + w122 - w125 - w128 - w140 - w143;
    out[6] = w12 + w18 + w39 - w53 + w90 + w96 - w99 + w119 + w131 - w137;
    out[7] = -w36 - w53 - w56 + w96 + w111 + w119 + w131 - w137;
    out[8] = w39 + w42 - w45 - w48 - w53 - w59 + w71 - w85 + w111 - w122 + w125 + w134;
    out[9] = w24 + w27 - w33 - w36 - w45 + w71 + w79 + w96;
    out[10] = -w15 - w21 + w24 + w27 + w30 - w33 - w36 + w74 - w87 + w96;
    out[11] = w27 + w30 - w33 - w36 - w53 - w85 + w96 + w111;
    out[12] = w45 - w42 + w48 - w82 - w96 + w116 - w119 + w128;
    out[13] = w33 + w45 + w48 + w50 - w76 - w79 - w82 - w96;
    out[14] = -w3 - w6 - w9 - w42 + w45 + w48 + w50 - w82 + w93 - w96;
    out[15] = -w27 - w30 + w33 + w76 - w105 - w108 + w116 - w119 + w128 + w131 + w134 - w140;
