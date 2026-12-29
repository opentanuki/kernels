/* Generated from circuit C010117,
 * discrete-cosine-transform-iv-0-products-n4-3.txt by tools/circuit_body.py:
 * 0 products and 10 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 10 separate scalings and 2 negations. Inputs x and output out. */
    const V w0 = x[1] + x[2];

    const V w1 = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * x[0];

    const V w2 = w0 + w1;
    const V w3 = w0 - w1;
    const V w4 = x[1] - x[2];

    const V w5 = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * x[3];

    const V w6 = w4 + w5;
    const V w7 = w4 - w5;

    const V w8 = OT_CONSTANT(0.6935199499130249f, 0.6935199226610738) * w2;
    const V w9 = OT_CONSTANT(0.13794969022274017f, 0.1379496896414715) * w6;

    out[0] = w8 + w9;

    const V w11 = OT_CONSTANT(0.5879377722740173f, 0.5879378012096793) * w3;
    const V w12 = OT_CONSTANT(0.39284747838974f, 0.39284747919355106) * w7;

    const V w13 = w11 - w12;

    const V w14 = OT_CONSTANT(0.39284747838974f, 0.39284747919355106) * w3;
    const V w15 = OT_CONSTANT(0.5879377722740173f, 0.5879378012096793) * w7;

    const V w16 = w14 + w15;

    const V w17 = OT_CONSTANT(0.13794969022274017f, 0.1379496896414715) * w2;
    const V w18 = OT_CONSTANT(0.6935199499130249f, 0.6935199226610738) * w6;

    out[3] = w17 - w18;
    out[1] = -w13;
    out[2] = -w16;
