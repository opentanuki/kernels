/* Generated from circuit C011606,
 * truncated-polynomial-multiplication-15-products-n6-4.txt by
 * tools/circuit_body.py: 15 products and 49 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 21 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[0] * y[3];
    const V w2 = x[3] * y[0];

    const V w3 = w1 + w2;

    const V w4 = x[2] * y[2];
    const V w5 = x[2] * y[5];
    const V w6 = x[5] * y[2];

    const V w7 = w5 + w6;
    const V w8 = x[0] + x[1];
    const V w9 = w8 + x[2];
    const V w10 = x[3] + x[4];
    const V w11 = w10 + x[5];
    const V w12 = y[0] + y[1];
    const V w13 = w12 + y[2];
    const V w14 = y[3] + y[4];
    const V w15 = w14 + y[5];

    const V w16 = w9 * w13;
    const V w17 = w9 * w15;
    const V w18 = w11 * w13;

    const V w19 = w17 + w18;
    const V w20 = x[0] - x[1];
    const V w21 = w20 + x[2];
    const V w22 = x[3] - x[4];
    const V w23 = w22 + x[5];
    const V w24 = y[0] - y[1];
    const V w25 = w24 + y[2];
    const V w26 = y[3] - y[4];
    const V w27 = w26 + y[5];

    const V w28 = w21 * w25;
    const V w29 = w21 * w27;
    const V w30 = w23 * w25;

    const V w31 = w29 + w30;
    const V w32 = 2*x[1];
    const V w33 = 2*x[4];
    const V w34 = 4*x[2];
    const V w35 = 4*x[5];
    const V w36 = x[0] + w32;
    const V w37 = w36 + w34;
    const V w38 = x[3] + w33;
    const V w39 = w38 + w35;
    const V w40 = 2*y[1];
    const V w41 = 2*y[4];
    const V w42 = 4*y[2];
    const V w43 = 4*y[5];
    const V w44 = y[0] + w40;
    const V w45 = w44 + w42;
    const V w46 = y[3] + w41;
    const V w47 = w46 + w43;

    const V w48 = w37 * w45;
    const V w49 = w37 * w47;
    const V w50 = w39 * w45;

    const V w51 = w49 + w50;
    const V w52 = 0.5f*w0;
    const V w53 = 0.5f*w3;
    const V w54 = OT_RATIO(1, 3)*w28;
    const V w55 = OT_RATIO(1, 3)*w31;
    const V w56 = OT_RATIO(1, 6)*w48;
    const V w57 = OT_RATIO(1, 6)*w51;
    const V w58 = 2*w4;
    const V w59 = 2*w7;
    const V w60 = w16 - w52;
    const V w61 = w60 - w54;
    const V w62 = w61 - w56;
    out[1] = w62 + w58;
    const V w64 = w19 - w53;
    const V w65 = w64 - w55;
    const V w66 = w65 - w57;
    const V w67 = w66 + w59;
    const V w68 = 0.5f*w16;
    const V w69 = 0.5f*w19;
    const V w70 = 0.5f*w28;
    const V w71 = 0.5f*w31;
    const V w72 = w68 - w0;
    const V w73 = w72 + w70;
    out[2] = w73 - w4;
    const V w75 = w69 - w3;
    const V w76 = w75 + w71;
    out[5] = w76 - w7;
    const V w78 = OT_RATIO(1, 6)*w28;
    const V w80 = w52 - w68;
    const V w81 = w80 - w78;
    const V w82 = w81 + w56;
    const V w83 = w82 - w58;
    out[3] = w3 + w83;
    out[4] = w67 + w4;
    out[0] = w0;
