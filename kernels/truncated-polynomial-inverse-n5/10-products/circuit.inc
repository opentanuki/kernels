/* Generated from circuit C011672,
 * truncated-polynomial-inverse-10-products-n5.txt by tools/circuit_body.py:
 * 10 products and 10 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), 9 divisions, with 0 separate scalings and 1 negation. Inputs x and
 * output out. */
    const V w1 = x[1] / x[0];
    const V w2 = x[2] / x[0];
    const V w3 = x[3] / x[0];
    const V w4 = x[4] / x[0];
    const V w5 = w1 * w1;
    const V w6 = w1 * w2;
    const V w7 = w2 * w1;

    const V w8 = w6 + w7;

    const V w9 = w1 * w3;
    const V w10 = w2 * w2;
    const V w11 = w3 * w1;

    const V w12 = w9 + w10 + w11;

    const V w13 = w5 * w1;
    const V w14 = w5 * w2;
    const V w15 = w8 * w1;

    const V w16 = w14 + w15;

    const V w17 = w13 * w1;
    out[0] = 1 / x[0];

    const V w19 = -w1;
    out[1] = w19 / x[0];
    const V w21 = w5 - w2;
    out[2] = w21 / x[0];
    const V w23 = w8 - w3 - w13;
    out[3] = w23 / x[0];
    const V w25 = w12 - w4 - w16 + w17;
    out[4] = w25 / x[0];
