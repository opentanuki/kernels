/* Generated from circuit C010663,
 * matrix-multiplication-12-products-m1-n3-p4.txt by tools/circuit_body.py:
 * 12 products and 8 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[0] * y[1];
    const V w2 = x[0] * y[2];
    const V w3 = x[0] * y[3];
    const V w4 = x[1] * y[4];
    const V w5 = x[1] * y[5];
    const V w6 = x[1] * y[6];
    const V w7 = x[1] * y[7];
    const V w8 = x[2] * y[8];
    const V w9 = x[2] * y[9];
    const V w10 = x[2] * y[10];
    const V w11 = x[2] * y[11];

    const V w12 = w0 + w4;
    out[0] = w12 + w8;
    const V w14 = w1 + w5;
    out[1] = w14 + w9;
    const V w16 = w2 + w6;
    out[2] = w16 + w10;
    const V w18 = w3 + w7;
    out[3] = w18 + w11;
