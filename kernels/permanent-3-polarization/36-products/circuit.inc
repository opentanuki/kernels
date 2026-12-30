/* Generated from circuit C012686, permanent-3-polarization-36-products.txt
 * by tools/circuit_body.py: 36 products and 27 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p48 = x[4] * y[8];
    const V p57 = x[5] * y[7];
    const V p75 = x[7] * y[5];
    const V p84 = x[8] * y[4];

    out[0] = p48 + p57 + p75 + p84;

    const V p38 = x[3] * y[8];
    const V p56 = x[5] * y[6];
    const V p65 = x[6] * y[5];
    const V p83 = x[8] * y[3];

    out[1] = p38 + p56 + p65 + p83;

    const V p37 = x[3] * y[7];
    const V p46 = x[4] * y[6];
    const V p64 = x[6] * y[4];
    const V p73 = x[7] * y[3];

    out[2] = p37 + p46 + p64 + p73;

    const V p18 = x[1] * y[8];
    const V p27 = x[2] * y[7];
    const V p72 = x[7] * y[2];
    const V p81 = x[8] * y[1];

    out[3] = p18 + p27 + p72 + p81;

    const V p08 = x[0] * y[8];
    const V p26 = x[2] * y[6];
    const V p62 = x[6] * y[2];
    const V p80 = x[8] * y[0];

    out[4] = p08 + p26 + p62 + p80;

    const V p07 = x[0] * y[7];
    const V p16 = x[1] * y[6];
    const V p61 = x[6] * y[1];
    const V p70 = x[7] * y[0];

    out[5] = p07 + p16 + p61 + p70;

    const V p15 = x[1] * y[5];
    const V p24 = x[2] * y[4];
    const V p42 = x[4] * y[2];
    const V p51 = x[5] * y[1];

    out[6] = p15 + p24 + p42 + p51;

    const V p05 = x[0] * y[5];
    const V p23 = x[2] * y[3];
    const V p32 = x[3] * y[2];
    const V p50 = x[5] * y[0];

    out[7] = p05 + p23 + p32 + p50;

    const V p04 = x[0] * y[4];
    const V p13 = x[1] * y[3];
    const V p31 = x[3] * y[1];
    const V p40 = x[4] * y[0];

    out[8] = p04 + p13 + p31 + p40;
