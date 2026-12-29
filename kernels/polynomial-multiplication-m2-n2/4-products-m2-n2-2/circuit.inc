/* Generated from circuit C011509,
 * polynomial-multiplication-4-products-m2-n2-2.txt by tools/circuit_body.py:
 * 4 products and 6 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V w0 = y[1] + y[0];

    const V w1 = x[1] * y[1];
    const V w2 = x[0] * w0;

    const V w3 = x[1] + x[0];

    const V w4 = w3 * y[1];

    const V w5 = w2 - w4;
    const V w6 = x[1] - x[0];

    const V w7 = w6 * y[0];

    out[1] = w2 + w7;
    out[0] = w1 + w5;
    out[2] = w1;
