/* Generated from circuit C010124, haar-wavelet-transform-0-products-m2.txt
 * by tools/circuit_body.py: 0 products and 6 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 9 separate scalings and 3 negations.
 * Inputs x and output out. */
    const V w0 = x[1] - x[0];
    const V w1 = 0.5f*w0;
    const V w2 = x[0] + w1;

    const V w3 = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * w2;
    const V w4 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * w0;

    const V w5 = x[3] - x[2];
    const V w6 = 0.5f*w5;
    const V w7 = x[2] + w6;

    const V w8 = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * w7;
    const V w9 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * w5;

    const V w10 = w8 - w3;
    const V w11 = 0.5f*w10;
    const V w12 = w3 + w11;

    out[0] = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * w12;
    const V w14 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * w10;

    out[1] = -w14;
    out[2] = -w4;
    out[3] = -w9;
