/* Generated from circuit C001817,
 * kantor-double-grassmann-multiplication-direct-n1.txt by
 * tools/circuit_body.py: 10 products and 6 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p = x[0] * y[0];
    const V q = x[3] * y[3];
    const V r = x[0] * y[1];
    const V s = x[1] * y[0];
    const V t = x[0] * y[2];
    const V v = x[2] * y[0];
    const V w = x[0] * y[3];
    const V z = x[3] * y[0];
    const V j = x[1] * y[2];
    const V k = x[2] * y[1];

    out[0] = p + q;
    out[1] = r + s;
    out[2] = t + v;
    out[3] = w + z + j - k;
