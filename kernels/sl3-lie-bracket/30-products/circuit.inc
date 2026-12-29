/* Generated from circuit C010027, sl3-lie-bracket-30-products.txt by
 * tools/circuit_body.py: 30 products and 29 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 4 negations.
 * Inputs x, y and output out. */
    const V w0 = OT_FMA(-x[7], x[6], 2);

    const V w1 = w0 * y[0];

    const V w2 = OT_FMA(-y[7], y[6], 2);

    const V w3 = w2 * x[0];
    const V w4 = x[1] * y[5];
    const V w5 = y[1] * x[5];

    out[0] = w1 - w3 + w4 - w5;
    const V w7 = x[6] + x[7];

    const V w8 = w7 * y[1];

    const V w9 = y[6] + y[7];

    const V w10 = w9 * x[1];
    const V w11 = x[0] * y[3];
    const V w12 = y[0] * x[3];

    out[1] = w8 - w10 + w11 - w12;

    const V w14 = w0 * y[2];
    const V w15 = w2 * x[2];
    const V w16 = x[3] * y[4];
    const V w17 = y[3] * x[4];

    out[2] = w15 + w16 - w14 - w17;
    const V w19 = OT_FMA(-x[6], x[7], 2);

    const V w20 = w19 * y[3];

    const V w21 = OT_FMA(-y[6], y[7], 2);

    const V w22 = w21 * x[3];
    const V w23 = x[2] * y[1];
    const V w24 = y[2] * x[1];

    out[3] = w20 - w22 + w23 - w24;

    const V w26 = w7 * y[4];
    const V w27 = w9 * x[4];
    const V w28 = x[5] * y[2];
    const V w29 = y[5] * x[2];

    out[4] = w27 + w28 - w26 - w29;

    const V w31 = w19 * y[5];
    const V w32 = w21 * x[5];
    const V w33 = x[4] * y[0];
    const V w34 = y[4] * x[0];

    out[5] = w32 + w33 - w31 - w34;

    const V w36 = x[0] * y[2];
    const V w37 = y[0] * x[2];

    const V w38 = w36 - w37;

    const V w39 = x[1] * y[4];
    const V w40 = y[1] * x[4];

    const V w41 = w39 - w40;

    const V w42 = x[3] * y[5];
    const V w43 = y[3] * x[5];

    const V w44 = w42 - w43;
    out[6] = w38 + w41;
    out[7] = w41 + w44;
