/* Generated from circuit C010164, haar-wavelet-transform-0-products-m3-2.txt
 * by tools/circuit_body.py: 0 products and 14 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 21 separate scalings and 7 negations.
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

    const V w10 = x[5] - x[4];
    const V w11 = 0.5f*w10;
    const V w12 = x[4] + w11;

    const V w13 = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * w12;
    const V w14 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * w10;

    const V w15 = x[7] - x[6];
    const V w16 = 0.5f*w15;
    const V w17 = x[6] + w16;

    const V w18 = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * w17;
    const V w19 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * w15;

    const V w20 = w8 - w3;
    const V w21 = 0.5f*w20;
    const V w22 = w3 + w21;

    const V w23 = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * w22;
    const V w24 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * w20;

    const V w25 = w18 - w13;
    const V w26 = 0.5f*w25;
    const V w27 = w13 + w26;

    const V w28 = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * w27;
    const V w29 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * w25;

    const V w30 = w28 - w23;
    const V w31 = 0.5f*w30;
    const V w32 = w23 + w31;

    out[0] = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * w32;
    const V w34 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * w30;

    out[1] = -w34;
    out[2] = -w24;
    out[3] = -w29;
    out[4] = -w4;
    out[5] = -w9;
    out[6] = -w14;
    out[7] = -w19;
