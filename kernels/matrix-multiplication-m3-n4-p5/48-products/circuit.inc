/* Generated from circuit C010259,
 * matrix-multiplication-48-products-m3-n4-p5.txt by tools/circuit_body.py:
 * 48 products and 518 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 2 negations. Inputs x, y and output
 * out. */
    const V w1 = x[0] - x[1] + x[2] - x[4] - x[6];
    const V w2 = y[0] - y[3] + y[5] + y[7];

    const V w3 = w1 * w2;

    const V w4 = x[2] - x[4] - x[6] + x[8];
    const V w5 = y[0] - y[10] - y[12];

    const V w6 = w4 * w5;

    const V w7 = x[3] + x[5] - x[7];
    const V w8 = y[0] - y[1] + y[5] - y[6] + y[15] - y[16] + y[19];

    const V w9 = w7 * w8;

    const V w10 = x[4] + x[6] - x[11];
    const V w11 = y[0] - y[1] + y[15] + y[17];

    const V w12 = w10 * w11;

    const V w13 = x[0] - x[1] + x[2] - x[4] + x[5] - x[6];
    const V w14 = y[5] + y[7];

    const V w15 = w13 * w14;

    const V w16 = x[2] - x[6];
    const V w17 = y[0] + y[5] + y[7] - y[8] - y[13];

    const V w18 = w16 * w17;

    const V w19 = x[5] - x[9] + x[10];
    const V w20 = y[0] - y[1] + y[11] - y[13];

    const V w21 = w19 * w20;

    const V w22 = x[3] - x[6];

    const V w23 = w22 * y[19];

    const V w24 = x[1] - x[3] + x[7] - x[9];
    const V w25 = y[0] - y[1] + y[5] - y[6] + y[7];

    const V w26 = w24 * w25;

    const V w27 = x[2] - x[7] - x[10] + x[11];

    const V w28 = w27 * y[12];

    const V w29 = x[1] - x[2] + x[6];
    const V w30 = y[0] - y[3] + y[4] + y[5] + y[7] - y[8] + y[9];

    const V w31 = w29 * w30;

    const V w32 = x[2] + x[5] - x[6] - x[9];
    const V w33 = y[5] + y[7] - y[8] + y[9] + y[10] - y[13] + y[14];

    const V w34 = w32 * w33;

    const V w35 = x[5] - x[9];
    const V w36 = y[0] - y[1] + y[5] + y[6] + y[7] - y[8] + y[11] - y[13];

    const V w37 = w35 * w36;

    const V w38 = x[5] - x[11];
    const V w39 = y[15] - y[18] + y[19];

    const V w40 = w38 * w39;

    const V w41 = x[4] - x[8];
    const V w42 = y[0] - y[3] - y[4];

    const V w43 = w41 * w42;

    const V w44 = x[4] + x[6] - x[8];
    const V w45 = y[0] + y[2] - y[4] - y[10] - y[12];

    const V w46 = w44 * w45;

    const V w47 = x[3] - x[4] - x[6];
    const V w48 = y[2] + y[15] + y[17];

    const V w49 = w47 * w48;

    const V w50 = x[6] - x[7] + x[11];
    const V w51 = y[0] - y[1] - y[10] + y[11] + y[19];

    const V w52 = w50 * w51;

    const V w53 = x[7] - x[11];
    const V w54 = y[0] - y[1] - y[10] + y[11] - y[12] + y[16];

    const V w55 = w53 * w54;

    const V w56 = x[5] - x[9] + x[10];
    const V w57 = y[0] - y[1] - y[10] + y[11] - y[14];

    const V w58 = w56 * w57;

    const V w59 = x[4] + x[6] - x[7];
    const V w60 = y[15] + y[17];

    const V w61 = w59 * w60;

    const V w62 = x[0] - x[1] + x[2] - x[4] - x[6] - x[8] + x[9] - x[10] + x[11];
    const V w63 = y[0] - y[1];

    const V w64 = w62 * w63;

    const V w65 = x[3] - x[7];
    const V w66 = y[7] - y[15];

    const V w67 = w65 * w66;

    const V w68 = x[0] + x[2] - x[4] - x[6];
    const V w69 = y[0] + y[5] + y[7];

    const V w70 = w68 * w69;

    const V w71 = x[5] - x[11];
    const V w72 = y[0] - y[1] + y[15] - y[16] + y[19];

    const V w73 = w71 * w72;

    const V w74 = x[3] + x[5] - x[7];
    const V w75 = y[0] - y[1] + y[5] - y[6] + y[7] - y[16] + y[18];

    const V w76 = w74 * w75;

    const V w77 = x[1] - x[2] + x[6];
    const V w78 = y[4] + y[9];

    const V w79 = w77 * w78;

    const V w80 = x[7] - x[11];
    const V w81 = y[12] + y[17];

    const V w82 = w80 * w81;

    const V w83 = x[3] - x[6];
    const V w84 = y[2] + y[15] + y[17] - y[18] + y[19];

    const V w85 = w83 * w84;

    const V w86 = y[0] - y[1] + y[5] - y[6] + y[7] + y[8] - y[16] + y[18];

    const V w87 = x[5] * w86;

    const V w88 = x[5] - x[9];
    const V w89 = y[5] - y[8] + y[9] + y[10] - y[13] + y[14];

    const V w90 = w88 * w89;

    const V w91 = x[4] - x[8];
    const V w92 = y[2] + y[3] + y[4] - y[10] - y[12];

    const V w93 = w91 * w92;

    const V w94 = x[1] - x[3] + x[7] - x[9];
    const V w95 = y[0] - y[1] + y[5] - y[6];

    const V w96 = w94 * w95;

    const V w97 = y[0] + y[2] - y[4] - y[10] - y[12] + y[14] + y[19];

    const V w98 = x[6] * w97;

    const V w99 = x[0] - x[3] + x[4] + x[6] - x[8];

    const V w100 = w99 * y[2];

    const V w101 = x[6] - x[7] + x[11];
    const V w102 = y[12] + y[15] + y[17] - y[18] + y[19];

    const V w103 = w101 * w102;

    const V w104 = x[0] - x[1] + x[2] - x[4] - x[6] + x[9];
    const V w105 = y[0] - y[1] + y[5] + y[7];

    const V w106 = w104 * w105;

    const V w107 = x[0] - x[1] + x[2] - x[4] - x[6] + x[8];
    const V w108 = y[0] - y[3];

    const V w109 = w107 * w108;

    const V w110 = x[2] - x[7] - x[10] + x[11];
    const V w111 = y[0] - y[1] - y[10] + y[11] - y[12];

    const V w112 = w110 * w111;

    const V w113 = x[0] - x[1] + x[2] - x[4] - x[6] + x[8];
    const V w114 = y[0] - y[3] - y[4];

    const V w115 = w113 * w114;

    const V w116 = x[2] + x[5] - x[6] - x[9];
    const V w117 = y[0] - y[1] - y[9] - y[10] + y[11] - y[14];

    const V w118 = w116 * w117;

    const V w119 = y[10] + y[12] - y[13] - y[14] + y[15] + y[17] - y[18] - y[19];

    const V w120 = x[6] * w119;

    const V w121 = x[4] + x[6] - x[8] - x[10];
    const V w122 = y[0] - y[1] - y[10] - y[12];

    const V w123 = w121 * w122;

    const V w124 = y[0] - y[1] - y[6] - y[7] + y[9] + y[15] - y[16] + y[19];

    const V w125 = x[5] * w124;

    const V w126 = x[4] + x[6];
    const V w127 = y[0] + y[2] - y[4] + y[15] + y[17];

    const V w128 = w126 * w127;

    const V w129 = x[2] - x[6];
    const V w130 = y[9] + y[14];

    const V w131 = w129 * w130;

    const V w132 = x[3] - x[7];
    const V w133 = y[0] - y[1] + y[5] - y[6] + y[7] - y[16];

    const V w134 = w132 * w133;

    const V w135 = x[0] - x[1] + x[2] - x[4] - x[6];
    const V w136 = y[4] + y[5] + y[7];

    const V w137 = w135 * w136;

    out[0] = w9 - w18 - w26 + w34 - w40 + w43 - w46 + w49 + w70 - w76 - w82 - w85 - w90 + w93 + w96 - w103 + w109 - w115 + w128 - w131 - w137;
    out[1] = w15 - w12 - w18 + w23 - w26 + w34 - w37 - w40 + w43 - w46 + w49 + w52 + w55 + w61 + w70 + w73 - w76 - w85 + w93 - w103 - w106 + w109 - w115 + w118 + w128 - w137;
    out[2] = -w6 - w9 + w18 + w26 - w34 + w40 - w43 + w76 + w82 + w85 + w90 - w93 - w96 + w100 + w103 + w131;
    out[3] = w23 - w18 - w31 - w43 + w49 + w70 + w79 - w85 - w98 - w115 - w120 + w128 - w137;
    out[4] = w23 + w43 - w46 + w79 + w93 + w98 + w109 - w115 + w131;
    out[5] = w9 + w15 - w40 + w43 - w46 + w49 + w67 - w76 - w82 - w85 + w93 - w103 + w109 - w115 + w128 - w137;
    out[6] = w15 - w12 + w23 - w40 + w43 - w46 + w49 + w52 + w55 + w61 + w73 - w76 - w85 + w93 - w103 + w109 - w115 + w128 + w134 - w137;
    out[7] = w40 - w9 - w49 - w61 - w67 + w76 + w82 + w85 + w103;
    out[8] = w3 + w23 - w43 + w49 - w76 - w85 + w87 - w98 - w115 - w120 + w128 + w134 - w137;
    out[9] = w15 - w9 + w23 + w43 - w46 - w67 + w93 + w98 + w109 - w115 + w125 + w134 - w137;
    out[10] = w6 + w9 - w12 - w18 + w28 + w34 - w40 + w43 - w46 + w49 + w61 - w64 + w67 - w76 - w85 - w90 + w93 - w103 + w106 + w109 - w115 + w123 + w128 - w131 - w137;
    out[11] = w6 - w12 + w15 - w18 + w23 + w34 - w37 - w40 + w43 - w46 + w49 + w52 + w61 + w73 - w76 - w85 + w93 - w103 + w109 - w112 - w115 + w118 + w123 + w128 + w134 - w137;
    out[12] = -w6 - w9 + w18 - w28 - w34 + w40 - w43 - w49 - w61 - w67 + w76 + w85 + w90 - w93 + w103 + w131;
    out[13] = w3 + w6 - w12 - w15 - w18 - w21 + w23 + w34 + w43 - w46 + w49 + w52 + w61 - w64 - w76 - w85 + w87 + w93 - w103 + w106 - w112 - w115 + w118 + w123 + w128 + w134 - w137;
    out[14] = w15 - w9 + w23 - w28 + w52 - w58 - w67 + w109 - w112 - w115 + w118 + w125 + w131 + w134 - w137;
