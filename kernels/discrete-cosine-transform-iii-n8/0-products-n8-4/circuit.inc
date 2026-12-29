/* Generated from circuit C010173,
 * discrete-cosine-transform-iii-0-products-n8-4.txt by
 * tools/circuit_body.py: 0 products and 29 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 13 separate scalings and 4 negations.
 * Inputs x and output out. */
    const V w0 = 0.5f*x[0];
    const V w1 = x[3] - x[5];
    const V w2 = x[2] - x[6];
    const V w3 = x[1] - x[7];

    const V w4 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * x[4];

    const V w5 = w0 + w4;
    const V w6 = w0 - w4;

    const V w7 = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * x[5];

    const V w8 = w3 + w7;
    const V w9 = w3 - w7;

    const V w10 = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * x[6];

    const V w11 = w10 + w2;
    const V w12 = w10 - w2;

    const V w13 = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * x[7];

    const V w14 = w1 + w13;
    const V w15 = w1 - w13;
    const V w16 = w14 - w8;

    const V w17 = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * w11;

    const V w18 = w17 + w5;
    const V w19 = w17 - w5;

    const V w20 = OT_CONSTANT(1.8477590084075928f, 1.8477590650225735) * w14;

    const V w21 = w16 - w20;
    const V w22 = w16 + w20;

    const V w23 = OT_CONSTANT(0.9807852506637573f, 0.9807852804032304) * w21;

    out[0] = w18 - w23;
    out[7] = w18 + w23;

    const V w26 = OT_CONSTANT(0.19509032368659973f, 0.19509032201612828) * w22;

    const V w27 = w19 + w26;
    const V w28 = w19 - w26;
    const V w29 = w15 - w9;

    const V w30 = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * w12;

    const V w31 = w30 - w6;
    const V w32 = w30 + w6;

    const V w33 = OT_CONSTANT(0.7653668522834778f, 0.7653668647301796) * w15;

    const V w34 = w29 - w33;
    const V w35 = w29 + w33;

    const V w36 = OT_CONSTANT(0.8314695954322815f, 0.8314696123025452) * w34;

    const V w37 = w31 + w36;
    const V w38 = w31 - w36;

    const V w39 = OT_CONSTANT(0.5555702447891235f, 0.5555702330196022) * w35;

    out[2] = w32 - w39;
    out[5] = w32 + w39;
    out[1] = -w37;
    out[3] = -w27;
    out[4] = -w28;
    out[6] = -w38;
