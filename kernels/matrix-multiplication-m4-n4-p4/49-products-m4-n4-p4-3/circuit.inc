/* Generated from circuit C009835,
 * matrix-multiplication-49-products-m4-n4-p4-3.txt by tools/circuit_body.py:
 * 49 products and 474 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 9 negations. Inputs x, y and output
 * out. */
    const V w1 = x[1] - x[0] + x[2] - x[3] - x[4] + x[5] + x[6] - x[7] - x[8] + x[9] + x[10] - x[11] - x[12] + x[13] + x[14] - x[15];

    const V w2 = w1 * y[9];

    const V w3 = y[1] - y[0] + y[2] - y[3] - y[4] + y[5] + y[6] - y[7] - y[8] + y[9] + y[10] - y[11] - y[12] + y[13] + y[14] - y[15];

    const V w4 = x[6] * w3;
    const V w5 = x[9] * y[6];

    const V w6 = x[5] - x[4] - x[12] + x[13];
    const V w7 = y[4] - y[5] + y[12] - y[13];

    const V w8 = w6 * w7;

    const V w9 = x[2] - x[0] - x[8] + x[10];

    const V w10 = w9 * y[8];

    const V w11 = y[2] - y[0] - y[8] + y[10];

    const V w12 = x[2] * w11;
    const V w13 = x[8] * y[2];

    const V w14 = x[3] - x[1] + x[4] - x[5] - x[6] + x[7] - x[9] + x[12] - x[13];
    const V w15 = y[1] - y[3] - y[4] + y[5] + y[6] - y[7] + y[9] - y[12] + y[13];

    const V w16 = w14 * w15;

    const V w17 = x[1] + x[5] + x[9] + x[13];
    const V w18 = y[1] + y[5] + y[9] + y[13];

    const V w19 = w17 * w18;

    const V w20 = y[6] - y[4] - y[12] + y[14];

    const V w21 = x[3] * w20;

    const V w22 = x[8] - x[9] + x[12] - x[13];

    const V w23 = w22 * y[3];

    const V w24 = x[6] - x[4] - x[12] + x[14];
    const V w25 = y[8] - y[9] + y[12] - y[13];

    const V w26 = w24 * w25;

    const V w27 = x[12] - x[9] - x[13];
    const V w28 = y[6] - y[3] - y[7];

    const V w29 = w27 * w28;

    const V w30 = x[1] - x[3] - x[4] + x[5] + x[6] - x[7] + x[9] - x[11] - x[12] + x[13] + x[14] - x[15];
    const V w31 = y[12] - y[9] - y[13];

    const V w32 = w30 * w31;

    const V w33 = x[6] - x[3] - x[7];
    const V w34 = y[1] - y[3] - y[4] + y[5] + y[6] - y[7] + y[9] - y[11] - y[12] + y[13] + y[14] - y[15];

    const V w35 = w33 * w34;

    const V w36 = x[4] + x[12];
    const V w37 = y[0] - y[1] + y[4] - y[5] + y[8] - y[9] + y[12] - y[13];

    const V w38 = w36 * w37;

    const V w39 = x[1] + x[9];
    const V w40 = y[4] + y[12];

    const V w41 = w39 * w40;

    const V w42 = x[0] - x[1] + x[4] - x[5] + x[8] - x[9] + x[12] - x[13];
    const V w43 = y[1] + y[9];

    const V w44 = w42 * w43;

    const V w45 = -x[11] - x[15];
    const V w46 = -y[11] - y[15];

    const V w47 = w45 * w46;

    const V w48 = x[4] - x[5] - x[6] + x[7] + x[12] - x[13];
    const V w49 = y[4] - y[5] - y[6] + y[7] + y[12] - y[13];

    const V w50 = w48 * w49;

    const V w51 = y[10] - y[11] + y[14] - y[15];

    const V w52 = x[14] * w51;
    const V w53 = x[11] * y[14];

    const V w54 = x[10] - x[11] + x[14] - x[15];

    const V w55 = w54 * y[11];

    const V w56 = x[0] - x[2] + x[8];
    const V w57 = y[2] - y[0] - y[8];

    const V w58 = w56 * w57;

    const V w59 = x[14] - x[11] - x[15];
    const V w60 = y[14] - y[11] - y[15];

    const V w61 = w59 * w60;

    const V w62 = x[2] - x[0];
    const V w63 = y[2] - y[0];

    const V w64 = w62 * w63;

    const V w65 = x[1] - x[0] + x[2] - x[3] - x[4] + x[5] + x[6] - x[7];
    const V w66 = y[3] - y[1];

    const V w67 = w65 * w66;

    const V w68 = x[4] - x[6];
    const V w69 = y[1] - y[0] + y[2] - y[3] - y[4] + y[5] + y[6] - y[7];

    const V w70 = w68 * w69;

    const V w71 = x[3] - x[1];
    const V w72 = y[4] - y[6];

    const V w73 = w71 * w72;

    const V w74 = -x[0] - x[8];
    const V w75 = y[0] + y[8];

    const V w76 = w74 * w75;

    const V w77 = x[3] - x[1] - x[5] + x[7];
    const V w78 = y[1] - y[3] + y[5] - y[7];

    const V w79 = w77 * w78;

    const V w80 = -x[9] - x[13];
    const V w81 = y[3] + y[7];

    const V w82 = w80 * w81;

    const V w83 = x[1] - x[3] + x[5] - x[7] + x[9] - x[11] + x[13] - x[15];
    const V w84 = -y[9] - y[13];

    const V w85 = w83 * w84;

    const V w86 = x[3] + x[7];
    const V w87 = y[1] - y[3] + y[5] - y[7] + y[9] - y[11] + y[13] - y[15];

    const V w88 = w86 * w87;

    const V w89 = x[5] - x[4] + x[6] - x[7] - x[12] + x[13] + x[14] - x[15];
    const V w90 = y[12] - y[13];

    const V w91 = w89 * w90;

    const V w92 = x[7] - x[6];
    const V w93 = y[5] - y[4] + y[6] - y[7] - y[12] + y[13] + y[14] - y[15];

    const V w94 = w92 * w93;

    const V w95 = x[12] - x[13];
    const V w96 = y[7] - y[6];

    const V w97 = w95 * w96;

    const V w98 = x[3] - x[1] - x[5] + x[7] - x[9] - x[13];
    const V w99 = y[3] - y[1] - y[5] + y[7] - y[9] - y[13];

    const V w100 = w98 * w99;

    const V w101 = x[1] - x[4] + x[5] + x[9] - x[12] + x[13];
    const V w102 = y[4] - y[1] - y[5] - y[9] + y[12] - y[13];

    const V w103 = w101 * w102;

    const V w104 = x[1] - x[3] - x[4] + x[5] + x[6] - x[7];
    const V w105 = y[3] - y[1] + y[4] - y[5] - y[6] + y[7];

    const V w106 = w104 * w105;

    const V w107 = -x[10];

    const V w108 = w107 * y[10];

    const V w109 = x[1] - x[0] + x[2] - x[3] - x[4] + x[5] + x[6] - x[7] - x[8] + x[9] - x[12] + x[13];
    const V w110 = y[1] - y[3] + y[9];

    const V w111 = w109 * w110;

    const V w112 = x[4] - x[6] + x[12];
    const V w113 = y[1] - y[0] + y[2] - y[3] - y[4] + y[5] + y[6] - y[7] - y[8] + y[9] - y[12] + y[13];

    const V w114 = w112 * w113;

    const V w115 = x[1] - x[3] + x[9];
    const V w116 = y[4] - y[6] + y[12];

    const V w117 = w115 * w116;

    const V w118 = x[15] - x[14];
    const V w119 = y[14] - y[15];

    const V w120 = w118 * w119;

    const V w121 = x[5] - x[4] + x[6] - x[7];
    const V w122 = y[5] - y[4] + y[6] - y[7];

    const V w123 = w121 * w122;

    const V w124 = x[1] - x[3] + x[9] - x[11];

    const V w125 = w124 * y[12];

    const V w126 = x[3] - x[2] - x[6] + x[7];
    const V w127 = y[1] - y[3] + y[9] - y[11];

    const V w128 = w126 * w127;

    const V w129 = y[3] - y[2] - y[6] + y[7];

    const V w130 = x[12] * w129;

    out[0] = -w5 - w13 + w41 + w58 + w64 - w73 - w76 - w117;
    out[1] = w8 - w5 + w16 - w23 - w29 + w41 + w44 + w50 + w67 - w73 - w97 - w103 - w106 + w111 - w117 - w123;
    out[2] = w12 - w5 - w13 + w21 + w41 + w58 - w76 - w117;
    out[3] = w8 - w5 + w16 + w21 - w23 - w29 + w35 + w41 + w44 + w50 + w94 - w97 - w103 + w111 - w117 + w128;
    out[4] = w5 - w16 + w19 + w29 + w38 - w41 - w70 + w73 - w79 + w82 - w100 + w103 + w106 + w114 + w117 + w130;
    out[5] = w5 - w8 - w16 + w19 + w29 - w41 - w50 + w73 - w79 + w82 + w97 - w100 + w103 + w106 + w117 + w123;
    out[6] = w4 + w5 - w16 + w19 - w21 + w29 - w35 + w38 - w41 + w82 - w88 - w100 + w103 + w114 + w117 + w130;
    out[7] = w5 - w8 - w16 + w19 - w21 + w29 - w35 - w41 - w50 + w82 - w88 - w94 + w97 - w100 + w103 + w117;
    out[8] = w5 + w10 + w13 - w58 - w64 + w73 + w117 - w125;
    out[9] = w2 + w5 - w16 + w23 + w29 + w32 - w50 - w67 + w73 - w91 + w97 + w106 - w111 + w117 + w123 - w125;
    out[10] = w5 + w13 + w53 - w108;
    out[11] = w5 + w23 + w29 + w53 + w55 + w61 + w97 + w120;
    out[12] = w16 - w5 + w26 - w29 - w32 + w70 - w73 + w79 - w82 + w85 + w100 - w106 - w114 - w117 + w125 - w130;
    out[13] = w16 - w5 - w29 - w32 + w50 - w73 + w79 - w82 + w85 + w91 - w97 + w100 - w106 - w117 - w123 + w125;
    out[14] = -w5 - w29 + w47 + w52 - w53 - w61 - w82 - w130;
    out[15] = -w5 - w29 + w47 - w53 - w61 - w82 - w97 - w120;
