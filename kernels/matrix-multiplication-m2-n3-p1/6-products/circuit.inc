/* Generated from circuit C010684,
 * matrix-multiplication-6-products-m2-n3-p1.txt by tools/circuit_body.py: 6
 * products and 4 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[1] * y[1];

    const V w2 = w0 + w1;

    const V w3 = x[2] * y[2];

    out[0] = w2 + w3;

    const V w5 = x[3] * y[0];
    const V w6 = x[4] * y[1];

    const V w7 = w5 + w6;

    const V w8 = x[5] * y[2];

    out[1] = w7 + w8;
