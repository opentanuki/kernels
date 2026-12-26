/* Generated from circuit C000942, cyclic-convolution-signed-10-n4.txt by
 * tools/circuit_body.py: 10 products and 17 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] + x[2];
    const V w1 = x[1] + x[3];
    const V w2 = w0 - w1;
    const V w3 = y[0] + y[1];
    const V w4 = y[0] - y[2];
    const V w5 = y[1] - y[3];
    const V w6 = y[2] + y[3];

    const V w7 = x[3] * w5;
    const V w8 = x[1] * w4;
    const V w9 = w0 * w3;
    const V w10 = w0 * w6;
    const V w11 = x[0] * w4;
    const V w12 = x[0] * w5;
    const V w13 = w2 * y[0];
    const V w14 = w2 * y[1];
    const V w15 = w2 * y[2];
    const V w16 = w2 * y[3];

    const V w17 = w8 + w12;
    const V w18 = w7 + w11;
    out[0] = w10 + w18 - w16;
    out[1] = w17 + w10 - w15;
    out[2] = w9 - w14 - w18;
    out[3] = w9 - w13 - w17;
