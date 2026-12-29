/* Generated from circuit C010282,
 * matrix-multiplication-38-products-m2-n3-p8.txt by tools/circuit_body.py:
 * 38 products and 142 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w1 = y[8] * y[1];

    const V w2 = x[0] + y[8];
    const V w3 = x[1] + y[1];

    const V w4 = w2 * w3;

    const V w5 = w4 - w1;
    const V w6 = x[3] + y[8];
    const V w7 = x[4] + y[1];

    const V w8 = w6 * w7;

    const V w9 = w8 - w1;

    const V w10 = y[16] * y[2];

    const V w11 = x[0] + y[16];
    const V w12 = x[2] + y[2];

    const V w13 = w11 * w12;

    const V w14 = w13 - w10;
    const V w15 = x[3] + y[16];
    const V w16 = x[5] + y[2];

    const V w17 = w15 * w16;

    const V w18 = w17 - w10;

    const V w19 = y[17] * y[10];

    const V w20 = x[1] + y[17];
    const V w21 = x[2] + y[10];

    const V w22 = w20 * w21;

    const V w23 = w22 - w19;
    const V w24 = x[4] + y[17];
    const V w25 = x[5] + y[10];

    const V w26 = w24 * w25;

    const V w27 = w26 - w19;
    const V w28 = y[0] - y[1] - x[1] - y[2] - x[2];

    const V w29 = x[0] * w28;

    const V w30 = y[9] - y[8] - x[0] - y[10] - x[2];

    const V w31 = x[1] * w30;

    const V w32 = y[18] - y[16] - x[0] - y[17] - x[1];

    const V w33 = x[2] * w32;

    const V w34 = y[0] - y[1] - x[4] - y[2] - x[5];

    const V w35 = x[3] * w34;

    const V w36 = y[9] - y[8] - x[3] - y[10] - x[5];

    const V w37 = x[4] * w36;

    const V w38 = y[18] - y[16] - x[3] - y[17] - x[4];

    const V w39 = x[5] * w38;

    const V w40 = y[8] - y[11];
    const V w41 = y[3] - y[1];

    const V w42 = w40 * w41;

    const V w43 = x[0] + w40;
    const V w44 = w41 - x[1];

    const V w45 = w43 * w44;

    const V w46 = w45 - w42;
    const V w47 = x[3] + w40;
    const V w48 = w41 - x[4];

    const V w49 = w47 * w48;

    const V w50 = w49 - w42;

    const V w51 = x[2] * y[19];
    const V w52 = x[5] * y[19];

    const V w53 = y[8] - y[12];
    const V w54 = y[4] - y[1] - y[5];

    const V w55 = w53 * w54;

    const V w56 = x[0] + w53;
    const V w57 = w54 - x[1];

    const V w58 = w56 * w57;

    const V w59 = w58 - w55;
    const V w60 = x[3] + w53;
    const V w61 = w54 - x[4];

    const V w62 = w60 * w61;

    const V w63 = w62 - w55;
    const V w64 = y[16] - y[20];
    const V w65 = y[5] - y[2];

    const V w66 = w64 * w65;

    const V w67 = x[0] + w64;
    const V w68 = w65 - x[2];

    const V w69 = w67 * w68;

    const V w70 = w69 - w66;
    const V w71 = x[3] + w64;
    const V w72 = w65 - x[5];

    const V w73 = w71 * w72;

    const V w74 = w73 - w66;
    const V w75 = y[17] + y[20] - y[21];
    const V w76 = y[13] - y[10];

    const V w77 = w75 * w76;

    const V w78 = x[1] + w75;
    const V w79 = w76 - x[2];

    const V w80 = w78 * w79;

    const V w81 = w80 - w77;
    const V w82 = x[4] + w75;
    const V w83 = w76 - x[5];

    const V w84 = w82 * w83;

    const V w85 = w84 - w77;
    const V w86 = y[8] - y[14];
    const V w87 = y[6] - y[1] - y[7];

    const V w88 = w86 * w87;

    const V w89 = x[0] + w86;
    const V w90 = w87 - x[1];

    const V w91 = w89 * w90;

    const V w92 = w91 - w88;
    const V w93 = x[3] + w86;
    const V w94 = w87 - x[4];

    const V w95 = w93 * w94;

    const V w96 = w95 - w88;
    const V w97 = y[16] - y[22];
    const V w98 = y[7] - y[2];

    const V w99 = w97 * w98;

    const V w100 = x[0] + w97;
    const V w101 = w98 - x[2];

    const V w102 = w100 * w101;

    const V w103 = w102 - w99;
    const V w104 = x[3] + w97;
    const V w105 = w98 - x[5];

    const V w106 = w104 * w105;

    const V w107 = w106 - w99;
    const V w108 = y[17] + y[22] - y[23];
    const V w109 = y[15] - y[10];

    const V w110 = w108 * w109;

    const V w111 = x[1] + w108;
    const V w112 = w109 - x[2];

    const V w113 = w111 * w112;

    const V w114 = w113 - w110;
    const V w115 = x[4] + w108;
    const V w116 = w109 - x[5];

    const V w117 = w115 * w116;

    const V w118 = w117 - w110;
    out[0] = w5 + w14 + w29;
    out[1] = w5 + w23 + w31;
    out[2] = w14 + w23 + w33;
    out[3] = w5 + w46 + w51;
    out[4] = w5 + w14 + w59 + w70;
    out[5] = w14 + w23 + w70 + w81;
    out[6] = w5 + w14 + w92 + w103;
    out[7] = w14 + w23 + w103 + w114;
    out[8] = w9 + w18 + w35;
    out[9] = w9 + w27 + w37;
    out[10] = w18 + w27 + w39;
    out[11] = w9 + w50 + w52;
    out[12] = w9 + w18 + w63 + w74;
    out[13] = w18 + w27 + w74 + w85;
    out[14] = w9 + w18 + w96 + w107;
    out[15] = w18 + w27 + w107 + w118;
