/* Generated from circuit C011692,
 * dual-quaternion-point-transformation-36-products.txt by
 * tools/circuit_body.py: 36 products and 29 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 3 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V w0 = x[1] * y[0];
    const V w1 = x[2] * y[1];

    const V w2 = w0 + w1;

    const V w3 = x[3] * y[2];

    const V w4 = w2 + w3;

    const V w5 = x[0] * y[0];
    const V w6 = x[0] * y[1];
    const V w7 = x[0] * y[2];
    const V w8 = x[2] * y[2];
    const V w9 = x[3] * y[1];

    const V w10 = w8 - w9;

    const V w11 = x[3] * y[0];
    const V w12 = x[1] * y[2];

    const V w13 = w11 - w12;

    const V w14 = x[1] * y[1];
    const V w15 = x[2] * y[0];

    const V w16 = w14 - w15;
    const V w17 = w5 + w10;
    const V w18 = w6 + w13;
    const V w19 = w7 + w16;

    const V w27 = w4 * x[1];
    const V w28 = w4 * x[2];
    const V w29 = w4 * x[3];
    const V w30 = x[0] * w17;
    const V w31 = x[0] * w18;
    const V w32 = x[0] * w19;
    const V w33 = w18 * x[3];
    const V w34 = w19 * x[2];

    const V w35 = w34 - w33;

    const V w36 = w19 * x[1];
    const V w37 = w17 * x[3];

    const V w38 = w37 - w36;

    const V w39 = w17 * x[2];
    const V w40 = w18 * x[1];

    const V w41 = w40 - w39;
    const V w42 = w27 + w30;
    const V w43 = w42 + w35;
    const V w44 = w28 + w31;
    const V w45 = w44 + w38;
    const V w46 = w29 + w32;
    const V w47 = w46 + w41;

    const V w55 = x[4] * x[1];
    const V w56 = x[4] * x[2];
    const V w57 = x[4] * x[3];
    const V w58 = x[0] * x[5];
    const V w59 = x[0] * x[6];
    const V w60 = x[0] * x[7];
    const V w61 = x[6] * x[3];
    const V w62 = x[7] * x[2];

    const V w63 = w62 - w61;

    const V w64 = x[7] * x[1];
    const V w65 = x[5] * x[3];

    const V w66 = w65 - w64;

    const V w67 = x[5] * x[2];
    const V w68 = x[6] * x[1];

    const V w69 = w68 - w67;
    const V w70 = w58 - w55;
    const V w71 = w70 + w63;
    const V w72 = w59 - w56;
    const V w73 = w72 + w66;
    const V w74 = w60 - w57;
    const V w75 = w74 + w69;
    const V w76 = 2*w71;
    const V w77 = 2*w73;
    const V w78 = 2*w75;
    out[0] = w43 + w76;
    out[1] = w45 + w77;
    out[2] = w47 + w78;
