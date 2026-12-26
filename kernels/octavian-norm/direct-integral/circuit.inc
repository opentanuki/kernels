/* Generated from circuit C001195, octavian-norm-direct-integral.txt by
 * tools/circuit_body.py: 26 products and 25 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V p00 = x[0] * x[0];
    const V p11 = x[1] * x[1];
    const V p22 = x[2] * x[2];
    const V p33 = x[3] * x[3];
    const V p44 = x[4] * x[4];
    const V p55 = x[5] * x[5];
    const V p66 = x[6] * x[6];
    const V p77 = x[7] * x[7];
    const V p03 = x[0] * x[3];
    const V p05 = x[0] * x[5];
    const V p07 = x[0] * x[7];
    const V p13 = x[1] * x[3];
    const V p15 = x[1] * x[5];
    const V p16 = x[1] * x[6];
    const V p23 = x[2] * x[3];
    const V p26 = x[2] * x[6];
    const V p27 = x[2] * x[7];
    const V p35 = x[3] * x[5];
    const V p36 = x[3] * x[6];
    const V p37 = x[3] * x[7];
    const V p45 = x[4] * x[5];
    const V p46 = x[4] * x[6];
    const V p47 = x[4] * x[7];
    const V p56 = x[5] * x[6];
    const V p57 = x[5] * x[7];
    const V p67 = x[6] * x[7];

    out[0] = p00 + p11 + p22 + p33 + p44 + p55 + p66 + p77 + p03 + p05 + p07 + p13 + p15 + p16 + p23 + p26 + p27 + p35 + p36 + p37 + p45 + p46 + p47 + p56 + p57 + p67;
