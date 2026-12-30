/* Generated from circuit C010877,
 * polynomial-multiplication-16-products-m2-n8.txt by tools/circuit_body.py:
 * 16 products and 7 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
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

    out[8] = x[1] * y[7];
