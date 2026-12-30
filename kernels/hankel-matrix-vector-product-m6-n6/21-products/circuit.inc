/* Generated from circuit C012001,
 * hankel-matrix-vector-product-21-products-m6-n6.txt by
 * tools/circuit_body.py: 21 products and 73 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] + x[3];
    const V w1 = x[1] + x[4];
    const V w2 = x[2] + x[5];
    const V w3 = x[3] + x[6];
    const V w4 = x[4] + x[7];
    const V w5 = w0 + w2;
    const V w6 = w1 + w3;
    const V w7 = w2 + w4;
    const V w8 = w5 + w6;

    const V w9 = y[0] * w8;

    const V w10 = y[0] - y[1];

    const V w11 = w10 * w6;

    const V w12 = w6 + w7;

    const V w13 = y[1] * w12;

    const V w14 = w9 - w11;
    const V w15 = w13 + w11;
    const V w16 = y[0] - y[2];
    const V w17 = w2 + w3;

    const V w18 = w16 * w17;

    const V w19 = w16 - y[1];

    const V w20 = w19 * w3;

    const V w21 = w3 + w4;

    const V w22 = y[1] * w21;

    const V w23 = w18 - w20;
    const V w24 = w22 + w20;
    const V w25 = w2 + w4;

    const V w26 = y[2] * w25;

    const V w27 = w14 - w23;
    const V w28 = w15 - w24;
    const V w29 = w26 + w23;
    const V w30 = y[2] - y[5];
    const V w31 = y[1] - y[4];
    const V w32 = y[0] - y[3];
    const V w33 = x[3] + x[5];
    const V w34 = x[4] + x[6];
    const V w35 = x[5] + x[7];
    const V w36 = w33 + w34;

    const V w37 = w32 * w36;

    const V w38 = w32 - w31;

    const V w39 = w38 * w34;

    const V w40 = w34 + w35;

    const V w41 = w31 * w40;

    const V w42 = w37 - w39;
    const V w43 = w41 + w39;
    const V w44 = w32 - w30;
    const V w45 = x[5] + x[6];

    const V w46 = w44 * w45;

    const V w47 = w44 - w31;

    const V w48 = w47 * x[6];

    const V w49 = x[6] + x[7];

    const V w50 = w31 * w49;

    const V w51 = w46 - w48;
    const V w52 = w50 + w48;
    const V w53 = x[5] + x[7];

    const V w54 = w30 * w53;

    const V w55 = w42 - w51;
    const V w56 = w43 - w52;
    const V w57 = w54 + w51;
    const V w58 = x[3] + x[6];
    const V w59 = x[4] + x[7];
    const V w60 = x[5] + x[8];
    const V w61 = x[6] + x[9];
    const V w62 = x[7] + x[10];
    const V w63 = w58 + w60;
    const V w64 = w59 + w61;
    const V w65 = w60 + w62;
    const V w66 = w63 + w64;

    const V w67 = y[3] * w66;

    const V w68 = y[3] - y[4];

    const V w69 = w68 * w64;

    const V w70 = w64 + w65;

    const V w71 = y[4] * w70;

    const V w72 = w67 - w69;
    const V w73 = w71 + w69;
    const V w74 = y[3] - y[5];
    const V w75 = w60 + w61;

    const V w76 = w74 * w75;

    const V w77 = w74 - y[4];

    const V w78 = w77 * w61;

    const V w79 = w61 + w62;

    const V w80 = y[4] * w79;

    const V w81 = w76 - w78;
    const V w82 = w80 + w78;
    const V w83 = w60 + w62;

    const V w84 = y[5] * w83;

    const V w85 = w72 - w81;
    const V w86 = w73 - w82;
    const V w87 = w84 + w81;
    out[0] = w27 - w55;
    out[1] = w28 - w56;
    out[2] = w29 - w57;
    out[3] = w85 + w55;
    out[4] = w86 + w56;
    out[5] = w87 + w57;
