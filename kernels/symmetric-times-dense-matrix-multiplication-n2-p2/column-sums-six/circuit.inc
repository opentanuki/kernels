/* Generated from circuit C005067,
 * symmetric-times-dense-matrix-multiplication-column-sums-six-n2-p2.txt by
 * tools/circuit_body.py: 6 products and 8 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V r = x[0] - x[1];
    const V s = x[2] - x[1];
    const V u = y[0] + y[2];
    const V v = y[1] + y[3];

    const V p = x[1] * u;
    const V q = x[1] * v;
    const V m0 = r * y[0];
    const V m1 = r * y[1];
    const V m2 = s * y[2];
    const V m3 = s * y[3];

    out[0] = m0 + p;
    out[1] = m1 + q;
    out[2] = m2 + p;
    out[3] = m3 + q;
