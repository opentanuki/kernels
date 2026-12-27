/* Generated from circuit C002158,
 * quantum-complete-intersection-multiplication-9-products-n2-q-1.txt by
 * tools/circuit_body.py: 9 products and 5 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    out[0] = x[0] * y[0];
    const V p = x[0] * y[1];
    const V q = x[1] * y[0];

    out[1] = p + q;

    const V r = x[0] * y[2];
    const V s = x[2] * y[0];

    out[2] = r + s;

    const V t = x[0] * y[3];
    const V u = x[1] * y[2];
    const V v = x[2] * y[1];
    const V w = x[3] * y[0];

    out[3] = t - u + v + w;
