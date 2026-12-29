/* Generated from circuit C009728,
 * walsh-hadamard-transform-0-products-n3-2.txt by tools/circuit_body.py: 0
 * products and 22 linear gates, of which 14 are weighted gates OT_FMA(v, u,
 * w). Inputs x and output out. */
    const V w0 = x[1] + x[2];
    const V w1 = x[3] + x[7];
    const V w2 = x[5] + x[6];
    const V w3 = w0 + w1;
    const V w4 = w3 + w2;
    const V w5 = w4 + x[4];
    const V w6 = x[0] - w5;
    const V w7 = OT_FMA(w6, x[3], 2);
    const V w8 = OT_FMA(w6, x[4], 2);
    const V w9 = OT_FMA(w6, x[7], 2);
    out[0] = x[0] + w5;
    const V w11 = OT_FMA(w8, x[2], 2);
    out[1] = OT_FMA(w11, x[6], 2);
    const V w13 = OT_FMA(w8, x[1], 2);
    out[2] = OT_FMA(w13, x[5], 2);
    out[3] = OT_FMA(w8, w1, 2);
    out[4] = OT_FMA(w7, w0, 2);
    const V w17 = OT_FMA(w9, x[2], 2);
    out[5] = OT_FMA(w17, x[5], 2);
    const V w19 = OT_FMA(w9, x[1], 2);
    out[6] = OT_FMA(w19, x[6], 2);
    out[7] = OT_FMA(w7, w2, 2);
