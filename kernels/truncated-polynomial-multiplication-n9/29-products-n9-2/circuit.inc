/* Generated from circuit C011050,
 * truncated-polynomial-multiplication-29-products-n9-2.txt by
 * tools/circuit_body.py: 29 products and 89 linear gates, of which 0 are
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
    const V w39 = x[5] * y[5];

    const V w40 = x[1] + x[5];
    const V w41 = y[1] + y[5];

    const V w42 = w40 * w41;

    const V w43 = w42 - w38;
    const V w44 = w43 - w39;

    const V w45 = x[3] * y[3];
    const V w46 = x[7] * y[7];

    const V w47 = x[3] + x[7];
    const V w48 = y[3] + y[7];

    const V w49 = w47 * w48;

    const V w50 = w49 - w45;
    const V w51 = w50 - w46;
    const V w52 = x[1] + x[3];
    const V w53 = x[5] + x[7];
    const V w54 = y[1] + y[3];
    const V w55 = y[5] + y[7];

    const V w56 = w52 * w54;
    const V w57 = w53 * w55;

    const V w58 = w52 + w53;
    const V w59 = w54 + w55;

    const V w60 = w58 * w59;

    const V w61 = w60 - w56;
    const V w62 = w61 - w57;
    const V w63 = w56 - w38;
    const V w64 = w62 - w44;
    const V w65 = w63 - w45;
    const V w66 = w64 - w51;
    const V w67 = w44 + w45;
    const V w68 = x[0] + x[1];
    const V w69 = x[2] + x[3];
    const V w70 = x[4] + x[5];
    const V w71 = x[6] + x[7];
    const V w72 = y[0] + y[1];
    const V w73 = y[2] + y[3];
    const V w74 = y[4] + y[5];
    const V w75 = y[6] + y[7];

    const V w76 = w68 * w72;
    const V w77 = w70 * w74;

    const V w78 = w68 + w70;
    const V w79 = w72 + w74;

    const V w80 = w78 * w79;

    const V w81 = w80 - w76;
    const V w82 = w81 - w77;

    const V w83 = w69 * w73;
    const V w84 = w71 * w75;

    const V w85 = w69 + w71;
    const V w86 = w73 + w75;

    const V w87 = w85 * w86;

    const V w88 = w87 - w83;
    const V w89 = w88 - w84;
    const V w90 = w68 + w69;
    const V w91 = w70 + w71;
    const V w92 = w72 + w73;
    const V w93 = w74 + w75;

    const V w94 = w90 * w92;
    const V w95 = w91 * w93;

    const V w96 = w90 + w91;
    const V w97 = w92 + w93;

    const V w98 = w96 * w97;

    const V w99 = w98 - w94;
    const V w100 = w99 - w95;
    const V w101 = w94 - w76;
    const V w102 = w100 - w82;
    const V w103 = w101 - w83;
    const V w104 = w102 - w89;
    const V w105 = w82 + w83;
    const V w106 = w76 - w0;
    const V w107 = w103 - w34;
    const V w108 = w105 - w36;
    const V w109 = w104 - w35;
    out[1] = w106 - w38;
    out[3] = w107 - w65;
    out[5] = w108 - w67;
    out[7] = w109 - w66;
    out[2] = w34 + w38;
    out[4] = w36 + w65;
    out[6] = w35 + w67;
    out[8] = w37 + w66;
    out[0] = w0;
