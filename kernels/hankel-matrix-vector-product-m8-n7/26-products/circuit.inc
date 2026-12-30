/* Generated from circuit C012040,
 * hankel-matrix-vector-product-26-products-m8-n7.txt by
 * tools/circuit_body.py: 26 products and 100 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] + x[4];
    const V w1 = x[1] + x[5];
    const V w2 = x[2] + x[6];
    const V w3 = x[3] + x[7];
    const V w4 = x[4] + x[8];
    const V w5 = x[5] + x[9];
    const V w6 = x[6] + x[10];
    const V w7 = w0 + w2;
    const V w8 = w1 + w3;
    const V w9 = w2 + w4;
    const V w10 = w7 + w8;

    const V w11 = y[0] * w10;

    const V w12 = y[0] - y[1];

    const V w13 = w12 * w8;

    const V w14 = w8 + w9;

    const V w15 = y[1] * w14;

    const V w16 = w11 - w13;
    const V w17 = w15 + w13;
    const V w18 = y[1] - y[3];
    const V w19 = y[0] - y[2];
    const V w20 = w2 + w3;

    const V w21 = w19 * w20;

    const V w22 = w19 - w18;

    const V w23 = w22 * w3;

    const V w24 = w3 + w4;

    const V w25 = w18 * w24;

    const V w26 = w21 - w23;
    const V w27 = w25 + w23;
    const V w28 = w2 + w4;
    const V w29 = w3 + w5;
    const V w30 = w4 + w6;
    const V w31 = w28 + w29;

    const V w32 = y[2] * w31;

    const V w33 = y[2] - y[3];

    const V w34 = w33 * w29;

    const V w35 = w29 + w30;

    const V w36 = y[3] * w35;

    const V w37 = w32 - w34;
    const V w38 = w36 + w34;
    const V w39 = w16 - w26;
    const V w40 = w17 - w27;
    const V w41 = w37 + w26;
    const V w42 = w38 + w27;
    const V w43 = y[2] - y[6];
    const V w44 = y[1] - y[5];
    const V w45 = y[0] - y[4];
    const V w46 = x[4] + x[6];
    const V w47 = x[5] + x[7];
    const V w48 = x[6] + x[8];
    const V w49 = w46 + w47;

    const V w50 = w45 * w49;

    const V w51 = w45 - w44;

    const V w52 = w51 * w47;

    const V w53 = w47 + w48;

    const V w54 = w44 * w53;

    const V w55 = w50 - w52;
    const V w56 = w54 + w52;
    const V w57 = w44 - y[3];
    const V w58 = w45 - w43;
    const V w59 = x[6] + x[7];

    const V w60 = w58 * w59;

    const V w61 = w58 - w57;

    const V w62 = w61 * x[7];

    const V w63 = x[7] + x[8];

    const V w64 = w57 * w63;

    const V w65 = w60 - w62;
    const V w66 = w64 + w62;
    const V w67 = x[6] + x[8];
    const V w68 = x[7] + x[9];
    const V w69 = x[8] + x[10];
    const V w70 = w67 + w68;

    const V w71 = w43 * w70;

    const V w72 = w43 - y[3];

    const V w73 = w72 * w68;

    const V w74 = w68 + w69;

    const V w75 = y[3] * w74;

    const V w76 = w71 - w73;
    const V w77 = w75 + w73;
    const V w78 = w55 - w65;
    const V w79 = w56 - w66;
    const V w80 = w76 + w65;
    const V w81 = w77 + w66;
    const V w82 = x[4] + x[8];
    const V w83 = x[5] + x[9];
    const V w84 = x[6] + x[10];
    const V w85 = x[7] + x[11];
    const V w86 = x[8] + x[12];
    const V w87 = x[9] + x[13];
    const V w88 = w82 + w84;
    const V w89 = w83 + w85;
    const V w90 = w84 + w86;
    const V w91 = w88 + w89;

    const V w92 = y[4] * w91;

    const V w93 = y[4] - y[5];

    const V w94 = w93 * w89;

    const V w95 = w89 + w90;

    const V w96 = y[5] * w95;

    const V w97 = w92 - w94;
    const V w98 = w96 + w94;
    const V w99 = y[4] - y[6];
    const V w100 = w84 + w85;

    const V w101 = w99 * w100;

    const V w102 = w99 - y[5];

    const V w103 = w102 * w85;

    const V w104 = w85 + w86;

    const V w105 = y[5] * w104;

    const V w106 = w101 - w103;
    const V w107 = w105 + w103;
    const V w108 = w84 + w86;
    const V w109 = w85 + w87;
    const V w111 = w108 + w109;

    const V w112 = y[6] * w111;
    const V w113 = y[6] * w109;

    const V w115 = w112 - w113;
    const V w116 = w97 - w106;
    const V w117 = w98 - w107;
    const V w118 = w115 + w106;
    const V w119 = w113 + w107;
    out[0] = w39 - w78;
    out[1] = w40 - w79;
    out[2] = w41 - w80;
    out[3] = w42 - w81;
    out[4] = w116 + w78;
    out[5] = w117 + w79;
    out[6] = w118 + w80;
    out[7] = w119 + w81;
