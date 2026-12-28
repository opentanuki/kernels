/* Generated from circuit C005628,
 * pauli-algebra-inner-product-38-products.txt by tools/circuit_body.py: 38
 * products and 48 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V d0 = x[0] * y[0];
    const V d1 = x[1] * y[1];
    const V d2 = x[2] * y[2];
    const V d3 = x[3] * y[3];
    const V d4 = x[4] * y[4];
    const V d5 = x[5] * y[5];
    const V d6 = x[6] * y[6];
    const V d7 = x[7] * y[7];

    const V c0 = d0 + d1 + d2 - d3 + d4 - d5 - d6 - d7;
    const V x01 = x[0] + x[1];
    const V y01 = y[0] + y[1];

    const V p01 = x01 * y01;

    const V x23 = x[2] + x[3];
    const V y23 = y[2] - y[3];

    const V p23 = x23 * y23;

    const V x45 = x[4] + x[5];
    const V y45 = y[4] - y[5];

    const V p45 = x45 * y45;

    const V x67 = x[6] + x[7];
    const V y67 = y[6] + y[7];

    const V p67 = x67 * y67;

    out[1] = p01 + p23 + p45 - p67 - c0;
    const V x02 = x[0] + x[2];
    const V y02 = y[0] + y[2];

    const V p02 = x02 * y02;

    const V x13 = x[1] - x[3];
    const V y13 = y[1] + y[3];

    const V p13 = x13 * y13;

    const V x46 = x[4] + x[6];
    const V y46 = y[4] - y[6];

    const V p46 = x46 * y46;

    const V x57 = x[5] - x[7];
    const V y57 = y[5] - y[7];

    const V p57 = x57 * y57;

    out[2] = p02 + p13 + p46 - p57 - c0;

    const V p04 = x[0] * y[4];
    const V p40 = x[4] * y[0];
    const V p15 = x[1] * y[5];
    const V p51 = x[5] * y[1];
    const V p26 = x[2] * y[6];
    const V p62 = x[6] * y[2];
    const V p37 = x[3] * y[7];
    const V p73 = x[7] * y[3];

    out[4] = p04 + p40 + p15 - p51 + p26 - p62 - p37 - p73;

    const V p03 = x[0] * y[3];
    const V p30 = x[3] * y[0];
    const V p47 = x[4] * y[7];
    const V p74 = x[7] * y[4];

    out[3] = p03 + p30 + p47 + p74;

    const V p05 = x[0] * y[5];
    const V p50 = x[5] * y[0];
    const V p27 = x[2] * y[7];
    const V p72 = x[7] * y[2];

    out[5] = p05 + p50 - p27 - p72;

    const V p06 = x[0] * y[6];
    const V p60 = x[6] * y[0];
    const V p17 = x[1] * y[7];
    const V p71 = x[7] * y[1];

    out[6] = p06 + p60 + p17 + p71;

    const V p07 = x[0] * y[7];
    const V p70 = x[7] * y[0];

    out[7] = p07 + p70;
    out[0] = c0;
