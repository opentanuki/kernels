/* Generated from circuit C011676,
 * truncated-polynomial-inverse-4-products-n4.txt by tools/circuit_body.py: 4
 * products and 4 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), 7 divisions, with 0 separate scalings and 1 negation. Inputs x and
 * output out. */
    const V w1 = x[1] / x[0];
    const V w2 = x[2] / x[0];
    const V w3 = x[3] / x[0];
    const V w4 = w1 * w1;
    const V w5 = w1 * w2;
    const V w6 = w2 * w1;

    const V w7 = w5 + w6;

    const V w8 = w4 * w1;
    out[0] = 1 / x[0];

    const V w10 = -w1;
    out[1] = w10 / x[0];
    const V w12 = w4 - w2;
    out[2] = w12 / x[0];
    const V w14 = w7 - w3 - w8;
    out[3] = w14 / x[0];
