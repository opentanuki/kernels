/* Generated from circuit C000911, cyclic-convolution-split-5-n4.txt by
 * tools/circuit_body.py: 5 products and 23 linear gates, of which 6 are
 * weighted gates OT_FMA(v, u, w), with 6 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V w0 = x[0] + x[2];
    const V w1 = x[1] + x[3];
    const V w2 = y[0] + y[2];
    const V w3 = y[1] + y[3];
    const V w4 = x[0] - x[2];
    const V w5 = x[1] - x[3];
    const V w6 = y[0] - y[2];
    const V w7 = y[1] - y[3];
    const V w8 = w0 + w1;
    const V w9 = w2 + w3;

    const V w10 = w8 * w9;

    const V w11 = w0 - w1;
    const V w12 = w2 - w3;

    const V w13 = w11 * w12;

    const V w14 = OT_FMA(0.5f*w10, w13, 0.5f);
    const V w15 = OT_FMA(0.5f*w10, w13, -0.5f);

    const V w16 = w4 * w6;
    const V w17 = w5 * w7;

    const V w18 = w16 - w17;
    const V w19 = w4 + w5;
    const V w20 = w6 + w7;

    const V w21 = w19 * w20;

    const V w22 = w16 + w17;
    const V w23 = w21 - w22;
    out[0] = OT_FMA(0.5f*w14, w18, 0.5f);
    out[1] = OT_FMA(0.5f*w15, w23, 0.5f);
    out[2] = OT_FMA(0.5f*w14, w18, -0.5f);
    out[3] = OT_FMA(0.5f*w15, w23, -0.5f);
