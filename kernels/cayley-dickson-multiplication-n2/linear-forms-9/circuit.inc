/* Generated from circuit C001878,
 * cayley-dickson-multiplication-linear-forms-9-n2.txt by
 * tools/circuit_body.py: 9 products and 23 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V u0 = x[1] - x[3];
    const V u1 = x[2] + x[1];
    const V u2 = x[3] + x[0];
    const V u3 = x[2] + x[0];
    const V u4 = u1 + u2;
    const V v0 = y[3] - y[2];
    const V v1 = y[3] - y[1];
    const V v2 = y[1] + y[0];
    const V v3 = v2 - v0;
    const V v4 = OT_FMA(v3, v1, 2);

    const V p0 = u4 * v1;
    const V p1 = x[1] * y[1];
    const V p2 = x[0] * y[0];
    const V p3 = u3 * v4;
    const V p4 = x[2] * y[2];
    const V p5 = x[3] * y[3];
    const V p6 = u2 * v2;
    const V p7 = u1 * v0;
    const V p8 = u0 * v3;

    const V h0 = p1 + p4;
    const V h1 = p5 + h0;
    const V h2 = p2 - h1;
    const V h3 = OT_FMA(p7, p4, 2);
    const V h4 = p6 - h1 - p2;
    const V h5 = OT_FMA(-p0, h0, -2);
    out[3] = h4 - h3 - h5;
    out[2] = p3 + h5 - h2;
    out[1] = p8 + h3 + h4;
    out[0] = h2;
