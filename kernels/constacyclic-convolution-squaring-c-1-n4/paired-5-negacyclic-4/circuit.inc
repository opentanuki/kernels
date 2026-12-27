/* Generated from circuit C002684,
 * constacyclic-convolution-squaring-paired-5-negacyclic-4.txt by
 * tools/circuit_body.py: 5 products and 14 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V w0 = x[0] - x[2];
    const V w1 = x[1] + x[3];
    const V w2 = x[1] - x[3];
    const V w3 = OT_FMA(w2, x[2], -2);
    const V w4 = x[0] - w1;
    const V w5 = OT_FMA(w0, x[1], -2);
    const V w6 = x[0] + x[2];
    const V w7 = w6 + x[3];

    const V w8 = x[3] * w0;
    const V w9 = x[2] * w1;
    const V w10 = w3 * w4;
    const V w11 = w2 * x[0];
    const V w12 = w5 * w7;

    const V w13 = OT_FMA(w11, w9, 2);
    out[2] = w13 - w10;
    out[3] = OT_FMA(2*w8, w9, 2);
    const V w16 = w8 + w11;
    out[1] = 2*w16;
    out[0] = w13 + w16 + w12;
