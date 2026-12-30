/* Generated from circuit C012168,
 * pure-octonion-cross-product-42-products.txt by tools/circuit_body.py: 42
 * products and 35 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V p23 = x[1] * y[2];
    const V p32 = x[2] * y[1];
    const V p45 = x[3] * y[4];
    const V p54 = x[4] * y[3];
    const V p76 = x[6] * y[5];
    const V p67 = x[5] * y[6];

    out[0] = p23 - p32 + p45 - p54 + p76 - p67;

    const V p31 = x[2] * y[0];
    const V p13 = x[0] * y[2];
    const V p46 = x[3] * y[5];
    const V p64 = x[5] * y[3];
    const V p57 = x[4] * y[6];
    const V p75 = x[6] * y[4];

    out[1] = p31 - p13 + p46 - p64 + p57 - p75;

    const V p12 = x[0] * y[1];
    const V p21 = x[1] * y[0];
    const V p47 = x[3] * y[6];
    const V p74 = x[6] * y[3];
    const V p65 = x[5] * y[4];
    const V p56 = x[4] * y[5];

    out[2] = p12 - p21 + p47 - p74 + p65 - p56;

    const V p51 = x[4] * y[0];
    const V p15 = x[0] * y[4];
    const V p62 = x[5] * y[1];
    const V p26 = x[1] * y[5];
    const V p73 = x[6] * y[2];
    const V p37 = x[2] * y[6];

    out[3] = p51 - p15 + p62 - p26 + p73 - p37;

    const V p14 = x[0] * y[3];
    const V p41 = x[3] * y[0];
    const V p72 = x[6] * y[1];
    const V p27 = x[1] * y[6];
    const V p36 = x[2] * y[5];
    const V p63 = x[5] * y[2];

    out[4] = p14 - p41 + p72 - p27 + p36 - p63;

    const V p17 = x[0] * y[6];
    const V p71 = x[6] * y[0];
    const V p24 = x[1] * y[3];
    const V p42 = x[3] * y[1];
    const V p53 = x[4] * y[2];
    const V p35 = x[2] * y[4];

    out[5] = p17 - p71 + p24 - p42 + p53 - p35;

    const V p61 = x[5] * y[0];
    const V p16 = x[0] * y[5];
    const V p25 = x[1] * y[4];
    const V p52 = x[4] * y[1];
    const V p34 = x[2] * y[3];
    const V p43 = x[3] * y[2];

    out[6] = p61 - p16 + p25 - p52 + p34 - p43;
