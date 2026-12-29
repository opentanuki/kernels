/* Generated from circuit C010200,
 * discrete-cosine-transform-iv-0-products-n4-5.txt by tools/circuit_body.py:
 * 0 products and 16 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 16 separate scalings and 0 negations. Inputs x and output out. */
    const V w0 = x[1] - x[2];
    const V w1 = x[0] - x[3];

    const V w2 = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * x[2];

    const V w3 = w1 + w2;
    const V w4 = w1 - w2;

    const V w5 = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * x[3];

    const V w6 = w0 + w5;
    const V w7 = w0 - w5;

    const V w8 = OT_CONSTANT(0.9807852506637573f, 0.9807852804032304) * w3;
    const V w9 = OT_CONSTANT(0.5555702447891235f, 0.5555702330196022) * w6;

    const V w10 = w8 + w9;

    const V w11 = OT_CONSTANT(0.19509032368659973f, 0.19509032201612828) * w3;
    const V w12 = OT_CONSTANT(0.8314695954322815f, 0.8314696123025452) * w6;

    const V w13 = w11 + w12;
    const V w14 = w10 - w13;

    const V w15 = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * w13;

    const V w16 = w14 + w15;
    const V w17 = w14 - w15;

    out[0] = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * w16;
    out[3] = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * w17;
    const V w20 = OT_CONSTANT(0.9807852506637573f, 0.9807852804032304) * w4;
    const V w21 = OT_CONSTANT(0.5555702447891235f, 0.5555702330196022) * w7;

    const V w22 = w20 - w21;

    const V w23 = OT_CONSTANT(0.19509032368659973f, 0.19509032201612828) * w4;
    const V w24 = OT_CONSTANT(0.8314695954322815f, 0.8314696123025452) * w7;

    const V w25 = w23 - w24;
    const V w26 = w22 + w25;

    const V w27 = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * w25;

    const V w28 = w26 - w27;
    const V w29 = w26 + w27;

    out[1] = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * w28;
    out[2] = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * w29;
