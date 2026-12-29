/* Generated from circuit C010099,
 * discrete-cosine-transform-ii-0-products-n8-4.txt by tools/circuit_body.py:
 * 0 products and 42 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 24 separate scalings and 2 negations. Inputs x and output out. */
    const V w0 = x[0] + x[4];
    const V w1 = x[0] - x[4];
    const V w2 = x[2] + x[6];
    const V w3 = x[2] - x[6];

    const V w4 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * w3;
    const V w5 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * w2;

    const V w6 = w0 + w2;
    const V w7 = w4 + x[0];
    const V w8 = w4 - x[0];
    const V w9 = w0 - w2;
    const V w10 = w5 + x[4];
    const V w11 = w5 - x[4];
    const V w12 = x[1] + x[7];
    const V w13 = x[1] - x[7];
    const V w14 = x[3] + x[5];
    const V w15 = x[3] - x[5];
    const V w16 = w12 + w14;
    const V w17 = w12 - w14;

    const V w18 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * w17;

    const V w19 = w13 - w15;

    const V w20 = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * w19;
    const V w21 = OT_CONSTANT(1.3065630197525024f, 1.3065629648763766) * w15;

    const V w22 = w20 + w21;

    const V w23 = OT_CONSTANT(0.5411961078643799f, 0.541196100146197) * w13;

    const V w24 = w20 - w23;
    const V w25 = w13 + w15;

    const V w26 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * w25;
    const V w27 = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * w16;
    const V w28 = OT_CONSTANT(1.3065630197525024f, 1.3065629648763766) * w14;

    const V w29 = w27 - w28;

    const V w30 = OT_CONSTANT(0.5411961078643799f, 0.541196100146197) * w12;

    const V w31 = w27 - w30;
    out[0] = w16 + w6;
    const V w33 = w22 + w7;
    const V w34 = w1 + w18;
    const V w35 = w24 - w8;
    const V w36 = w24 + w8;
    const V w37 = w1 - w18;
    const V w38 = w22 - w7;
    const V w40 = w10 + w31;
    const V w41 = w26 + w3;
    const V w42 = w11 + w29;
    const V w43 = w11 - w29;
    const V w44 = w26 - w3;
    const V w45 = w10 - w31;

    const V w46 = OT_CONSTANT(0.9807852506637573f, 0.9807852804032304) * w33;
    const V w47 = OT_CONSTANT(0.19509032368659973f, 0.19509032201612828) * w40;

    out[1] = w46 - w47;

    const V w49 = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * w34;
    const V w50 = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * w41;

    out[2] = w49 - w50;

    const V w52 = OT_CONSTANT(0.8314695954322815f, 0.8314696123025452) * w35;
    const V w53 = OT_CONSTANT(0.5555702447891235f, 0.5555702330196022) * w42;

    out[3] = w52 - w53;

    const V w55 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * w9;
    const V w56 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * w19;

    out[4] = w55 - w56;

    const V w58 = OT_CONSTANT(0.5555702447891235f, 0.5555702330196022) * w36;
    const V w59 = OT_CONSTANT(0.8314695954322815f, 0.8314696123025452) * w43;

    const V w60 = w58 - w59;

    const V w61 = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * w37;
    const V w62 = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * w44;

    out[6] = w61 - w62;

    const V w64 = OT_CONSTANT(0.19509032368659973f, 0.19509032201612828) * w38;
    const V w65 = OT_CONSTANT(0.9807852506637573f, 0.9807852804032304) * w45;

    const V w66 = w64 - w65;
    out[5] = -w60;
    out[7] = -w66;
