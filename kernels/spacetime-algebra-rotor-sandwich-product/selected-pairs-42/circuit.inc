/* Generated from circuit C001972,
 * spacetime-algebra-rotor-sandwich-product-selected-pairs-42.txt by
 * tools/circuit_body.py: 42 products and 73 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V w0 = y[3] + y[2];
    const V w1 = w0 + y[1];
    const V w2 = w1 + y[0];

    const V w3 = w2 * x[0];
    const V w4 = w2 * x[1];
    const V w5 = w2 * x[2];
    const V w6 = w2 * x[3];
    const V w7 = w2 * x[4];
    const V w8 = w2 * x[5];
    const V w9 = w2 * x[6];
    const V w10 = w2 * x[7];

    const V w11 = x[0] + x[1];

    const V w12 = w11 * y[1];

    const V w13 = x[2] + x[3];

    const V w14 = w13 * y[1];

    const V w15 = x[4] + x[5];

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

    const V w27 = x[0] + x[4];

    const V w28 = w27 * y[3];

    const V w29 = x[1] - x[5];

    const V w30 = w29 * y[3];

    const V w31 = x[2] - x[6];

    const V w32 = w31 * y[3];

    const V w33 = x[3] + x[7];

    const V w34 = w33 * y[3];

    const V w35 = w3 - w12 - w20 - w28;
    const V w36 = w4 - w12 - w22 - w30;
    const V w37 = w5 - w14 - w20 - w32;
    const V w38 = w6 + w22 - w14 - w34;
    const V w39 = w7 - w16 - w24 - w28;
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

    const V w51 = w44 + w49;
    const V w52 = w45 + w48 + w51;
    const V w53 = w46 + w47;
    const V w54 = w43 + w50;
    const V w55 = w52 + w53 + w54;
    const V w56 = OT_FMA(-w55, w51, 2);
    const V w57 = w35 + w36;

    const V w58 = w11 * w57;

    const V w59 = w37 + w38;

    const V w60 = w13 * w59;

    const V w61 = w39 + w40;

    const V w62 = w15 * w61;

    const V w63 = w41 + w42;

    const V w64 = w17 * w63;

    const V w65 = w35 + w37;

    const V w66 = w19 * w65;

    const V w67 = w36 - w38;

    const V w68 = w21 * w67;

    const V w69 = w39 + w41;

    const V w70 = w23 * w69;

    const V w71 = w40 - w42;

    const V w72 = w25 * w71;
    const V w73 = x[0] * w39;
    const V w74 = x[4] * w35;

    const V w75 = w36 - w40;

    const V w76 = w29 * w75;

    const V w77 = w37 - w41;

    const V w78 = w31 * w77;
    const V w79 = x[3] * w42;
    const V w80 = x[7] * w38;

    out[1] = OT_FMA(w56, w54, 2) + w60 + w62 - w58 - w64;
    out[2] = OT_FMA(w68 + w70, w53, -2) - w56 - w66 - w72;
    out[3] = w76 + w78 - w52 - w73 - w74 - w79 - w80;
    out[0] = w55;
