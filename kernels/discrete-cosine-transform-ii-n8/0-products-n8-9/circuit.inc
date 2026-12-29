/* Generated from circuit C010205,
 * discrete-cosine-transform-ii-0-products-n8-9.txt by tools/circuit_body.py:
 * 0 products and 29 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 12 separate scalings and 0 negations. Inputs x and output out. */
    const V w0 = x[0] + x[7];
    const V w1 = x[1] + x[6];
    const V w2 = x[2] + x[5];
    const V w3 = x[3] + x[4];
    const V w4 = x[0] - x[7];
    const V w5 = x[1] - x[6];
    const V w6 = x[2] - x[5];
    const V w7 = x[3] - x[4];
    const V w8 = w0 + w3;
    const V w9 = w1 + w2;
    const V w10 = w0 - w3;
    const V w11 = w1 - w2;
    out[0] = w8 + w9;
    const V w13 = w8 - w9;

    out[4] = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * w13;

    const V w15 = w10 - w11;

    const V w16 = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * w11;

    const V w17 = w15 + w16;
    const V w18 = w15 - w16;

    out[2] = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * w17;
    out[6] = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * w18;

    const V w21 = w5 - w6;
    const V w22 = w4 - w7;

    const V w23 = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * w6;

    const V w24 = w22 + w23;
    const V w25 = w22 - w23;

    const V w26 = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * w7;

    const V w27 = w21 + w26;
    const V w28 = w21 - w26;
    const V w29 = w24 - w27;

    const V w30 = OT_CONSTANT(1.8477590084075928f, 1.8477590650225735) * w27;

    const V w31 = w29 + w30;
    const V w32 = w29 - w30;

    out[1] = OT_CONSTANT(0.9807852506637573f, 0.9807852804032304) * w31;
    out[7] = OT_CONSTANT(0.19509032368659973f, 0.19509032201612828) * w32;

    const V w35 = w25 - w28;

    const V w36 = OT_CONSTANT(0.7653668522834778f, 0.7653668647301796) * w28;

    const V w37 = w35 + w36;
    const V w38 = w35 - w36;

    out[3] = OT_CONSTANT(0.8314695954322815f, 0.8314696123025452) * w37;
    out[5] = OT_CONSTANT(0.5555702447891235f, 0.5555702330196022) * w38;
