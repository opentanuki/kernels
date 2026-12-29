/* Generated from circuit C011078,
 * truncated-polynomial-multiplication-42-products-n11.txt by
 * tools/circuit_body.py: 42 products and 78 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[0] * y[4];
    const V w2 = x[4] * y[0];

    const V w3 = w1 + w2;

    const V w4 = x[0] * y[8];
    const V w5 = x[4] * y[4];

    const V w6 = w4 + w5;

    const V w7 = x[8] * y[0];

    const V w8 = w6 + w7;

    const V w9 = x[2] * y[2];
    const V w10 = x[2] * y[6];
    const V w11 = x[6] * y[2];

    const V w12 = w10 + w11;

    const V w13 = x[2] * y[10];
    const V w14 = x[6] * y[6];

    const V w15 = w13 + w14;

    const V w16 = x[10] * y[2];

    const V w17 = w15 + w16;
    const V w18 = x[0] + x[2];
    const V w19 = x[4] + x[6];
    const V w20 = x[8] + x[10];
    const V w21 = y[0] + y[2];
    const V w22 = y[4] + y[6];
    const V w23 = y[8] + y[10];

    const V w24 = w18 * w21;
    const V w25 = w18 * w22;
    const V w26 = w19 * w21;

    const V w27 = w25 + w26;

    const V w28 = w18 * w23;
    const V w29 = w19 * w22;

    const V w30 = w28 + w29;

    const V w31 = w20 * w21;

    const V w32 = w30 + w31;
    const V w33 = w24 - w0;
    const V w34 = w27 - w3;
    const V w35 = w32 - w8;
    const V w36 = w33 - w9;
    const V w37 = w34 - w12;
    const V w38 = w35 - w17;
    const V w39 = w3 + w9;
    const V w40 = w8 + w12;

    const V w41 = x[1] * y[1];
    const V w42 = x[1] * y[5];
    const V w43 = x[5] * y[1];

    const V w44 = w42 + w43;

    const V w45 = x[1] * y[9];
    const V w46 = x[5] * y[5];

    const V w47 = w45 + w46;

    const V w48 = x[9] * y[1];

    const V w49 = w47 + w48;

    const V w50 = x[3] * y[3];
    const V w51 = x[3] * y[7];
    const V w52 = x[7] * y[3];

    const V w53 = w51 + w52;
    const V w54 = x[1] + x[3];
    const V w55 = x[5] + x[7];
    const V w56 = y[1] + y[3];
    const V w57 = y[5] + y[7];

    const V w58 = w54 * w56;
    const V w59 = w54 * w57;
    const V w60 = w55 * w56;

    const V w61 = w59 + w60;
    const V w62 = w58 - w41;
    const V w63 = w61 - w44;
    const V w64 = w62 - w50;
    const V w65 = w63 - w53;
    const V w66 = w44 + w50;
    const V w67 = w49 + w53;
    const V w68 = x[0] + x[1];
    const V w69 = x[2] + x[3];
    const V w70 = x[4] + x[5];
    const V w71 = x[6] + x[7];
    const V w72 = x[8] + x[9];
    const V w73 = y[0] + y[1];
    const V w74 = y[2] + y[3];
    const V w75 = y[4] + y[5];
    const V w76 = y[6] + y[7];
    const V w77 = y[8] + y[9];

    const V w78 = w68 * w73;
    const V w79 = w68 * w75;
    const V w80 = w70 * w73;

    const V w81 = w79 + w80;

    const V w82 = w68 * w77;
    const V w83 = w70 * w75;

    const V w84 = w82 + w83;

    const V w85 = w72 * w73;

    const V w86 = w84 + w85;

    const V w87 = w69 * w74;
    const V w88 = w69 * w76;
    const V w89 = w71 * w74;

    const V w90 = w88 + w89;
    const V w91 = w68 + w69;
    const V w92 = w70 + w71;
    const V w93 = w73 + w74;
    const V w94 = w75 + w76;

    const V w95 = w91 * w93;
    const V w96 = w91 * w94;
    const V w97 = w92 * w93;

    const V w98 = w96 + w97;
    const V w99 = w95 - w78;
    const V w100 = w98 - w81;
    const V w101 = w99 - w87;
    const V w102 = w100 - w90;
    const V w103 = w81 + w87;
    const V w104 = w86 + w90;
    const V w105 = w78 - w0;
    const V w106 = w101 - w36;
    const V w107 = w103 - w39;
    const V w108 = w102 - w37;
    const V w109 = w104 - w40;
    out[1] = w105 - w41;
    out[3] = w106 - w64;
    out[5] = w107 - w66;
    out[7] = w108 - w65;
    out[9] = w109 - w67;
    out[2] = w36 + w41;
    out[4] = w39 + w64;
    out[6] = w37 + w66;
    out[8] = w40 + w65;
    out[10] = w38 + w67;
    out[0] = w0;
