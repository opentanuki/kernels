/* Generated from circuit C012111,
 * truncated-polynomial-squaring-29-products-n11.txt by
 * tools/circuit_body.py: 29 products and 76 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 11 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V w0 = 2*x[5];
    const V w1 = 2*x[6];
    const V w2 = 2*x[7];
    const V w3 = 2*x[8];
    const V w4 = 2*x[9];
    const V w5 = 2*x[10];
    const V w6 = x[2] + w0;
    const V w7 = x[3] + w1;
    const V w8 = x[4] + w2;
    const V w9 = w0 + w3;
    const V w10 = w1 + w4;
    const V w11 = w6 + w8;
    const V w12 = w7 + w9;
    const V w13 = w8 + w10;
    const V w14 = w11 + w12;

    const V w15 = x[4] * w14;

    const V w16 = x[4] - x[3];

    const V w17 = w16 * w12;

    const V w18 = w12 + w13;

    const V w19 = x[3] * w18;

    const V w20 = w15 - w17;
    const V w21 = w19 + w17;
    const V w22 = x[4] - x[2];
    const V w23 = w8 + w9;

    const V w24 = w22 * w23;

    const V w25 = w22 - x[3];

    const V w26 = w25 * w9;

    const V w27 = w9 + w10;

    const V w28 = x[3] * w27;

    const V w29 = w24 - w26;
    const V w30 = w28 + w26;
    const V w31 = w8 + w10;

    const V w32 = x[2] * w31;

    const V w33 = w20 - w29;
    const V w34 = w21 - w30;
    const V w35 = w32 + w29;
    const V w36 = x[3] - x[0];
    const V w37 = x[4] - x[1];
    const V w38 = w0 + w2;
    const V w39 = w1 + w3;
    const V w40 = w2 + w4;
    const V w41 = w38 + w39;

    const V w42 = w37 * w41;

    const V w43 = w37 - w36;

    const V w44 = w43 * w39;

    const V w45 = w39 + w40;

    const V w46 = w36 * w45;

    const V w47 = w42 - w44;
    const V w48 = w46 + w44;
    const V w49 = w37 - x[2];
    const V w50 = w2 + w3;

    const V w51 = w49 * w50;

    const V w52 = w49 - w36;

    const V w53 = w52 * w3;

    const V w54 = w3 + w4;

    const V w55 = w36 * w54;

    const V w56 = w51 - w53;
    const V w57 = w55 + w53;
    const V w58 = w2 + w4;

    const V w59 = x[2] * w58;

    const V w60 = w47 - w56;
    const V w61 = w48 - w57;
    const V w62 = w59 + w56;
    const V w63 = w0 + w3;
    const V w64 = w1 + w4;
    const V w65 = w2 + w5;
    const V w66 = w63 + w64;

    const V w67 = x[1] * w66;

    const V w68 = x[1] - x[0];

    const V w69 = w68 * w64;

    const V w70 = w64 + w65;

    const V w71 = x[0] * w70;

    const V w72 = w67 - w69;
    const V w73 = w71 + w69;
    out[6] = w33 - w60;
    out[7] = w34 - w61;
    out[8] = w35 - w62;
    out[9] = w72 + w60;
    const V w78 = w73 + w61;

    const V w79 = x[5] * x[5];

    out[10] = w78 + w79;
    const V w81 = 2*x[3];
    const V w82 = 2*x[4];
    const V w83 = 2*x[5];
    const V w84 = x[1] + w81;
    const V w85 = x[2] + w82;
    const V w86 = w81 + w83;
    const V w87 = w84 + w85;

    const V w88 = x[2] * w87;

    const V w89 = x[2] - x[1];

    const V w90 = w89 * w85;

    const V w91 = w85 + w86;

    const V w92 = x[1] * w91;

    const V w93 = w88 - w90;
    const V w94 = w92 + w90;
    const V w95 = x[2] - x[0];
    const V w96 = w81 + w82;

    const V w97 = w95 * w96;

    const V w98 = w95 - x[1];

    const V w99 = w98 * w82;

    const V w100 = w82 + w83;

    const V w101 = x[1] * w100;

    const V w102 = w97 - w99;
    const V w103 = w101 + w99;
    const V w104 = w81 + w83;

    const V w105 = x[0] * w104;

    out[3] = w93 - w102;
    out[4] = w94 - w103;
    out[5] = w105 + w102;
    const V w109 = 2*x[2];

    const V w110 = x[0] * w109;
    const V w111 = x[1] * x[1];

    out[2] = w110 + w111;
    const V w113 = 2*x[1];

    out[1] = x[0] * w113;
    out[0] = x[0] * x[0];
