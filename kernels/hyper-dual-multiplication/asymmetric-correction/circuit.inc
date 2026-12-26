/* Generated from circuit C000561,
 * hyper-dual-multiplication-asymmetric-correction.txt by
 * tools/circuit_body.py: 8 products and 11 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V u = x[0] - x[1];
    const V v = y[0] - y[2];
    const V s = y[1] - y[2];
    const V t = x[2] - x[1];

    const V p = x[0] * y[0];
    const V q = x[1] * y[2];
    const V r = u * v;
    const V f = x[0] * s;
    const V g = t * y[0];
    const V h = x[0] * y[3];
    const V k = x[2] * y[1];
    const V m = x[3] * y[0];

    const V w = p + q - r;
    out[1] = w + f;
    out[2] = w + g;
    out[3] = q + k + h + m;
    out[0] = p;
