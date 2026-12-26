/* Generated from circuit C000741,
 * discrete-sine-transform-iii-scaled-pairs-n8.txt by tools/circuit_body.py:
 * 0 products and 28 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 13 separate scalings and 0 negations. Inputs x and output out. */
    const V w0 = 0.5f*x[7];

    const V w1 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * x[3];

    const V w2 = w0 + w1;
    const V w3 = w0 - w1;
    const V w4 = x[5] - x[1];

    const V w5 = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * w4;
    const V w6 = OT_CONSTANT(1.3065630197525024f, 1.3065629648763766) * x[5];

    const V w7 = w6 - w5;

    const V w8 = OT_CONSTANT(0.5411961078643799f, 0.541196100146197) * x[1];

    const V w9 = w5 - w8;
    const V w10 = w2 + w7;
    const V w11 = w2 - w7;
    const V w12 = w3 + w9;
    const V w13 = w3 - w9;
    const V w14 = x[4] - x[0];
    const V w15 = x[6] + x[0];
    const V w16 = x[6] + x[2];

    const V w17 = OT_CONSTANT(1.0823922157287598f, 1.082392200292394) * x[4];
    const V w18 = OT_CONSTANT(0.4142135679721832f, 0.41421356237309503) * w14;
    const V w19 = OT_CONSTANT(0.7653668522834778f, 0.7653668647301796) * w15;
    const V w20 = OT_CONSTANT(0.4142135679721832f, 0.41421356237309503) * w16;

    const V w21 = w16 + w18;
    const V w22 = w20 - w14;
    const V w23 = w17 + w19;
    const V w24 = w17 - w19;
    const V w25 = w21 + w23;

    const V w26 = OT_CONSTANT(0.5555702447891235f, 0.5555702330196022) * w25;

    const V w27 = w23 - w21;

    const V w28 = OT_CONSTANT(0.8314695954322815f, 0.8314696123025452) * w27;

    const V w29 = w22 + w24;

    const V w30 = OT_CONSTANT(2.3678250312805176f, 2.367825125725378) * w29;

    const V w31 = w22 - w24;

    const V w32 = OT_CONSTANT(0.4709897041320801f, 0.4709897012990713) * w31;

    out[0] = w26 + w10;
    out[7] = w26 - w10;
    out[6] = w30 + w12;
    out[1] = w30 - w12;
    out[2] = w32 + w13;
    out[5] = w32 - w13;
    out[4] = w28 + w11;
    out[3] = w28 - w11;
