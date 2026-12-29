/* Generated from circuit C010685,
 * matrix-multiplication-12-products-m3-n2-p2.txt by tools/circuit_body.py:
 * 12 products and 6 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[1] * y[2];

    out[0] = w0 + w1;

    const V w3 = x[0] * y[1];
    const V w4 = x[1] * y[3];

    out[1] = w3 + w4;

    const V w6 = x[2] * y[0];
    const V w7 = x[3] * y[2];

    out[2] = w6 + w7;

    const V w9 = x[2] * y[1];
    const V w10 = x[3] * y[3];

    out[3] = w9 + w10;

    const V w12 = x[4] * y[0];
    const V w13 = x[5] * y[2];

    out[4] = w12 + w13;

    const V w15 = x[4] * y[1];
    const V w16 = x[5] * y[3];

    out[5] = w15 + w16;
