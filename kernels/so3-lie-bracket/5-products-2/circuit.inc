/* Generated from circuit C010061, so3-lie-bracket-5-products-2.txt by
 * tools/circuit_body.py: 5 products and 11 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w1 = x[1] + x[2];

    const V w2 = w1 * y[0];

    const V w3 = x[0] + x[2];

    const V w4 = w3 * y[1];

    const V w5 = y[0] + y[2];

    const V w6 = x[1] * w5;

    const V w7 = x[1] - x[0];

    const V w8 = w7 * y[2];

    const V w9 = y[1] + y[2];

    const V w10 = x[0] * w9;

    out[0] = w8 - w4 + w10;
    out[1] = w2 - w6 + w8;
    out[2] = w8 - w6 + w10;
