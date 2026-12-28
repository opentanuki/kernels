/* Generated from circuit C006007,
 * zinbiel-z4-3-multiplication-shared-difference.txt by
 * tools/circuit_body.py: 3 products and 6 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V s = x[0] - x[1];
    const V t = y[0] - y[1];
    const V h = y[1] + y[2];

    const V p = s * y[1];
    const V q = x[1] * t;
    const V r = x[0] * h;

    out[2] = p - q;
    out[3] = r - p;
    const V zero = p - p;
    out[0] = zero;
    out[1] = zero;
