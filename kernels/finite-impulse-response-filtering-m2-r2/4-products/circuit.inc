/* Generated from circuit C011749,
 * finite-impulse-response-filtering-4-products-m2-r2.txt by
 * tools/circuit_body.py: 4 products and 7 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] + x[1];
    const V w1 = y[1] + y[2];
    const V w2 = y[2] - y[1];
    const V w3 = y[0] + y[2];

    const V w4 = x[0] * w1;
    const V w5 = w0 * y[1];
    const V w6 = x[1] * w2;
    const V w7 = x[0] * w3;

    out[0] = w5 + w7 - w4;
    out[1] = w5 + w6;
