/* Generated from circuit C010887,
 * polynomial-multiplication-30-products-m15-n2.txt by tools/circuit_body.py:
 * 30 products and 14 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    out[0] = x[0] * y[0];
    const V w1 = x[0] * y[1];
    const V w2 = x[1] * y[0];

    out[1] = w1 + w2;

    const V w4 = x[1] * y[1];
    const V w5 = x[2] * y[0];

    out[2] = w4 + w5;

    const V w7 = x[2] * y[1];
    const V w8 = x[3] * y[0];

    out[3] = w7 + w8;

    const V w10 = x[3] * y[1];
    const V w11 = x[4] * y[0];

    out[4] = w10 + w11;

    const V w13 = x[4] * y[1];
    const V w14 = x[5] * y[0];

    out[5] = w13 + w14;

    const V w16 = x[5] * y[1];
    const V w17 = x[6] * y[0];

    out[6] = w16 + w17;

    const V w19 = x[6] * y[1];
    const V w20 = x[7] * y[0];

    out[7] = w19 + w20;

    const V w22 = x[7] * y[1];
    const V w23 = x[8] * y[0];

    out[8] = w22 + w23;

    const V w25 = x[8] * y[1];
    const V w26 = x[9] * y[0];

    out[9] = w25 + w26;

    const V w28 = x[9] * y[1];
    const V w29 = x[10] * y[0];

    out[10] = w28 + w29;

    const V w31 = x[10] * y[1];
    const V w32 = x[11] * y[0];

    out[11] = w31 + w32;

    const V w34 = x[11] * y[1];
    const V w35 = x[12] * y[0];

    out[12] = w34 + w35;

    const V w37 = x[12] * y[1];
    const V w38 = x[13] * y[0];

    out[13] = w37 + w38;

    const V w40 = x[13] * y[1];
    const V w41 = x[14] * y[0];

    out[14] = w40 + w41;

    out[15] = x[14] * y[1];
