/* Generated from circuit C004621,
 * zinbiel-z4-4-multiplication-2-products-alpha2.txt by
 * tools/circuit_body.py: 2 products and 3 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V t = x[0] - x[1];
    const V u = t - x[1];

    const V p = u * y[0];
    out[3] = t * y[1];

    const V zero = p - p;
    out[0] = zero;
    out[1] = zero;
    out[2] = p;
