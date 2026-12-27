/* Generated from circuit C002956,
 * full-transformation-monoid-multiplication-balanced-5-n2.txt by
 * tools/circuit_body.py: 5 products and 15 linear gates, of which 6 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V s = x[1] + x[2];
    const V k = x[1] - x[2];
    const V l = OT_FMA(x[0], s, 0.5f);
    const V r = OT_FMA(x[3], s, 0.5f);
    const V u = y[1] + y[2];
    const V v = y[1] - y[2];
    const V i = y[0] + y[3];
    const V j = y[0] - y[3];
    const V t = i + u;

    const V p = l * t;
    const V q = r * t;
    const V m = s * u;
    const V v_n = k * v;
    const V h = k * j;

    out[1] = OT_FMA(0.5f*m, v_n, 0.5f);
    out[2] = OT_FMA(0.5f*m, v_n, -0.5f);
    const V tmpx = h - m;
    out[0] = OT_FMA(p, tmpx, 0.5f);
    const V tmpw = h + m;
    out[3] = OT_FMA(q, tmpw, -0.5f);
