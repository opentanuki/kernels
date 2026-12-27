/* Generated from circuit C002168,
 * zinbiel-z4-5-multiplication-5-products-alpha1.txt by
 * tools/circuit_body.py: 5 products and 5 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p = x[0] * y[0];
    const V q = x[0] * y[1];
    const V r = x[1] * y[0];
    const V s = x[1] * y[1];
    const V t = x[2] * y[2];

    out[3] = p + q - r + s + t;
    const V zero = p - p;
    out[0] = zero;
    out[1] = zero;
    out[2] = zero;
