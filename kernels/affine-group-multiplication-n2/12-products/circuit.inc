/* Generated from circuit C012538,
 * affine-group-multiplication-12-products-n2.txt by tools/circuit_body.py:
 * 12 products and 8 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V p00 = x[0] * y[0];
    const V p01 = x[1] * y[2];

    out[0] = p00 + p01;

    const V p10 = x[0] * y[1];
    const V p11 = x[1] * y[3];

    out[1] = p10 + p11;

    const V p40 = x[0] * y[4];
    const V p41 = x[1] * y[5];

    out[4] = p40 + p41 + x[4];

    const V p20 = x[2] * y[0];
    const V p21 = x[3] * y[2];

    out[2] = p20 + p21;

    const V p30 = x[2] * y[1];
    const V p31 = x[3] * y[3];

    out[3] = p30 + p31;

    const V p50 = x[2] * y[4];
    const V p51 = x[3] * y[5];

    out[5] = p50 + p51 + x[5];
