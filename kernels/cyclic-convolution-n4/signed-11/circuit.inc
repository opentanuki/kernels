/* Generated from circuit C000964, cyclic-convolution-signed-11-n4.txt by
 * tools/circuit_body.py: 11 products and 16 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] - x[1];
    const V w1 = x[0] - x[2];
    const V w2 = x[1] - x[3];
    const V w3 = y[0] + y[1];
    const V w4 = y[1] - y[3];
    const V w5 = y[2] + w3;

    const V w6 = x[2] * y[3];
    const V w7 = x[3] * y[3];
    const V w8 = w0 * y[1];
    const V w9 = x[0] * w5;
    const V w10 = x[1] * w5;
    const V w11 = w1 * y[0];
    const V w12 = w1 * y[2];
    const V w13 = w1 * w4;
    const V w14 = w2 * y[0];
    const V w15 = w2 * y[2];
    const V w16 = w2 * w4;

    const V w17 = w6 + w10 + w8;
    const V w18 = w7 + w9 - w8;
    out[0] = w18 - w12 - w16;
    out[1] = w17 - w15;
    out[2] = w18 - w11;
    out[3] = w17 - w13 - w14;
