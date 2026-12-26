/* Generated from circuit C000969, cyclic-convolution-signed-9-n4.txt by
 * tools/circuit_body.py: 9 products and 19 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] - x[1];
    const V w1 = x[0] - x[3];
    const V w2 = x[2] - x[3];
    const V w3 = w0 + w2;
    const V w4 = y[0] - y[2];
    const V w5 = y[0] + y[3];
    const V w6 = y[0] - y[3];
    const V w7 = y[1] + y[2];
    const V w8 = y[1] - y[2];
    const V w9 = y[1] - y[3];

    const V w10 = x[2] * w5;
    const V w11 = w2 * w4;
    const V w12 = w0 * w9;
    const V w13 = w3 * y[3];
    const V w14 = w3 * w8;
    const V w15 = w3 * w6;
    const V w16 = x[0] * w7;
    const V w17 = w1 * w9;
    const V w18 = w1 * w4;

    const V w19 = w10 + w16 - w13;
    const V w20 = w19 - w12;
    const V w21 = w18 + w19;
    const V w22 = w11 + w17;
    out[0] = w21 - w22;
    out[1] = w21 - w15;
    out[3] = w14 + w20 - w22;
    out[2] = w20;
