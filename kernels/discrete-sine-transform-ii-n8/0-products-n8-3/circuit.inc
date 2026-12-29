/* Generated from circuit C010120,
 * discrete-sine-transform-ii-0-products-n8-3.txt by tools/circuit_body.py: 0
 * products and 26 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 15 separate scalings and 1 negation. Inputs x and output out. */
    const V w0 = x[0] + x[7];

    const V w1 = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * w0;

    const V w2 = x[0] - x[7];
    const V w3 = x[3] - x[4];
    const V w4 = x[3] + x[4];

    const V w5 = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * w4;

    const V w6 = w2 - w3;
    const V w7 = w2 + w3;
    const V w8 = x[2] + x[5];
    const V w9 = x[2] - x[5];
    const V w10 = x[1] + x[6];
    const V w11 = x[1] - x[6];
    const V w12 = w11 - w9;
    const V w13 = w11 + w9;
    const V w14 = w12 - w6;
    const V w15 = w12 + w6;
    const V w16 = w10 - w8;
    const V w17 = w10 + w8;
    const V w18 = w1 - w16;
    const V w19 = w17 + w5;
    const V w20 = w1 + w16;
    const V w21 = w17 - w5;

    out[3] = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * w15;
    const V w23 = OT_CONSTANT(0.6935199499130249f, 0.6935199226610738) * w18;
    const V w24 = OT_CONSTANT(0.13794969022274017f, 0.1379496896414715) * w19;

    out[6] = w23 - w24;

    const V w26 = OT_CONSTANT(0.6935199499130249f, 0.6935199226610738) * w19;
    const V w27 = OT_CONSTANT(0.13794969022274017f, 0.1379496896414715) * w18;

    out[0] = w26 + w27;

    const V w29 = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * w7;
    const V w30 = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * w13;

    out[5] = w29 - w30;

    const V w32 = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * w13;
    const V w33 = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * w7;

    out[1] = w32 + w33;

    const V w35 = OT_CONSTANT(0.5879377722740173f, 0.5879378012096793) * w20;
    const V w36 = OT_CONSTANT(0.39284747838974f, 0.39284747919355106) * w21;

    out[4] = w35 - w36;

    const V w38 = OT_CONSTANT(0.5879377722740173f, 0.5879378012096793) * w21;
    const V w39 = OT_CONSTANT(0.39284747838974f, 0.39284747919355106) * w20;

    out[2] = w38 + w39;
    out[7] = -w14;
