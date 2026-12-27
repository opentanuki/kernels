/* Generated from circuit C001648, zinbiel-z4-3-multiplication-4-products.txt
 * by tools/circuit_body.py: 4 products and 3 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p = x[0] * y[1];
    const V q = x[1] * y[0];
    const V r = x[0] * y[2];
    const V s = x[1] * y[1];

    out[2] = p - q;
    out[3] = r + s;
    const V zero = p - p;
    out[0] = zero;
    out[1] = zero;
