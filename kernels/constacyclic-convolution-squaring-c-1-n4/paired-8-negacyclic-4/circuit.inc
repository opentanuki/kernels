/* Generated from circuit C002687,
 * constacyclic-convolution-squaring-paired-8-negacyclic-4.txt by
 * tools/circuit_body.py: 8 products and 8 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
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

    const V w10 = w0 * w4;
    const V w11 = w1 * w3;

    out[1] = w10 + w11;

    const V w13 = w0 * w3;
    const V w14 = w1 * w4;

    out[3] = w13 - w14;
