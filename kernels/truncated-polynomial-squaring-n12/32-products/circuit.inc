/* Generated from circuit C012109,
 * truncated-polynomial-squaring-32-products-n12.txt by
 * tools/circuit_body.py: 32 products and 92 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 11 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V w0 = 2*x[6];
    const V w1 = 2*x[7];
    const V w2 = 2*x[8];
    const V w3 = 2*x[9];
    const V w4 = 2*x[10];
    const V w5 = 2*x[11];
    const V w6 = x[1] + x[4];
    const V w7 = x[2] + x[5];
    const V w8 = x[3] + w0;
    const V w9 = x[4] + w1;
    const V w10 = x[5] + w2;
    const V w11 = w6 + w8;
    const V w12 = w7 + w9;
    const V w13 = w8 + w10;
    const V w14 = w11 + w12;

    const V w15 = x[5] * w14;

    const V w16 = x[5] - x[4];

    const V w17 = w16 * w12;

    const V w18 = w12 + w13;

    const V w19 = x[4] * w18;

    const V w20 = w15 - w17;
    const V w21 = w19 + w17;
    const V w22 = x[5] - x[3];
    const V w23 = w8 + w9;

    const V w24 = w22 * w23;

    const V w25 = w22 - x[4];

    const V w26 = w25 * w9;

    const V w27 = w9 + w10;

    const V w28 = x[4] * w27;

    const V w29 = w24 - w26;
    const V w30 = w28 + w26;
    const V w31 = w8 + w10;

    const V w32 = x[3] * w31;

    const V w33 = w20 - w29;
    const V w34 = w21 - w30;
    const V w35 = w32 + w29;
    const V w36 = x[3] - x[0];
    const V w37 = x[4] - x[1];
    const V w38 = x[5] - x[2];
    const V w39 = x[4] + w0;
    const V w40 = x[5] + w1;
    const V w41 = w0 + w2;
    const V w42 = w39 + w40;

    const V w43 = w38 * w42;

    const V w44 = w38 - w37;

    const V w45 = w44 * w40;

    const V w46 = w40 + w41;

    const V w47 = w37 * w46;

    const V w48 = w43 - w45;
    const V w49 = w47 + w45;
    const V w50 = w38 - w36;
    const V w51 = w0 + w1;

    const V w52 = w50 * w51;

    const V w53 = w50 - w37;

    const V w54 = w53 * w1;

    const V w55 = w1 + w2;

    const V w56 = w37 * w55;

    const V w57 = w52 - w54;
    const V w58 = w56 + w54;
    const V w59 = w0 + w2;

    const V w60 = w36 * w59;

    const V w61 = w48 - w57;
    const V w62 = w49 - w58;
    const V w63 = w60 + w57;
    const V w64 = x[4] + w1;
    const V w65 = x[5] + w2;
    const V w66 = w0 + w3;
    const V w67 = w1 + w4;
    const V w68 = w2 + w5;
    const V w69 = w64 + w66;
    const V w70 = w65 + w67;
    const V w71 = w66 + w68;
    const V w72 = w69 + w70;

    const V w73 = x[2] * w72;

    const V w74 = x[2] - x[1];

    const V w75 = w74 * w70;

    const V w76 = w70 + w71;

    const V w77 = x[1] * w76;

    const V w78 = w73 - w75;
    const V w79 = w77 + w75;
    const V w80 = x[2] - x[0];
    const V w81 = w66 + w67;

    const V w82 = w80 * w81;

    const V w83 = w80 - x[1];

    const V w84 = w83 * w67;

    const V w85 = w67 + w68;

    const V w86 = x[1] * w85;

    const V w87 = w82 - w84;
    const V w88 = w86 + w84;
    const V w89 = w66 + w68;

    const V w90 = x[0] * w89;

    const V w91 = w78 - w87;
    const V w92 = w79 - w88;
    const V w93 = w90 + w87;
    out[6] = w33 - w61;
    out[7] = w34 - w62;
    out[8] = w35 - w63;
    out[9] = w91 + w61;
    out[10] = w92 + w62;
    out[11] = w93 + w63;
    const V w100 = 2*x[3];
    const V w101 = 2*x[4];
    const V w102 = 2*x[5];
    const V w103 = x[1] + w100;
    const V w104 = x[2] + w101;
    const V w105 = w100 + w102;
    const V w106 = w103 + w104;

    const V w107 = x[2] * w106;

    const V w108 = x[2] - x[1];

    const V w109 = w108 * w104;

    const V w110 = w104 + w105;

    const V w111 = x[1] * w110;

    const V w112 = w107 - w109;
    const V w113 = w111 + w109;
    const V w114 = x[2] - x[0];
    const V w115 = w100 + w101;

    const V w116 = w114 * w115;

    const V w117 = w114 - x[1];

    const V w118 = w117 * w101;

    const V w119 = w101 + w102;

    const V w120 = x[1] * w119;

    const V w121 = w116 - w118;
    const V w122 = w120 + w118;
    const V w123 = w100 + w102;

    const V w124 = x[0] * w123;

    out[3] = w112 - w121;
    out[4] = w113 - w122;
    out[5] = w124 + w121;
    const V w128 = 2*x[2];

    const V w129 = x[0] * w128;
    const V w130 = x[1] * x[1];

    out[2] = w129 + w130;
    const V w132 = 2*x[1];

    out[1] = x[0] * w132;
    out[0] = x[0] * x[0];
