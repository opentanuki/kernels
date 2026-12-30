/* Generated from circuit C011175,
 * truncated-polynomial-squaring-28-products-n11.txt by
 * tools/circuit_body.py: 28 products and 52 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 14 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V w0 = x[0] * x[0];
    const V w1 = x[0] * x[4];

    const V w2 = 2*w1;

    const V w3 = x[0] * x[8];

    const V w4 = 2*w3;

    const V w5 = x[4] * x[4];

    const V w6 = w4 + w5;

    const V w7 = x[2] * x[2];
    const V w8 = x[2] * x[6];

    const V w9 = 2*w8;

    const V w10 = x[2] * x[10];

    const V w11 = 2*w10;

    const V w12 = x[6] * x[6];

    const V w13 = w11 + w12;
    const V w14 = x[0] + x[2];
    const V w15 = x[4] + x[6];
    const V w16 = x[8] + x[10];

    const V w17 = w14 * w14;
    const V w18 = w14 * w15;

    const V w19 = 2*w18;

    const V w20 = w14 * w16;

    const V w21 = 2*w20;

    const V w22 = w15 * w15;

    const V w23 = w21 + w22;
    const V w24 = w17 - w0;
    const V w25 = w19 - w2;
    const V w26 = w23 - w6;
    const V w27 = w24 - w7;
    const V w28 = w25 - w9;
    const V w29 = w26 - w13;
    const V w30 = w2 + w7;
    const V w31 = w6 + w9;

    const V w32 = x[1] * x[1];
    const V w33 = x[1] * x[5];

    const V w34 = 2*w33;

    const V w35 = x[1] * x[9];

    const V w36 = 2*w35;

    const V w37 = x[5] * x[5];

    const V w38 = w36 + w37;

    const V w39 = x[3] * x[3];
    const V w40 = x[3] * x[7];

    const V w41 = 2*w40;
    const V w42 = x[1] + x[3];
    const V w43 = x[5] + x[7];

    const V w44 = w42 * w42;
    const V w45 = w42 * w43;

    const V w46 = 2*w45;
    const V w47 = w44 - w32;
    const V w48 = w46 - w34;
    const V w49 = w47 - w39;
    const V w50 = w48 - w41;
    const V w51 = w34 + w39;
    const V w52 = w38 + w41;
    const V w53 = x[0] + x[1];
    const V w54 = x[2] + x[3];
    const V w55 = x[4] + x[5];
    const V w56 = x[6] + x[7];
    const V w57 = x[8] + x[9];

    const V w58 = w53 * w53;
    const V w59 = w53 * w55;

    const V w60 = 2*w59;

    const V w61 = w53 * w57;

    const V w62 = 2*w61;

    const V w63 = w55 * w55;

    const V w64 = w62 + w63;

    const V w65 = w54 * w54;
    const V w66 = w54 * w56;

    const V w67 = 2*w66;
    const V w68 = w53 + w54;
    const V w69 = w55 + w56;

    const V w70 = w68 * w68;
    const V w71 = w68 * w69;

    const V w72 = 2*w71;
    const V w73 = w70 - w58;
    const V w74 = w72 - w60;
    const V w75 = w73 - w65;
    const V w76 = w74 - w67;
    const V w77 = w60 + w65;
    const V w78 = w64 + w67;
    const V w79 = w58 - w0;
    const V w80 = w75 - w27;
    const V w81 = w77 - w30;
    const V w82 = w76 - w28;
    const V w83 = w78 - w31;
    out[1] = w79 - w32;
    out[3] = w80 - w49;
    out[5] = w81 - w51;
    out[7] = w82 - w50;
    out[9] = w83 - w52;
    out[2] = w27 + w32;
    out[4] = w30 + w49;
    out[6] = w28 + w51;
    out[8] = w31 + w50;
    out[10] = w29 + w52;
    out[0] = w0;
