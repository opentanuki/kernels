/* Generated from circuit C012047,
 * structure-constant-multiplication-na4-2-direct.txt by
 * tools/circuit_body.py: 5 products and 4 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p = x[0] * y[0];
    const V q = x[0] * y[1];
    const V r = x[0] * y[2];
    const V s = x[1] * y[0];
    const V t = x[2] * y[2];

    out[3] = q + r + s + t;
    const V zero = p - p;
    out[0] = zero;
    out[1] = p;
    out[2] = zero;
