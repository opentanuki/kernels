/* Generated from circuit C009959, exterior-product-8-products-n2-5.txt by
 * tools/circuit_body.py: 8 products and 13 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w1 = y[0] - y[2];

    const V w2 = x[1] * w1;

    const V w3 = x[0] + x[1];

    const V w4 = w3 * y[2];

    const V w5 = y[1] - y[2];

    const V w6 = x[0] * w5;

    const V w7 = x[0] + x[2];

    const V w8 = w7 * y[1];

    const V w9 = x[1] - x[2];

    const V w10 = w9 * y[0];
    const V w11 = x[0] * y[3];
    out[0] = x[0] * y[0];
    const V w13 = x[3] * y[0];

    out[1] = w2 + w4 + w6;
    out[2] = w2 + w4 - w10;
    out[3] = w4 + w6 - w8 + w11 + w13;
