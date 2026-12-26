/* Generated from circuit C001049,
 * degenerate-clifford-inner-product-15-products-p0-q0-r3.txt by
 * tools/circuit_body.py: 15 products and 7 linear gates, of which 0 are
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
    const V p30 = x[3] * y[0];

    out[3] = p03 + p30;

    const V p04 = x[0] * y[4];
    const V p40 = x[4] * y[0];

    out[4] = p04 + p40;

    const V p05 = x[0] * y[5];
    const V p50 = x[5] * y[0];

    out[5] = p05 + p50;

    const V p06 = x[0] * y[6];
    const V p60 = x[6] * y[0];

    out[6] = p06 + p60;

    const V p07 = x[0] * y[7];
    const V p70 = x[7] * y[0];

    out[7] = p07 + p70;
