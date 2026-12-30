/* Generated from circuit C011402,
 * finite-impulse-response-filtering-8-products-m6-r2.txt by
 * tools/circuit_body.py: 8 products and 41 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 25 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V w0 = x[0] + x[1];
    const V w1 = x[0] - x[1];
    const V w2 = 2*x[1];
    const V w3 = x[0] + w2;
    const V w4 = x[0] - w2;
    const V w5 = 1.25f*y[2];
    const V w6 = y[0] - w5;
    const V w7 = 0.25f*y[4];
    const V w8 = w6 + w7;
    const V w9 = OT_RATIO(2, 3)*y[2];
    const V w10 = OT_RATIO(2, 3)*y[3];
    const V w11 = w9 + w10;
    const V w12 = OT_RATIO(1, 6)*y[4];
    const V w13 = w11 - w12;
    const V w14 = OT_RATIO(1, 6)*y[5];
    const V w15 = w13 - w14;
    const V w16 = w9 - w10;
    const V w17 = w16 - w12;
    const V w18 = w17 + w14;
    const V w19 = OT_RATIO(1, 24)*y[2];
    const V w20 = OT_RATIO(1, 48)*y[3];
    const V w21 = w19 + w20;
    const V w22 = OT_RATIO(1, 24)*y[4];
    const V w23 = w22 - w21;
    const V w24 = OT_RATIO(1, 48)*y[5];
    const V w25 = w23 + w24;
    const V w26 = w20 - w19;
    const V w27 = w26 + w22;
    const V w28 = w27 - w24;
    const V w29 = 4*y[2];
    const V w30 = 5*y[4];
    const V w31 = w29 - w30;
    const V w32 = w31 + y[6];
    const V w33 = 1.25f*y[3];
    const V w34 = y[1] - w33;
    const V w35 = 0.25f*y[5];
    const V w36 = w34 + w35;

    const V w37 = x[0] * w8;
    const V w38 = w0 * w15;
    const V w39 = w1 * w18;
    const V w40 = w3 * w25;
    const V w41 = w4 * w28;
    const V w42 = x[1] * w32;
    const V w43 = x[1] * w36;

    const V w44 = w37 + w43;

    const V w45 = x[0] * w36;

    const V w46 = w44 + w38;
    const V w47 = w46 + w39;
    const V w48 = w47 + w40;
    out[0] = w48 + w41;
    const V w50 = w38 - w39;
    const V w51 = 2*w40;
    const V w52 = w50 + w51;
    const V w53 = 2*w41;
    const V w54 = w52 - w53;
    out[1] = w54 + w45;
    const V w56 = w38 + w39;
    const V w57 = 4*w40;
    const V w58 = w56 + w57;
    const V w59 = 4*w41;
    out[2] = w58 + w59;
    const V w61 = 8*w40;
    const V w62 = w50 + w61;
    const V w63 = 8*w41;
    out[3] = w62 - w63;
    const V w65 = 16*w40;
    const V w66 = w56 + w65;
    const V w67 = 16*w41;
    out[4] = w66 + w67;
    const V w69 = 32*w40;
    const V w70 = w50 + w69;
    const V w71 = 32*w41;
    const V w72 = w70 - w71;
    out[5] = w72 + w42;
