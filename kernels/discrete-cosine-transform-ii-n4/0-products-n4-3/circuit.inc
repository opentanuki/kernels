/* Generated from circuit C010105,
 * discrete-cosine-transform-ii-0-products-n4-3.txt by tools/circuit_body.py:
 * 0 products and 12 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 5 separate scalings and 0 negations. Inputs x and output out. */
    const V w0 = x[0] + x[3];
    const V w1 = x[0] - x[3];
    const V w2 = x[1] + x[2];
    const V w4 = w0 + w2;
    const V w5 = w0 - w2;
    const V w6 = x[0] + x[1];
    const V w8 = x[2] + x[3];
    const V w10 = w6 + w8;
    const V w11 = w6 - w8;

    const V w12 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * w11;

    const V w16 = w10 + w4;
    const V w17 = w1 + w12;
    const V w18 = w1 - w12;
    out[0] = 0.5f*w16;

    out[1] = OT_CONSTANT(0.5411961078643799f, 0.541196100146197) * w17;
    out[2] = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * w5;
    out[3] = OT_CONSTANT(1.3065630197525024f, 1.3065629648763766) * w18;
