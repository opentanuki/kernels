/* Generated from circuit C010206,
 * discrete-sine-transform-ii-0-products-n8-6.txt by tools/circuit_body.py: 0
 * products and 29 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 16 separate scalings and 5 negations. Inputs x and output out. */
    const V w0 = x[2] - x[5];

    const V w1 = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * w0;

    const V w2 = x[2] + x[5];

    const V w3 = OT_CONSTANT(0.8314695954322815f, 0.8314696123025452) * w2;

    const V w4 = x[1] - x[6];

    const V w5 = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * w4;

    const V w6 = x[1] + x[6];

    const V w7 = OT_CONSTANT(0.5555702447891235f, 0.5555702330196022) * w6;

    const V w8 = w1 - w5;

    const V w9 = OT_CONSTANT(0.7653668522834778f, 0.7653668647301796) * w8;

    const V w10 = w3 - w7;

    const V w11 = OT_CONSTANT(0.7653668522834778f, 0.7653668647301796) * w10;

    const V w12 = w3 + w7;
    const V w13 = x[3] - x[4];

    const V w14 = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * w13;

    const V w15 = x[3] + x[4];

    const V w16 = OT_CONSTANT(0.9807852506637573f, 0.9807852804032304) * w15;

    const V w17 = x[0] - x[7];

    const V w18 = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * w17;

    const V w19 = x[0] + x[7];

    const V w20 = OT_CONSTANT(0.19509032368659973f, 0.19509032201612828) * w19;

    const V w21 = w14 - w18;

    const V w22 = OT_CONSTANT(1.8477590084075928f, 1.8477590650225735) * w21;

    const V w23 = w16 - w20;

    const V w24 = OT_CONSTANT(1.8477590084075928f, 1.8477590650225735) * w23;

    const V w25 = w16 + w20;
    const V w26 = w22 - w9;

    const V w27 = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * w26;

    const V w28 = w11 - w12;
    const V w29 = w24 - w25;
    const V w30 = w28 - w29;

    const V w31 = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * w30;

    const V w32 = w1 + w5;
    const V w33 = w14 + w18;
    const V w34 = w32 - w33;

    const V w35 = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * w34;

    const V w36 = w12 - w25;

    const V w37 = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * w36;

    const V w38 = w28 + w29;
    const V w39 = w32 + w33;
    const V w40 = w12 + w25;
    const V w41 = w22 + w9;
    const V w42 = w37 + w38;
    const V w43 = w35 - w39;
    out[6] = w31 + w40;
    out[2] = -w38;
    out[3] = -w41;
    out[4] = -w42;
    out[5] = -w43;
    out[7] = -w27;
    out[0] = w40;
    out[1] = w39;
