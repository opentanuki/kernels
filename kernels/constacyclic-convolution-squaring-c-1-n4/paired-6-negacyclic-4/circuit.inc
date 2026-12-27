/* Generated from circuit C002717,
 * constacyclic-convolution-squaring-paired-6-negacyclic-4.txt by
 * tools/circuit_body.py: 6 products and 13 linear gates, of which 5 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V w0 = x[1] - x[3];
    const V w1 = x[1] + x[3];
    const V w2 = x[0] + x[1];
    const V w3 = w2 + x[2];
    const V w4 = w3 - x[3];
    const V w5 = OT_FMA(w4, x[2], -2);
    const V w6 = OT_FMA(w5, x[1], -2);

    const V w7 = x[0] * x[2];
    const V w8 = w0 * w1;
    const V w9 = w0 * w2;
    const V w10 = x[1] * w4;
    const V w11 = w6 * w3;
    const V w12 = x[3] * w5;

    const V w13 = w8 - w12;
    const V w14 = OT_FMA(2*w10, w9, -2);
    out[0] = w14 + w13 + w11;
    out[1] = OT_FMA(2*w9, w13, -2);
    out[2] = OT_FMA(w8, w7, 2);
    out[3] = w14;
