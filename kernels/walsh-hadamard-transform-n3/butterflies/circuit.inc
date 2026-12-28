/* Generated from circuit C004886,
 * walsh-hadamard-transform-butterflies-n3.txt by tools/circuit_body.py: 0
 * products and 24 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x and output out. */
    const V w0 = x[0] + x[4];
    const V w1 = x[0] - x[4];
    const V w2 = x[1] + x[5];
    const V w3 = x[1] - x[5];
    const V w4 = x[2] + x[6];
    const V w5 = x[2] - x[6];
    const V w6 = x[3] + x[7];
    const V w7 = x[3] - x[7];
    const V w8 = w0 + w4;
    const V w9 = w0 - w4;
    const V w10 = w2 + w6;
    const V w11 = w2 - w6;
    out[0] = w8 + w10;
    out[1] = w8 - w10;
    out[2] = w9 + w11;
    out[3] = w9 - w11;
    const V w16 = w1 + w5;
    const V w17 = w1 - w5;
    const V w18 = w3 + w7;
    const V w19 = w3 - w7;
    out[4] = w16 + w18;
    out[5] = w16 - w18;
    out[6] = w17 + w19;
    out[7] = w17 - w19;
