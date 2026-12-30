/* Generated from circuit C012108,
 * truncated-polynomial-squaring-25-products-n10.txt by
 * tools/circuit_body.py: 25 products and 63 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 10 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V w0 = 2*x[5];
    const V w1 = 2*x[6];
    const V w2 = 2*x[7];
    const V w3 = 2*x[8];
    const V w4 = 2*x[9];
    const V w5 = x[1] + x[4];
    const V w6 = x[2] + w0;
    const V w7 = x[3] + w1;
    const V w8 = x[4] + w2;
    const V w9 = w0 + w3;
    const V w10 = w5 + w7;
    const V w11 = w6 + w8;
    const V w12 = w7 + w9;
    const V w13 = w10 + w11;

    const V w14 = x[4] * w13;

    const V w15 = x[4] - x[3];

    const V w16 = w15 * w11;

    const V w17 = w11 + w12;

    const V w18 = x[3] * w17;

    const V w19 = w14 - w16;
    const V w20 = w18 + w16;
    const V w21 = x[4] - x[2];
    const V w22 = w7 + w8;

    const V w23 = w21 * w22;

    const V w24 = w21 - x[3];

    const V w25 = w24 * w8;

    const V w26 = w8 + w9;

    const V w27 = x[3] * w26;

    const V w28 = w23 - w25;
    const V w29 = w27 + w25;
    const V w30 = w7 + w9;

    const V w31 = x[2] * w30;

    const V w32 = w19 - w28;
    const V w33 = w20 - w29;
    const V w34 = w31 + w28;
    const V w35 = x[3] - x[0];
    const V w36 = x[4] - x[1];
    const V w37 = x[4] + w1;
    const V w38 = w0 + w2;
    const V w39 = w1 + w3;
    const V w40 = w37 + w38;

    const V w41 = w36 * w40;

    const V w42 = w36 - w35;

    const V w43 = w42 * w38;

    const V w44 = w38 + w39;

    const V w45 = w35 * w44;

    const V w46 = w41 - w43;
    const V w47 = w45 + w43;
    const V w48 = w36 - x[2];
    const V w49 = w1 + w2;

    const V w50 = w48 * w49;

    const V w51 = w48 - w35;

    const V w52 = w51 * w2;

    const V w53 = w2 + w3;

    const V w54 = w35 * w53;

    const V w55 = w50 - w52;
    const V w56 = w54 + w52;
    const V w57 = w1 + w3;

    const V w58 = x[2] * w57;

    const V w59 = w46 - w55;
    const V w60 = w47 - w56;
    const V w61 = w58 + w55;
    const V w62 = x[4] + w2;
    const V w63 = w0 + w3;
    const V w64 = w1 + w4;
    const V w65 = w62 + w63;

    const V w66 = x[1] * w65;

    const V w67 = x[1] - x[0];

    const V w68 = w67 * w63;

    const V w69 = w63 + w64;

    const V w70 = x[0] * w69;

    const V w71 = w66 - w68;
    const V w72 = w70 + w68;
    out[5] = w32 - w59;
    out[6] = w33 - w60;
    out[7] = w34 - w61;
    out[8] = w71 + w59;
    out[9] = w72 + w60;
    const V w78 = 2*x[2];
    const V w79 = 2*x[3];
    const V w80 = 2*x[4];
    const V w81 = w78 + w79;

    const V w82 = x[1] * w81;

    const V w83 = x[1] - x[0];

    const V w84 = w83 * w79;

    const V w85 = w79 + w80;

    const V w86 = x[0] * w85;

    out[3] = w82 - w84;
    const V w88 = w86 + w84;

    const V w89 = x[2] * x[2];

    out[4] = w88 + w89;
    const V w91 = 2*x[2];

    const V w92 = x[0] * w91;
    const V w93 = x[1] * x[1];

    out[2] = w92 + w93;
    const V w95 = 2*x[1];

    out[1] = x[0] * w95;
    out[0] = x[0] * x[0];
