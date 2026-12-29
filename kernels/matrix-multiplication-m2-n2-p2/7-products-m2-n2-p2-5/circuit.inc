/* Generated from circuit C009864,
 * matrix-multiplication-7-products-m2-n2-p2-5.txt by tools/circuit_body.py:
 * 7 products and 22 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V w1 = x[2] - x[3];

    const V w2 = w1 * y[1];

    const V w3 = x[0] + x[2] - x[3];
    const V w4 = y[1] + y[2] + y[3];

    const V w5 = w3 * w4;

    const V w6 = x[0] - x[1] + x[2] - x[3];
    const V w7 = y[2] + y[3];

    const V w8 = w6 * w7;
    const V w9 = x[1] * y[2];

    const V w10 = x[0] + x[2];
    const V w11 = y[0] + y[1] + y[2] + y[3];

    const V w12 = w10 * w11;
    const V w13 = x[0] * y[0];

    const V w14 = y[1] + y[3];

    const V w15 = x[3] * w14;

    out[0] = w9 + w13;
    out[1] = w5 - w2 - w8 - w9;
    out[2] = w12 - w5 - w13 - w15;
    out[3] = w2 + w15;
