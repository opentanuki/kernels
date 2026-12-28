/* Generated from circuit C004182,
 * dihedral-group-algebra-multiplication-4-products-n2.txt by
 * tools/circuit_body.py: 4 products and 21 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V x0 = x[0] + x[3];
    const V x1 = x[1] + x[2];
    const V u3 = x0 - x1;
    const V h = OT_FMA(x[0], u3, -0.5f);
    const V u0 = h + x[3];
    const V u1 = h - x[1];
    const V u2 = h - x[2];
    const V y0 = y[0] + y[1];
    const V y1 = y[2] + y[3];
    const V v2 = y0 - y1;
    const V g = OT_FMA(y[2], v2, 0.5f);
    const V v0 = g + y[3];
    const V v1 = g - y[1];
    const V v3 = y[0] - g;

    const V p0 = u0 * v0;
    const V p1 = u1 * v1;
    const V p2 = u2 * v2;
    const V p3 = u3 * v3;

    const V s = p2 + p3;
    const V t = OT_FMA(p1, s, 0.5f);
    const V o0 = p0 + t;
    out[2] = o0 - s;
    const V d = p0 - t;
    out[1] = d + p2;
    out[3] = d + p3;
    out[0] = o0;
