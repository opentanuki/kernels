/* Generated from circuit C010203,
 * discrete-cosine-transform-iv-0-products-n4-7.txt by tools/circuit_body.py:
 * 0 products and 12 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 8 separate scalings and 2 negations. Inputs x and output out. */
    const V w0 = OT_CONSTANT(0.5555702447891235f, 0.5555702330196022) * x[2];
    const V w1 = OT_CONSTANT(0.8314695954322815f, 0.8314696123025452) * x[1];

    const V w2 = w0 - w1;

    const V w3 = OT_CONSTANT(0.7653668522834778f, 0.7653668647301796) * w2;

    const V w4 = w0 + w1;

    const V w5 = OT_CONSTANT(0.19509032368659973f, 0.19509032201612828) * x[3];
    const V w6 = OT_CONSTANT(0.9807852506637573f, 0.9807852804032304) * x[0];

    const V w7 = w5 - w6;

    const V w8 = OT_CONSTANT(1.8477590084075928f, 1.8477590650225735) * w7;

    const V w9 = w5 + w6;
    const V w10 = w3 + w4;
    const V w11 = w8 + w9;
    const V w12 = w10 - w11;

    const V w13 = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * w12;

    const V w14 = w4 - w9;

    const V w15 = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * w14;

    const V w16 = w4 + w9;
    const V w17 = w10 + w11;
    const V w18 = w15 - w17;
    out[3] = w13 - w16;
    out[1] = -w17;
    out[2] = -w18;
    out[0] = w16;
