/* Generated from circuit C009732,
 * walsh-hadamard-transform-0-products-n2-3.txt by tools/circuit_body.py: 0
 * products and 7 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 4 separate scalings and 0 negations. Inputs x and output out. */
    const V w0 = 2*x[1];
    const V w1 = 2*x[2];
    const V w2 = 2*x[3];
    const V w3 = w0 + w1;
    const V w4 = w3 + w2;
    const V w5 = 0.5f*w4;
    const V w6 = x[0] - w5;
    out[0] = x[0] + w5;
    out[1] = w6 + w1;
    out[2] = w6 + w0;
    out[3] = w6 + w2;
