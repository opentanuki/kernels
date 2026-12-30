/* Generated from circuit C012280,
 * coppersmith-winograd-tensors-14-products-n1-q2-2.txt by
 * tools/circuit_body.py: 14 products and 22 linear gates, of which 10 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 2 negations.
 * Inputs x, y and output out. */
    const V w1 = x[0] * y[0];
    const V w2 = x[0] * y[1];
    const V w3 = x[1] * y[0];
    const V w4 = x[1] * y[1];
    const V w5 = x[0] * y[0];
    const V w6 = x[0] * y[2];
    const V w7 = x[2] * y[0];
    const V w8 = x[2] * y[2];
    const V w9 = x[0] * y[0];

    const V w10 = y[1] + y[2];

    const V w11 = x[0] * w10;

    const V w12 = -y[3];

    const V w13 = x[0] * w12;

    const V w14 = x[1] + x[2];

    const V w15 = w14 * y[0];

    const V w16 = -x[3];

    const V w17 = w16 * y[0];
    out[3] = x[0] * y[0];

    out[0] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(4*w1, w2, 2), w3, 2) + w4, w5, 4), w6, 2), w7, 2) + w8, w9, -8), w11, -2) - w13, w15, -2) - w17;
    out[1] = OT_FMA(w1 + w2 + w3 + w5, w9, -2);
    out[2] = OT_FMA(w1 + w5 + w6 + w7, w9, -2);
