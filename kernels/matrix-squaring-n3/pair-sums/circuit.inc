/* Generated from circuit C001552, matrix-squaring-pair-sums-n3.txt by
 * tools/circuit_body.py: 18 products and 15 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V w0 = x[0] + x[4];
    const V w1 = x[4] + x[8];
    const V w2 = x[8] + x[0];

    const V p3 = x[0] * x[0];
    const V p4 = x[1] * x[3];
    const V p5 = x[2] * x[6];

    out[0] = p3 + p4 + p5;

    const V p7 = w0 * x[1];
    const V p8 = x[2] * x[7];

    out[1] = p7 + p8;

    const V p10 = w2 * x[2];
    const V p11 = x[1] * x[5];

    out[2] = p10 + p11;

    const V p13 = w0 * x[3];
    const V p14 = x[5] * x[6];

    out[3] = p13 + p14;

    const V p16 = x[4] * x[4];
    const V p17 = x[5] * x[7];

    out[4] = p4 + p16 + p17;

    const V p19 = w1 * x[5];
    const V p20 = x[3] * x[2];

    out[5] = p19 + p20;

    const V p22 = w2 * x[6];
    const V p23 = x[7] * x[3];

    out[6] = p22 + p23;

    const V p25 = w1 * x[7];
    const V p26 = x[6] * x[1];

    out[7] = p25 + p26;

    const V p28 = x[8] * x[8];

    out[8] = p5 + p17 + p28;
