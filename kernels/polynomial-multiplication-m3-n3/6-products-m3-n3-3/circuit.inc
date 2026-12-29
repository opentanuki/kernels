/* Generated from circuit C009746,
 * polynomial-multiplication-6-products-m3-n3-3.txt by tools/circuit_body.py:
 * 6 products and 13 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V w0 = x[0] + x[1];
    const V w1 = x[0] + x[2];
    const V w2 = x[1] + x[2];
    const V w3 = y[0] + y[1];
    const V w4 = y[0] + y[2];
    const V w5 = y[1] + y[2];

    const V w6 = x[0] * y[0];
    const V w7 = x[1] * y[1];
    const V w8 = x[2] * y[2];
    const V w9 = w0 * w3;
    const V w10 = w1 * w4;
    const V w11 = w2 * w5;

    out[1] = w9 - w6 - w7;
    out[2] = w7 + w10 - w6 - w8;
    out[3] = w11 - w7 - w8;
    out[0] = w6;
    out[4] = w8;
