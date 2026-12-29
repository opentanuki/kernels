/* Generated from circuit C010180,
 * discrete-sine-transform-ii-0-products-n8-5.txt by tools/circuit_body.py: 0
 * products and 29 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 19 separate scalings and 2 negations. Inputs x and output out. */
    const V w0 = x[0] + x[7];

    const V w1 = OT_CONSTANT(2.562915563583374f, 2.5629154477415064) * w0;

    const V w2 = x[0] - x[7];

    const V w3 = OT_CONSTANT(2.613126039505005f, 2.613125929752753) * w2;

    const V w4 = x[3] + x[4];

    const V w5 = OT_CONSTANT(0.509795606136322f, 0.5097955791041592) * w4;

    const V w6 = x[3] - x[4];

    const V w7 = OT_CONSTANT(2.613126039505005f, 2.613125929752753) * w6;

    const V w8 = w1 + w5;
    const V w9 = w1 - w5;

    const V w10 = OT_CONSTANT(0.5411961078643799f, 0.541196100146197) * w9;

    const V w11 = w3 + w7;
    const V w12 = w3 - w7;

    const V w13 = OT_CONSTANT(0.5411961078643799f, 0.541196100146197) * w12;

    const V w14 = w10 - w8;
    const V w15 = 0.5f*w11;
    const V w16 = x[1] + x[6];

    const V w17 = OT_CONSTANT(0.8999761939048767f, 0.8999762231364157) * w16;

    const V w18 = x[1] - x[6];

    const V w19 = OT_CONSTANT(1.0823922157287598f, 1.082392200292394) * w18;

    const V w20 = x[2] + x[5];

    const V w21 = OT_CONSTANT(0.601344883441925f, 0.6013448869350453) * w20;

    const V w22 = x[2] - x[5];

    const V w23 = OT_CONSTANT(1.0823922157287598f, 1.082392200292394) * w22;

    const V w24 = w17 + w21;
    const V w25 = w17 - w21;

    const V w26 = OT_CONSTANT(1.3065630197525024f, 1.3065629648763766) * w25;

    const V w27 = w19 + w23;
    const V w28 = w19 - w23;

    const V w29 = OT_CONSTANT(1.3065630197525024f, 1.3065629648763766) * w28;

    const V w30 = w24 - w26;
    const V w31 = 0.5f*w27;
    const V w32 = w14 - w30;
    const V w33 = w14 + w30;

    const V w34 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * w33;

    const V w35 = w15 + w31;
    const V w36 = w15 - w31;

    const V w37 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * w36;

    const V w38 = w10 + w26;
    const V w39 = w10 - w26;

    const V w40 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * w39;

    const V w41 = w13 + w29;
    const V w42 = w13 - w29;

    out[7] = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * w42;

    const V w44 = w32 + w40;
    out[1] = w35 - w37;
    out[2] = w34 + w38;
    out[3] = 0.5f*w41;
    out[0] = -w44;
    out[4] = -w34;
    out[5] = w37;
    out[6] = w40;
