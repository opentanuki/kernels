/* Generated from circuit C012665, octavian-squaring-direct-integral.txt by
 * tools/circuit_body.py: 33 products and 43 linear gates, of which 7 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V p00 = x[0] * x[0];
    const V p01 = x[0] * x[1];
    const V p02 = x[0] * x[2];
    const V p03 = x[0] * x[3];
    const V p04 = x[0] * x[4];
    const V p05 = x[0] * x[5];
    const V p06 = x[0] * x[6];
    const V p07 = x[0] * x[7];
    const V p11 = x[1] * x[1];
    const V p13 = x[1] * x[3];
    const V p15 = x[1] * x[5];
    const V p16 = x[1] * x[6];
    const V p17 = x[1] * x[7];
    const V p22 = x[2] * x[2];
    const V p23 = x[2] * x[3];
    const V p25 = x[2] * x[5];
    const V p26 = x[2] * x[6];
    const V p27 = x[2] * x[7];
    const V p33 = x[3] * x[3];
    const V p34 = x[3] * x[4];
    const V p35 = x[3] * x[5];
    const V p36 = x[3] * x[6];
    const V p37 = x[3] * x[7];
    const V p44 = x[4] * x[4];
    const V p45 = x[4] * x[5];
    const V p46 = x[4] * x[6];
    const V p47 = x[4] * x[7];
    const V p55 = x[5] * x[5];
    const V p56 = x[5] * x[6];
    const V p57 = x[5] * x[7];
    const V p66 = x[6] * x[6];
    const V p67 = x[6] * x[7];
    const V p77 = x[7] * x[7];

    out[0] = p00 - p11 - p13 - p15 - p16 - p22 - p23 - p26 - p27 - p33 - p35 - p36 - p37 - p44 - p45 - p46 - p47 - p55 - p56 - p57 - p66 - p67 - p77;
    out[1] = OT_FMA(p13, p01, 2) + p15 + p17;
    out[2] = OT_FMA(p23, p02, 2) + p25 + p27;
    out[3] = OT_FMA(p33, p03, 2) + p35 + p37;
    out[4] = OT_FMA(p34, p04, 2) + p45 + p47;
    out[5] = OT_FMA(p35, p05, 2) + p55 + p57;
    out[6] = OT_FMA(p36, p06, 2) + p56 + p67;
    out[7] = OT_FMA(p37, p07, 2) + p57 + p77;
