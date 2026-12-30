/* Generated from circuit C012142,
 * matrix-multiplication-47-products-m3-n3-p4.txt by tools/circuit_body.py:
 * 47 products and 78 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 16 negations. Inputs x, y and output
 * out. */
    const V w1 = -x[3];
    const V w2 = y[0] + y[6] + y[10];

    const V w3 = w1 * w2;

    const V w4 = -x[3];
    const V w5 = y[2] + y[3];

    const V w6 = w4 * w5;

    const V w7 = y[0] + y[6] + y[10];

    const V w8 = x[7] * w7;

    const V w9 = -y[8];

    const V w10 = x[2] * w9;

    const V w11 = y[10] + y[11];

    const V w12 = x[2] * w11;

    const V w13 = x[8] - x[7];
    const V w14 = -y[8];

    const V w15 = w13 * w14;

    const V w16 = x[3] + x[6];

    const V w17 = w16 * y[0];

    const V w18 = x[3] + x[6];
    const V w19 = y[2] + y[10];

    const V w20 = w18 * w19;

    const V w21 = -x[7];

    const V w22 = w21 * y[0];
    const V w23 = x[3] * y[10];

    const V w24 = -x[5];

    const V w25 = w24 * y[10];

    const V w26 = -x[6] - x[7] + x[8];

    const V w27 = w26 * y[10];

    const V w28 = x[3] + x[5];
    const V w29 = y[1] - y[10];

    const V w30 = w28 * w29;

    const V w31 = -x[0];

    const V w32 = w31 * y[2];

    const V w33 = -x[0];

    const V w34 = w33 * y[11];
    const V w35 = x[2] * y[11];

    const V w36 = x[0] + x[7];

    const V w37 = w36 * y[1];
    const V w38 = x[4] * y[7];

    const V w39 = -x[6];

    const V w40 = w39 * y[1];
    const V w41 = x[3] * y[2];

    const V w42 = -y[6];

    const V w43 = x[3] * w42;
    const V w44 = x[3] * y[10];
    const V w45 = x[4] * y[7];

    const V w46 = -x[1];
    const V w47 = y[5] + y[6];

    const V w48 = w46 * w47;

    const V w49 = y[5] + y[6];

    const V w50 = x[4] * w49;

    const V w51 = y[2] + y[3];

    const V w52 = x[0] * w51;

    const V w53 = x[1] + x[4];

    const V w54 = w53 * y[7];

    const V w55 = y[10] + y[11];

    const V w56 = x[2] * w55;

    const V w57 = y[1] + y[9];

    const V w58 = x[8] * w57;
    const V w59 = x[8] * y[11];
    const V w60 = x[7] * y[1];
    const V w61 = x[7] * y[5];
    const V w62 = x[7] * y[7];

    const V w63 = -y[4];

    const V w64 = x[1] * w63;
    const V w65 = x[1] * y[5];
    const V w66 = x[5] * y[8];
    const V w67 = x[5] * y[11];
    const V w68 = x[4] * y[4];
    const V w69 = x[3] * y[3];
    const V w70 = x[5] * y[11];
    const V w71 = x[8] * y[1];

    const V w72 = y[3] - y[0];

    const V w73 = x[6] * w72;
    const V w74 = x[2] * y[9];
    const V w75 = x[4] * y[6];

    const V w76 = y[9] - y[1] + y[10];

    const V w77 = x[5] * w76;

    const V w78 = y[0] + y[11];

    const V w79 = x[0] * w78;

    const V w80 = y[4] + y[8];

    const V w81 = x[7] * w80;

    out[0] = w34 - w10 - w64 + w79;
    out[1] = w37 - w60 + w65 + w74;
    out[2] = -w32 - w35 - w48 + w56 - w65;
    out[3] = w32 + w35 - w45 + w52 + w54;
    out[4] = -w3 - w23 + w43 + w66 + w68;
    out[5] = w23 + w30 + w50 - w75 + w77;
    out[6] = w41 - w25 + w75;
    out[7] = w45 + w67 + w69;
    out[8] = w3 - w12 - w15 + w17 + w23 - w43 + w56 + w81;
    out[9] = -w38 - w40 + w45 + w58 + w61 + w67 - w70 - w71;
    out[10] = w6 + w8 + w20 + w22 + w27 - w44 + w69;
    out[11] = w3 + w17 + w23 - w43 + w59 + w62 + w73;
