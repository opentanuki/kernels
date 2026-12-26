/* Generated from circuit C000693,
 * discrete-cosine-transform-iii-parity-split-n8.txt by
 * tools/circuit_body.py: 0 products and 26 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 16 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V w0 = 0.5f*x[0];

    const V w1 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * x[4];

    const V w2 = w0 + w1;
    const V w3 = w0 - w1;

    const V w4 = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * x[2];
    const V w5 = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * x[6];
    const V w6 = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * x[2];
    const V w7 = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * x[6];

    const V w8 = w4 + w5;
    const V w9 = w6 - w7;
    const V w10 = w2 + w8;
    const V w11 = w2 - w8;
    const V w12 = w3 + w9;
    const V w13 = w3 - w9;
    const V w14 = x[3] + x[5];
    const V w15 = x[3] - x[5];

    const V w16 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * w14;
    const V w17 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * w15;

    const V w18 = x[1] + w16;
    const V w19 = x[1] - w16;
    const V w20 = x[7] + w17;
    const V w21 = x[7] - w17;

    const V w22 = OT_CONSTANT(0.9807852506637573f, 0.9807852804032304) * w18;
    const V w23 = OT_CONSTANT(0.19509032368659973f, 0.19509032201612828) * w20;
    const V w24 = OT_CONSTANT(0.19509032368659973f, 0.19509032201612828) * w18;
    const V w25 = OT_CONSTANT(0.9807852506637573f, 0.9807852804032304) * w20;

    const V w26 = w22 + w23;
    const V w27 = w24 - w25;

    const V w28 = OT_CONSTANT(0.8314695954322815f, 0.8314696123025452) * w19;
    const V w29 = OT_CONSTANT(0.5555702447891235f, 0.5555702330196022) * w21;
    const V w30 = OT_CONSTANT(0.5555702447891235f, 0.5555702330196022) * w19;
    const V w31 = OT_CONSTANT(0.8314695954322815f, 0.8314696123025452) * w21;

    const V w32 = w28 - w29;
    const V w33 = w30 + w31;
    out[0] = w10 + w26;
    out[7] = w10 - w26;
    out[1] = w12 + w32;
    out[6] = w12 - w32;
    out[2] = w13 + w33;
    out[5] = w13 - w33;
    out[3] = w11 + w27;
    out[4] = w11 - w27;
