/* Generated from circuit C006063,
 * tridiagonal-matrix-vector-product-row-sums-n2.txt by
 * tools/circuit_body.py: 4 products and 5 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V h = y[0] - y[1];
    const V s = x[0] + x[1];
    const V t = x[2] + x[3];

    const V p = x[0] * h;
    const V q = s * y[1];
    const V r = x[2] * h;
    const V u = t * y[1];

    out[0] = p + q;
    out[1] = r + u;
