/* Generated from circuit C001752,
 * spacetime-algebra-squared-norm-opposite-signs-15.txt by
 * tools/circuit_body.py: 15 products and 16 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V w0 = x[0] + x[2];
    const V w1 = x[0] - x[2];

    const V w2 = w0 * w1;
    const V w3 = x[1] * x[1];
    const V w4 = x[6] * x[6];
    const V w5 = x[7] * x[7];
    const V w6 = x[10] * x[10];
    const V w7 = x[11] * x[11];
    const V w8 = x[12] * x[12];
    const V w9 = x[13] * x[13];
    const V w10 = x[3] * x[3];
    const V w11 = x[4] * x[4];
    const V w12 = x[5] * x[5];
    const V w13 = x[8] * x[8];
    const V w14 = x[9] * x[9];
    const V w15 = x[14] * x[14];
    const V w16 = x[15] * x[15];

    out[0] = w2 + w3 + w4 + w5 + w6 + w7 + w8 + w9 - w10 - w11 - w12 - w13 - w14 - w15 - w16;
