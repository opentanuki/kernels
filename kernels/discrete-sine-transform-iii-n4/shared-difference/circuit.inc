/* Generated from circuit C000678,
 * discrete-sine-transform-iii-shared-difference-n4.txt by
 * tools/circuit_body.py: 0 products and 9 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 5 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V w0 = x[0] - x[2];

    const V w1 = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * w0;
    const V w2 = OT_CONSTANT(1.3065630197525024f, 1.3065629648763766) * x[2];

    const V w3 = w1 + w2;

    const V w4 = OT_CONSTANT(0.5411961078643799f, 0.541196100146197) * x[0];

    const V w5 = w1 + w4;

    const V w6 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * x[1];

    const V w7 = 0.5f*x[3];
    const V w8 = w6 + w7;
    const V w9 = w6 - w7;
    out[0] = w3 + w8;
    out[3] = w3 - w8;
    out[1] = w5 + w9;
    out[2] = w5 - w9;
