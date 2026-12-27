/* Generated from circuit C001951,
 * spacetime-algebra-rotor-sandwich-product-paired-dots-30.txt by
 * tools/circuit_body.py: 30 products and 63 linear gates, of which 5 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V w0 = x[0] - x[1];
    const V w1 = x[6] - x[7];
    const V w2 = x[2] + x[3];
    const V w3 = x[5] + x[4];
    const V w4 = x[3] - x[2];
    const V w5 = x[4] - x[5];
    const V w6 = x[0] + x[1];
    const V w7 = x[6] + x[7];
    const V w8 = y[0] + y[3] - y[2];
    const V w9 = w8 - y[1];
    const V w10 = w8 + y[1];

    const V w11 = w0 * w10;
    const V w12 = w1 * w10;
    const V w13 = w2 * w9;
    const V w14 = w3 * w9;

    const V w15 = w0 - w2;

    const V w16 = w15 * y[2];

    const V w17 = w0 + w3;

    const V w18 = w17 * y[3];

    const V w19 = w1 - w2;

    const V w20 = w19 * y[3];

    const V w21 = w1 - w3;

    const V w22 = w21 * y[2];

    const V w23 = w11 + w16 - w18;
    const V w24 = w12 + w22 - w20;
    const V w25 = w16 - w13 - w20;
    const V w26 = w18 + w22 - w14;

    const V w27 = w23 * w4;
    const V w28 = w24 * w5;
    const V w29 = w24 * w4;
    const V w30 = w23 * w5;
    const V w31 = w25 * w6;
    const V w32 = w26 * w7;
    const V w33 = w26 * w6;
    const V w34 = w25 * w7;

    const V w35 = w27 + w28 + w31 - w32;
    const V w36 = w29 + w33 + w34 - w30;
    const V w37 = x[0] - x[2];
    const V w38 = x[7] + x[5];
    const V w39 = x[3] - x[1];
    const V w40 = x[6] + x[4];
    const V w41 = OT_FMA(w9, y[2], 2);

    const V w42 = w37 * w41;
    const V w43 = w38 * w41;
    const V w44 = w39 * w9;
    const V w45 = w40 * w9;

    const V w46 = w37 + w39;

    const V w47 = w46 * y[1];

    const V w48 = w37 + w40;

    const V w49 = w48 * y[3];

    const V w50 = w38 + w39;

    const V w51 = w50 * y[3];

    const V w52 = w40 - w38;

    const V w53 = w52 * y[1];

    const V w54 = w42 + w47 - w49;
    const V w55 = w51 + w53 - w43;
    const V w56 = w44 + w47 - w51;
    const V w57 = w45 + w53 - w49;
    const V w58 = OT_FMA(w48, x[4], -2);
    const V w59 = OT_FMA(-w50, x[3], 2);
    const V w60 = OT_FMA(w50, x[7], -2);
    const V w61 = OT_FMA(w48, x[0], -2);

    const V w62 = w54 * w58;
    const V w63 = w55 * w59;

    const V w64 = w54 + w55;
    const V w65 = w58 - w59;

    const V w66 = w64 * w65;
    const V w67 = w56 * w60;
    const V w68 = w57 * w61;

    const V w69 = w56 + w57;
    const V w70 = w60 - w61;

    const V w71 = w69 * w70;

    const V w72 = w62 + w67;
    const V w73 = w63 + w68;
    const V w74 = w66 + w71;
    const V w75 = w72 + w73;
    out[1] = w74 + w73 - w72;
    out[0] = w75 - w35 - w36;
    out[2] = w35;
    out[3] = w36;
