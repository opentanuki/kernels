/* Generated from circuit C000644,
 * polynomial-multiplication-m2-n2-opposite-points.txt by
 * tools/circuit_body.py: 3 products and 7 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p = x[0] * y[0];

    const V u = OT_FMA(x[1], x[0], 0.5f);
    const V v = OT_FMA(y[1], y[0], 0.5f);
    const V v_x = x[0] - u;
    const V v_y = y[0] - v;

    const V s = u * v;
    const V t = v_x * v_y;

    const V m = s - t;
    const V w = OT_FMA(m, p, -0.5f);
    out[2] = OT_FMA(t, w, 0.5f);
    out[0] = p;
    out[1] = m;
