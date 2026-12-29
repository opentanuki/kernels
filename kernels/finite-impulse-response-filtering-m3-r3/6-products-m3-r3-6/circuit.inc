/* Generated from circuit C010146,
 * finite-impulse-response-filtering-6-products-m3-r3-6.txt by
 * tools/circuit_body.py: 6 products and 15 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] + x[1];
    const V w1 = x[0] + x[2];
    const V w2 = x[1] + x[2];
    const V w3 = y[0] - y[1] - y[2];
    const V w4 = y[2] - y[1] - y[3];
    const V w5 = y[4] - y[2] - y[3];

    const V w6 = x[0] * w3;
    const V w7 = x[1] * w4;
    const V w8 = x[2] * w5;
    const V w9 = w0 * y[1];
    const V w10 = w1 * y[2];
    const V w11 = w2 * y[3];

    out[0] = w6 + w9 + w10;
    out[1] = w7 + w9 + w11;
    out[2] = w8 + w10 + w11;
