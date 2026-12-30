/* Generated from circuit C011963,
 * polynomial-multiplication-24-products-m7-n7.txt by tools/circuit_body.py:
 * 24 products and 83 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[1] * y[1];

    const V w2 = x[0] + x[1];
    const V w3 = y[0] + y[1];

    const V w4 = w2 * w3;

    const V w5 = w0 + w1;
    const V w6 = w4 - w5;

    const V w7 = x[2] * y[2];
    const V w8 = x[3] * y[3];

    const V w9 = x[2] + x[3];
    const V w10 = y[2] + y[3];

    const V w11 = w9 * w10;

    const V w12 = w7 + w8;
    const V w13 = w11 - w12;
    const V w14 = x[0] + x[2];
    const V w15 = x[1] + x[3];
    const V w16 = y[0] + y[2];
    const V w17 = y[1] + y[3];

    const V w18 = w14 * w16;
    const V w19 = w15 * w17;

    const V w20 = w14 + w15;
    const V w21 = w16 + w17;

    const V w22 = w20 * w21;

    const V w23 = w18 + w19;
    const V w24 = w22 - w23;
    const V w25 = w0 + w7;
    const V w26 = w6 + w13;
    const V w27 = w1 + w8;
    const V w28 = w18 - w25;
    const V w29 = w24 - w26;
    const V w30 = w19 - w27;
    const V w31 = w1 + w28;
    const V w32 = w7 + w30;

    const V w33 = x[4] * y[4];
    const V w34 = x[5] * y[5];
    const V w35 = x[6] * y[6];

    const V w36 = x[4] + x[5];
    const V w37 = y[4] + y[5];

    const V w38 = w36 * w37;

    const V w39 = w33 + w34;
    const V w40 = w38 - w39;
    const V w41 = x[4] + x[6];
    const V w42 = y[4] + y[6];

    const V w43 = w41 * w42;

    const V w44 = w33 + w35;
    const V w45 = w43 - w44;
    const V w46 = w34 + w45;
    const V w47 = x[5] + x[6];
    const V w48 = y[5] + y[6];

    const V w49 = w47 * w48;

    const V w50 = w34 + w35;
    const V w51 = w49 - w50;
    const V w52 = x[0] + x[4];
    const V w53 = x[1] + x[5];
    const V w54 = x[2] + x[6];
    const V w55 = y[0] + y[4];
    const V w56 = y[1] + y[5];
    const V w57 = y[2] + y[6];

    const V w58 = w52 * w55;
    const V w59 = w53 * w56;

    const V w60 = w52 + w53;
    const V w61 = w55 + w56;

    const V w62 = w60 * w61;

    const V w63 = w58 + w59;
    const V w64 = w62 - w63;

    const V w65 = w54 * w57;
    const V w66 = x[3] * y[3];

    const V w67 = w54 + x[3];
    const V w68 = w57 + y[3];

    const V w69 = w67 * w68;

    const V w70 = w65 + w66;
    const V w71 = w69 - w70;
    const V w72 = w52 + w54;
    const V w73 = w53 + x[3];
    const V w74 = w55 + w57;
    const V w75 = w56 + y[3];

    const V w76 = w72 * w74;
    const V w77 = w73 * w75;

    const V w78 = w72 + w73;
    const V w79 = w74 + w75;

    const V w80 = w78 * w79;

    const V w81 = w76 + w77;
    const V w82 = w80 - w81;
    const V w83 = w58 + w65;
    const V w84 = w64 + w71;
    const V w85 = w59 + w66;
    const V w86 = w76 - w83;
    const V w87 = w82 - w84;
    const V w88 = w77 - w85;
    const V w89 = w59 + w86;
    const V w90 = w65 + w88;
    const V w91 = w0 + w33;
    const V w92 = w6 + w40;
    const V w93 = w31 + w46;
    const V w94 = w29 + w51;
    const V w95 = w32 + w35;
    const V w96 = w58 - w91;
    const V w97 = w64 - w92;
    const V w98 = w89 - w93;
    out[7] = w87 - w94;
    const V w100 = w90 - w95;
    const V w101 = w71 - w13;
    out[4] = w32 + w96;
    out[5] = w13 + w97;
    out[6] = w8 + w98;
    out[8] = w33 + w100;
    out[9] = w40 + w101;
    out[0] = w0;
    out[1] = w6;
    out[2] = w31;
    out[3] = w29;
    out[10] = w46;
    out[11] = w51;
    out[12] = w35;
