/* Generated from circuit C009806, walsh-hadamard-transform-0-products-n3.txt
 * by tools/circuit_body.py: 0 products and 22 linear gates, of which 6 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V w0 = x[0] + x[1];
    const V w1 = x[0] - x[1];
    const V w2 = x[2] + x[3];
    const V w3 = x[2] - x[3];
    const V w4 = x[4] + x[5];
    const V w5 = x[4] - x[5];
    const V w6 = x[6] + x[7];
    const V w7 = x[6] - x[7];
    const V w8 = w2 + w4;
    const V w9 = w8 + w6;
    const V w10 = w0 - w9;
    out[0] = w0 + w9;
    out[2] = OT_FMA(w10, w4, 2);
    out[4] = OT_FMA(w10, w2, 2);
    out[6] = OT_FMA(w10, w6, 2);
    const V w15 = w3 + w5;
    const V w16 = w15 + w7;
    const V w17 = w1 - w16;
    out[1] = w1 + w16;
    out[3] = OT_FMA(w17, w5, 2);
    out[5] = OT_FMA(w17, w3, 2);
    out[7] = OT_FMA(w17, w7, 2);
