/* Generated from circuit C010905,
 * polynomial-multiplication-23-products-m5-n5.txt by tools/circuit_body.py:
 * 23 products and 69 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w0 = y[4] + y[0];
    const V w1 = w0 + y[2];
    const V w2 = y[3] + y[1];
    const V w3 = w1 + w2;
    const V w4 = w0 + y[3];
    const V w5 = y[2] + y[1];
    const V w6 = y[4] + y[2];
    const V w7 = w6 + w2;
    const V w8 = y[4] + y[3];

    const V w9 = x[4] * y[4];
    const V w10 = x[3] * w3;

    const V w11 = x[2] - x[3];

    const V w12 = w11 * w1;

    const V w13 = w10 + w12;
    const V w14 = x[4] - x[3];

    const V w15 = w14 * w2;

    const V w16 = w10 + w15;
    const V w17 = x[0] - x[2];
    const V w18 = x[1] - x[3];
    const V w19 = x[2] - x[4];

    const V w20 = w18 * w4;

    const V w21 = w17 - w18;

    const V w22 = w21 * w0;

    const V w23 = w20 + w22;
    const V w24 = w19 - w18;

    const V w25 = w24 * y[3];

    const V w26 = w20 + w25;
    const V w27 = w13 + w23;
    const V w28 = w16 + w26;
    const V w29 = x[4] - x[2];

    const V w30 = x[3] * w5;

    const V w31 = w29 + x[3];

    const V w32 = w31 * y[2];

    const V w33 = w32 - w30;
    const V w34 = x[3] - x[4];

    const V w35 = w34 * y[1];

    const V w36 = w35 - w30;
    const V w37 = w13 + w33;
    const V w38 = w16 + w36;
    const V w39 = x[4] + x[0];
    const V w40 = x[0] - x[4];

    const V w41 = x[3] * w7;

    const V w42 = x[3] - x[2];

    const V w43 = w42 * w6;

    const V w44 = w43 - w41;
    const V w45 = w40 + x[3];

    const V w46 = w45 * w2;

    const V w47 = w46 - w41;
    const V w48 = x[2] - w39;
    const V w49 = x[3] - x[1];
    const V w50 = x[2] + w40;

    const V w51 = w49 * w8;

    const V w52 = w48 - w49;

    const V w53 = w52 * y[4];

    const V w54 = w51 + w53;
    const V w55 = w50 + w49;

    const V w56 = w55 * y[3];

    const V w57 = w51 - w56;
    const V w58 = w44 + w54;
    const V w59 = w47 + w57;
    const V w60 = w40 + x[2];
    const V w61 = x[1] + x[3];
    const V w62 = x[2] - w40;

    const V w63 = w61 * w5;

    const V w64 = w60 - w61;

    const V w65 = w64 * y[2];

    const V w66 = w63 + w65;
    const V w67 = w62 - w61;

    const V w68 = w67 * y[1];

    const V w69 = w63 + w68;
    const V w70 = w44 + w66;
    const V w71 = w47 + w69;
    const V w72 = w27 + w58;
    out[1] = w28 + w59;
    out[2] = w37 + w70;
    out[3] = w38 + w71;
    const V w76 = x[4] - x[0];

    const V w77 = x[3] * y[0];
    const V w78 = w42 * y[0];

    const V w79 = w78 - w77;
    const V w80 = w76 + x[2];

    const V w81 = w49 * y[0];

    const V w82 = w80 - w49;

    const V w83 = w82 * y[0];

    const V w84 = w81 + w83;
    const V w86 = w79 + w84;
    const V w87 = w81 - w77;
    out[4] = w27 + w86;
    out[5] = w28 + w87;
    out[6] = w37 + w79;
    out[7] = w38 - w77;
    out[0] = w9 + w72;
    out[8] = w9;
