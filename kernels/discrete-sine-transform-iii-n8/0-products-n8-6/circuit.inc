/* Generated from circuit C010153,
 * discrete-sine-transform-iii-0-products-n8-6.txt by tools/circuit_body.py:
 * 0 products and 26 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 22 separate scalings and 1 negation. Inputs x and output out. */
    const V w0 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * x[0];
    const V w1 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * x[1];
    const V w2 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * x[2];
    const V w3 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * x[3];
    const V w4 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * x[4];
    const V w5 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * x[5];
    const V w6 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * x[6];

    const V w7 = 0.5f*x[7];

    const V w8 = OT_CONSTANT(0.19509032368659973f, 0.19509032201612828) * w0;
    const V w9 = OT_CONSTANT(0.9807852506637573f, 0.9807852804032304) * w6;

    const V w10 = w8 + w9;

    const V w11 = OT_CONSTANT(0.19509032368659973f, 0.19509032201612828) * w6;
    const V w12 = OT_CONSTANT(0.9807852506637573f, 0.9807852804032304) * w0;

    const V w13 = w11 - w12;

    const V w14 = OT_CONSTANT(0.5555702447891235f, 0.5555702330196022) * w2;
    const V w15 = OT_CONSTANT(0.8314695954322815f, 0.8314696123025452) * w4;

    const V w16 = w14 + w15;

    const V w17 = OT_CONSTANT(0.5555702447891235f, 0.5555702330196022) * w4;
    const V w18 = OT_CONSTANT(0.8314695954322815f, 0.8314696123025452) * w2;

    const V w19 = w17 - w18;
    const V w20 = w10 - w16;
    const V w21 = w10 + w16;
    const V w22 = w19 + w13;
    const V w23 = w19 - w13;

    const V w24 = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * w21;

    const V w25 = w20 - w22;
    const V w26 = w20 + w22;

    const V w27 = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * w23;
    const V w28 = OT_CONSTANT(0.5411961078643799f, 0.541196100146197) * w1;
    const V w29 = OT_CONSTANT(1.3065630197525024f, 1.3065629648763766) * w5;

    const V w30 = w28 + w29;

    const V w31 = OT_CONSTANT(1.3065630197525024f, 1.3065629648763766) * w1;
    const V w32 = OT_CONSTANT(0.5411961078643799f, 0.541196100146197) * w5;

    const V w33 = w31 - w32;
    const V w34 = w3 + w7;
    const V w35 = w3 - w7;
    const V w36 = w30 + w34;
    const V w37 = w30 - w34;
    const V w38 = w33 + w35;
    const V w39 = w33 - w35;
    out[0] = w24 + w36;
    out[7] = w24 - w36;
    out[1] = w38 - w26;
    const V w43 = w26 + w38;
    out[2] = w25 + w39;
    out[5] = w25 - w39;
    out[3] = w27 + w37;
    out[4] = w27 - w37;
    out[6] = -w43;
