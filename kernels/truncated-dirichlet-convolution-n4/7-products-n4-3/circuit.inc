/* Generated from circuit C004158,
 * truncated-dirichlet-convolution-7-products-n4-3.txt by
 * tools/circuit_body.py: 7 products and 7 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V u = x[0] + x[1];
    const V v = y[0] - y[1];
    const V w = y[3] - y[1];

    out[0] = x[0] * y[0];
    const V p = u * y[1];
    const V q = x[1] * v;
    const V r = x[0] * w;
    const V s = x[3] * y[0];
    const V k = x[2] * y[0];
    const V m = x[0] * y[2];

    out[1] = p + q;
    out[2] = k + m;
    out[3] = r + s + p;
