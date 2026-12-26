/* Generated from circuit C000701,
 * discrete-cosine-transform-iii-shared-rotations-n8.txt by
 * tools/circuit_body.py: 0 products and 29 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 13 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V w0 = 0.5f*x[0];

    const V w1 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * x[4];

    const V w2 = w0 + w1;
    const V w3 = w0 - w1;
    const V w4 = x[2] - x[6];

    const V w5 = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * w4;
    const V w6 = OT_CONSTANT(1.3065630197525024f, 1.3065629648763766) * x[2];

    const V w7 = w6 - w5;

    const V w8 = OT_CONSTANT(0.5411961078643799f, 0.541196100146197) * x[6];

    const V w9 = w5 - w8;
    const V w10 = w2 + w7;
    const V w11 = w2 - w7;
    const V w12 = w3 + w9;
    const V w13 = w3 - w9;
    const V w14 = x[3] + x[5];
    const V w15 = x[3] - x[5];

    const V w16 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * w14;
    const V w17 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * w15;

    const V w18 = x[1] + w16;
    const V w19 = x[1] - w16;
    const V w20 = x[7] + w17;
    const V w21 = x[7] - w17;
    const V w22 = w18 - w20;

    const V w23 = OT_CONSTANT(0.19509032368659973f, 0.19509032201612828) * w22;
    const V w24 = OT_CONSTANT(1.1758755445480347f, 1.1758756024193586) * w18;

    const V w25 = w24 - w23;

    const V w26 = OT_CONSTANT(0.78569495677948f, 0.7856949583871021) * w20;

    const V w27 = w23 - w26;
    const V w28 = w19 + w21;

    const V w29 = OT_CONSTANT(0.5555702447891235f, 0.5555702330196022) * w28;
    const V w30 = OT_CONSTANT(1.3870398998260498f, 1.3870398453221475) * w19;

    const V w31 = w30 - w29;

    const V w32 = OT_CONSTANT(0.27589938044548035f, 0.275899379282943) * w21;

    const V w33 = w29 + w32;
    out[0] = w10 + w25;
    out[7] = w10 - w25;
    out[1] = w12 + w31;
    out[6] = w12 - w31;
    out[2] = w13 + w33;
    out[5] = w13 - w33;
    out[3] = w11 + w27;
    out[4] = w11 - w27;
