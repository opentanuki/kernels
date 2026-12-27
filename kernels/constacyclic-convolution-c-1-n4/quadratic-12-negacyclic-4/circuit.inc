/* Generated from circuit C002703,
 * constacyclic-convolution-quadratic-12-negacyclic-4.txt by
 * tools/circuit_body.py: 12 products and 16 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] + x[1];
    const V w1 = x[2] + x[3];
    const V w2 = y[0] + y[1];
    const V w3 = y[2] + y[3];

    const V w4 = x[0] * y[0];
    const V w5 = x[2] * y[2];
    const V w6 = x[0] * y[2];
    const V w7 = x[2] * y[0];
    const V w8 = x[1] * y[1];
    const V w9 = x[3] * y[3];
    const V w10 = x[1] * y[3];
    const V w11 = x[3] * y[1];
    const V w12 = w0 * w2;
    const V w13 = w1 * w3;
    const V w14 = w0 * w3;
    const V w15 = w1 * w2;

    const V w16 = w4 - w5;
    const V w17 = w6 + w7;
    const V w18 = w8 - w9;
    const V w19 = w10 + w11;
    out[0] = w16 - w19;
    out[2] = w17 + w18;
    out[1] = w12 - w13 - w16 - w18;
    out[3] = w14 + w15 - w17 - w19;
