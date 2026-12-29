/* Generated from circuit C009735,
 * walsh-hadamard-transform-0-products-n3-3.txt by tools/circuit_body.py: 0
 * products and 22 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 8 separate scalings and 0 negations. Inputs x and output out. */
    const V w0 = 2*x[1];
    const V w1 = 2*x[2];
    const V w2 = 2*x[3];
    const V w3 = 2*x[4];
    const V w4 = 2*x[5];
    const V w5 = 2*x[6];
    const V w6 = 2*x[7];
    const V w7 = w0 + w1;
    const V w8 = w2 + w6;
    const V w9 = w4 + w5;
    const V w10 = w7 + w8;
    const V w11 = w10 + w9;
    const V w12 = w11 + w3;
    const V w13 = 0.5f*w12;
    const V w14 = x[0] - w13;
    const V w15 = w14 + w2;
    const V w16 = w14 + w3;
    const V w17 = w14 + w6;
    out[0] = x[0] + w13;
    const V w19 = w16 + w1;
    out[1] = w19 + w5;
    const V w21 = w16 + w0;
    out[2] = w21 + w4;
    out[3] = w16 + w8;
    out[4] = w15 + w7;
    const V w25 = w17 + w1;
    out[5] = w25 + w4;
    const V w27 = w17 + w0;
    out[6] = w27 + w5;
    out[7] = w15 + w9;
