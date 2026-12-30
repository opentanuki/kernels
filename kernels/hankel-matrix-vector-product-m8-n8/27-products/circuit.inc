/* Generated from circuit C012005,
 * hankel-matrix-vector-product-27-products-m8-n8.txt by
 * tools/circuit_body.py: 27 products and 107 linear gates, of which 0 are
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
    const V w43 = y[3] - y[7];
    const V w44 = y[2] - y[6];
    const V w45 = y[1] - y[5];
    const V w46 = y[0] - y[4];
    const V w47 = x[4] + x[6];
    const V w48 = x[5] + x[7];
    const V w49 = x[6] + x[8];
    const V w50 = w47 + w48;

    const V w51 = w46 * w50;

    const V w52 = w46 - w45;

    const V w53 = w52 * w48;

    const V w54 = w48 + w49;

    const V w55 = w45 * w54;

    const V w56 = w51 - w53;
    const V w57 = w55 + w53;
    const V w58 = w45 - w43;
    const V w59 = w46 - w44;
    const V w60 = x[6] + x[7];

    const V w61 = w59 * w60;

    const V w62 = w59 - w58;

    const V w63 = w62 * x[7];

    const V w64 = x[7] + x[8];

    const V w65 = w58 * w64;

    const V w66 = w61 - w63;
    const V w67 = w65 + w63;
    const V w68 = x[6] + x[8];
    const V w69 = x[7] + x[9];
    const V w70 = x[8] + x[10];
    const V w71 = w68 + w69;

    const V w72 = w44 * w71;

    const V w73 = w44 - w43;

    const V w74 = w73 * w69;

    const V w75 = w69 + w70;

    const V w76 = w43 * w75;

    const V w77 = w72 - w74;
    const V w78 = w76 + w74;
    const V w79 = w56 - w66;
    const V w80 = w57 - w67;
    const V w81 = w77 + w66;
    const V w82 = w78 + w67;
    const V w83 = x[4] + x[8];
    const V w84 = x[5] + x[9];
    const V w85 = x[6] + x[10];
    const V w86 = x[7] + x[11];
    const V w87 = x[8] + x[12];
    const V w88 = x[9] + x[13];
    const V w89 = x[10] + x[14];
    const V w90 = w83 + w85;
    const V w91 = w84 + w86;
    const V w92 = w85 + w87;
    const V w93 = w90 + w91;

    const V w94 = y[4] * w93;

    const V w95 = y[4] - y[5];

    const V w96 = w95 * w91;

    const V w97 = w91 + w92;

    const V w98 = y[5] * w97;

    const V w99 = w94 - w96;
    const V w100 = w98 + w96;
    const V w101 = y[5] - y[7];
    const V w102 = y[4] - y[6];
    const V w103 = w85 + w86;

    const V w104 = w102 * w103;

    const V w105 = w102 - w101;

    const V w106 = w105 * w86;

    const V w107 = w86 + w87;

    const V w108 = w101 * w107;

    const V w109 = w104 - w106;
    const V w110 = w108 + w106;
    const V w111 = w85 + w87;
    const V w112 = w86 + w88;
    const V w113 = w87 + w89;
    const V w114 = w111 + w112;

    const V w115 = y[6] * w114;

    const V w116 = y[6] - y[7];

    const V w117 = w116 * w112;

    const V w118 = w112 + w113;

    const V w119 = y[7] * w118;

    const V w120 = w115 - w117;
    const V w121 = w119 + w117;
    const V w122 = w99 - w109;
    const V w123 = w100 - w110;
    const V w124 = w120 + w109;
    const V w125 = w121 + w110;
    out[0] = w39 - w79;
    out[1] = w40 - w80;
    out[2] = w41 - w81;
    out[3] = w42 - w82;
    out[4] = w122 + w79;
    out[5] = w123 + w80;
    out[6] = w124 + w81;
    out[7] = w125 + w82;
