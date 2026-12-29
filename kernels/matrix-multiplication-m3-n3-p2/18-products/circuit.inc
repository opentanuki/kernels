/* Generated from circuit C010689,
 * matrix-multiplication-18-products-m3-n3-p2.txt by tools/circuit_body.py:
 * 18 products and 12 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[1] * y[2];

    const V w2 = w0 + w1;

    const V w3 = x[2] * y[4];

    out[0] = w2 + w3;

    const V w5 = x[0] * y[1];
    const V w6 = x[1] * y[3];

    const V w7 = w5 + w6;

    const V w8 = x[2] * y[5];

    out[1] = w7 + w8;

    const V w10 = x[3] * y[0];
    const V w11 = x[4] * y[2];

    const V w12 = w10 + w11;

    const V w13 = x[5] * y[4];

    out[2] = w12 + w13;

    const V w15 = x[3] * y[1];
    const V w16 = x[4] * y[3];

    const V w17 = w15 + w16;

    const V w18 = x[5] * y[5];

    out[3] = w17 + w18;

    const V w20 = x[6] * y[0];
    const V w21 = x[7] * y[2];

    const V w22 = w20 + w21;

    const V w23 = x[8] * y[4];

    out[4] = w22 + w23;

    const V w25 = x[6] * y[1];
    const V w26 = x[7] * y[3];

    const V w27 = w25 + w26;

    const V w28 = x[8] * y[5];

    out[5] = w27 + w28;
