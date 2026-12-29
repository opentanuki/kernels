/* Generated from circuit C010107,
 * discrete-cosine-transform-iii-0-products-n8-3.txt by
 * tools/circuit_body.py: 0 products and 26 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 16 separate scalings and 4 negations.
 * Inputs x and output out. */
    const V w0 = 0.5f*x[0];

    const V w1 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * x[4];

    const V w2 = w0 + w1;
    const V w3 = w0 - w1;

    const V w4 = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * x[2];
    const V w5 = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * x[6];

    const V w6 = w4 + w5;
    const V w7 = w2 + w6;
    const V w8 = w2 - w6;

    const V w9 = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * x[2];
    const V w10 = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * x[6];

    const V w11 = w10 - w9;
    const V w12 = w11 - w3;
    const V w13 = w11 + w3;
    const V w14 = x[3] + x[5];

    const V w15 = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * x[1];

    const V w16 = w14 + w15;
    const V w17 = w14 - w15;
    const V w18 = x[3] - x[5];

    const V w19 = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * x[7];

    const V w20 = w18 + w19;
    const V w21 = w18 - w19;

    const V w22 = OT_CONSTANT(0.6935199499130249f, 0.6935199226610738) * w16;
    const V w23 = OT_CONSTANT(0.13794969022274017f, 0.1379496896414715) * w20;

    const V w24 = w22 + w23;
    out[0] = w24 + w7;
    const V w26 = w24 - w7;

    const V w27 = OT_CONSTANT(0.5879377722740173f, 0.5879378012096793) * w17;
    const V w28 = OT_CONSTANT(0.39284747838974f, 0.39284747919355106) * w21;

    const V w29 = w27 - w28;
    const V w30 = w12 + w29;
    const V w31 = w12 - w29;

    const V w32 = OT_CONSTANT(0.39284747838974f, 0.39284747919355106) * w17;
    const V w33 = OT_CONSTANT(0.5879377722740173f, 0.5879378012096793) * w21;

    const V w34 = w32 + w33;
    out[2] = w13 - w34;
    out[5] = w13 + w34;

    const V w37 = OT_CONSTANT(0.13794969022274017f, 0.1379496896414715) * w16;
    const V w38 = OT_CONSTANT(0.6935199499130249f, 0.6935199226610738) * w20;

    const V w39 = w37 - w38;
    out[3] = w39 + w8;
    const V w41 = w39 - w8;
    out[1] = -w30;
    out[4] = -w41;
    out[6] = -w31;
    out[7] = -w26;
