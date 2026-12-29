/* Generated from circuit C009740,
 * walsh-hadamard-transform-0-products-n3-4.txt by tools/circuit_body.py: 0
 * products and 22 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 8 separate scalings and 0 negations. Inputs x and output out. */
    const V w0 = x[0] + x[1];
    const V w1 = x[0] - x[1];
    const V w2 = x[2] + x[3];
    const V w3 = x[2] - x[3];
    const V w4 = 2*w2;
    const V w5 = 2*w3;
    const V w6 = x[4] + x[5];
    const V w7 = x[4] - x[5];
    const V w8 = 2*w6;
    const V w9 = 2*w7;
    const V w10 = x[6] + x[7];
    const V w11 = x[6] - x[7];
    const V w12 = 2*w10;
    const V w13 = 2*w11;
    const V w14 = w4 + w8;
    const V w15 = w14 + w12;
    const V w16 = 0.5f*w15;
    const V w17 = w0 - w16;
    out[0] = w0 + w16;
    out[2] = w17 + w8;
    out[4] = w17 + w4;
    out[6] = w17 + w12;
    const V w22 = w5 + w9;
    const V w23 = w22 + w13;
    const V w24 = 0.5f*w23;
    const V w25 = w1 - w24;
    out[1] = w1 + w24;
    out[3] = w25 + w9;
    out[5] = w25 + w5;
    out[7] = w25 + w13;
