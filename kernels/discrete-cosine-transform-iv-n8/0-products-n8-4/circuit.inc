/* Generated from circuit C010112,
 * discrete-cosine-transform-iv-0-products-n8-4.txt by tools/circuit_body.py:
 * 0 products and 30 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 26 separate scalings and 2 negations. Inputs x and output out. */
    const V w0 = x[1] + x[2];
    const V w1 = x[3] + x[4];
    const V w2 = x[5] + x[6];

    const V w3 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * w1;

    const V w4 = w3 + x[0];
    const V w5 = w3 - x[0];

    const V w6 = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * w0;
    const V w7 = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * w2;

    const V w8 = w6 + w7;
    const V w9 = w4 + w8;
    const V w10 = w4 - w8;

    const V w11 = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * w0;
    const V w12 = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * w2;

    const V w13 = w11 - w12;
    const V w14 = w13 - w5;
    const V w15 = w13 + w5;
    const V w16 = x[1] - x[2];
    const V w17 = x[3] - x[4];
    const V w18 = x[5] - x[6];

    const V w19 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * w17;

    const V w20 = w19 + x[7];
    const V w21 = w19 - x[7];

    const V w22 = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * w18;
    const V w23 = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * w16;

    const V w24 = w22 + w23;
    const V w25 = w20 + w24;
    const V w26 = w20 - w24;

    const V w27 = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * w18;
    const V w28 = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * w16;

    const V w29 = w27 - w28;
    const V w30 = w21 - w29;
    const V w31 = w21 + w29;

    const V w32 = OT_CONSTANT(0.9951847195625305f, 0.9951847266721969) * w9;
    const V w33 = OT_CONSTANT(0.0980171412229538f, 0.0980171403295606) * w25;

    out[0] = w32 + w33;

    const V w35 = OT_CONSTANT(0.9569403529167175f, 0.9569403357322088) * w14;
    const V w36 = OT_CONSTANT(0.290284663438797f, 0.2902846772544624) * w30;

    out[1] = w35 + w36;

    const V w38 = OT_CONSTANT(0.8819212913513184f, 0.881921264348355) * w15;
    const V w39 = OT_CONSTANT(0.4713967442512512f, 0.47139673682599764) * w31;

    const V w40 = w38 + w39;

    const V w41 = OT_CONSTANT(0.7730104327201843f, 0.773010453362737) * w10;
    const V w42 = OT_CONSTANT(0.6343932747840881f, 0.6343932841636455) * w26;

    out[3] = w41 - w42;

    const V w44 = OT_CONSTANT(0.6343932747840881f, 0.6343932841636455) * w10;
    const V w45 = OT_CONSTANT(0.7730104327201843f, 0.773010453362737) * w26;

    out[4] = w44 + w45;

    const V w47 = OT_CONSTANT(0.4713967442512512f, 0.47139673682599764) * w15;
    const V w48 = OT_CONSTANT(0.8819212913513184f, 0.881921264348355) * w31;

    const V w49 = w47 - w48;

    const V w50 = OT_CONSTANT(0.290284663438797f, 0.2902846772544624) * w14;
    const V w51 = OT_CONSTANT(0.9569403529167175f, 0.9569403357322088) * w30;

    out[6] = w50 - w51;

    const V w53 = OT_CONSTANT(0.0980171412229538f, 0.0980171403295606) * w9;
    const V w54 = OT_CONSTANT(0.9951847195625305f, 0.9951847266721969) * w25;

    out[7] = w53 - w54;
    out[2] = -w40;
    out[5] = -w49;
