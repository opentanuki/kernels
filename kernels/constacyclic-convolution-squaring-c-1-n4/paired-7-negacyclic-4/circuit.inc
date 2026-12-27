/* Generated from circuit C002707,
 * constacyclic-convolution-squaring-paired-7-negacyclic-4.txt by
 * tools/circuit_body.py: 7 products and 9 linear gates, of which 5 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V w0 = x[0] + x[2];
    const V w1 = x[0] - x[2];

    const V w2 = w0 * w1;

    const V w3 = x[1] + x[3];
    const V w4 = x[1] - x[3];

    const V w5 = w3 * w4;
    const V w6 = x[1] * x[3];

    out[0] = OT_FMA(w2, w6, -2);

    const V w8 = x[0] * x[2];

    out[2] = OT_FMA(w5, w8, 2);

    const V w10 = x[0] * x[1];
    const V w11 = x[2] * x[3];
    const V w12 = w0 * w3;

    out[1] = OT_FMA(2*w10, w11, -2);
    out[3] = OT_FMA(OT_FMA(2*w12, w10, -2), w11, -2);
