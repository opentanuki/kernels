/* Generated from circuit C010179,
 * discrete-sine-transform-ii-0-products-n4-5.txt by tools/circuit_body.py: 0
 * products and 9 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 7 separate scalings and 1 negation. Inputs x and output out. */
    const V w0 = x[0] + x[3];

    const V w1 = OT_CONSTANT(1.3065630197525024f, 1.3065629648763766) * w0;

    const V w2 = x[0] - x[3];

    const V w3 = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * w2;

    const V w4 = x[1] + x[2];

    const V w5 = OT_CONSTANT(0.5411961078643799f, 0.541196100146197) * w4;

    const V w6 = x[1] - x[2];

    const V w7 = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * w6;

    const V w8 = w1 + w5;
    const V w9 = w1 - w5;

    const V w10 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * w9;

    const V w11 = w3 + w7;
    const V w12 = w3 - w7;

    out[3] = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * w12;

    const V w14 = w10 - w8;
    out[1] = 0.5f*w11;
    out[0] = -w14;
    out[2] = w10;
