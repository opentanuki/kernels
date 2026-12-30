/* Generated from circuit C010881,
 * polynomial-multiplication-6-products-m3-n2.txt by tools/circuit_body.py: 6
 * products and 2 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    out[0] = x[0] * y[0];
    const V w1 = x[0] * y[1];
    const V w2 = x[1] * y[0];

    out[1] = w1 + w2;

    const V w4 = x[1] * y[1];
    const V w5 = x[2] * y[0];

    out[2] = w4 + w5;

    out[3] = x[2] * y[1];
