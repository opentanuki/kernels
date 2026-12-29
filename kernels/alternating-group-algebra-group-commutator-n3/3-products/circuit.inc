/* Generated from circuit C011878,
 * alternating-group-algebra-group-commutator-3-products-n3.txt by
 * tools/circuit_body.py: 3 products and 5 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w1 = y[0] + y[1] + y[2];

    const V w2 = x[0] * w1;
    const V w3 = x[1] * w1;
    const V w4 = x[2] * w1;

    const V w5 = w2 + w3 + w4;
    const V w7 = w5 - w5;
    out[0] = w5;
    out[1] = w7;
    out[2] = w7;
