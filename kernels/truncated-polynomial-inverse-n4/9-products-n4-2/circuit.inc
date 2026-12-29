/* Generated from circuit C011669,
 * truncated-polynomial-inverse-9-products-n4-2.txt by tools/circuit_body.py:
 * 9 products and 3 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), 1 division, with 0 separate scalings and 3 negations. Inputs x and
 * output out. */
    const V w1 = 1 / x[0];
    const V w2 = x[1] * w1;
    const V w3 = x[2] * w1;
    const V w4 = x[3] * w1;

    const V w5 = -w2;

    const V w7 = w2 * w5;

    const V w8 = w3 + w7;

    const V w9 = w3 * w5;

    const V w10 = w4 + w9;

    const V w11 = w5 * w8;

    const V w12 = w10 + w11;
    const V w13 = -w8;
    const V w14 = -w12;

    out[1] = w5 * w1;
    out[2] = w13 * w1;
    out[3] = w14 * w1;
    out[0] = w1;
