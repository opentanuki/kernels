/* Generated from circuit C009703,
 * walsh-hadamard-transform-0-products-n2-2.txt by tools/circuit_body.py: 0
 * products and 7 linear gates, of which 3 are weighted gates OT_FMA(v, u,
 * w). Inputs x and output out. */
    const V w0 = x[1] + x[2];
    const V w1 = w0 + x[3];
    const V w2 = x[0] - w1;
    out[0] = x[0] + w1;
    out[1] = OT_FMA(w2, x[2], 2);
    out[2] = OT_FMA(w2, x[1], 2);
    out[3] = OT_FMA(w2, x[3], 2);
