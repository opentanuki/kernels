/* Generated from circuit C011734,
 * characteristic-polynomial-46-products-n4.txt by tools/circuit_body.py: 46
 * products and 38 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 0 separate scalings and 10 negations. Inputs x and output out. */
    const V w1 = -x[15];
    const V w2 = -x[10];

    const V w3 = x[11] * x[14];

    const V w4 = -w3;
    const V w5 = w1 + w2;

    const V w6 = w2 * w1;

    const V w7 = w6 + w4;
    const V w8 = -x[5];

    const V w9 = x[6] * x[9];
    const V w10 = x[7] * x[13];

    const V w11 = w9 + w10;
    const V w12 = -w11;

    const V w13 = x[10] * x[9];
    const V w14 = x[11] * x[13];

    const V w15 = w13 + w14;

    const V w16 = x[14] * x[9];
    const V w17 = x[15] * x[13];

    const V w18 = w16 + w17;

    const V w19 = x[6] * w15;
    const V w20 = x[7] * w18;

    const V w21 = w19 + w20;
    const V w22 = -w21;
    const V w23 = w5 + w8;

    const V w24 = w8 * w5;

    const V w25 = w7 + w24;
    const V w26 = w25 + w12;

    const V w27 = w8 * w7;
    const V w28 = w12 * w5;

    const V w29 = w27 + w28;
    const V w30 = w29 + w22;
    const V w31 = -x[0];

    const V w32 = x[1] * x[4];
    const V w33 = x[2] * x[8];
    const V w34 = x[3] * x[12];

    const V w35 = w32 + w33;
    const V w36 = w35 + w34;
    const V w37 = -w36;

    const V w38 = x[5] * x[4];
    const V w39 = x[6] * x[8];
    const V w40 = x[7] * x[12];

    const V w41 = w38 + w39;
    const V w42 = w41 + w40;

    const V w43 = x[9] * x[4];
    const V w44 = x[10] * x[8];
    const V w45 = x[11] * x[12];

    const V w46 = w43 + w44;
    const V w47 = w46 + w45;

    const V w48 = x[13] * x[4];
    const V w49 = x[14] * x[8];
    const V w50 = x[15] * x[12];

    const V w51 = w48 + w49;
    const V w52 = w51 + w50;

    const V w53 = x[1] * w42;
    const V w54 = x[2] * w47;
    const V w55 = x[3] * w52;

    const V w56 = w53 + w54;
    const V w57 = w56 + w55;
    const V w58 = -w57;

    const V w59 = x[5] * w42;
    const V w60 = x[6] * w47;
    const V w61 = x[7] * w52;

    const V w62 = w59 + w60;
    const V w63 = w62 + w61;

    const V w64 = x[9] * w42;
    const V w65 = x[10] * w47;
    const V w66 = x[11] * w52;

    const V w67 = w64 + w65;
    const V w68 = w67 + w66;

    const V w69 = x[13] * w42;
    const V w70 = x[14] * w47;
    const V w71 = x[15] * w52;

    const V w72 = w69 + w70;
    const V w73 = w72 + w71;

    const V w74 = x[1] * w63;
    const V w75 = x[2] * w68;
    const V w76 = x[3] * w73;

    const V w77 = w74 + w75;
    const V w78 = w77 + w76;
    const V w79 = -w78;
    out[3] = w23 + w31;

    const V w81 = w31 * w23;

    const V w82 = w26 + w81;
    out[2] = w82 + w37;

    const V w84 = w31 * w26;
    const V w85 = w37 * w23;

    const V w86 = w30 + w84;
    const V w87 = w85 + w58;
    out[1] = w86 + w87;

    const V w89 = w31 * w30;
    const V w90 = w37 * w26;
    const V w91 = w58 * w23;

    const V w92 = w89 + w90;
    const V w93 = w91 + w79;
    out[0] = w92 + w93;
