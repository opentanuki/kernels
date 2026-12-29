/* Generated from circuit C010219,
 * matrix-multiplication-6-products-m1-n2-p3.txt by tools/circuit_body.py: 6
 * products and 3 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V w1 = x[1] * y[3];
    const V w2 = x[0] * y[0];

    out[0] = w2 + w1;

    const V w4 = x[1] * y[4];
    const V w5 = x[0] * y[1];

    out[1] = w5 + w4;

    const V w7 = x[1] * y[5];
    const V w8 = x[0] * y[2];

    out[2] = w8 + w7;
