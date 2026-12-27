/* Generated from circuit C002699,
 * truncated-dirichlet-convolution-7-products-n4-2.txt by
 * tools/circuit_body.py: 7 products and 7 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    out[0] = x[0] * y[0];

    const V u = y[0] - y[1];
    const V v = x[0] + x[1];
    const V w = x[1] + x[3];

    const V t = x[1] * u;
    const V p = v * y[1];
    const V q = w * y[0];

    out[1] = t + p;

    const V p13 = x[0] * y[2];
    const V p31 = x[2] * y[0];

    out[2] = p13 + p31;

    const V p14 = x[0] * y[3];

    out[3] = q - t + p14;
