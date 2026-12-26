/* Generated from circuit C000835, sedenion-squaring-scalar-difference.txt by
 * tools/circuit_body.py: 30 products and 16 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V w0 = 2*x[0];
    const V w1 = x[0] + x[1];
    const V w2 = x[0] - x[1];

    const V w3 = w1 * w2;
    const V w4 = x[2] * x[2];
    const V w5 = x[3] * x[3];
    const V w6 = x[4] * x[4];
    const V w7 = x[5] * x[5];
    const V w8 = x[6] * x[6];
    const V w9 = x[7] * x[7];
    const V w10 = x[8] * x[8];
    const V w11 = x[9] * x[9];
    const V w12 = x[10] * x[10];
    const V w13 = x[11] * x[11];
    const V w14 = x[12] * x[12];
    const V w15 = x[13] * x[13];
    const V w16 = x[14] * x[14];
    const V w17 = x[15] * x[15];

    out[0] = w3 - w4 - w5 - w6 - w7 - w8 - w9 - w10 - w11 - w12 - w13 - w14 - w15 - w16 - w17;

    out[1] = w0 * x[1];
    out[2] = w0 * x[2];
    out[3] = w0 * x[3];
    out[4] = w0 * x[4];
    out[5] = w0 * x[5];
    out[6] = w0 * x[6];
    out[7] = w0 * x[7];
    out[8] = w0 * x[8];
    out[9] = w0 * x[9];
    out[10] = w0 * x[10];
    out[11] = w0 * x[11];
    out[12] = w0 * x[12];
    out[13] = w0 * x[13];
    out[14] = w0 * x[14];
    out[15] = w0 * x[15];
