/* Generated from circuit C010098,
 * discrete-cosine-transform-ii-0-products-n4-2.txt by tools/circuit_body.py:
 * 0 products and 12 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 7 separate scalings and 1 negation. Inputs x and output out. */
    const V w0 = x[0] + x[2];
    const V w1 = x[0] - x[2];
    const V w2 = x[1] + x[3];
    const V w3 = x[1] - x[3];

    const V w4 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * w3;
    const V w5 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * w2;

    out[0] = w0 + w2;
    const V w7 = w4 + x[0];
    const V w8 = w4 - x[0];
    const V w10 = w5 + x[2];
    const V w11 = w5 - x[2];

    const V w12 = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * w7;
    const V w13 = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * w10;

    out[1] = w12 - w13;

    const V w15 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * w1;

    out[2] = w15 - w4;

    const V w17 = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * w8;
    const V w18 = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * w11;

    const V w19 = w17 + w18;
    out[3] = -w19;
