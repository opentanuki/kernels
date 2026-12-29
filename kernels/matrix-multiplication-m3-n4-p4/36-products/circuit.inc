/* Generated from circuit C009821,
 * matrix-multiplication-36-products-m3-n4-p4.txt by tools/circuit_body.py:
 * 36 products and 108 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w1 = y[0] + y[1];
    const V w2 = y[0] + y[2];
    const V w3 = y[0] + y[3];

    const V w4 = w1 * y[5];
    const V w5 = w2 * y[6];
    const V w6 = w3 * y[7];

    const V w7 = y[0] + x[1];

    const V w8 = x[0] * w7;

    const V w9 = y[4] - x[0];

    const V w10 = x[1] * w9;

    const V w11 = x[0] + y[5];
    const V w12 = x[1] + w1;

    const V w13 = w11 * w12;

    const V w14 = x[0] + y[6];
    const V w15 = x[1] + w2;

    const V w16 = w14 * w15;

    const V w17 = x[0] + y[7];
    const V w18 = x[1] + w3;

    const V w19 = w17 * w18;

    const V w20 = y[0] + x[5];

    const V w21 = x[4] * w20;

    const V w22 = y[4] - x[4];

    const V w23 = x[5] * w22;

    const V w24 = x[4] + y[5];
    const V w25 = x[5] + w1;

    const V w26 = w24 * w25;

    const V w27 = x[4] + y[6];
    const V w28 = x[5] + w2;

    const V w29 = w27 * w28;

    const V w30 = x[4] + y[7];
    const V w31 = x[5] + w3;

    const V w32 = w30 * w31;

    const V w33 = y[0] + x[9];

    const V w34 = x[8] * w33;

    const V w35 = y[4] - x[8];

    const V w36 = x[9] * w35;

    const V w37 = x[8] + y[5];
    const V w38 = x[9] + w1;

    const V w39 = w37 * w38;

    const V w40 = x[8] + y[6];
    const V w41 = x[9] + w2;

    const V w42 = w40 * w41;

    const V w43 = x[8] + y[7];
    const V w44 = x[9] + w3;

    const V w45 = w43 * w44;

    const V w46 = y[8] + y[9];
    const V w47 = y[8] + y[10];
    const V w48 = y[8] + y[11];

    const V w49 = w46 * y[13];
    const V w50 = w47 * y[14];
    const V w51 = w48 * y[15];

    const V w52 = y[8] + x[3];

    const V w53 = x[2] * w52;

    const V w54 = y[12] - x[2];

    const V w55 = x[3] * w54;

    const V w56 = x[2] + y[13];
    const V w57 = x[3] + w46;

    const V w58 = w56 * w57;

    const V w59 = x[2] + y[14];
    const V w60 = x[3] + w47;

    const V w61 = w59 * w60;

    const V w62 = x[2] + y[15];
    const V w63 = x[3] + w48;

    const V w64 = w62 * w63;

    const V w65 = y[8] + x[7];

    const V w66 = x[6] * w65;

    const V w67 = y[12] - x[6];

    const V w68 = x[7] * w67;

    const V w69 = x[6] + y[13];
    const V w70 = x[7] + w46;

    const V w71 = w69 * w70;

    const V w72 = x[6] + y[14];
    const V w73 = x[7] + w47;

    const V w74 = w72 * w73;

    const V w75 = x[6] + y[15];
    const V w76 = x[7] + w48;

    const V w77 = w75 * w76;

    const V w78 = y[8] + x[11];

    const V w79 = x[10] * w78;

    const V w80 = y[12] - x[10];

    const V w81 = x[11] * w80;

    const V w82 = x[10] + y[13];
    const V w83 = x[11] + w46;

    const V w84 = w82 * w83;

    const V w85 = x[10] + y[14];
    const V w86 = x[11] + w47;

    const V w87 = w85 * w86;

    const V w88 = x[10] + y[15];
    const V w89 = x[11] + w48;

    const V w90 = w88 * w89;

    out[0] = w8 + w10 + w53 + w55;
    out[1] = w13 - w8 - w4 + w58 - w53 - w49;
    out[2] = w16 - w8 - w5 + w61 - w53 - w50;
    out[3] = w19 - w8 - w6 + w64 - w53 - w51;
    out[4] = w21 + w23 + w66 + w68;
    out[5] = w26 - w21 - w4 + w71 - w66 - w49;
    out[6] = w29 - w21 - w5 + w74 - w66 - w50;
    out[7] = w32 - w21 - w6 + w77 - w66 - w51;
    out[8] = w34 + w36 + w79 + w81;
    out[9] = w39 - w34 - w4 + w84 - w79 - w49;
    out[10] = w42 - w34 - w5 + w87 - w79 - w50;
    out[11] = w45 - w34 - w6 + w90 - w79 - w51;
