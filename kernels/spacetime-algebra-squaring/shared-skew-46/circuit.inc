/* Generated from circuit C001254,
 * spacetime-algebra-squaring-shared-skew-46.txt by tools/circuit_body.py: 46
 * products and 114 linear gates, of which 16 are weighted gates OT_FMA(v, u,
 * w), with 3 separate scalings and 4 negations. Inputs x and output out. */
    const V w0 = x[3] + x[2];
    const V w1 = x[4] + x[5];
    const V w2 = x[8] + x[9];
    const V w3 = x[15] + x[14];
    const V w4 = x[2] - x[3];
    const V w5 = x[5] - x[4];
    const V w6 = x[9] - x[8];
    const V w7 = x[14] - x[15];
    const V w8 = x[0] + x[7];
    const V w9 = x[1] + x[6];
    const V w10 = x[0] - x[7];
    const V w11 = x[1] - x[6];

    const V w12 = w8 * w10;
    const V w13 = w9 * w11;

    const V w14 = w8 + w9;
    const V w15 = w10 + w11;

    const V w16 = w14 * w15;

    const V w17 = x[11] + x[10];

    const V w18 = x[11] * x[10];
    const V w19 = w17 * w17;

    const V w20 = x[12] + x[13];

    const V w21 = x[12] * x[13];
    const V w22 = w20 * w20;
    const V w23 = x[0] * x[7];
    const V w24 = x[1] * x[6];

    const V w25 = x[0] + x[1];
    const V w26 = x[7] + x[6];

    const V w27 = w25 * w26;
    const V w28 = x[0] * x[11];
    const V w29 = x[1] * x[10];
    const V w30 = w25 * w17;
    const V w31 = x[0] * x[12];
    const V w32 = x[1] * x[13];
    const V w33 = w25 * w20;
    const V w34 = w0 * w4;
    const V w35 = w1 * w5;
    const V w36 = w2 * w6;
    const V w37 = w3 * w7;

    const V w38 = w0 + w1;
    const V w39 = w4 + w5;

    const V w40 = x[7] * w38;
    const V w41 = x[7] * w39;
    const V w42 = w38 * w39;

    const V w43 = w0 + w2;
    const V w44 = w4 + w6;

    const V w45 = x[11] * w43;
    const V w46 = x[11] * w44;
    const V w47 = w43 * w44;

    const V w48 = w0 + w3;
    const V w49 = w4 + w7;

    const V w50 = x[12] * w48;
    const V w51 = x[12] * w49;
    const V w52 = w48 * w49;

    const V w53 = w1 + w2;
    const V w54 = w5 - w6;

    const V w55 = x[13] * w53;
    const V w56 = x[13] * w54;
    const V w57 = w53 * w54;

    const V w58 = w1 + w3;
    const V w59 = w5 - w7;

    const V w60 = x[10] * w58;
    const V w61 = x[10] * w59;
    const V w62 = w58 * w59;

    const V w63 = w2 + w3;
    const V w64 = w6 - w7;

    const V w65 = x[6] * w63;
    const V w66 = x[6] * w64;
    const V w67 = w63 * w64;

    const V w68 = x[0] + x[7] + x[11] + x[12];

    const V w69 = w0 * w68;

    const V w70 = w40 + w45 + w50 - w69;

    const V w71 = w4 * w68;

    const V w72 = w71 - w41 - w46 - w51;
    const V w73 = x[0] + x[13] - x[7] - x[10];

    const V w74 = w1 * w73;

    const V w75 = w55 - w40 - w60 - w74;

    const V w76 = w5 * w73;

    const V w77 = w41 + w61 + w76 - w56;
    const V w78 = x[0] + x[6] - x[11] - x[13];

    const V w79 = w2 * w78;

    const V w80 = w65 - w45 - w55 - w79;

    const V w81 = w6 * w78;

    const V w82 = w46 + w81 - w56 - w66;
    const V w83 = x[0] + x[10] - x[12] - x[6];

    const V w84 = w3 * w83;

    const V w85 = w60 - w50 - w65 - w84;

    const V w86 = w7 * w83;

    const V w87 = w51 + w61 + w86 - w66;
    out[0] = OT_FMA(OT_FMA(w12 + w13, w18, 2), w21, 2) + w35 + w36 + w37 - w19 - w22 - w34;
    out[1] = OT_FMA(OT_FMA(w16 - w12 - w13, w18, -2), w21, -2);
    out[2] = w72 - w70;
    const V w91 = w72 + w70;
    out[3] = -w91;
    const V w93 = w77 + w75;
    out[4] = -w93;
    out[5] = w77 - w75;
    out[6] = OT_FMA(OT_FMA(OT_FMA(w67, w27, 2) + w37, w23, -2), w24, -2) - w36;
    out[7] = OT_FMA(2*w23, w24, 2) + w34 + w35 - w42;
    const V w98 = w82 + w80;
    out[8] = -w98;
    out[9] = w82 - w80;
    out[10] = OT_FMA(OT_FMA(OT_FMA(w35, w30, 2), w28, -2), w29, -2) - w62 - w37;
    out[11] = OT_FMA(2*w28, w29, 2) + w34 + w36 - w47;
    out[12] = OT_FMA(2*w31, w32, 2) + w34 + w37 - w52;
    out[13] = OT_FMA(OT_FMA(OT_FMA(w57, w33, 2) + w36, w31, -2), w32, -2) - w35;
    out[14] = w87 - w85;
    const V w106 = w87 + w85;
    out[15] = -w106;
