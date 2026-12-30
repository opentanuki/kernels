/* Generated from circuit C011013,
 * truncated-polynomial-multiplication-5-products-n3.txt by
 * tools/circuit_body.py: 5 products and 6 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[1] * y[1];

    const V w2 = x[0] + x[1];
    const V w3 = y[0] + y[1];

    const V w4 = w2 * w3;

    const V w5 = w4 - w0;
    out[1] = w5 - w1;

    const V w7 = x[2] * y[0];
    const V w8 = x[0] * y[2];

    const V w9 = w1 + w7;
    out[2] = w9 + w8;
    out[0] = w0;
