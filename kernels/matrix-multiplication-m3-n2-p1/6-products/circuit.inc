/* Generated from circuit C010445,
 * matrix-multiplication-6-products-m3-n2-p1.txt by tools/circuit_body.py: 6
 * products and 3 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V w1 = x[0] * y[0];
    const V w2 = x[1] * y[1];

    out[0] = w1 + w2;

    const V w4 = x[2] * y[0];
    const V w5 = x[3] * y[1];

    out[1] = w4 + w5;

    const V w7 = x[4] * y[0];
    const V w8 = x[5] * y[1];

    out[2] = w7 + w8;
