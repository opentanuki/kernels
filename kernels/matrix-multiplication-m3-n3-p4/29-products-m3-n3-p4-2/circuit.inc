/* Generated from circuit C009880,
 * matrix-multiplication-29-products-m3-n3-p4-2.txt by tools/circuit_body.py:
 * 29 products and 202 linear gates, of which 1 is a weighted gate OT_FMA(v,
 * u, w), with 0 separate scalings and 12 negations. Inputs x, y and output
 * out. */
    const V w1 = x[4] - x[0] - x[6];
    const V w2 = y[5] - y[2] + y[6];

    const V w3 = w1 * w2;

    const V w4 = -x[1] - x[4] - x[7];
    const V w5 = y[5] - y[3] + y[7];

    const V w6 = w4 * w5;

    const V w7 = x[0] + x[6];
    const V w8 = -y[1] - y[2] + y[5] + y[6];

    const V w9 = w7 * w8;

    const V w10 = -x[2] - x[5];
    const V w11 = OT_FMA(y[2] - y[4] + y[5] - y[8], y[9], 2) + y[10];

    const V w12 = w10 * w11;

    const V w13 = -x[1];
    const V w14 = y[0] - y[1] - y[2] - y[4] + y[5] + y[6];

    const V w15 = w13 * w14;

    const V w16 = x[0] + x[1] + x[6] + x[7];
    const V w17 = y[5] - y[3] + y[6];

    const V w18 = w16 * w17;

    const V w19 = x[7] - x[2] - x[8];
    const V w20 = y[7] - y[3] + y[8] + y[11];

    const V w21 = w19 * w20;

    const V w22 = x[3] + x[4] - x[5];
    const V w23 = y[9] + y[10];

    const V w24 = w22 * w23;

    const V w25 = y[0] + y[3];

    const V w26 = x[6] * w25;

    const V w27 = y[2] - y[6] + y[9];

    const V w28 = x[4] * w27;

    const V w29 = x[1] - x[2] + x[7] - x[8];
    const V w30 = y[7] - y[3];

    const V w31 = w29 * w30;

    const V w32 = -x[0] - x[1];

    const V w33 = w32 * y[3];

    const V w34 = -x[0] - x[1] - x[6];
    const V w35 = y[0] - y[1] - y[2] + y[3] + y[5] + y[6];

    const V w36 = w34 * w35;

    const V w37 = x[2] + x[5] + x[8];
    const V w38 = y[3] + y[9] + y[11];

    const V w39 = w37 * w38;

    const V w40 = x[2] + x[8];
    const V w41 = y[7] - y[3] - y[9] - y[10] + y[11];

    const V w42 = w40 * w41;

    const V w43 = x[2] - x[3] - x[4] + x[5] + x[8];
    const V w44 = y[3] + y[9] + y[10];

    const V w45 = w43 * w44;

    const V w46 = -x[0] - x[2] + x[4] - x[5];
    const V w47 = y[0] - y[1] - y[4] + y[5];

    const V w48 = w46 * w47;
    const V w49 = x[2] * y[8];

    const V w50 = x[0] + x[1] - x[2] + x[3] + x[4] - x[5] + x[6] + x[7] - x[8];

    const V w51 = w50 * y[3];

    const V w52 = -x[0] - x[1] + x[2] - x[3] - x[4] + x[5];
    const V w53 = y[1] - y[0] + y[2];

    const V w54 = w52 * w53;

    const V w55 = x[3] - x[2] + x[4] - x[5];
    const V w56 = y[1] - y[0] + y[2] + y[9] + y[10];

    const V w57 = w55 * w56;

    const V w58 = x[4] - x[5];

    const V w59 = w58 * y[9];

    const V w60 = x[8] - x[7];
    const V w61 = y[8] + y[11];

    const V w62 = w60 * w61;

    const V w63 = -x[2] - x[4] - x[8];
    const V w64 = y[3] - y[7] + y[9];

    const V w65 = w63 * w64;

    const V w66 = x[2] - x[4] + x[5];
    const V w67 = y[0] - y[1] - y[4] + y[5] + y[9];

    const V w68 = w66 * w67;

    const V w69 = x[0] + x[1];
    const V w70 = y[5] - y[4];

    const V w71 = w69 * w70;

    const V w72 = y[4] + y[7] + y[8] + y[11];

    const V w73 = x[7] * w72;

    const V w74 = x[0] + x[3] + x[6];

    const V w75 = w74 * y[1];

    const V w76 = x[3] + x[4];
    const V w77 = y[2] + y[9] + y[10];

    const V w78 = w76 * w77;

    out[0] = w15 - w9 - w26 + w33 - w36 + w49;
    out[1] = w15 - w9 - w26 + w33 - w36 + w48 + w59 + w68 + w71;
    out[2] = w24 - w15 - w48 - w54 - w57 - w59 - w68 - w71;
    out[3] = w31 - w21 - w33 - w49 - w62;
    out[4] = w3 + w9 + w12 + w28 - w49 - w57 + w68 + w75 + w78;
    out[5] = w3 + w9 + w28 - w59 + w75;
    out[6] = -w24 - w28 + w59 + w78;
    out[7] = w39 - w24 - w42 - w45 + w59 + w65;
    out[8] = -w21 - w24 + w26 - w33 - w42 - w45 - w49 - w51 + w73;
    out[9] = -w3 - w6 - w15 + w26 - w28 - w31 - w33 + w36 - w48 - w59 - w65 - w68 - w71;
    out[10] = w3 + w6 + w15 + w18 + w28 + w31 + w45 + w48 + w51 + w54 + w57 + w59 + w65 + w68 + w71;
    out[11] = w21 + w24 + w33 + w42 + w45 + w49 + w51 + w62;
