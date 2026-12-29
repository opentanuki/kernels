/* Generated from circuit C010161,
 * finite-impulse-response-filtering-8-products-m4-r4-5.txt by
 * tools/circuit_body.py: 8 products and 45 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 23 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V w0 = x[0] + x[1];
    const V w1 = w0 + x[2];
    const V w2 = w1 + x[3];
    const V w3 = x[0] - x[1];
    const V w4 = w3 + x[2];
    const V w5 = w4 - x[3];
    const V w6 = 2*x[1];
    const V w7 = x[0] + w6;
    const V w8 = 4*x[2];
    const V w9 = w7 + w8;
    const V w10 = 8*x[3];
    const V w11 = w9 + w10;
    const V w12 = x[0] - w6;
    const V w13 = w12 + w8;
    const V w14 = w13 - w10;
    const V w15 = 1.25f*y[2];
    const V w16 = y[0] - w15;
    const V w17 = 0.25f*y[4];
    const V w18 = w16 + w17;
    const V w19 = OT_RATIO(2, 3)*y[2];
    const V w20 = OT_RATIO(2, 3)*y[3];
    const V w21 = w19 + w20;
    const V w22 = OT_RATIO(1, 6)*y[4];
    const V w23 = w21 - w22;
    const V w24 = OT_RATIO(1, 6)*y[5];
    const V w25 = w23 - w24;
    const V w26 = w19 - w20;
    const V w27 = w26 - w22;
    const V w28 = w27 + w24;
    const V w29 = OT_RATIO(1, 24)*y[2];
    const V w30 = OT_RATIO(1, 48)*y[3];
    const V w31 = w29 + w30;
    const V w32 = OT_RATIO(1, 24)*y[4];
    const V w33 = w32 - w31;
    const V w34 = OT_RATIO(1, 48)*y[5];
    const V w35 = w33 + w34;
    const V w36 = w30 - w29;
    const V w37 = w36 + w32;
    const V w38 = w37 - w34;
    const V w39 = 4*y[2];
    const V w40 = 5*y[4];
    const V w41 = w39 - w40;
    const V w42 = w41 + y[6];
    const V w43 = 1.25f*y[3];
    const V w44 = y[1] - w43;
    const V w45 = 0.25f*y[5];
    const V w46 = w44 + w45;

    const V w47 = x[0] * w18;
    const V w48 = w2 * w25;
    const V w49 = w5 * w28;
    const V w50 = w11 * w35;
    const V w51 = w14 * w38;
    const V w52 = x[3] * w42;
    const V w53 = x[1] * w46;

    const V w54 = w47 + w53;

    const V w55 = x[0] * w46;

    const V w56 = w54 + w48;
    const V w57 = w56 + w49;
    const V w58 = w57 + w50;
    out[0] = w58 + w51;
    const V w60 = w48 - w49;
    const V w61 = 2*w50;
    const V w62 = w60 + w61;
    const V w63 = 2*w51;
    const V w64 = w62 - w63;
    out[1] = w64 + w55;
    const V w66 = w48 + w49;
    const V w67 = 4*w50;
    const V w68 = w66 + w67;
    const V w69 = 4*w51;
    out[2] = w68 + w69;
    const V w71 = 8*w50;
    const V w72 = w60 + w71;
    const V w73 = 8*w51;
    const V w74 = w72 - w73;
    out[3] = w74 + w52;
