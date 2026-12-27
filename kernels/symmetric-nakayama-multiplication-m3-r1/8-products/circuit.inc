/* Generated from circuit C001779,
 * symmetric-nakayama-multiplication-8-products-m3-r1.txt by
 * tools/circuit_body.py: 8 products and 13 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] - x[1];
    const V w1 = x[1] - x[2];
    const V w2 = x[0] - w1;
    const V w3 = y[0] + y[1];
    const V w4 = y[1] + y[2];
    const V w5 = y[1] - y[3];

    out[0] = x[0] * y[0];
    const V w7 = x[1] * w4;
    const V w8 = x[2] * y[0];
    const V w9 = w0 * y[2];
    const V w10 = w2 * y[1];
    const V w11 = w1 * w3;
    const V w12 = x[3] * y[0];
    const V w13 = x[0] * w5;

    out[1] = w11 + w8 + w10;
    out[2] = w9 + w8 + w7;
    out[3] = w12 + w10 + w7 - w13;
