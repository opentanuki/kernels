/* Generated from circuit C011740,
 * characteristic-polynomial-18-products-n3.txt by tools/circuit_body.py: 18
 * products and 12 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 0 separate scalings and 1 negation. Inputs x and output out. */
    const V w1 = x[0] * x[4];
    const V w2 = w1 * x[8];
    const V w3 = x[0] * x[5];
    const V w4 = w3 * x[7];
    const V w5 = x[1] * x[3];
    const V w6 = w5 * x[8];
    const V w7 = x[1] * x[5];
    const V w8 = w7 * x[6];
    const V w9 = x[2] * x[3];
    const V w10 = w9 * x[7];
    const V w11 = x[2] * x[4];
    const V w12 = w11 * x[6];

    out[0] = w4 - w2 + w6 - w8 - w10 + w12;

    const V w14 = x[0] * x[4];
    const V w15 = x[1] * x[3];
    const V w16 = x[0] * x[8];
    const V w17 = x[2] * x[6];
    const V w18 = x[4] * x[8];
    const V w19 = x[5] * x[7];

    out[1] = w14 - w15 + w16 - w17 + w18 - w19;
    out[2] = -x[0] - x[4] - x[8];
