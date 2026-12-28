/* Generated from circuit C004333, hyper-dual-multiplication-9-products.txt
 * by tools/circuit_body.py: 9 products and 5 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    out[0] = x[0] * y[0];
    const V q = x[0] * y[1];
    const V r = x[1] * y[0];
    const V s = x[0] * y[2];
    const V t = x[2] * y[0];
    const V u = x[0] * y[3];
    const V v = x[3] * y[0];
    const V w = x[1] * y[2];
    const V z = x[2] * y[1];

    out[1] = q + r;
    out[2] = s + t;
    const V h = u + v;
    const V k = w + z;
    out[3] = h + k;
