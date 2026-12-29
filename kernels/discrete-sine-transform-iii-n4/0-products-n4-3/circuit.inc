/* Generated from circuit C010178,
 * discrete-sine-transform-iii-0-products-n4-3.txt by tools/circuit_body.py:
 * 0 products and 9 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 7 separate scalings and 0 negations. Inputs x and output out. */
    const V w0 = 0.5f*x[3];
    const V w1 = x[0] + x[2];

    const V w2 = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * x[2];

    const V w3 = w1 + w2;
    const V w4 = w1 - w2;

    const V w5 = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * w0;

    const V w6 = w5 + x[1];
    const V w7 = w5 - x[1];

    const V w8 = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * w3;
    const V w9 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * w6;

    out[0] = w8 + w9;
    out[3] = w8 - w9;

    const V w12 = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * w4;
    const V w13 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * w7;

    out[1] = w12 - w13;
    out[2] = w12 + w13;
