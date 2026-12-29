/* Generated from circuit C011124,
 * truncated-polynomial-multiplication-17-products-n7-2.txt by
 * tools/circuit_body.py: 17 products and 72 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 31 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[6] * y[6];

    const V w2 = x[0] + x[3];
    const V w3 = w2 + x[6];
    const V w4 = y[0] + y[3];
    const V w5 = w4 + y[6];

    const V w6 = w3 * w5;

    const V w7 = x[0] - x[3];
    const V w8 = w7 + x[6];
    const V w9 = y[0] - y[3];
    const V w10 = w9 + y[6];

    const V w11 = w8 * w10;

    const V w12 = 2*x[3];
    const V w13 = 4*x[6];
    const V w14 = x[0] + w12;
    const V w15 = w14 + w13;
    const V w16 = 2*y[3];
    const V w17 = 4*y[6];
    const V w18 = y[0] + w16;
    const V w19 = w18 + w17;

    const V w20 = w15 * w19;

    const V w21 = 0.5f*w0;
    const V w22 = OT_RATIO(1, 3)*w11;
    const V w23 = OT_RATIO(1, 6)*w20;
    const V w24 = 2*w1;
    const V w25 = w6 - w21;
    const V w26 = w25 - w22;
    const V w27 = w26 - w23;
    const V w28 = w27 + w24;
    const V w29 = 0.5f*w6;
    const V w30 = 0.5f*w11;
    const V w31 = w29 - w0;
    const V w32 = w31 + w30;
    const V w33 = w32 - w1;

    const V w39 = x[2] * y[2];
    const V w40 = x[2] * y[5];
    const V w41 = x[5] * y[2];

    const V w42 = w40 + w41;
    const V w43 = x[0] + x[1];
    const V w44 = w43 + x[2];
    const V w45 = x[3] + x[4];
    const V w46 = w45 + x[5];
    const V w47 = y[0] + y[1];
    const V w48 = w47 + y[2];
    const V w49 = y[3] + y[4];
    const V w50 = w49 + y[5];

    const V w51 = w44 * w48;
    const V w52 = w44 * w50;
    const V w53 = w46 * w48;

    const V w54 = w52 + w53;
    const V w55 = x[0] - x[1];
    const V w56 = w55 + x[2];
    const V w57 = x[3] - x[4];
    const V w58 = w57 + x[5];
    const V w59 = y[0] - y[1];
    const V w60 = w59 + y[2];
    const V w61 = y[3] - y[4];
    const V w62 = w61 + y[5];

    const V w63 = w56 * w60;
    const V w64 = w56 * w62;
    const V w65 = w58 * w60;

    const V w66 = w64 + w65;
    const V w67 = 2*x[1];
    const V w68 = 2*x[4];
    const V w69 = 4*x[2];
    const V w70 = 4*x[5];
    const V w71 = x[0] + w67;
    const V w72 = w71 + w69;
    const V w73 = x[3] + w68;
    const V w74 = w73 + w70;
    const V w75 = 2*y[1];
    const V w76 = 2*y[4];
    const V w77 = 4*y[2];
    const V w78 = 4*y[5];
    const V w79 = y[0] + w75;
    const V w80 = w79 + w77;
    const V w81 = y[3] + w76;
    const V w82 = w81 + w78;

    const V w83 = w72 * w80;
    const V w84 = w72 * w82;
    const V w85 = w74 * w80;

    const V w86 = w84 + w85;
    const V w87 = 0.5f*w28;
    const V w88 = OT_RATIO(1, 3)*w63;
    const V w89 = OT_RATIO(1, 3)*w66;
    const V w90 = OT_RATIO(1, 6)*w83;
    const V w91 = OT_RATIO(1, 6)*w86;
    const V w92 = 2*w39;
    const V w93 = 2*w42;
    const V w94 = w51 - w21;
    const V w95 = w94 - w88;
    const V w96 = w95 - w90;
    out[1] = w96 + w92;
    const V w98 = w54 - w87;
    const V w99 = w98 - w89;
    const V w100 = w99 - w91;
    const V w101 = w100 + w93;
    const V w102 = 0.5f*w51;
    const V w103 = 0.5f*w54;
    const V w104 = 0.5f*w63;
    const V w105 = 0.5f*w66;
    const V w106 = w102 - w0;
    const V w107 = w106 + w104;
    out[2] = w107 - w39;
    const V w109 = w103 - w28;
    const V w110 = w109 + w105;
    out[5] = w110 - w42;
    const V w112 = OT_RATIO(1, 6)*w63;
    const V w113 = OT_RATIO(1, 6)*w66;
    const V w114 = w21 - w102;
    const V w115 = w114 - w112;
    const V w116 = w115 + w90;
    const V w117 = w116 - w92;
    const V w118 = w87 - w103;
    const V w119 = w118 - w113;
    const V w120 = w119 + w91;
    const V w121 = w120 - w93;
    out[3] = w28 + w117;
    out[6] = w33 + w121;
    out[4] = w101 + w39;
    out[0] = w0;
