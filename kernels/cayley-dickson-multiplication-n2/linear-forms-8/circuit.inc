/* Generated from circuit C000592,
 * cayley-dickson-multiplication-linear-forms-8-n2.txt by
 * tools/circuit_body.py: 8 products and 25 linear gates, of which 6 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V u0 = x[3] + x[1];
    const V u1 = x[2] + x[1];
    const V u2 = x[3] + x[0];
    const V u3 = x[2] + x[0];
    const V u4 = u0 + u3;
    const V u5 = OT_FMA(u4, x[3], -2);
    const V u6 = OT_FMA(u4, x[2], -2);
    const V v0 = y[3] + y[2];
    const V v1 = y[3] + y[1];
    const V v2 = y[2] + y[0];
    const V v3 = y[1] + y[0];
    const V v4 = v0 + v3;
    const V v5 = OT_FMA(v4, y[2], -2);
    const V v6 = OT_FMA(v4, y[1], -2);

    const V p0 = x[3] * v6;
    const V p1 = x[2] * v5;
    const V p2 = u0 * y[1];
    const V p3 = u1 * v1;
    const V p4 = u2 * v2;
    const V p5 = u3 * y[2];
    const V p6 = u6 * v3;
    const V p7 = u5 * v0;

    const V h0 = p2 + p5;
    const V h1 = p4 - h0;
    const V h2 = p3 - h0;
    out[3] = OT_FMA(p7 + p0 - h2, p5, -2);
    out[2] = p1 - h2;
    out[1] = OT_FMA(p6 + p1 - h1, p2, -2);
    out[0] = h1 - p0;
