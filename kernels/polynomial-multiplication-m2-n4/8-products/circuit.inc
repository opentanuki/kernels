/* Generated from circuit C010879,
 * polynomial-multiplication-8-products-m2-n4.txt by tools/circuit_body.py: 8
 * products and 3 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    out[0] = x[0] * y[0];
    const V w1 = x[0] * y[1];
    const V w2 = x[1] * y[0];

    out[1] = w1 + w2;

    const V w4 = x[0] * y[2];
    const V w5 = x[1] * y[1];

    out[2] = w4 + w5;

    const V w7 = x[0] * y[3];
    const V w8 = x[1] * y[2];

    out[3] = w7 + w8;

    out[4] = x[1] * y[3];
