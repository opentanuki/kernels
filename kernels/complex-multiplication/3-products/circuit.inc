/* Generated from circuit C000394, complex-multiplication-3-products.txt by
 * tools/circuit_body.py: 3 products and 5 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p = x[0] * y[0];
    const V q = x[1] * y[1];

    const V sa = x[0] + x[1];
    const V sb = y[0] + y[1];

    const V t = sa * sb;

    out[0] = p - q;
    out[1] = t - p - q;
