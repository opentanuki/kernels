/* Generated from circuit C010103,
 * discrete-cosine-transform-ii-0-products-n8-5.txt by tools/circuit_body.py:
 * 0 products and 33 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 13 separate scalings and 2 negations. Inputs x and output out. */
    const V w0 = x[0] + x[7];
    const V w1 = x[0] - x[7];
    const V w2 = x[3] + x[4];
    const V w4 = w0 + w2;
    const V w5 = w0 - w2;
    const V w6 = x[1] + x[2];
    const V w8 = x[5] + x[6];
    const V w10 = w6 + w8;
    const V w11 = w6 - w8;

    const V w12 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * w11;

    const V w16 = w10 + w4;
    const V w17 = w1 + w12;
    const V w18 = w1 - w12;
    const V w19 = w10 - w4;
    const V w22 = x[0] + x[1];
    const V w24 = x[2] + x[3];
    const V w26 = x[4] + x[5];
    const V w28 = x[6] + x[7];
    const V w30 = w22 + w28;
    const V w31 = w22 - w28;
    const V w32 = w24 + w26;
    const V w33 = w24 - w26;
    const V w34 = w30 + w32;
    const V w35 = w30 - w32;

    const V w36 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * w35;

    const V w37 = w31 - w33;

    const V w38 = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * w37;
    const V w39 = OT_CONSTANT(1.3065630197525024f, 1.3065629648763766) * w33;

    const V w40 = w38 + w39;

    const V w41 = OT_CONSTANT(0.5411961078643799f, 0.541196100146197) * w31;

    const V w42 = w38 - w41;
    const V w56 = w16 + w34;
    const V w57 = w17 + w40;
    const V w58 = w36 + w5;
    const V w59 = w18 + w42;
    const V w60 = w18 - w42;
    const V w61 = w36 - w5;
    const V w62 = w17 - w40;
    out[0] = 0.5f*w56;

    out[1] = OT_CONSTANT(0.509795606136322f, 0.5097955791041592) * w57;
    out[2] = OT_CONSTANT(0.5411961078643799f, 0.541196100146197) * w58;
    out[3] = OT_CONSTANT(0.601344883441925f, 0.6013448869350453) * w59;
    const V w74 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * w19;
    out[5] = OT_CONSTANT(0.8999761939048767f, 0.8999762231364157) * w60;
    const V w76 = OT_CONSTANT(1.3065630197525024f, 1.3065629648763766) * w61;
    out[7] = OT_CONSTANT(2.562915563583374f, 2.5629154477415064) * w62;

    out[4] = -w74;
    out[6] = -w76;
