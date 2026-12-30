/* Generated from circuit C010878,
 * polynomial-multiplication-30-products-m2-n15.txt by tools/circuit_body.py:
 * 30 products and 14 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    out[0] = x[0] * y[0];
    const V w1 = x[0] * y[1];
    const V w2 = x[1] * y[0];

    out[1] = w1 + w2;

    const V w4 = x[0] * y[2];
    const V w5 = x[1] * y[1];

    out[2] = w4 + w5;

    const V w7 = x[0] * y[3];
    const V w8 = x[1] * y[2];

    out[3] = w7 + w8;

    const V w10 = x[0] * y[4];
    const V w11 = x[1] * y[3];

    out[4] = w10 + w11;

    const V w13 = x[0] * y[5];
    const V w14 = x[1] * y[4];

    out[5] = w13 + w14;

    const V w16 = x[0] * y[6];
    const V w17 = x[1] * y[5];

    out[6] = w16 + w17;

    const V w19 = x[0] * y[7];
    const V w20 = x[1] * y[6];

    out[7] = w19 + w20;

    const V w22 = x[0] * y[8];
    const V w23 = x[1] * y[7];

    out[8] = w22 + w23;

    const V w25 = x[0] * y[9];
    const V w26 = x[1] * y[8];

    out[9] = w25 + w26;

    const V w28 = x[0] * y[10];
    const V w29 = x[1] * y[9];

    out[10] = w28 + w29;

    const V w31 = x[0] * y[11];
    const V w32 = x[1] * y[10];

    out[11] = w31 + w32;

    const V w34 = x[0] * y[12];
    const V w35 = x[1] * y[11];

    out[12] = w34 + w35;

    const V w37 = x[0] * y[13];
    const V w38 = x[1] * y[12];

    out[13] = w37 + w38;

    const V w40 = x[0] * y[14];
    const V w41 = x[1] * y[13];

    out[14] = w40 + w41;

    out[15] = x[1] * y[14];
