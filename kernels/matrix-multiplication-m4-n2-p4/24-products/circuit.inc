/* Generated from circuit C010218,
 * matrix-multiplication-24-products-m4-n2-p4.txt by tools/circuit_body.py:
 * 24 products and 64 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w1 = x[0] * x[1];
    const V w2 = x[2] * x[3];
    const V w3 = x[4] * x[5];
    const V w4 = x[6] * x[7];
    const V w5 = y[0] * y[4];
    const V w6 = y[1] * y[5];
    const V w7 = y[2] * y[6];
    const V w8 = y[3] * y[7];

    const V w9 = x[0] + y[4];
    const V w10 = x[1] + y[0];

    const V w11 = w9 * w10;

    out[0] = w11 - w1 - w5;
    const V w13 = x[0] + y[5];
    const V w14 = x[1] + y[1];

    const V w15 = w13 * w14;

    out[1] = w15 - w1 - w6;
    const V w17 = x[0] + y[6];
    const V w18 = x[1] + y[2];

    const V w19 = w17 * w18;

    out[2] = w19 - w1 - w7;
    const V w21 = x[0] + y[7];
    const V w22 = x[1] + y[3];

    const V w23 = w21 * w22;

    out[3] = w23 - w1 - w8;
    const V w25 = x[2] + y[4];
    const V w26 = x[3] + y[0];

    const V w27 = w25 * w26;

    out[4] = w27 - w2 - w5;
    const V w29 = x[2] + y[5];
    const V w30 = x[3] + y[1];

    const V w31 = w29 * w30;

    out[5] = w31 - w2 - w6;
    const V w33 = x[2] + y[6];
    const V w34 = x[3] + y[2];

    const V w35 = w33 * w34;

    out[6] = w35 - w2 - w7;
    const V w37 = x[2] + y[7];
    const V w38 = x[3] + y[3];

    const V w39 = w37 * w38;

    out[7] = w39 - w2 - w8;
    const V w41 = x[4] + y[4];
    const V w42 = x[5] + y[0];

    const V w43 = w41 * w42;

    out[8] = w43 - w3 - w5;
    const V w45 = x[4] + y[5];
    const V w46 = x[5] + y[1];

    const V w47 = w45 * w46;

    out[9] = w47 - w3 - w6;
    const V w49 = x[4] + y[6];
    const V w50 = x[5] + y[2];

    const V w51 = w49 * w50;

    out[10] = w51 - w3 - w7;
    const V w53 = x[4] + y[7];
    const V w54 = x[5] + y[3];

    const V w55 = w53 * w54;

    out[11] = w55 - w3 - w8;
    const V w57 = x[6] + y[4];
    const V w58 = x[7] + y[0];

    const V w59 = w57 * w58;

    out[12] = w59 - w4 - w5;
    const V w61 = x[6] + y[5];
    const V w62 = x[7] + y[1];

    const V w63 = w61 * w62;

    out[13] = w63 - w4 - w6;
    const V w65 = x[6] + y[6];
    const V w66 = x[7] + y[2];

    const V w67 = w65 * w66;

    out[14] = w67 - w4 - w7;
    const V w69 = x[6] + y[7];
    const V w70 = x[7] + y[3];

    const V w71 = w69 * w70;

    out[15] = w71 - w4 - w8;
