/* Generated from circuit C009883,
 * matrix-multiplication-7-products-m2-n2-p2-7.txt by tools/circuit_body.py:
 * 7 products and 24 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V w1 = x[0] * y[0];

    const V w2 = x[3] + x[1];
    const V w3 = y[3] + y[1];

    const V w4 = w2 * w3;

    const V w5 = x[3] + x[1] - x[2];
    const V w6 = y[3] + y[1] - y[2];

    const V w7 = w5 * w6;

    const V w8 = x[3] - x[2];
    const V w9 = y[3] - y[2];

    const V w10 = w8 * w9;

    const V w11 = x[0] - x[3] - x[1] + x[2];

    const V w12 = w11 * y[1];

    const V w13 = y[0] - y[3] - y[1] + y[2];

    const V w14 = x[2] * w13;
    const V w15 = x[1] * y[2];

    out[0] = w1 + w15;
    out[1] = w7 - w10 + w12 + w15;
    out[2] = w4 - w7 + w14 - w15;
    out[3] = w4 - w7 + w10 - w15;
