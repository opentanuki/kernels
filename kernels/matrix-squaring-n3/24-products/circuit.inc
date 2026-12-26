/* Generated from circuit C001445, matrix-squaring-24-products-n3.txt by
 * tools/circuit_body.py: 24 products and 18 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V p0 = x[0] * x[0];
    const V p1 = x[1] * x[3];
    const V p2 = x[2] * x[6];

    out[0] = p0 + p1 + p2;

    const V p4 = x[0] * x[1];
    const V p5 = x[1] * x[4];
    const V p6 = x[2] * x[7];

    out[1] = p4 + p5 + p6;

    const V p8 = x[0] * x[2];
    const V p9 = x[1] * x[5];
    const V p10 = x[2] * x[8];

    out[2] = p8 + p9 + p10;

    const V p12 = x[3] * x[0];
    const V p13 = x[4] * x[3];
    const V p14 = x[5] * x[6];

    out[3] = p12 + p13 + p14;

    const V p16 = x[4] * x[4];
    const V p17 = x[5] * x[7];

    out[4] = p1 + p16 + p17;

    const V p19 = x[3] * x[2];
    const V p20 = x[4] * x[5];
    const V p21 = x[5] * x[8];

    out[5] = p19 + p20 + p21;

    const V p23 = x[6] * x[0];
    const V p24 = x[7] * x[3];
    const V p25 = x[8] * x[6];

    out[6] = p23 + p24 + p25;

    const V p27 = x[6] * x[1];
    const V p28 = x[7] * x[4];
    const V p29 = x[8] * x[7];

    out[7] = p27 + p28 + p29;

    const V p31 = x[8] * x[8];

    out[8] = p2 + p17 + p31;
