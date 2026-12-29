/* Generated from circuit C010031,
 * preprojective-type-a-commutator-4-products-n2.txt by
 * tools/circuit_body.py: 4 products and 12 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V w1 = x[3] - x[0];
    const V w2 = y[3] - y[0];
    const V w3 = x[1] - w1;

    const V w4 = w3 * w2;

    const V w5 = w2 - y[1];

    const V w6 = w1 * w5;

    const V w7 = w4 + w6;
    const V w8 = x[2] - w1;
    const V w9 = y[2] + w2 - y[1];

    const V w10 = w8 * w9;

    const V w11 = y[2] - y[1];

    const V w12 = x[2] * w11;

    const V w13 = w10 - w12 + w6;
    out[2] = -w13;
    const V w16 = w7 - w7;
    out[0] = w16;
    out[1] = w7;
    out[3] = w16;
