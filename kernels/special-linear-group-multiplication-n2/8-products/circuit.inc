/* Generated from circuit C012203,
 * special-linear-group-multiplication-8-products-n2.txt by
 * tools/circuit_body.py: 8 products and 4 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p = x[0] * y[0];
    const V q = x[1] * y[2];

    out[0] = p + q;

    const V r = x[0] * y[1];
    const V s = x[1] * y[3];

    out[1] = r + s;

    const V t = x[2] * y[0];
    const V u = x[3] * y[2];

    out[2] = t + u;

    const V m = x[2] * y[1];
    const V v_n = x[3] * y[3];

    out[3] = m + v_n;
