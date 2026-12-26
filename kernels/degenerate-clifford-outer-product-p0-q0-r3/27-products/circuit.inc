/* Generated from circuit C001039,
 * degenerate-clifford-outer-product-27-products-p0-q0-r3.txt by
 * tools/circuit_body.py: 27 products and 19 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p00 = x[0] * y[0];
    out[0] = p00;
    const V p01 = x[0] * y[1];
    const V p10 = x[1] * y[0];

    out[1] = p01 + p10;

    const V p02 = x[0] * y[2];
    const V p20 = x[2] * y[0];

    out[2] = p02 + p20;

    const V p03 = x[0] * y[3];
    const V p12 = x[1] * y[2];
    const V p21 = x[2] * y[1];
    const V p30 = x[3] * y[0];

    out[3] = p03 + p12 - p21 + p30;

    const V p04 = x[0] * y[4];
    const V p40 = x[4] * y[0];

    out[4] = p04 + p40;

    const V p05 = x[0] * y[5];
    const V p14 = x[1] * y[4];
    const V p41 = x[4] * y[1];
    const V p50 = x[5] * y[0];

    out[5] = p05 + p14 - p41 + p50;

    const V p06 = x[0] * y[6];
    const V p24 = x[2] * y[4];
    const V p42 = x[4] * y[2];
    const V p60 = x[6] * y[0];

    out[6] = p06 + p24 - p42 + p60;

    const V p07 = x[0] * y[7];
    const V p16 = x[1] * y[6];
    const V p25 = x[2] * y[5];
    const V p34 = x[3] * y[4];
    const V p43 = x[4] * y[3];
    const V p52 = x[5] * y[2];
    const V p61 = x[6] * y[1];
    const V p70 = x[7] * y[0];

    out[7] = p07 + p16 - p25 + p34 + p43 - p52 + p61 + p70;
