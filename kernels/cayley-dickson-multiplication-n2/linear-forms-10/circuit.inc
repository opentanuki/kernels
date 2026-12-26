/* Generated from circuit C001888,
 * cayley-dickson-multiplication-linear-forms-10-n2.txt by
 * tools/circuit_body.py: 10 products and 21 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V u0 = x[3] + x[1];
    const V u1 = x[2] + x[1];
    const V u2 = x[3] + x[0];
    const V u3 = x[2] + x[0];
    const V v0 = y[3] + y[2];
    const V v1 = y[2] + y[1];
    const V v2 = y[3] + y[0];
    const V v3 = y[1] + y[0];

    const V p0 = u1 * v1;
    const V p1 = u2 * v1;
    const V p2 = x[3] * y[3];
    const V p3 = u0 * v0;
    const V p4 = u2 * v2;
    const V p5 = u1 * v2;
    const V p6 = u3 * v3;
    const V p7 = x[2] * y[0];
    const V p8 = x[0] * y[1];
    const V p9 = x[1] * y[2];

    const V h0 = p9 - p2;
    const V h1 = h0 - p7 - p8;
    const V h2 = p6 + h1;
    const V h3 = OT_FMA(p3 + h1, p9, -2);
    out[3] = OT_FMA(p4, h0, 2) - h2;
    out[2] = OT_FMA(p1 - h3, p8, -2);
    out[1] = OT_FMA(p5 - h3, p7, -2);
    out[0] = h2 - p0;
