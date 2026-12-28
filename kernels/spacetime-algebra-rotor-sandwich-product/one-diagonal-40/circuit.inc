/* Generated from circuit C005029,
 * spacetime-algebra-rotor-sandwich-product-one-diagonal-40.txt by
 * tools/circuit_body.py: 40 products and 49 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] - x[1];
    const V w1 = x[6] - x[7];
    const V w2 = x[2] + x[3];
    const V w3 = x[5] + x[4];
    const V w4 = x[3] - x[2];
    const V w5 = x[4] - x[5];
    const V w6 = x[0] + x[1];
    const V w7 = x[6] + x[7];
    const V w8 = y[0] + y[1];
    const V w9 = y[0] - y[1];

    const V w10 = w0 * w8;
    const V w11 = w1 * w8;
    const V w12 = w2 * w9;
    const V w13 = w3 * w9;
    const V w14 = w2 * y[2];
    const V w15 = w0 * y[2];
    const V w16 = w3 * y[3];
    const V w17 = w0 * y[3];
    const V w18 = w2 * y[3];
    const V w19 = w1 * y[3];
    const V w20 = w3 * y[2];
    const V w21 = w1 * y[2];

    const V w22 = w10 - w14 - w16;
    const V w23 = w11 + w18 - w20;
    const V w24 = w15 - w12 - w19;
    const V w25 = w17 + w21 - w13;

    const V w26 = w22 * w4;
    const V w27 = w23 * w5;
    const V w28 = w23 * w4;
    const V w29 = w22 * w5;
    const V w30 = w24 * w6;
    const V w31 = w25 * w7;
    const V w32 = w25 * w6;
    const V w33 = w24 * w7;

    out[2] = w26 + w27 + w30 - w31;
    out[3] = w28 + w32 + w33 - w29;

    const V w36 = w22 * w0;
    const V w37 = w23 * w1;
    const V w38 = w24 * w2;
    const V w39 = w25 * w3;

    const V w40 = w36 + w37 - w38 - w39;
    const V w41 = x[0] - x[2];
    const V w42 = x[7] + x[5];
    const V w43 = x[3] - x[1];
    const V w44 = x[6] + x[4];
    const V w45 = x[1] + x[3];
    const V w46 = x[6] - x[4];
    const V w47 = x[0] + x[2];
    const V w48 = x[5] - x[7];
    const V w49 = y[0] + y[2];
    const V w50 = y[0] - y[2];

    const V w51 = w41 * w49;
    const V w52 = w42 * w49;
    const V w53 = w43 * w50;
    const V w54 = w44 * w50;
    const V w55 = w43 * y[1];
    const V w56 = w41 * y[1];
    const V w57 = w44 * y[3];
    const V w58 = w41 * y[3];
    const V w59 = w43 * y[3];
    const V w60 = w42 * y[3];
    const V w61 = w44 * y[1];
    const V w62 = w42 * y[1];

    const V w63 = w51 + w55 - w57;
    const V w64 = w59 + w61 - w52;
    const V w65 = w53 + w56 - w60;
    const V w66 = w54 - w58 - w62;

    const V w67 = w63 * w45;
    const V w68 = w64 * w46;
    const V w69 = w65 * w47;
    const V w70 = w66 * w48;

    const V w71 = w68 + w69 + w70 - w67;
    out[0] = w40 - w71;
    out[1] = w71;
