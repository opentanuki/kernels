/* Generated from circuit C011761,
 * jordan-spin-factor-inverse-7-products-m3.txt by tools/circuit_body.py: 7
 * products and 4 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), 1 division, with 0 separate scalings and 3 negations. Inputs x and
 * output out. */
    const V w1 = x[0] + x[1];
    const V w2 = x[0] - x[1];

    const V w3 = w1 * w2;
    const V w4 = x[2] * x[2];
    const V w5 = x[3] * x[3];

    const V w6 = w4 + w5;
    const V w7 = w3 - w6;
    const V w8 = 1 / w7;

    out[0] = x[0] * w8;
    const V w10 = x[1] * w8;

    out[1] = -w10;

    const V w12 = x[2] * w8;

    out[2] = -w12;

    const V w14 = x[3] * w8;

    out[3] = -w14;
