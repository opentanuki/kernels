/* Generated from circuit C001249,
 * spacetime-algebra-squaring-shared-skew-42.txt by tools/circuit_body.py: 42
 * products and 110 linear gates, of which 1 is a weighted gate OT_FMA(v, u,
 * w), with 1 separate scaling and 4 negations. Inputs x and output out. */
    const V w0 = x[3] + x[2];
    const V w1 = x[4] + x[5];
    const V w2 = x[8] + x[9];
    const V w3 = x[15] + x[14];
    const V w4 = x[2] - x[3];
    const V w5 = x[5] - x[4];
    const V w6 = x[9] - x[8];
    const V w7 = x[14] - x[15];
    const V w8 = x[0] + x[1];
    const V w9 = x[7] + x[6];
    const V w10 = x[11] + x[10];
    const V w11 = x[12] + x[13];
    const V w12 = x[0] - x[1];
    const V w13 = x[7] - x[6];
    const V w14 = x[11] - x[10];
    const V w15 = x[12] - x[13];
    const V w16 = w8 + w9;
    const V w17 = w8 - w9;

    const V w18 = w16 * w17;
    const V w19 = w10 * w10;
    const V w20 = w11 * w11;

    const V w21 = w18 - w19 - w20;

    const V w22 = w8 * w9;
    const V w23 = w8 * w10;
    const V w24 = w8 * w11;

    const V w25 = w12 + w13;
    const V w26 = w12 - w13;

    const V w27 = w25 * w26;
    const V w28 = w14 * w14;
    const V w29 = w15 * w15;

    const V w30 = w27 - w28 - w29;

    const V w31 = w12 * w13;
    const V w32 = w12 * w14;
    const V w33 = w12 * w15;

    const V w34 = OT_FMA(0.5f*w21, w30, 0.5f);

    const V w35 = w0 * w4;
    const V w36 = w1 * w5;
    const V w37 = w2 * w6;
    const V w38 = w3 * w7;

    const V w39 = w0 + w1;
    const V w40 = w4 + w5;

    const V w41 = x[7] * w39;
    const V w42 = x[7] * w40;
    const V w43 = w39 * w40;

    const V w44 = w0 + w2;
    const V w45 = w4 + w6;

    const V w46 = x[11] * w44;
    const V w47 = x[11] * w45;
    const V w48 = w44 * w45;

    const V w49 = w0 + w3;
    const V w50 = w4 + w7;

    const V w51 = x[12] * w49;
    const V w52 = x[12] * w50;
    const V w53 = w49 * w50;

    const V w54 = w1 + w2;
    const V w55 = w5 - w6;

    const V w56 = x[13] * w54;
    const V w57 = x[13] * w55;
    const V w58 = w54 * w55;

    const V w59 = w1 + w3;
    const V w60 = w5 - w7;

    const V w61 = x[10] * w59;
    const V w62 = x[10] * w60;
    const V w63 = w59 * w60;

    const V w64 = w2 + w3;
    const V w65 = w6 - w7;

    const V w66 = x[6] * w64;
    const V w67 = x[6] * w65;
    const V w68 = w64 * w65;

    const V w69 = x[0] + x[7] + x[11] + x[12];

    const V w70 = w0 * w69;

    const V w71 = w41 + w46 + w51 - w70;

    const V w72 = w4 * w69;

    const V w73 = w72 - w42 - w47 - w52;
    const V w74 = x[0] + x[13] - x[7] - x[10];

    const V w75 = w1 * w74;

    const V w76 = w56 - w41 - w61 - w75;

    const V w77 = w5 * w74;

    const V w78 = w42 + w62 + w77 - w57;
    const V w79 = x[0] + x[6] - x[11] - x[13];

    const V w80 = w2 * w79;

    const V w81 = w66 - w46 - w56 - w80;

    const V w82 = w6 * w79;

    const V w83 = w47 + w82 - w57 - w67;
    const V w84 = x[0] + x[10] - x[12] - x[6];

    const V w85 = w3 * w84;

    const V w86 = w61 - w51 - w66 - w85;

    const V w87 = w7 * w84;

    const V w88 = w52 + w62 + w87 - w67;
    out[0] = w34 + w36 + w37 + w38 - w35;
    out[1] = w21 - w34;
    out[2] = w73 - w71;
    const V w92 = w73 + w71;
    out[3] = -w92;
    const V w94 = w78 + w76;
    out[4] = -w94;
    out[5] = w78 - w76;
    out[6] = w22 + w68 + w38 - w31 - w37;
    out[7] = w22 + w31 + w35 + w36 - w43;
    const V w99 = w83 + w81;
    out[8] = -w99;
    out[9] = w83 - w81;
    out[10] = w23 + w36 - w32 - w63 - w38;
    out[11] = w23 + w32 + w35 + w37 - w48;
    out[12] = w24 + w33 + w35 + w38 - w53;
    out[13] = w24 + w58 + w37 - w33 - w36;
    out[14] = w88 - w86;
    const V w107 = w88 + w86;
    out[15] = -w107;
