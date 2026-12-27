/* Generated from circuit C002027,
 * spacetime-algebra-rotor-sandwich-product-selected-pairs-52.txt by
 * tools/circuit_body.py: 52 products and 64 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = y[1] + y[0];
    const V w1 = y[2] + w0;

    const V w2 = w0 * x[0];
    const V w3 = w1 * x[1];
    const V w4 = w0 * x[2];
    const V w5 = w1 * x[3];
    const V w6 = w1 * x[4];
    const V w7 = w0 * x[5];
    const V w8 = w1 * x[6];
    const V w9 = w0 * x[7];

    const V w10 = x[0] + x[1];

    const V w11 = w10 * y[1];

    const V w12 = x[2] + x[3];

    const V w13 = w12 * y[1];

    const V w14 = x[4] + x[5];

    const V w15 = w14 * y[1];

    const V w16 = x[6] + x[7];

    const V w17 = w16 * y[1];
    const V w18 = x[2] * y[2];
    const V w19 = x[0] * y[2];

    const V w20 = x[1] - x[3];

    const V w21 = w20 * y[2];

    const V w22 = x[4] + x[6];

    const V w23 = w22 * y[2];
    const V w24 = x[7] * y[2];
    const V w25 = x[5] * y[2];
    const V w26 = x[4] * y[3];
    const V w27 = x[0] * y[3];
    const V w28 = x[5] * y[3];
    const V w29 = x[1] * y[3];
    const V w30 = x[6] * y[3];
    const V w31 = x[2] * y[3];
    const V w32 = x[7] * y[3];
    const V w33 = x[3] * y[3];

    const V w34 = w11 + w18 + w26 - w2;
    const V w35 = w3 + w28 - w11 - w21;
    const V w36 = w4 + w30 - w13 - w19;
    const V w37 = w5 + w21 - w13 - w32;
    const V w38 = w6 - w15 - w23 - w27;
    const V w39 = w7 + w24 + w29 - w15;
    const V w40 = w8 + w31 - w17 - w23;
    const V w41 = w9 + w25 - w17 - w33;

    const V w42 = w34 * x[0];
    const V w43 = w35 * x[1];
    const V w44 = w36 * x[2];
    const V w45 = w37 * x[3];
    const V w46 = w38 * x[4];
    const V w47 = w39 * x[5];
    const V w48 = w40 * x[6];
    const V w49 = w41 * x[7];

    const V w50 = w43 + w48;
    const V w51 = w45 + w46;
    const V w52 = w49 + w50 - w42;
    const V w53 = w44 + w47 + w51;
    const V w54 = w35 - w34;

    const V w55 = w10 * w54;

    const V w56 = w36 + w37;

    const V w57 = w12 * w56;

    const V w58 = w38 + w39;

    const V w59 = w14 * w58;

    const V w60 = w40 + w41;

    const V w61 = w16 * w60;
    const V w62 = x[0] * w36;
    const V w63 = x[2] * w34;

    const V w64 = w35 - w37;

    const V w65 = w20 * w64;

    const V w66 = w38 + w40;

    const V w67 = w22 * w66;
    const V w68 = x[5] * w41;
    const V w69 = x[7] * w39;
    const V w70 = x[0] * w38;
    const V w71 = x[4] * w34;
    const V w72 = x[1] * w39;
    const V w73 = x[5] * w35;
    const V w74 = x[2] * w40;
    const V w75 = x[6] * w36;
    const V w76 = x[3] * w41;
    const V w77 = x[7] * w37;

    out[0] = w52 + w53;
    out[1] = w52 + w57 + w59 - w53 - w55 - w61;
    out[2] = w63 + w65 + w67 + w68 + w69 - w50 - w51 - w62;
    out[3] = w71 - w70 - w72 - w73 - w74 - w75 - w76 - w77;
