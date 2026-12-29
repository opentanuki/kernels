/* Generated from circuit C010106,
 * discrete-cosine-transform-ii-0-products-n8-6.txt by tools/circuit_body.py:
 * 0 products and 29 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 12 separate scalings and 3 negations. Inputs x and output out. */
    const V w0 = x[0] + x[7];
    const V w1 = x[0] - x[7];
    const V w2 = x[3] + x[4];
    const V w3 = x[3] - x[4];
    const V w4 = w0 + w2;
    const V w5 = w0 - w2;
    const V w6 = x[1] + x[2];
    const V w7 = x[1] - x[2];
    const V w8 = x[5] + x[6];
    const V w9 = x[5] - x[6];
    const V w10 = w6 + w8;
    const V w11 = w6 - w8;

    const V w12 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * w11;

    const V w13 = w7 - w9;
    const V w14 = w7 + w9;

    const V w15 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * w14;

    out[0] = w10 + w4;
    const V w17 = w1 + w12;
    const V w18 = w1 - w12;
    const V w19 = w10 - w4;
    const V w20 = w15 + w3;
    const V w21 = w15 - w3;

    const V w22 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * w19;

    const V w23 = w17 - w20;

    const V w24 = OT_CONSTANT(0.9807852506637573f, 0.9807852804032304) * w23;
    const V w25 = OT_CONSTANT(1.1758755445480347f, 1.1758756024193586) * w20;

    out[1] = w24 + w25;

    const V w27 = OT_CONSTANT(0.78569495677948f, 0.7856949583871021) * w17;

    out[7] = w24 - w27;
    const V w29 = w13 - w5;

    const V w30 = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * w29;
    const V w31 = OT_CONSTANT(1.3065630197525024f, 1.3065629648763766) * w13;

    const V w32 = w30 - w31;

    const V w33 = OT_CONSTANT(0.5411961078643799f, 0.541196100146197) * w5;

    const V w34 = w30 + w33;
    const V w35 = w18 - w21;

    const V w36 = OT_CONSTANT(0.8314695954322815f, 0.8314696123025452) * w35;
    const V w37 = OT_CONSTANT(1.3870398998260498f, 1.3870398453221475) * w21;

    out[3] = w36 + w37;

    const V w39 = OT_CONSTANT(0.27589938044548035f, 0.275899379282943) * w18;

    out[5] = w36 - w39;
    out[2] = -w32;
    out[4] = -w22;
    out[6] = -w34;
