/* Generated from circuit C001816,
 * symmetric-nakayama-multiplication-9-products-m3-r1.txt by
 * tools/circuit_body.py: 9 products and 9 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] - x[1];
    const V w1 = y[0] - y[1];

    const V w2 = x[3] * y[0];
    const V w3 = w0 * w1;
    const V w4 = x[1] * y[1];
    const V w5 = x[1] * y[2];
    const V w6 = x[2] * y[0];
    const V w7 = x[2] * y[1];
    const V w8 = x[0] * y[0];
    const V w9 = x[0] * y[2];
    const V w10 = x[0] * y[3];

    out[1] = w8 + w4 - w3;
    out[2] = w6 + w9 + w4;
    out[3] = w2 + w5 + w7 + w10;
    out[0] = w8;
