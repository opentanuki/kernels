/* Generated from circuit C010202,
 * discrete-cosine-transform-iv-0-products-n4-6.txt by tools/circuit_body.py:
 * 0 products and 12 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 8 separate scalings and 0 negations. Inputs x and output out. */
    const V w0 = x[0] - x[3];
    const V w1 = x[1] - x[2];

    const V w2 = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * x[2];

    const V w3 = w0 + w2;
    const V w4 = w0 - w2;

    const V w5 = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * x[3];

    const V w6 = w1 + w5;
    const V w7 = w1 - w5;
    const V w8 = w3 - w6;

    const V w9 = OT_CONSTANT(1.8477590084075928f, 1.8477590650225735) * w6;

    const V w10 = w8 + w9;
    const V w11 = w8 - w9;

    out[0] = OT_CONSTANT(0.9807852506637573f, 0.9807852804032304) * w10;
    out[3] = OT_CONSTANT(0.19509032368659973f, 0.19509032201612828) * w11;

    const V w14 = w4 - w7;

    const V w15 = OT_CONSTANT(0.7653668522834778f, 0.7653668647301796) * w7;

    const V w16 = w14 + w15;
    const V w17 = w14 - w15;

    out[1] = OT_CONSTANT(0.8314695954322815f, 0.8314696123025452) * w16;
    out[2] = OT_CONSTANT(0.5555702447891235f, 0.5555702330196022) * w17;
