/* Generated from circuit C002688,
 * truncated-dirichlet-convolution-7-products-n4.txt by
 * tools/circuit_body.py: 7 products and 7 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p11 = x[0] * y[0];
    const V p22 = x[1] * y[1];

    const V v_x = x[0] + x[1];
    const V v_y = y[0] + y[1];

    const V p = v_x * v_y;

    out[1] = p - p11 - p22;

    const V p13 = x[0] * y[2];
    const V p31 = x[2] * y[0];

    out[2] = p13 + p31;

    const V p14 = x[0] * y[3];
    const V p41 = x[3] * y[0];

    out[3] = p14 + p22 + p41;
    out[0] = p11;
