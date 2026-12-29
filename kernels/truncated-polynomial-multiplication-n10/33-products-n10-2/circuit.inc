/* Generated from circuit C011049,
 * truncated-polynomial-multiplication-33-products-n10-2.txt by
 * tools/circuit_body.py: 33 products and 105 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[8] * y[8];

    const V w2 = x[0] + x[8];
    const V w3 = y[0] + y[8];

    const V w4 = w2 * w3;

    const V w5 = w4 - w0;
    const V w6 = w5 - w1;

    const V w7 = x[4] * y[4];

    const V w8 = x[0] + x[4];
    const V w9 = y[0] + y[4];

    const V w10 = w8 * w9;

    const V w11 = w10 - w0;
    const V w12 = w11 - w7;
    const V w13 = w6 + w7;

    const V w14 = x[2] * y[2];
    const V w15 = x[6] * y[6];

    const V w16 = x[2] + x[6];
    const V w17 = y[2] + y[6];

    const V w18 = w16 * w17;

    const V w19 = w18 - w14;
    const V w20 = w19 - w15;
    const V w21 = x[0] + x[2];
    const V w22 = x[4] + x[6];
    const V w23 = y[0] + y[2];
    const V w24 = y[4] + y[6];

    const V w25 = w21 * w23;
    const V w26 = w22 * w24;

    const V w27 = w21 + w22;
    const V w28 = w23 + w24;

    const V w29 = w27 * w28;

    const V w30 = w29 - w25;
    const V w31 = w30 - w26;
    const V w32 = w25 - w0;
    const V w33 = w31 - w12;
    const V w34 = w32 - w14;
    const V w35 = w33 - w20;
    const V w36 = w12 + w14;
    const V w37 = w13 + w20;

    const V w38 = x[1] * y[1];
    const V w39 = x[9] * y[9];

    const V w40 = x[1] + x[9];
    const V w41 = y[1] + y[9];

    const V w42 = w40 * w41;

    const V w43 = w42 - w38;
    const V w44 = w43 - w39;

    const V w45 = x[5] * y[5];

    const V w46 = x[1] + x[5];
    const V w47 = y[1] + y[5];

    const V w48 = w46 * w47;

    const V w49 = w48 - w38;
    const V w50 = w49 - w45;
    const V w51 = w44 + w45;

    const V w52 = x[3] * y[3];
    const V w53 = x[7] * y[7];

    const V w54 = x[3] + x[7];
    const V w55 = y[3] + y[7];

    const V w56 = w54 * w55;

    const V w57 = w56 - w52;
    const V w58 = w57 - w53;
    const V w59 = x[1] + x[3];
    const V w60 = x[5] + x[7];
    const V w61 = y[1] + y[3];
    const V w62 = y[5] + y[7];

    const V w63 = w59 * w61;
    const V w64 = w60 * w62;

    const V w65 = w59 + w60;
    const V w66 = w61 + w62;

    const V w67 = w65 * w66;

    const V w68 = w67 - w63;
    const V w69 = w68 - w64;
    const V w70 = w63 - w38;
    const V w71 = w69 - w50;
    const V w72 = w70 - w52;
    const V w73 = w71 - w58;
    const V w74 = w50 + w52;
    const V w75 = w51 + w58;
    const V w76 = x[0] + x[1];
    const V w77 = x[2] + x[3];
    const V w78 = x[4] + x[5];
    const V w79 = x[6] + x[7];
    const V w80 = x[8] + x[9];
    const V w81 = y[0] + y[1];
    const V w82 = y[2] + y[3];
    const V w83 = y[4] + y[5];
    const V w84 = y[6] + y[7];
    const V w85 = y[8] + y[9];

    const V w86 = w76 * w81;
    const V w87 = w80 * w85;

    const V w88 = w76 + w80;
    const V w89 = w81 + w85;

    const V w90 = w88 * w89;

    const V w91 = w90 - w86;
    const V w92 = w91 - w87;

    const V w93 = w78 * w83;

    const V w94 = w76 + w78;
    const V w95 = w81 + w83;

    const V w96 = w94 * w95;

    const V w97 = w96 - w86;
    const V w98 = w97 - w93;
    const V w99 = w92 + w93;

    const V w100 = w77 * w82;
    const V w101 = w79 * w84;

    const V w102 = w77 + w79;
    const V w103 = w82 + w84;

    const V w104 = w102 * w103;

    const V w105 = w104 - w100;
    const V w106 = w105 - w101;
    const V w107 = w76 + w77;
    const V w108 = w78 + w79;
    const V w109 = w81 + w82;
    const V w110 = w83 + w84;

    const V w111 = w107 * w109;
    const V w112 = w108 * w110;

    const V w113 = w107 + w108;
    const V w114 = w109 + w110;

    const V w115 = w113 * w114;

    const V w116 = w115 - w111;
    const V w117 = w116 - w112;
    const V w118 = w111 - w86;
    const V w119 = w117 - w98;
    const V w120 = w118 - w100;
    const V w121 = w119 - w106;
    const V w122 = w98 + w100;
    const V w123 = w99 + w106;
    const V w124 = w86 - w0;
    const V w125 = w120 - w34;
    const V w126 = w122 - w36;
    const V w127 = w121 - w35;
    const V w128 = w123 - w37;
    out[1] = w124 - w38;
    out[3] = w125 - w72;
    out[5] = w126 - w74;
    out[7] = w127 - w73;
    out[9] = w128 - w75;
    out[2] = w34 + w38;
    out[4] = w36 + w72;
    out[6] = w35 + w74;
    out[8] = w37 + w73;
    out[0] = w0;
