/* Generated from circuit C011694,
 * truncated-polynomial-inverse-8-products-n4-2.txt by tools/circuit_body.py:
 * 8 products and 3 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), 1 division, with 1 separate scaling and 3 negations. Inputs x and
 * output out. */
    const V w1 = 1 / x[0];
    const V w2 = x[1] * w1;
    const V w3 = x[2] * w1;
    const V w4 = x[3] * w1;

    const V w5 = 2*w3;

    const V w6 = w2 * w2;

    const V w7 = w5 - w6;
    const V w8 = -w7;
    const V w9 = -w2;
    const V w10 = -w4;
    const V w11 = w3 + w8;

    const V w12 = w9 * w8;

    const V w13 = w10 + w12;

    out[1] = w9 * w1;
    out[2] = w11 * w1;
    out[3] = w13 * w1;
    out[0] = w1;
