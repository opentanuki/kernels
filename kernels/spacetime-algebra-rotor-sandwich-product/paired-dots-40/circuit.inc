/* Generated from circuit C001945,
 * spacetime-algebra-rotor-sandwich-product-paired-dots-40.txt by
 * tools/circuit_body.py: 40 products and 52 linear gates, of which 4 are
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
    const V w8 = y[0] - y[1];
    const V w9 = y[0] + y[1];

    const V w10 = w0 * w9;
    const V w11 = w1 * w9;
    const V w12 = w2 * w8;
    const V w13 = w3 * w8;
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

    const V w34 = w26 + w27 + w30 - w31;
    const V w35 = w28 + w32 + w33 - w29;
    const V w36 = x[0] - x[2];
    const V w37 = x[7] + x[5];
    const V w38 = x[3] - x[1];
    const V w39 = x[6] + x[4];
    const V w40 = y[0] + y[2];
    const V w41 = y[0] - y[2];

    const V w42 = w36 * w40;
    const V w43 = w37 * w40;
    const V w44 = w38 * w41;
    const V w45 = w39 * w41;
    const V w46 = w38 * y[1];
    const V w47 = w36 * y[1];
    const V w48 = w39 * y[3];
    const V w49 = w36 * y[3];
    const V w50 = w38 * y[3];
    const V w51 = w37 * y[3];
    const V w52 = w39 * y[1];
    const V w53 = w37 * y[1];

    const V w54 = w42 + w46 - w48;
    const V w55 = w50 + w52 - w43;
    const V w56 = w44 + w47 - w51;
    const V w57 = w45 - w49 - w53;
    const V w58 = w36 + w39;
    const V w59 = w37 + w38;
    const V w60 = OT_FMA(w58, x[4], -2);
    const V w61 = OT_FMA(-w59, x[3], 2);
    const V w62 = OT_FMA(w59, x[7], -2);
    const V w63 = OT_FMA(w58, x[0], -2);

    const V w64 = w54 * w60;
    const V w65 = w55 * w61;
    const V w66 = w55 * w60;
    const V w67 = w54 * w61;
    const V w68 = w56 * w62;
    const V w69 = w57 * w63;
    const V w70 = w57 * w62;
    const V w71 = w56 * w63;

    const V w72 = w64 + w65 + w68 + w69;
    out[1] = w66 + w70 - w67 - w71;
    out[0] = w72 - w34 - w35;
    out[2] = w34;
    out[3] = w35;
