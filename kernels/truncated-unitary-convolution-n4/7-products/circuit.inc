/* Generated from circuit C002673,
 * truncated-unitary-convolution-7-products-n4.txt by tools/circuit_body.py:
 * 7 products and 3 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    out[0] = x[0] * y[0];
    const V p12 = x[0] * y[1];
    const V p21 = x[1] * y[0];

    out[1] = p12 + p21;

    const V p13 = x[0] * y[2];
    const V p31 = x[2] * y[0];

    out[2] = p13 + p31;

    const V p14 = x[0] * y[3];
    const V p41 = x[3] * y[0];

    out[3] = p14 + p41;
