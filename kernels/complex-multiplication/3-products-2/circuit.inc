/* Generated from circuit C010030, complex-multiplication-3-products-2.txt by
 * tools/circuit_body.py: 3 products and 5 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w1 = x[0] * y[0];
    const V w2 = x[1] * y[1];

    out[0] = w1 - w2;
    const V w4 = x[0] + x[1];
    const V w5 = y[0] + y[1];

    const V w6 = w4 * w5;

    const V w7 = w6 - w1;
    out[1] = w7 - w2;
