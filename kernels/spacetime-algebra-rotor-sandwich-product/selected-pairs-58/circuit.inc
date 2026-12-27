/* Generated from circuit C002060,
 * spacetime-algebra-rotor-sandwich-product-selected-pairs-58.txt by
 * tools/circuit_body.py: 58 products and 58 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = y[1] + y[0];

    const V w1 = w0 * x[0];
    const V w2 = w0 * x[1];
    const V w3 = w0 * x[2];
    const V w4 = w0 * x[3];
    const V w5 = w0 * x[4];
    const V w6 = w0 * x[5];
    const V w7 = y[0] * x[6];
    const V w8 = y[0] * x[7];

    const V w9 = x[0] + x[1];

    const V w10 = w9 * y[1];

    const V w11 = x[2] + x[3];

    const V w12 = w11 * y[1];

    const V w13 = x[4] + x[5];

    const V w14 = w13 * y[1];
    const V w15 = x[7] * y[1];
    const V w16 = x[6] * y[1];
    const V w17 = x[2] * y[2];
    const V w18 = x[0] * y[2];
    const V w19 = x[3] * y[2];
    const V w20 = x[1] * y[2];
    const V w21 = x[6] * y[2];
    const V w22 = x[4] * y[2];
    const V w23 = x[7] * y[2];
    const V w24 = x[5] * y[2];
    const V w25 = x[4] * y[3];
    const V w26 = x[0] * y[3];
    const V w27 = x[5] * y[3];
    const V w28 = x[1] * y[3];
    const V w29 = x[6] * y[3];
    const V w30 = x[2] * y[3];
    const V w31 = x[7] * y[3];
    const V w32 = x[3] * y[3];

    const V w33 = w10 + w17 + w25 - w1;
    const V w34 = w2 + w19 + w27 - w10;
    const V w35 = w3 + w29 - w12 - w18;
    const V w36 = w4 + w20 - w12 - w31;
    const V w37 = w5 - w14 - w21 - w26;
    const V w38 = w6 + w23 + w28 - w14;
    const V w39 = w7 + w30 - w15 - w22;
    const V w40 = w8 + w24 - w16 - w32;

    const V w41 = w33 * x[0];
    const V w42 = w34 * x[1];
    const V w43 = w35 * x[2];
    const V w44 = w36 * x[3];
    const V w45 = w37 * x[4];
    const V w46 = w38 * x[5];
    const V w47 = w39 * x[6];
    const V w48 = w40 * x[7];

    const V w49 = w42 - w41;
    const V w50 = w43 + w44 + w45 + w46;
    const V w51 = w34 - w33;

    const V w52 = w9 * w51;

    const V w53 = w35 + w36;

    const V w54 = w11 * w53;

    const V w55 = w37 + w38;

    const V w56 = w13 * w55;
    const V w57 = x[6] * w40;
    const V w58 = x[7] * w39;
    const V w59 = x[0] * w35;
    const V w60 = x[2] * w33;
    const V w61 = x[1] * w36;
    const V w62 = x[3] * w34;
    const V w63 = x[4] * w39;
    const V w64 = x[6] * w37;
    const V w65 = x[5] * w40;
    const V w66 = x[7] * w38;
    const V w67 = x[0] * w37;
    const V w68 = x[4] * w33;
    const V w69 = x[1] * w38;
    const V w70 = x[5] * w34;
    const V w71 = x[2] * w39;
    const V w72 = x[6] * w35;
    const V w73 = x[3] * w40;
    const V w74 = x[7] * w36;

    out[0] = w47 + w48 + w49 + w50;
    out[1] = w49 + w54 + w56 - w50 - w52 - w57 - w58;
    out[2] = w60 + w63 + w64 + w65 + w66 - w59 - w61 - w62;
    out[3] = w68 - w67 - w69 - w70 - w71 - w72 - w73 - w74;
