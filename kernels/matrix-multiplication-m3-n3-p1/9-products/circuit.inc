/* Generated from circuit C010688,
 * matrix-multiplication-9-products-m3-n3-p1.txt by tools/circuit_body.py: 9
 * products and 6 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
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
