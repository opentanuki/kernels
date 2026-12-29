/* Generated from circuit C010116,
 * discrete-cosine-transform-ii-0-products-n4-4.txt by tools/circuit_body.py:
 * 0 products and 9 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 4 separate scalings and 1 negation. Inputs x and output out. */
    const V w0 = x[0] + x[3];
    const V w1 = x[0] - x[3];
    const V w2 = x[1] + x[2];
    const V w3 = x[1] - x[2];
    out[0] = w0 + w2;
    const V w5 = w0 - w2;

    out[2] = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * w5;

    const V w7 = w1 - w3;

    const V w8 = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * w7;
    const V w9 = OT_CONSTANT(1.3065630197525024f, 1.3065629648763766) * w3;

    out[1] = w8 + w9;

    const V w11 = OT_CONSTANT(0.5411961078643799f, 0.541196100146197) * w1;

    const V w12 = w11 - w8;
    out[3] = -w12;
