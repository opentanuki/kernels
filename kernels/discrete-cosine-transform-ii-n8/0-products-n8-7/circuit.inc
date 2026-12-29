/* Generated from circuit C010172,
 * discrete-cosine-transform-ii-0-products-n8-7.txt by tools/circuit_body.py:
 * 0 products and 29 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 12 separate scalings and 2 negations. Inputs x and output out. */
    const V w0 = x[0] + x[7];
    const V w1 = x[0] - x[7];

    const V w2 = OT_CONSTANT(0.509795606136322f, 0.5097955791041592) * w1;

    const V w3 = x[3] + x[4];
    const V w4 = x[3] - x[4];

    const V w5 = OT_CONSTANT(2.562915563583374f, 2.5629154477415064) * w4;

    const V w6 = w0 + w3;
    const V w7 = w0 - w3;

    const V w8 = OT_CONSTANT(0.5411961078643799f, 0.541196100146197) * w7;

    const V w9 = w2 + w5;
    const V w10 = w2 - w5;

    const V w11 = OT_CONSTANT(0.5411961078643799f, 0.541196100146197) * w10;

    const V w12 = w11 + w9;
    const V w13 = x[1] + x[6];
    const V w14 = x[1] - x[6];

    const V w15 = OT_CONSTANT(0.601344883441925f, 0.6013448869350453) * w14;

    const V w16 = x[2] + x[5];
    const V w17 = x[2] - x[5];

    const V w18 = OT_CONSTANT(0.8999761939048767f, 0.8999762231364157) * w17;

    const V w19 = w13 + w16;
    const V w20 = w13 - w16;

    const V w21 = OT_CONSTANT(1.3065630197525024f, 1.3065629648763766) * w20;

    const V w22 = w15 + w18;
    const V w23 = w15 - w18;

    const V w24 = OT_CONSTANT(1.3065630197525024f, 1.3065629648763766) * w23;

    const V w25 = w22 + w24;
    out[0] = w19 + w6;
    const V w27 = w19 - w6;

    const V w28 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * w27;

    const V w29 = w12 + w25;
    const V w30 = w12 - w25;

    const V w31 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * w30;

    const V w32 = w21 + w8;
    const V w33 = w21 - w8;

    const V w34 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * w33;

    const V w35 = w11 + w24;
    const V w36 = w11 - w24;

    const V w37 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * w36;

    out[1] = w29 + w37;
    out[2] = w32 - w34;
    out[3] = w31 + w35;
    out[4] = -w28;
    out[6] = -w34;
    out[5] = w31;
    out[7] = w37;
