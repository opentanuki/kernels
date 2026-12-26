/* Generated from circuit C001440, matrix-commutator-42-products-n3.txt by
 * tools/circuit_body.py: 42 products and 39 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p0 = x[1] * y[3];
    const V p1 = x[3] * y[1];
    const V p2 = x[2] * y[6];
    const V p3 = x[6] * y[2];

    out[0] = p0 - p1 + p2 - p3;

    const V p5 = x[0] * y[1];
    const V p6 = x[1] * y[0];
    const V p7 = x[1] * y[4];
    const V p8 = x[4] * y[1];
    const V p9 = x[2] * y[7];
    const V p10 = x[7] * y[2];

    out[1] = p5 - p6 + p7 - p8 + p9 - p10;

    const V p12 = x[0] * y[2];
    const V p13 = x[2] * y[0];
    const V p14 = x[1] * y[5];
    const V p15 = x[5] * y[1];
    const V p16 = x[2] * y[8];
    const V p17 = x[8] * y[2];

    out[2] = p12 - p13 + p14 - p15 + p16 - p17;

    const V p19 = x[3] * y[0];
    const V p20 = x[0] * y[3];
    const V p21 = x[4] * y[3];
    const V p22 = x[3] * y[4];
    const V p23 = x[5] * y[6];
    const V p24 = x[6] * y[5];

    out[3] = p19 - p20 + p21 - p22 + p23 - p24;

    const V p26 = x[5] * y[7];
    const V p27 = x[7] * y[5];

    out[4] = p1 - p0 + p26 - p27;

    const V p29 = x[3] * y[2];
    const V p30 = x[2] * y[3];
    const V p31 = x[4] * y[5];
    const V p32 = x[5] * y[4];
    const V p33 = x[5] * y[8];
    const V p34 = x[8] * y[5];

    out[5] = p29 - p30 + p31 - p32 + p33 - p34;

    const V p36 = x[6] * y[0];
    const V p37 = x[0] * y[6];
    const V p38 = x[7] * y[3];
    const V p39 = x[3] * y[7];
    const V p40 = x[8] * y[6];
    const V p41 = x[6] * y[8];

    out[6] = p36 - p37 + p38 - p39 + p40 - p41;

    const V p43 = x[6] * y[1];
    const V p44 = x[1] * y[6];
    const V p45 = x[7] * y[4];
    const V p46 = x[4] * y[7];
    const V p47 = x[8] * y[7];
    const V p48 = x[7] * y[8];

    out[7] = p43 - p44 + p45 - p46 + p47 - p48;
    out[8] = p3 - p2 + p27 - p26;
