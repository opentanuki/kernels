/* Generated from circuit C000670,
 * discrete-sine-transform-iii-paired-weights-n4.txt by
 * tools/circuit_body.py: 0 products and 8 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 6 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V w0 = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * x[0];
    const V w1 = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * x[2];

    const V w2 = w0 + w1;

    const V w3 = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * x[0];
    const V w4 = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * x[2];

    const V w5 = w3 - w4;

    const V w6 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * x[1];

    const V w7 = 0.5f*x[3];
    const V w8 = w6 + w7;
    const V w9 = w6 - w7;
    out[0] = w2 + w8;
    out[3] = w2 - w8;
    out[1] = w5 + w9;
    out[2] = w5 - w9;
