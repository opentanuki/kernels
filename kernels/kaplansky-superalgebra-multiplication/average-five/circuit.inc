/* Generated from circuit C002157,
 * kaplansky-superalgebra-multiplication-average-five.txt by
 * tools/circuit_body.py: 5 products and 11 linear gates, of which 5 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V xp = x[0] + x[1];
    const V xm = x[0] - x[1];
    const V ym = y[0] - y[2];
    const V yp = OT_FMA(y[0], ym, -0.5f);
    const V xw = x[2] - x[1];
    const V yw = y[1] - y[2];

    const V p = xp * yp;
    const V q = xm * ym;
    const V r = x[2] * y[1];
    const V u = x[0] * yw;
    const V v = xw * y[0];

    const V s = OT_FMA(p, q, 0.5f);
    out[0] = s - r;
    const V t = OT_FMA(p, s, -0.5f);
    out[1] = OT_FMA(t, u, 0.5f);
    out[2] = OT_FMA(t, v, 0.5f);
