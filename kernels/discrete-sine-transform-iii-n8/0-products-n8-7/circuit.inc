/* Generated from circuit C010182,
 * discrete-sine-transform-iii-0-products-n8-7.txt by tools/circuit_body.py:
 * 0 products and 29 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 17 separate scalings and 4 negations. Inputs x and output out. */
    const V w0 = 0.5f*x[7];
    const V w1 = x[0] + x[6];
    const V w2 = x[1] + x[5];
    const V w3 = x[2] + x[4];

    const V w4 = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * x[4];

    const V w5 = w1 + w4;
    const V w6 = w1 - w4;

    const V w7 = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * x[5];

    const V w8 = w2 + w7;
    const V w9 = w2 - w7;

    const V w10 = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * x[6];

    const V w11 = w10 + w3;
    const V w12 = w10 - w3;

    const V w13 = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * w0;

    const V w14 = w13 + x[3];
    const V w15 = w13 - x[3];
    const V w16 = w11 + w5;

    const V w17 = OT_CONSTANT(1.8477590084075928f, 1.8477590650225735) * w11;

    const V w18 = w16 + w17;
    const V w19 = w16 - w17;

    const V w20 = OT_CONSTANT(1.8477590084075928f, 1.8477590650225735) * w14;

    const V w21 = w20 + w8;
    const V w22 = w20 - w8;

    const V w23 = OT_CONSTANT(0.19509032368659973f, 0.19509032201612828) * w18;
    const V w24 = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * w21;

    out[0] = w23 + w24;
    out[7] = w23 - w24;

    const V w27 = OT_CONSTANT(0.9807852506637573f, 0.9807852804032304) * w19;
    const V w28 = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * w22;

    out[3] = w27 - w28;
    out[4] = w27 + w28;
    const V w31 = w12 - w6;

    const V w32 = OT_CONSTANT(0.7653668522834778f, 0.7653668647301796) * w12;

    const V w33 = w31 + w32;
    const V w34 = w31 - w32;

    const V w35 = OT_CONSTANT(0.7653668522834778f, 0.7653668647301796) * w15;

    const V w36 = w35 - w9;
    const V w37 = w35 + w9;

    const V w38 = OT_CONSTANT(0.5555702447891235f, 0.5555702330196022) * w33;
    const V w39 = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * w36;

    const V w40 = w38 + w39;
    const V w41 = w38 - w39;

    const V w42 = OT_CONSTANT(0.8314695954322815f, 0.8314696123025452) * w34;
    const V w43 = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * w37;

    const V w44 = w42 - w43;
    const V w45 = w42 + w43;
    out[1] = -w40;
    out[2] = -w44;
    out[5] = -w45;
    out[6] = -w41;
