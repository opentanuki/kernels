/* Generated from circuit C004705,
 * zinbiel-z4-5-multiplication-3-products-alpha1.txt by
 * tools/circuit_body.py: 3 products and 5 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V u = y[0] + y[1];
    const V v = y[1] - y[0];

    const V p = x[0] * u;
    const V q = x[1] * v;
    const V r = x[2] * y[2];

    out[3] = p + q + r;
    const V zero = p - p;
    out[0] = zero;
    out[1] = zero;
    out[2] = zero;
