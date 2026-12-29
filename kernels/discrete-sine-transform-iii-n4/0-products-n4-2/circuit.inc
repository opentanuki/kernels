/* Generated from circuit C010152,
 * discrete-sine-transform-iii-0-products-n4-2.txt by tools/circuit_body.py:
 * 0 products and 8 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 8 separate scalings and 0 negations. Inputs x and output out. */
    const V w0 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * x[0];
    const V w1 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * x[1];
    const V w2 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * x[2];

    const V w3 = 0.5f*x[3];

    const V w4 = OT_CONSTANT(0.5411961078643799f, 0.541196100146197) * w0;
    const V w5 = OT_CONSTANT(1.3065630197525024f, 1.3065629648763766) * w2;

    const V w6 = w4 + w5;

    const V w7 = OT_CONSTANT(1.3065630197525024f, 1.3065629648763766) * w0;
    const V w8 = OT_CONSTANT(0.5411961078643799f, 0.541196100146197) * w2;

    const V w9 = w7 - w8;
    const V w10 = w1 + w3;
    const V w11 = w1 - w3;
    out[0] = w6 + w10;
    out[3] = w6 - w10;
    out[1] = w9 + w11;
    out[2] = w9 - w11;
