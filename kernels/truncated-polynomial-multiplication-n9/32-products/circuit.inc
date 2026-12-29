/* Generated from circuit C011091,
 * truncated-polynomial-multiplication-32-products-n9.txt by
 * tools/circuit_body.py: 32 products and 47 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[0] * y[4];
    const V w2 = x[4] * y[0];

    const V w3 = w1 + w2;

    const V w4 = x[0] * y[8];
    const V w5 = x[4] * y[4];

    const V w6 = w4 + w5;

    const V w7 = x[8] * y[0];

    const V w8 = w6 + w7;

    const V w9 = x[2] * y[2];
    const V w10 = x[2] * y[6];
    const V w11 = x[6] * y[2];

    const V w12 = w10 + w11;
    const V w13 = x[0] + x[2];
    const V w14 = x[4] + x[6];
    const V w15 = y[0] + y[2];
    const V w16 = y[4] + y[6];

    const V w17 = w13 * w15;
    const V w18 = w13 * w16;
    const V w19 = w14 * w15;

    const V w20 = w18 + w19;
    const V w21 = w17 - w0;
    const V w22 = w20 - w3;
    const V w23 = w21 - w9;
    const V w24 = w22 - w12;
    const V w25 = w3 + w9;
    const V w26 = w8 + w12;

    const V w27 = x[1] * y[1];
    const V w28 = x[1] * y[3];
    const V w29 = x[3] * y[1];

    const V w30 = w28 + w29;

    const V w31 = x[1] * y[5];
    const V w32 = x[3] * y[3];

    const V w33 = w31 + w32;

    const V w34 = x[5] * y[1];

    const V w35 = w33 + w34;

    const V w36 = x[1] * y[7];
    const V w37 = x[3] * y[5];

    const V w38 = w36 + w37;

    const V w39 = x[5] * y[3];

    const V w40 = w38 + w39;

    const V w41 = x[7] * y[1];

    const V w42 = w40 + w41;
    const V w43 = x[0] + x[1];
    const V w44 = x[2] + x[3];
    const V w45 = x[4] + x[5];
    const V w46 = x[6] + x[7];
    const V w47 = y[0] + y[1];
    const V w48 = y[2] + y[3];
    const V w49 = y[4] + y[5];
    const V w50 = y[6] + y[7];

    const V w51 = w43 * w47;
    const V w52 = w43 * w48;
    const V w53 = w44 * w47;

    const V w54 = w52 + w53;

    const V w55 = w43 * w49;
    const V w56 = w44 * w48;

    const V w57 = w55 + w56;

    const V w58 = w45 * w47;

    const V w59 = w57 + w58;

    const V w60 = w43 * w50;
    const V w61 = w44 * w49;

    const V w62 = w60 + w61;

    const V w63 = w45 * w48;

    const V w64 = w62 + w63;

    const V w65 = w46 * w47;

    const V w66 = w64 + w65;
    const V w67 = w51 - w0;
    const V w68 = w54 - w23;
    const V w69 = w59 - w25;
    const V w70 = w66 - w24;
    out[1] = w67 - w27;
    out[3] = w68 - w30;
    out[5] = w69 - w35;
    out[7] = w70 - w42;
    out[2] = w23 + w27;
    out[4] = w25 + w30;
    out[6] = w24 + w35;
    out[8] = w26 + w42;
    out[0] = w0;
