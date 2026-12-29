/* Generated from circuit C011854,
 * zinbiel-z4-3-multiplication-3-products-2.txt by tools/circuit_body.py: 3
 * products and 6 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V w1 = x[0] - x[1];

    const V w2 = w1 * y[1];

    const V w3 = y[1] - y[0];

    const V w4 = x[1] * w3;

    const V w5 = y[2] + y[1];

    const V w6 = x[0] * w5;

    out[2] = w2 + w4;
    out[3] = w6 - w2;
    const V w10 = x[0] - x[0];
    out[0] = w10;
    out[1] = w10;
