/* Generated from circuit C009684,
 * matrix-multiplication-7-products-m2-n2-p2-2.txt by tools/circuit_body.py:
 * 7 products and 18 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V w1 = x[0] + x[3];
    const V w2 = y[0] + y[3];

    const V w3 = w1 * w2;

    const V w4 = x[2] + x[3];

    const V w5 = w4 * y[0];

    const V w6 = y[1] - y[3];

    const V w7 = x[0] * w6;

    const V w8 = y[2] - y[0];

    const V w9 = x[3] * w8;

    const V w10 = x[0] + x[1];

    const V w11 = w10 * y[3];

    const V w12 = x[2] - x[0];
    const V w13 = y[0] + y[1];

    const V w14 = w12 * w13;

    const V w15 = x[1] - x[3];
    const V w16 = y[2] + y[3];

    const V w17 = w15 * w16;

    out[0] = w3 + w9 - w11 + w17;
    out[1] = w7 + w11;
    out[2] = w5 + w9;
    out[3] = w3 - w5 + w7 + w14;
