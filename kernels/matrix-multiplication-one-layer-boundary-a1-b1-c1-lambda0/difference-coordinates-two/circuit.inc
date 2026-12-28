/* Generated from circuit C006130,
 * matrix-multiplication-one-layer-boundary-difference-coordinates-two.txt by
 * tools/circuit_body.py: 6 products and 6 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V s = x[0] + x[1];
    const V t = x[2] + x[3];
    const V u = y[1] - y[3];
    const V v = y[0] - y[2];

    out[0] = x[1] * y[2];
    const V p = x[0] * u;
    const V q = s * y[3];
    const V r = x[2] * v;
    const V w = t * y[2];
    out[3] = x[2] * y[1];

    out[1] = p + q;
    out[2] = r + w;
