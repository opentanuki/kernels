/* Generated from circuit C010220,
 * matrix-multiplication-25-products-m3-n2-p5.txt by tools/circuit_body.py:
 * 25 products and 94 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 6 negations. Inputs x, y and output
 * out. */
    const V w1 = x[0] - x[2] + x[4];
    const V w2 = x[1] - x[3] + x[5];
    const V w3 = x[0] + x[4];
    const V w4 = x[1] + x[5];
    const V w5 = y[0] + y[5];

    const V w6 = x[1] * w5;

    const V w7 = x[0] - x[1];

    const V w8 = w7 * y[0];

    const V w9 = x[2] - x[3];

    const V w10 = w9 * y[6];

    const V w11 = y[1] + y[6];

    const V w12 = x[2] * w11;

    const V w13 = y[2] + y[7];

    const V w14 = x[5] * w13;

    const V w15 = x[4] - x[5];

    const V w16 = w15 * y[2];

    const V w17 = w1 - w2;

    const V w18 = w17 * y[8];

    const V w19 = y[3] + y[8];

    const V w20 = w1 * w19;
    const V w21 = w4 * y[9];
    const V w22 = w3 * y[4];

    const V w23 = w8 + w6;
    out[6] = w12 - w10;
    const V w25 = w16 + w14;
    const V w26 = w20 - w18;
    const V w27 = w22 + w21;
    const V w28 = x[0] + x[2];
    const V w29 = x[1] + x[3];
    const V w30 = y[0] + y[1];
    const V w31 = y[5] + y[6];

    const V w32 = w29 * w31;
    const V w33 = w28 * w30;

    const V w34 = x[2] + x[1];
    const V w35 = y[0] - y[6];

    const V w36 = w34 * w35;

    out[1] = -w8 - w12 + w33 - w36;
    out[5] = w10 - w6 + w32 + w36;
    const V w39 = x[4] + x[2];
    const V w40 = x[5] + x[3];
    const V w41 = y[2] + y[1];
    const V w42 = y[7] + y[6];

    const V w43 = w40 * w42;
    const V w44 = w39 * w41;

    const V w45 = x[2] + x[5];
    const V w46 = y[2] - y[6];

    const V w47 = w45 * w46;

    out[11] = -w16 - w12 + w44 - w47;
    const V w49 = w10 - w14 + w43 + w47;
    const V w50 = x[4] + w1;
    const V w51 = x[5] + w2;
    const V w52 = y[2] + y[3];
    const V w53 = y[7] + y[8];

    const V w54 = w51 * w53;
    const V w55 = w50 * w52;

    const V w56 = w1 + x[5];
    const V w57 = y[2] - y[8];

    const V w58 = w56 * w57;

    const V w59 = -w16 - w20 + w55 - w58;
    const V w60 = w18 - w14 + w54 + w58;
    const V w61 = w1 + w3;
    const V w62 = w2 + w4;
    const V w63 = y[3] + y[4];
    const V w64 = y[8] + y[9];
    const V w65 = w63 + w64;

    const V w66 = w62 * w65;

    const V w67 = w61 - w62;

    const V w68 = w67 * w63;

    const V w69 = w1 - w2 - w4;
    const V w70 = -y[3] - y[4] - y[8];

    const V w71 = w69 * w70;

    const V w72 = w66 - w20 - w21 - w71;
    const V w73 = w68 + w18 - w22 + w71;
    const V w74 = x[0] + w3;
    const V w75 = x[1] + w4;
    const V w76 = y[0] + y[4];
    const V w77 = y[5] + y[9];
    const V w78 = w74 - w75;

    const V w79 = w78 * w77;

    const V w80 = w76 + w77;

    const V w81 = w74 * w80;

    const V w82 = -x[0] - w3 + x[1];
    const V w83 = y[0] + y[5] + y[9];

    const V w84 = w82 * w83;

    const V w85 = w81 - w6 - w22 + w84;
    const V w86 = -w8 - w79 - w21 - w84;
    out[10] = w86 - w23;
    out[2] = w49 - w25 + w60;
    out[3] = w73 - w59;
    out[8] = w73 - w26;
    out[9] = w27 - w72;
    out[14] = w27 - w85;
    out[0] = w23;
    out[4] = w85;
    out[7] = w49;
    out[12] = w25;
    out[13] = w59;
