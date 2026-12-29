/* Generated from circuit C011553,
 * matrix-multiplication-58-products-m4-n4-p4.txt by tools/circuit_body.py:
 * 58 products and 304 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w1 = x[0] + y[0];
    const V w2 = x[4] + y[0];

    const V w3 = w1 * w2;

    const V w4 = x[1] + y[1];
    const V w5 = x[4] + y[4];

    const V w6 = w4 * w5;

    const V w7 = x[2] + y[2];
    const V w8 = x[4] + y[8];

    const V w9 = w7 * w8;

    const V w10 = x[3] + y[3];
    const V w11 = x[4] + y[12];

    const V w12 = w10 * w11;

    const V w13 = x[0] + y[4];
    const V w14 = x[5] + y[1];

    const V w15 = w13 * w14;

    const V w16 = x[1] + y[5];
    const V w17 = x[5] + y[5];

    const V w18 = w16 * w17;

    const V w19 = x[2] + y[6];
    const V w20 = x[5] + y[9];

    const V w21 = w19 * w20;

    const V w22 = x[3] + y[7];
    const V w23 = x[5] + y[13];

    const V w24 = w22 * w23;

    const V w25 = x[0] + y[8];
    const V w26 = x[6] + y[2];

    const V w27 = w25 * w26;

    const V w28 = x[1] + y[9];
    const V w29 = x[6] + y[6];

    const V w30 = w28 * w29;

    const V w31 = x[2] + y[10];
    const V w32 = x[6] + y[10];

    const V w33 = w31 * w32;

    const V w34 = x[3] + y[11];
    const V w35 = x[6] + y[14];

    const V w36 = w34 * w35;

    const V w37 = x[0] + y[12];
    const V w38 = x[7] + y[3];

    const V w39 = w37 * w38;

    const V w40 = x[1] + y[13];
    const V w41 = x[7] + y[7];

    const V w42 = w40 * w41;

    const V w43 = x[2] + y[14];
    const V w44 = x[7] + y[11];

    const V w45 = w43 * w44;

    const V w46 = x[3] + y[15];
    const V w47 = x[7] + y[15];

    const V w48 = w46 * w47;

    const V w49 = x[0] + x[1] + x[2] + x[3] + y[0] + y[1] + y[2] + y[3];

    const V w50 = w49 * x[4];

    const V w51 = x[0] + x[1] + x[2] + x[3] + y[4] + y[5] + y[6] + y[7];

    const V w52 = w51 * x[5];

    const V w53 = x[0] + x[1] + x[2] + x[3] + y[8] + y[9] + y[10] + y[11];

    const V w54 = w53 * x[6];

    const V w55 = x[0] + x[1] + x[2] + x[3] + y[12] + y[13] + y[14] + y[15];

    const V w56 = w55 * x[7];

    const V w57 = x[4] + x[5] + x[6] + x[7] + y[0] + y[1] + y[2] + y[3];

    const V w58 = w57 * x[0];

    const V w59 = x[4] + x[5] + x[6] + x[7] + y[4] + y[5] + y[6] + y[7];

    const V w60 = w59 * x[1];

    const V w61 = x[4] + x[5] + x[6] + x[7] + y[8] + y[9] + y[10] + y[11];

    const V w62 = w61 * x[2];

    const V w63 = x[4] + x[5] + x[6] + x[7] + y[12] + y[13] + y[14] + y[15];

    const V w64 = w63 * x[3];

    const V w65 = x[8] + y[0];
    const V w66 = x[12] + y[0];

    const V w67 = w65 * w66;

    const V w68 = x[9] + y[1];
    const V w69 = x[12] + y[4];

    const V w70 = w68 * w69;

    const V w71 = x[10] + y[2];
    const V w72 = x[12] + y[8];

    const V w73 = w71 * w72;

    const V w74 = x[11] + y[3];
    const V w75 = x[12] + y[12];

    const V w76 = w74 * w75;

    const V w77 = x[8] + y[4];
    const V w78 = x[13] + y[1];

    const V w79 = w77 * w78;

    const V w80 = x[9] + y[5];
    const V w81 = x[13] + y[5];

    const V w82 = w80 * w81;

    const V w83 = x[10] + y[6];
    const V w84 = x[13] + y[9];

    const V w85 = w83 * w84;

    const V w86 = x[11] + y[7];
    const V w87 = x[13] + y[13];

    const V w88 = w86 * w87;

    const V w89 = x[8] + y[8];
    const V w90 = x[14] + y[2];

    const V w91 = w89 * w90;

    const V w92 = x[9] + y[9];
    const V w93 = x[14] + y[6];

    const V w94 = w92 * w93;

    const V w95 = x[10] + y[10];
    const V w96 = x[14] + y[10];

    const V w97 = w95 * w96;

    const V w98 = x[11] + y[11];
    const V w99 = x[14] + y[14];

    const V w100 = w98 * w99;

    const V w101 = x[8] + y[12];
    const V w102 = x[15] + y[3];

    const V w103 = w101 * w102;

    const V w104 = x[9] + y[13];
    const V w105 = x[15] + y[7];

    const V w106 = w104 * w105;

    const V w107 = x[10] + y[14];
    const V w108 = x[15] + y[11];

    const V w109 = w107 * w108;

    const V w110 = x[11] + y[15];
    const V w111 = x[15] + y[15];

    const V w112 = w110 * w111;

    const V w113 = x[8] + x[9] + x[10] + x[11] + y[0] + y[1] + y[2] + y[3];

    const V w114 = w113 * x[12];

    const V w115 = x[8] + x[9] + x[10] + x[11] + y[4] + y[5] + y[6] + y[7];

    const V w116 = w115 * x[13];

    const V w117 = x[8] + x[9] + x[10] + x[11] + y[8] + y[9] + y[10] + y[11];

    const V w118 = w117 * x[14];

    const V w119 = x[8] + x[9] + x[10] + x[11] + y[12] + y[13] + y[14] + y[15];

    const V w120 = w119 * x[15];

    const V w121 = x[12] + x[13] + x[14] + x[15] + y[0] + y[1] + y[2] + y[3];

    const V w122 = w121 * x[8];

    const V w123 = x[12] + x[13] + x[14] + x[15] + y[4] + y[5] + y[6] + y[7];

    const V w124 = w123 * x[9];

    const V w125 = x[12] + x[13] + x[14] + x[15] + y[8] + y[9] + y[10] + y[11];

    const V w126 = w125 * x[10];

    const V w127 = x[12] + x[13] + x[14] + x[15] + y[12] + y[13] + y[14] + y[15];

    const V w128 = w127 * x[11];
    const V w129 = y[0] * y[0];
    const V w130 = y[1] * y[4];
    const V w131 = y[2] * y[8];
    const V w132 = y[3] * y[12];
    const V w133 = y[5] * y[5];
    const V w134 = y[6] * y[9];
    const V w135 = y[7] * y[13];
    const V w136 = y[10] * y[10];
    const V w137 = y[11] * y[14];
    const V w138 = y[15] * y[15];

    out[0] = w3 + w6 + w9 + w12 - w50 - w129 - w130 - w131 - w132;
    out[1] = w15 + w18 + w21 + w24 - w52 - w130 - w133 - w134 - w135;
    out[2] = w27 + w30 + w33 + w36 - w54 - w131 - w134 - w136 - w137;
    out[3] = w39 + w42 + w45 + w48 - w56 - w132 - w135 - w137 - w138;
    out[4] = w3 + w15 + w27 + w39 - w58 - w129 - w130 - w131 - w132;
    out[5] = w6 + w18 + w30 + w42 - w60 - w130 - w133 - w134 - w135;
    out[6] = w9 + w21 + w33 + w45 - w62 - w131 - w134 - w136 - w137;
    out[7] = w12 + w24 + w36 + w48 - w64 - w132 - w135 - w137 - w138;
    out[8] = w67 + w70 + w73 + w76 - w114 - w129 - w130 - w131 - w132;
    out[9] = w79 + w82 + w85 + w88 - w116 - w130 - w133 - w134 - w135;
    out[10] = w91 + w94 + w97 + w100 - w118 - w131 - w134 - w136 - w137;
    out[11] = w103 + w106 + w109 + w112 - w120 - w132 - w135 - w137 - w138;
    out[12] = w67 + w79 + w91 + w103 - w122 - w129 - w130 - w131 - w132;
    out[13] = w70 + w82 + w94 + w106 - w124 - w130 - w133 - w134 - w135;
    out[14] = w73 + w85 + w97 + w109 - w126 - w131 - w134 - w136 - w137;
    out[15] = w76 + w88 + w100 + w112 - w128 - w132 - w135 - w137 - w138;
