/* Generated from circuit C011502,
 * polynomial-multiplication-4-products-m2-n2.txt by tools/circuit_body.py: 4
 * products and 6 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V w0 = x[0] + x[1];
    const V w1 = y[0] + y[1];

    const V w2 = x[0] * y[0];
    const V w3 = w0 * w1;
    const V w4 = x[1] * y[1];
    const V w5 = x[0] * y[0];

    out[1] = w3 - w2 - w4;
    out[2] = w4 + w5 - w2;
    out[0] = w5;
