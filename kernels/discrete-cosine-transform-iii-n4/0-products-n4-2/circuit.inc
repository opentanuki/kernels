/* Generated from circuit C010171,
 * discrete-cosine-transform-iii-0-products-n4-2.txt by
 * tools/circuit_body.py: 0 products and 9 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 5 separate scalings and 1 negation.
 * Inputs x and output out. */
    const V w0 = 0.5f*x[0];
    const V w1 = x[1] - x[3];

    const V w2 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * x[2];

    const V w3 = w0 + w2;
    const V w4 = w0 - w2;

    const V w5 = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * x[3];

    const V w6 = w1 + w5;
    const V w7 = w1 - w5;

    const V w8 = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * w6;

    out[0] = w3 + w8;
    out[3] = w3 - w8;

    const V w11 = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * w7;

    out[1] = w11 + w4;
    const V w13 = w11 - w4;
    out[2] = -w13;
