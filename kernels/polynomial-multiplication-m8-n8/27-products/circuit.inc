/* Generated from circuit C010921,
 * polynomial-multiplication-27-products-m8-n8.txt by tools/circuit_body.py:
 * 27 products and 100 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w1 = x[0] * y[0];
    const V w2 = x[1] * y[1];

    const V w3 = x[0] + x[1];
    const V w4 = y[0] + y[1];

    const V w5 = w3 * w4;

    const V w6 = w1 + w2;
    const V w7 = w5 - w6;

    const V w8 = x[2] * y[2];
    const V w9 = x[3] * y[3];

    const V w10 = x[2] + x[3];
    const V w11 = y[2] + y[3];

    const V w12 = w10 * w11;

    const V w13 = w8 + w9;
    const V w14 = w12 - w13;
    const V w15 = x[0] + x[2];
    const V w16 = x[1] + x[3];
    const V w17 = y[0] + y[2];
    const V w18 = y[1] + y[3];

    const V w19 = w15 * w17;
    const V w20 = w16 * w18;

    const V w21 = w15 + w16;
    const V w22 = w17 + w18;

    const V w23 = w21 * w22;

    const V w24 = w19 + w20;
    const V w25 = w23 - w24;
    const V w26 = w1 + w8;
    const V w27 = w19 - w26;
    const V w28 = w7 + w14;
    const V w29 = w25 - w28;
    const V w30 = w2 + w9;
    const V w31 = w20 - w30;
    const V w32 = w2 + w27;
    const V w33 = w31 + w8;

    const V w34 = x[4] * y[4];
    const V w35 = x[5] * y[5];

    const V w36 = x[4] + x[5];
    const V w37 = y[4] + y[5];

    const V w38 = w36 * w37;

    const V w39 = w34 + w35;
    const V w40 = w38 - w39;

    const V w41 = x[6] * y[6];
    const V w42 = x[7] * y[7];

    const V w43 = x[6] + x[7];
    const V w44 = y[6] + y[7];

    const V w45 = w43 * w44;

    const V w46 = w41 + w42;
    const V w47 = w45 - w46;
    const V w48 = x[4] + x[6];
    const V w49 = x[5] + x[7];
    const V w50 = y[4] + y[6];
    const V w51 = y[5] + y[7];

    const V w52 = w48 * w50;
    const V w53 = w49 * w51;

    const V w54 = w48 + w49;
    const V w55 = w50 + w51;

    const V w56 = w54 * w55;

    const V w57 = w52 + w53;
    const V w58 = w56 - w57;
    const V w59 = w34 + w41;
    const V w60 = w52 - w59;
    const V w61 = w40 + w47;
    const V w62 = w58 - w61;
    const V w63 = w35 + w42;
    const V w64 = w53 - w63;
    const V w65 = w35 + w60;
    const V w66 = w64 + w41;
    const V w67 = x[0] + x[4];
    const V w68 = x[1] + x[5];
    const V w69 = x[2] + x[6];
    const V w70 = x[3] + x[7];
    const V w71 = y[0] + y[4];
    const V w72 = y[1] + y[5];
    const V w73 = y[2] + y[6];
    const V w74 = y[3] + y[7];

    const V w75 = w67 * w71;
    const V w76 = w68 * w72;

    const V w77 = w67 + w68;
    const V w78 = w71 + w72;

    const V w79 = w77 * w78;

    const V w80 = w75 + w76;
    const V w81 = w79 - w80;

    const V w82 = w69 * w73;
    const V w83 = w70 * w74;

    const V w84 = w69 + w70;
    const V w85 = w73 + w74;

    const V w86 = w84 * w85;

    const V w87 = w82 + w83;
    const V w88 = w86 - w87;
    const V w89 = w67 + w69;
    const V w90 = w68 + w70;
    const V w91 = w71 + w73;
    const V w92 = w72 + w74;

    const V w93 = w89 * w91;
    const V w94 = w90 * w92;

    const V w95 = w89 + w90;
    const V w96 = w91 + w92;

    const V w97 = w95 * w96;

    const V w98 = w93 + w94;
    const V w99 = w97 - w98;
    const V w100 = w75 + w82;
    const V w101 = w93 - w100;
    const V w102 = w81 + w88;
    const V w103 = w99 - w102;
    const V w104 = w76 + w83;
    const V w105 = w94 - w104;
    const V w106 = w76 + w101;
    const V w107 = w105 + w82;
    const V w108 = w1 + w34;
    const V w109 = w75 - w108;
    const V w110 = w7 + w40;
    const V w111 = w81 - w110;
    const V w112 = w32 + w65;
    const V w113 = w106 - w112;
    const V w114 = w29 + w62;
    out[7] = w103 - w114;
    const V w116 = w33 + w66;
    const V w117 = w107 - w116;
    const V w118 = w14 + w47;
    const V w119 = w88 - w118;
    const V w120 = w9 + w42;
    const V w121 = w83 - w120;
    out[4] = w33 + w109;
    out[5] = w14 + w111;
    out[6] = w9 + w113;
    out[8] = w117 + w34;
    out[9] = w119 + w40;
    out[10] = w121 + w65;
    out[0] = w1;
    out[1] = w7;
    out[2] = w32;
    out[3] = w29;
    out[11] = w62;
    out[12] = w66;
    out[13] = w47;
    out[14] = w42;
