/* Generated from circuit C010661,
 * matrix-multiplication-12-products-m1-n2-p6.txt by tools/circuit_body.py:
 * 12 products and 6 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[0] * y[1];
    const V w2 = x[0] * y[2];
    const V w3 = x[0] * y[3];
    const V w4 = x[0] * y[4];
    const V w5 = x[0] * y[5];
    const V w6 = x[1] * y[6];
    const V w7 = x[1] * y[7];
    const V w8 = x[1] * y[8];
    const V w9 = x[1] * y[9];
    const V w10 = x[1] * y[10];
    const V w11 = x[1] * y[11];

    out[0] = w0 + w6;
    out[1] = w1 + w7;
    out[2] = w2 + w8;
    out[3] = w3 + w9;
    out[4] = w4 + w10;
    out[5] = w5 + w11;
