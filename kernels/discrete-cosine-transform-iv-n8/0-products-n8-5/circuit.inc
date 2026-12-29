/* Generated from circuit C010113,
 * discrete-cosine-transform-iv-0-products-n8-5.txt by tools/circuit_body.py:
 * 0 products and 30 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 24 separate scalings and 2 negations. Inputs x and output out. */
    const V w0 = x[1] + x[2];
    const V w1 = x[3] + x[4];
    const V w2 = x[5] + x[6];

    const V w3 = OT_CONSTANT(1.0823922157287598f, 1.082392200292394) * x[0];
    const V w4 = OT_CONSTANT(0.7653668522834778f, 0.7653668647301796) * w1;

    const V w5 = w3 + w4;
    const V w6 = w3 - w4;

    const V w7 = OT_CONSTANT(0.4142135679721832f, 0.41421356237309503) * w2;

    const V w8 = w0 + w7;
    const V w9 = w5 + w8;
    const V w10 = w5 - w8;

    const V w11 = OT_CONSTANT(0.4142135679721832f, 0.41421356237309503) * w0;

    const V w12 = w11 - w2;
    const V w13 = w12 + w6;
    const V w14 = w12 - w6;
    const V w15 = x[1] - x[2];
    const V w16 = x[3] - x[4];
    const V w17 = x[5] - x[6];

    const V w18 = OT_CONSTANT(1.0823922157287598f, 1.082392200292394) * x[7];
    const V w19 = OT_CONSTANT(0.7653668522834778f, 0.7653668647301796) * w16;

    const V w20 = w18 + w19;
    const V w21 = w18 - w19;

    const V w22 = OT_CONSTANT(0.4142135679721832f, 0.41421356237309503) * w15;

    const V w23 = w17 + w22;
    const V w24 = w20 + w23;
    const V w25 = w20 - w23;

    const V w26 = OT_CONSTANT(0.4142135679721832f, 0.41421356237309503) * w17;

    const V w27 = w15 - w26;
    const V w28 = w21 - w27;
    const V w29 = w21 + w27;

    const V w30 = OT_CONSTANT(0.9194307923316956f, 0.919430800040282) * w9;
    const V w31 = OT_CONSTANT(0.09055603295564651f, 0.09055602978576764) * w24;

    out[0] = w30 + w31;

    const V w33 = OT_CONSTANT(0.8840975761413574f, 0.8840975900174669) * w13;
    const V w34 = OT_CONSTANT(0.2681880593299866f, 0.26818807191704247) * w28;

    out[1] = w33 - w34;

    const V w36 = OT_CONSTANT(0.8147889971733093f, 0.8147890054179212) * w14;
    const V w37 = OT_CONSTANT(0.43551379442214966f, 0.43551379684614877) * w29;

    const V w38 = w36 - w37;

    const V w39 = OT_CONSTANT(0.7141685485839844f, 0.7141685362791033) * w10;
    const V w40 = OT_CONSTANT(0.5861029624938965f, 0.5861029708014087) * w25;

    out[3] = w39 - w40;

    const V w42 = OT_CONSTANT(0.5861029624938965f, 0.5861029708014087) * w10;
    const V w43 = OT_CONSTANT(0.7141685485839844f, 0.7141685362791033) * w25;

    out[4] = w42 + w43;

    const V w45 = OT_CONSTANT(0.43551379442214966f, 0.43551379684614877) * w14;
    const V w46 = OT_CONSTANT(0.8147889971733093f, 0.8147890054179212) * w29;

    const V w47 = w45 + w46;

    const V w48 = OT_CONSTANT(0.2681880593299866f, 0.26818807191704247) * w13;
    const V w49 = OT_CONSTANT(0.8840975761413574f, 0.8840975900174669) * w28;

    out[6] = w48 + w49;

    const V w51 = OT_CONSTANT(0.09055603295564651f, 0.09055602978576764) * w9;
    const V w52 = OT_CONSTANT(0.9194307923316956f, 0.919430800040282) * w24;

    out[7] = w51 - w52;
    out[2] = -w38;
    out[5] = -w47;
