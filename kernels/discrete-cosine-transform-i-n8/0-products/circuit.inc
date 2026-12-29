/* Generated from circuit C010137,
 * discrete-cosine-transform-i-0-products-n8.txt by tools/circuit_body.py: 0
 * products and 32 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 20 separate scalings and 2 negations. Inputs x and output out. */
    const V w0 = 0.5f*x[0];
    const V w1 = 0.5f*x[7];
    const V w2 = w0 + w1;
    const V w3 = x[1] + x[6];
    const V w4 = x[2] + x[5];
    const V w5 = x[3] + x[4];
    const V w6 = w0 - w1;
    const V w7 = x[1] - x[6];
    const V w8 = x[2] - x[5];
    const V w9 = x[3] - x[4];
    const V w10 = w2 + w3;
    const V w11 = w10 + w4;
    out[0] = w11 + w5;

    const V w13 = OT_CONSTANT(0.6234897971153259f, 0.6234898018587335) * w3;

    const V w14 = w13 + w2;

    const V w15 = OT_CONSTANT(0.22252093255519867f, 0.2225209339563144) * w4;

    const V w16 = w14 - w15;

    const V w17 = OT_CONSTANT(0.9009688496589661f, 0.9009688679024191) * w5;

    out[2] = w16 - w17;

    const V w19 = OT_CONSTANT(0.22252093255519867f, 0.2225209339563144) * w3;

    const V w20 = w19 - w2;

    const V w21 = OT_CONSTANT(0.9009688496589661f, 0.9009688679024191) * w4;

    const V w22 = w20 + w21;

    const V w23 = OT_CONSTANT(0.6234897971153259f, 0.6234898018587335) * w5;

    const V w24 = w22 - w23;

    const V w25 = OT_CONSTANT(0.9009688496589661f, 0.9009688679024191) * w3;

    const V w26 = w2 - w25;

    const V w27 = OT_CONSTANT(0.6234897971153259f, 0.6234898018587335) * w4;

    const V w28 = w26 + w27;

    const V w29 = OT_CONSTANT(0.22252093255519867f, 0.2225209339563144) * w5;

    out[6] = w28 - w29;

    const V w31 = OT_CONSTANT(0.9009688496589661f, 0.9009688679024191) * w7;

    const V w32 = w31 + w6;

    const V w33 = OT_CONSTANT(0.6234897971153259f, 0.6234898018587335) * w8;

    const V w34 = w32 + w33;

    const V w35 = OT_CONSTANT(0.22252093255519867f, 0.2225209339563144) * w9;

    out[1] = w34 + w35;

    const V w37 = OT_CONSTANT(0.22252093255519867f, 0.2225209339563144) * w7;

    const V w38 = w37 + w6;

    const V w39 = OT_CONSTANT(0.9009688496589661f, 0.9009688679024191) * w8;

    const V w40 = w38 - w39;

    const V w41 = OT_CONSTANT(0.6234897971153259f, 0.6234898018587335) * w9;

    out[3] = w40 - w41;

    const V w43 = OT_CONSTANT(0.6234897971153259f, 0.6234898018587335) * w7;

    const V w44 = w43 - w6;

    const V w45 = OT_CONSTANT(0.22252093255519867f, 0.2225209339563144) * w8;

    const V w46 = w44 + w45;

    const V w47 = OT_CONSTANT(0.9009688496589661f, 0.9009688679024191) * w9;

    const V w48 = w46 - w47;
    const V w49 = w6 - w7;
    const V w50 = w49 + w8;
    out[7] = w50 - w9;
    out[4] = -w24;
    out[5] = -w48;
