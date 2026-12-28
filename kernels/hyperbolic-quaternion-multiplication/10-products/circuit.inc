/* Generated from circuit C004350,
 * hyperbolic-quaternion-multiplication-10-products.txt by
 * tools/circuit_body.py: 10 products and 19 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V sa = x[0] + x[1];
    const V da = x[0] - x[1];
    const V va = x[2] + x[3];
    const V wa = da + x[2];
    const V sb = y[0] + y[1];
    const V db = y[0] - y[1];
    const V vb = y[2] + y[3];
    const V wb = OT_FMA(db, y[3], -2);

    const V p0 = x[3] * y[2];
    const V p1 = x[3] * sb;
    const V p2 = x[2] * db;
    const V p3 = va * vb;
    const V p4 = va * y[1];
    const V p5 = x[1] * vb;
    const V p6 = sa * y[2];
    const V p7 = sa * sb;
    const V p8 = da * y[3];
    const V p9 = wa * wb;

    const V h = OT_FMA(-p0, p7, 0.5f);
    const V q = p9 - p2;
    const V t = OT_FMA(p8, q, 0.5f);
    const V u = p4 - p5;
    const V r = p3 + h;
    out[0] = r + t;
    out[1] = h - t;
    const V v = p2 + p6;
    out[2] = v + u;
    const V w = p1 + p8;
    out[3] = w - u;
