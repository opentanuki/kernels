/* Generated from circuit C002669,
 * constacyclic-convolution-squaring-direct-negacyclic-4.txt by
 * tools/circuit_body.py: 10 products and 6 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V w0 = x[0] * x[0];
    const V w1 = x[1] * x[3];
    const V w2 = x[2] * x[2];

    out[0] = OT_FMA(w0, w1, -2) - w2;

    const V w4 = x[0] * x[1];
    const V w5 = x[2] * x[3];

    out[1] = OT_FMA(2*w4, w5, -2);

    const V w7 = x[0] * x[2];
    const V w8 = x[1] * x[1];
    const V w9 = x[3] * x[3];

    out[2] = OT_FMA(w8, w7, 2) - w9;

    const V w11 = x[0] * x[3];
    const V w12 = x[1] * x[2];

    out[3] = OT_FMA(2*w11, w12, 2);
