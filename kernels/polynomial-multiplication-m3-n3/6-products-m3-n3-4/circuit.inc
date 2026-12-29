/* Generated from circuit C011852,
 * polynomial-multiplication-6-products-m3-n3-4.txt by tools/circuit_body.py:
 * 6 products and 13 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[1] * y[1];
    const V w2 = x[2] * y[2];

    const V w3 = x[0] + x[1];
    const V w4 = y[0] + y[1];

    const V w5 = w3 * w4;

    const V w6 = w0 + w1;
    out[1] = w5 - w6;
    const V w8 = x[0] + x[2];
    const V w9 = y[0] + y[2];

    const V w10 = w8 * w9;

    const V w11 = w0 + w2;
    const V w12 = w10 - w11;
    out[2] = w1 + w12;
    const V w14 = x[1] + x[2];
    const V w15 = y[1] + y[2];

    const V w16 = w14 * w15;

    const V w17 = w1 + w2;
    out[3] = w16 - w17;
    out[0] = w0;
    out[4] = w2;
