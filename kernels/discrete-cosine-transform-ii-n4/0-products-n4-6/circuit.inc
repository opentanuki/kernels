/* Generated from circuit C010186,
 * discrete-cosine-transform-ii-0-products-n4-6.txt by tools/circuit_body.py:
 * 0 products and 9 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 4 separate scalings and 0 negations. Inputs x and output out. */
    const V w0 = x[0] + x[3];
    const V w1 = x[1] + x[2];
    const V w2 = x[0] - x[3];
    const V w3 = x[1] - x[2];
    out[0] = w0 + w1;
    const V w5 = w0 - w1;

    out[2] = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * w5;

    const V w7 = w2 - w3;

    const V w8 = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * w3;

    const V w9 = w7 + w8;
    const V w10 = w7 - w8;

    out[1] = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * w9;
    out[3] = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * w10;
