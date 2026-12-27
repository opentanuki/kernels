/* Generated from circuit C002733,
 * constacyclic-convolution-quadratic-15-negacyclic-4.txt by
 * tools/circuit_body.py: 15 products and 15 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[0] * y[2];
    const V w2 = x[0] * y[3];
    const V w3 = x[1] * y[1];
    const V w4 = x[1] * y[2];
    const V w5 = x[1] * y[3];
    const V w6 = x[2] * y[0];
    const V w7 = x[2] * y[1];
    const V w8 = x[2] * y[2];
    const V w9 = x[2] * y[3];
    const V w10 = x[3] * y[0];
    const V w11 = x[3] * y[1];
    const V w12 = x[3] * y[2];
    const V w13 = x[3] * y[3];

    const V w14 = x[0] + x[1];
    const V w15 = y[0] + y[1];

    const V w16 = w14 * w15;

    out[0] = w0 - w5 - w8 - w11;
    out[1] = w16 - w0 - w3 - w9 - w12;
    out[2] = w1 + w3 + w6 - w13;
    out[3] = w2 + w4 + w7 + w10;
