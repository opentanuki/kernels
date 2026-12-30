/* Generated from circuit C010717,
 * matrix-multiplication-18-products-m6-n3-p1.txt by tools/circuit_body.py:
 * 18 products and 12 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[1] * y[1];

    const V w2 = w0 + w1;

    const V w3 = x[2] * y[2];

    out[0] = w2 + w3;

    const V w5 = x[3] * y[0];
    const V w6 = x[4] * y[1];

    const V w7 = w5 + w6;

    const V w8 = x[5] * y[2];

    out[1] = w7 + w8;

    const V w10 = x[6] * y[0];
    const V w11 = x[7] * y[1];

    const V w12 = w10 + w11;

    const V w13 = x[8] * y[2];

    out[2] = w12 + w13;

    const V w15 = x[9] * y[0];
    const V w16 = x[10] * y[1];

    const V w17 = w15 + w16;

    const V w18 = x[11] * y[2];

    out[3] = w17 + w18;

    const V w20 = x[12] * y[0];
    const V w21 = x[13] * y[1];

    const V w22 = w20 + w21;

    const V w23 = x[14] * y[2];

    out[4] = w22 + w23;

    const V w25 = x[15] * y[0];
    const V w26 = x[16] * y[1];

    const V w27 = w25 + w26;

    const V w28 = x[17] * y[2];

    out[5] = w27 + w28;
