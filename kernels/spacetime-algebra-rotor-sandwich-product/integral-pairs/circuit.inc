/* Generated from circuit C001278,
 * spacetime-algebra-rotor-sandwich-product-integral-pairs.txt by
 * tools/circuit_body.py: 40 products and 74 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] - x[1];

    const V w1 = w0 * y[1];

    const V w2 = x[2] - x[3];

    const V w3 = w2 * y[1];

    const V w4 = x[4] - x[5];

    const V w5 = w4 * y[1];

    const V w6 = x[6] - x[7];

    const V w7 = w6 * y[1];

    const V w8 = x[0] - x[2];

    const V w9 = w8 * y[2];

    const V w10 = x[1] + x[3];

    const V w11 = w10 * y[2];

    const V w12 = x[4] - x[6];

    const V w13 = w12 * y[2];

    const V w14 = x[5] + x[7];

    const V w15 = w14 * y[2];

    const V w16 = x[0] - x[4];

    const V w17 = w16 * y[3];

    const V w18 = x[1] + x[5];

    const V w19 = w18 * y[3];

    const V w20 = x[2] + x[6];

    const V w21 = w20 * y[3];

    const V w22 = x[3] - x[7];

    const V w23 = w22 * y[3];

    const V w24 = y[0] - y[1] - y[2] - y[3];

    const V w25 = x[0] * w24;

    const V w26 = w1 + w9 + w17 + w25;

    const V w27 = x[1] * w24;

    const V w28 = w11 + w19 + w27 - w1;

    const V w29 = x[2] * w24;

    const V w30 = w3 + w21 + w29 - w9;

    const V w31 = x[3] * w24;

    const V w32 = w11 + w23 + w31 - w3;

    const V w33 = x[4] * w24;

    const V w34 = w5 + w13 + w33 - w17;

    const V w35 = x[5] * w24;

    const V w36 = w15 + w19 + w35 - w5;

    const V w37 = x[6] * w24;

    const V w38 = w7 + w21 + w37 - w13;

    const V w39 = x[7] * w24;

    const V w40 = w15 + w39 - w7 - w23;
    const V w41 = w26 - w28;

    const V w42 = w0 * w41;

    const V w43 = w30 - w32;

    const V w44 = w2 * w43;

    const V w45 = w34 - w36;

    const V w46 = w4 * w45;

    const V w47 = w38 - w40;

    const V w48 = w6 * w47;

    const V w49 = w26 - w30;

    const V w50 = w8 * w49;

    const V w51 = w28 + w32;

    const V w52 = w10 * w51;

    const V w53 = w34 - w38;

    const V w54 = w12 * w53;

    const V w55 = w36 + w40;

    const V w56 = w14 * w55;

    const V w57 = w26 - w34;

    const V w58 = w16 * w57;

    const V w59 = w28 + w36;

    const V w60 = w18 * w59;

    const V w61 = w30 + w38;

    const V w62 = w20 * w61;

    const V w63 = w32 - w40;

    const V w64 = w22 * w63;
    const V w65 = x[0] * w26;
    const V w66 = x[1] * w28;
    const V w67 = x[2] * w30;
    const V w68 = x[3] * w32;
    const V w69 = x[4] * w34;
    const V w70 = x[5] * w36;
    const V w71 = x[6] * w38;
    const V w72 = x[7] * w40;

    const V w73 = w65 + w72;
    const V w74 = w66 + w71;
    const V w75 = w67 + w70;
    const V w76 = w68 + w69;
    const V w77 = w74 + w75 + w76 - w73;
    out[0] = OT_FMA(w77, w73, 2);
    out[1] = OT_FMA(w42 + w48 + w77 - w44 - w46, w74, -2);
    out[2] = OT_FMA(w50 + w56 + w77 - w52 - w54, w75, -2);
    out[3] = OT_FMA(w58 + w64 + w77 - w60 - w62, w76, -2);
