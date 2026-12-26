/* Generated from circuit C000924, cyclic-convolution-split-8-n4.txt by
 * tools/circuit_body.py: 8 products and 16 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w), with 4 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V w0 = x[0] + x[2];
    const V w1 = x[1] + x[3];
    const V w2 = y[0] + y[2];
    const V w3 = y[1] + y[3];
    const V w4 = x[0] - x[2];
    const V w5 = x[1] - x[3];
    const V w6 = y[0] - y[2];
    const V w7 = y[1] - y[3];

    const V w8 = w0 * w2;
    const V w9 = w1 * w3;

    const V w10 = w8 + w9;

    const V w11 = w0 * w3;
    const V w12 = w1 * w2;

    const V w13 = w11 + w12;

    const V w14 = w4 * w6;
    const V w15 = w5 * w7;

    const V w16 = w14 - w15;

    const V w17 = w4 * w7;
    const V w18 = w5 * w6;

    const V w19 = w17 + w18;
    out[0] = OT_FMA(0.5f*w10, w16, 0.5f);
    out[1] = OT_FMA(0.5f*w13, w19, 0.5f);
    out[2] = OT_FMA(0.5f*w10, w16, -0.5f);
    out[3] = OT_FMA(0.5f*w13, w19, -0.5f);
