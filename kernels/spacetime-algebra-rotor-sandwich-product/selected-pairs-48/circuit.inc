/* Generated from circuit C001558,
 * spacetime-algebra-rotor-sandwich-product-selected-pairs-48.txt by
 * tools/circuit_body.py: 48 products and 66 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = y[2] + y[0];
    const V w1 = y[1] + w0;
    const V w2 = w0 - y[1];

    const V w3 = w1 * x[0];
    const V w4 = w1 * x[1];
    const V w5 = w2 * x[2];
    const V w6 = w2 * x[3];
    const V w7 = w2 * x[4];
    const V w8 = w2 * x[5];
    const V w9 = w1 * x[6];
    const V w10 = w1 * x[7];

    const V w11 = x[0] + x[1];

    const V w12 = w11 * y[1];

    const V w13 = x[2] - x[3];

    const V w14 = w13 * y[1];

    const V w15 = x[4] - x[5];

    const V w16 = w15 * y[1];

    const V w17 = x[6] + x[7];

    const V w18 = w17 * y[1];

    const V w19 = x[0] + x[2];

    const V w20 = w19 * y[2];

    const V w21 = x[1] - x[3];

    const V w22 = w21 * y[2];

    const V w23 = x[4] + x[6];

    const V w24 = w23 * y[2];

    const V w25 = x[5] - x[7];

    const V w26 = w25 * y[2];
    const V w27 = x[4] * y[3];
    const V w28 = x[0] * y[3];
    const V w29 = x[5] * y[3];
    const V w30 = x[1] * y[3];
    const V w31 = x[6] * y[3];
    const V w32 = x[2] * y[3];
    const V w33 = x[7] * y[3];
    const V w34 = x[3] * y[3];

    const V w35 = w12 + w20 + w27 - w3;
    const V w36 = w4 + w29 - w12 - w22;
    const V w37 = w5 + w14 + w31 - w20;
    const V w38 = w6 + w22 - w14 - w33;
    const V w39 = w7 + w16 - w24 - w28;
    const V w40 = w8 + w30 - w16 - w26;
    const V w41 = w9 + w32 - w18 - w24;
    const V w42 = w10 + w26 - w18 - w34;

    const V w43 = w35 * x[0];
    const V w44 = w36 * x[1];
    const V w45 = w37 * x[2];
    const V w46 = w38 * x[3];
    const V w47 = w39 * x[4];
    const V w48 = w40 * x[5];
    const V w49 = w41 * x[6];
    const V w50 = w42 * x[7];

    const V w51 = w44 + w46 + w47 + w49;
    const V w52 = w45 + w48 + w50 - w43;
    const V w53 = w51 + w52;
    const V w54 = w36 - w35;

    const V w55 = w11 * w54;

    const V w56 = w37 - w38;

    const V w57 = w13 * w56;

    const V w58 = w39 - w40;

    const V w59 = w15 * w58;

    const V w60 = w41 + w42;

    const V w61 = w17 * w60;

    const V w62 = w37 - w35;

    const V w63 = w19 * w62;

    const V w64 = w36 - w38;

    const V w65 = w21 * w64;

    const V w66 = w39 + w41;

    const V w67 = w23 * w66;

    const V w68 = w40 - w42;

    const V w69 = w25 * w68;
    const V w70 = x[0] * w39;
    const V w71 = x[4] * w35;
    const V w72 = x[1] * w40;
    const V w73 = x[5] * w36;
    const V w74 = x[2] * w41;
    const V w75 = x[6] * w37;
    const V w76 = x[3] * w42;
    const V w77 = x[7] * w38;

    out[1] = w53 - w55 - w57 - w59 - w61;
    out[2] = w52 + w65 + w67 - w51 - w63 - w69;
    out[3] = w71 - w70 - w72 - w73 - w74 - w75 - w76 - w77;
    out[0] = w53;
