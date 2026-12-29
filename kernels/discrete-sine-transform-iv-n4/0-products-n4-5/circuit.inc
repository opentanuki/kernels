/* Generated from circuit C010175,
 * discrete-sine-transform-iv-0-products-n4-5.txt by tools/circuit_body.py: 0
 * products and 10 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 14 separate scalings and 1 negation. Inputs x and output out. */
    const V w0 = OT_CONSTANT(0.19509032368659973f, 0.19509032201612828) * x[0];
    const V w1 = OT_CONSTANT(0.9807852506637573f, 0.9807852804032304) * x[3];

    const V w2 = w0 + w1;

    const V w3 = OT_CONSTANT(0.19509032368659973f, 0.19509032201612828) * x[3];
    const V w4 = OT_CONSTANT(0.9807852506637573f, 0.9807852804032304) * x[0];

    const V w5 = w3 - w4;

    const V w6 = OT_CONSTANT(0.5555702447891235f, 0.5555702330196022) * x[1];
    const V w7 = OT_CONSTANT(0.8314695954322815f, 0.8314696123025452) * x[2];

    const V w8 = w6 + w7;

    const V w9 = OT_CONSTANT(0.5555702447891235f, 0.5555702330196022) * x[2];
    const V w10 = OT_CONSTANT(0.8314695954322815f, 0.8314696123025452) * x[1];

    const V w11 = w9 - w10;
    const V w12 = w2 - w8;
    const V w13 = w2 + w8;
    const V w14 = w11 + w5;
    const V w15 = w11 - w5;

    const V w16 = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * w13;

    const V w17 = w12 - w14;
    const V w18 = w12 + w14;

    const V w19 = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * w15;
    out[0] = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * w16;
    const V w21 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * w18;
    out[2] = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * w17;
    out[3] = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * w19;

    out[1] = -w21;
