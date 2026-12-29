/* Generated from circuit C010307,
 * matrix-multiplication-40-products-m3-n3-p6-2.txt by tools/circuit_body.py:
 * 40 products and 151 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w1 = y[6] * y[1];

    const V w2 = x[0] + y[6];
    const V w3 = x[1] + y[1];

    const V w4 = w2 * w3;

    const V w5 = w4 - w1;
    const V w6 = x[3] + y[6];
    const V w7 = x[4] + y[1];

    const V w8 = w6 * w7;

    const V w9 = w8 - w1;
    const V w10 = x[6] + y[6];
    const V w11 = x[7] + y[1];

    const V w12 = w10 * w11;

    const V w13 = w12 - w1;

    const V w14 = y[12] * y[2];

    const V w15 = x[0] + y[12];
    const V w16 = x[2] + y[2];

    const V w17 = w15 * w16;

    const V w18 = w17 - w14;
    const V w19 = x[3] + y[12];
    const V w20 = x[5] + y[2];

    const V w21 = w19 * w20;

    const V w22 = w21 - w14;
    const V w23 = x[6] + y[12];
    const V w24 = x[8] + y[2];

    const V w25 = w23 * w24;

    const V w26 = w25 - w14;

    const V w27 = y[13] * y[8];

    const V w28 = x[1] + y[13];
    const V w29 = x[2] + y[8];

    const V w30 = w28 * w29;

    const V w31 = w30 - w27;
    const V w32 = x[4] + y[13];
    const V w33 = x[5] + y[8];

    const V w34 = w32 * w33;

    const V w35 = w34 - w27;
    const V w36 = x[7] + y[13];
    const V w37 = x[8] + y[8];

    const V w38 = w36 * w37;

    const V w39 = w38 - w27;
    const V w40 = y[0] - y[1] - x[1] - y[2] - x[2];

    const V w41 = x[0] * w40;

    const V w42 = y[7] - y[6] - x[0] - y[8] - x[2];

    const V w43 = x[1] * w42;

    const V w44 = y[14] - y[12] - x[0] - y[13] - x[1];

    const V w45 = x[2] * w44;

    const V w46 = y[0] - y[1] - x[4] - y[2] - x[5];

    const V w47 = x[3] * w46;

    const V w48 = y[7] - y[6] - x[3] - y[8] - x[5];

    const V w49 = x[4] * w48;

    const V w50 = y[14] - y[12] - x[3] - y[13] - x[4];

    const V w51 = x[5] * w50;

    const V w52 = y[0] - y[1] - x[7] - y[2] - x[8];

    const V w53 = x[6] * w52;

    const V w54 = y[7] - y[6] - x[6] - y[8] - x[8];

    const V w55 = x[7] * w54;

    const V w56 = y[14] - y[12] - x[6] - y[13] - x[7];

    const V w57 = x[8] * w56;

    const V w58 = y[6] - y[9];
    const V w59 = y[3] - y[1];

    const V w60 = w58 * w59;

    const V w61 = x[0] + w58;
    const V w62 = w59 - x[1];

    const V w63 = w61 * w62;

    const V w64 = w63 - w60;
    const V w65 = x[3] + w58;
    const V w66 = w59 - x[4];

    const V w67 = w65 * w66;

    const V w68 = w67 - w60;
    const V w69 = x[6] + w58;
    const V w70 = w59 - x[7];

    const V w71 = w69 * w70;

    const V w72 = w71 - w60;

    const V w73 = x[2] * y[15];
    const V w74 = x[5] * y[15];
    const V w75 = x[8] * y[15];

    const V w76 = y[6] - y[10];
    const V w77 = y[4] - y[1] - y[5];

    const V w78 = w76 * w77;

    const V w79 = x[0] + w76;
    const V w80 = w77 - x[1];

    const V w81 = w79 * w80;

    const V w82 = w81 - w78;
    const V w83 = x[3] + w76;
    const V w84 = w77 - x[4];

    const V w85 = w83 * w84;

    const V w86 = w85 - w78;
    const V w87 = x[6] + w76;
    const V w88 = w77 - x[7];

    const V w89 = w87 * w88;

    const V w90 = w89 - w78;
    const V w91 = y[12] - y[16];
    const V w92 = y[5] - y[2];

    const V w93 = w91 * w92;

    const V w94 = x[0] + w91;
    const V w95 = w92 - x[2];

    const V w96 = w94 * w95;

    const V w97 = w96 - w93;
    const V w98 = x[3] + w91;
    const V w99 = w92 - x[5];

    const V w100 = w98 * w99;

    const V w101 = w100 - w93;
    const V w102 = x[6] + w91;
    const V w103 = w92 - x[8];

    const V w104 = w102 * w103;

    const V w105 = w104 - w93;
    const V w106 = y[13] + y[16] - y[17];
    const V w107 = y[11] - y[8];

    const V w108 = w106 * w107;

    const V w109 = x[1] + w106;
    const V w110 = w107 - x[2];

    const V w111 = w109 * w110;

    const V w112 = w111 - w108;
    const V w113 = x[4] + w106;
    const V w114 = w107 - x[5];

    const V w115 = w113 * w114;

    const V w116 = w115 - w108;
    const V w117 = x[7] + w106;
    const V w118 = w107 - x[8];

    const V w119 = w117 * w118;

    const V w120 = w119 - w108;
    out[0] = w5 + w18 + w41;
    out[1] = w5 + w31 + w43;
    out[2] = w18 + w31 + w45;
    out[3] = w5 + w64 + w73;
    out[4] = w5 + w18 + w82 + w97;
    out[5] = w18 + w31 + w97 + w112;
    out[6] = w9 + w22 + w47;
    out[7] = w9 + w35 + w49;
    out[8] = w22 + w35 + w51;
    out[9] = w9 + w68 + w74;
    out[10] = w9 + w22 + w86 + w101;
    out[11] = w22 + w35 + w101 + w116;
    out[12] = w13 + w26 + w53;
    out[13] = w13 + w39 + w55;
    out[14] = w26 + w39 + w57;
    out[15] = w13 + w72 + w75;
    out[16] = w13 + w26 + w90 + w105;
    out[17] = w26 + w39 + w105 + w120;
