/* Generated from circuit C011186,
 * truncated-polynomial-squaring-38-products-n13.txt by
 * tools/circuit_body.py: 38 products and 68 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 20 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V w0 = x[0] * x[0];
    const V w1 = x[0] * x[4];

    const V w2 = 2*w1;

    const V w3 = x[0] * x[8];

    const V w4 = 2*w3;

    const V w5 = x[4] * x[4];

    const V w6 = w4 + w5;

    const V w7 = x[0] * x[12];

    const V w8 = 2*w7;

    const V w9 = x[4] * x[8];

    const V w10 = 2*w9;
    const V w11 = w8 + w10;

    const V w12 = x[2] * x[2];
    const V w13 = x[2] * x[6];

    const V w14 = 2*w13;

    const V w15 = x[2] * x[10];

    const V w16 = 2*w15;

    const V w17 = x[6] * x[6];

    const V w18 = w16 + w17;
    const V w19 = x[0] + x[2];
    const V w20 = x[4] + x[6];
    const V w21 = x[8] + x[10];

    const V w22 = w19 * w19;
    const V w23 = w19 * w20;

    const V w24 = 2*w23;

    const V w25 = w19 * w21;

    const V w26 = 2*w25;

    const V w27 = w20 * w20;

    const V w28 = w26 + w27;
    const V w29 = w22 - w0;
    const V w30 = w24 - w2;
    const V w31 = w28 - w6;
    const V w32 = w29 - w12;
    const V w33 = w30 - w14;
    const V w34 = w31 - w18;
    const V w35 = w2 + w12;
    const V w36 = w6 + w14;
    const V w37 = w11 + w18;

    const V w38 = x[1] * x[1];
    const V w39 = x[1] * x[5];

    const V w40 = 2*w39;

    const V w41 = x[1] * x[9];

    const V w42 = 2*w41;

    const V w43 = x[5] * x[5];

    const V w44 = w42 + w43;

    const V w45 = x[3] * x[3];
    const V w46 = x[3] * x[7];

    const V w47 = 2*w46;

    const V w48 = x[3] * x[11];

    const V w49 = 2*w48;

    const V w50 = x[7] * x[7];

    const V w51 = w49 + w50;
    const V w52 = x[1] + x[3];
    const V w53 = x[5] + x[7];
    const V w54 = x[9] + x[11];

    const V w55 = w52 * w52;
    const V w56 = w52 * w53;

    const V w57 = 2*w56;

    const V w58 = w52 * w54;

    const V w59 = 2*w58;

    const V w60 = w53 * w53;

    const V w61 = w59 + w60;
    const V w62 = w55 - w38;
    const V w63 = w57 - w40;
    const V w64 = w61 - w44;
    const V w65 = w62 - w45;
    const V w66 = w63 - w47;
    const V w67 = w64 - w51;
    const V w68 = w40 + w45;
    const V w69 = w44 + w47;
    const V w70 = x[0] + x[1];
    const V w71 = x[2] + x[3];
    const V w72 = x[4] + x[5];
    const V w73 = x[6] + x[7];
    const V w74 = x[8] + x[9];
    const V w75 = x[10] + x[11];

    const V w76 = w70 * w70;
    const V w77 = w70 * w72;

    const V w78 = 2*w77;

    const V w79 = w70 * w74;

    const V w80 = 2*w79;

    const V w81 = w72 * w72;

    const V w82 = w80 + w81;

    const V w83 = w71 * w71;
    const V w84 = w71 * w73;

    const V w85 = 2*w84;

    const V w86 = w71 * w75;

    const V w87 = 2*w86;

    const V w88 = w73 * w73;

    const V w89 = w87 + w88;
    const V w90 = w70 + w71;
    const V w91 = w72 + w73;
    const V w92 = w74 + w75;

    const V w93 = w90 * w90;
    const V w94 = w90 * w91;

    const V w95 = 2*w94;

    const V w96 = w90 * w92;

    const V w97 = 2*w96;

    const V w98 = w91 * w91;

    const V w99 = w97 + w98;
    const V w100 = w93 - w76;
    const V w101 = w95 - w78;
    const V w102 = w99 - w82;
    const V w103 = w100 - w83;
    const V w104 = w101 - w85;
    const V w105 = w102 - w89;
    const V w106 = w78 + w83;
    const V w107 = w82 + w85;
    const V w108 = w76 - w0;
    const V w109 = w103 - w32;
    const V w110 = w106 - w35;
    const V w111 = w104 - w33;
    const V w112 = w107 - w36;
    const V w113 = w105 - w34;
    out[1] = w108 - w38;
    out[3] = w109 - w65;
    out[5] = w110 - w68;
    out[7] = w111 - w66;
    out[9] = w112 - w69;
    out[11] = w113 - w67;
    out[2] = w32 + w38;
    out[4] = w35 + w65;
    out[6] = w33 + w68;
    out[8] = w36 + w66;
    out[10] = w34 + w69;
    out[12] = w37 + w67;
    out[0] = w0;
