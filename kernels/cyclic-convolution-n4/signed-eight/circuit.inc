/* Generated from circuit C000906, cyclic-convolution-signed-eight-n4.txt by
 * tools/circuit_body.py: 8 products and 21 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] + x[2];
    const V w1 = x[1] + x[3];
    const V w2 = w0 - w1;
    const V w3 = y[0] + y[1];
    const V w4 = y[2] + y[3];
    const V w5 = x[2] - x[3];
    const V w6 = y[0] - y[2];

    const V w7 = w5 * w6;
    const V w8 = w2 * y[1];
    const V w9 = w0 * w3;

    const V w10 = y[0] - y[3];

    const V w11 = w2 * w10;

    const V w12 = x[0] - x[3];
    const V w13 = y[1] - y[3];

    const V w14 = w12 * w13;
    const V w15 = w2 * y[2];
    const V w16 = w1 * w4;

    const V w17 = w3 - w4;

    const V w18 = x[0] * w17;

    const V w19 = w15 + w18;
    const V w20 = w19 + w16;
    out[0] = w20 - w14;
    const V w22 = w20 + w7;
    out[1] = w22 - w11;
    const V w24 = w9 + w14;
    const V w25 = w24 - w8;
    out[2] = w25 - w18;
    const V w27 = w9 - w19;
    out[3] = w27 - w7;
