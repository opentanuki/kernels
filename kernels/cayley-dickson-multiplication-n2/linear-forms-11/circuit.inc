/* Generated from circuit C001860,
 * cayley-dickson-multiplication-linear-forms-11-n2.txt by
 * tools/circuit_body.py: 11 products and 19 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V u0 = x[3] + x[2];
    const V u1 = x[2] + x[1];
    const V u2 = x[1] - x[2];
    const V u3 = x[3] + x[0];
    const V u4 = x[0] - x[3];
    const V v0 = y[2] + y[1];
    const V v1 = y[0] - y[3];
    const V v2 = v0 + v1;

    const V p0 = u1 * y[0];
    const V p1 = u1 * y[2];
    const V p2 = u2 * y[3];
    const V p3 = u2 * y[1];
    const V p4 = x[2] * v0;
    const V p5 = u4 * y[0];
    const V p6 = u4 * y[2];
    const V p7 = u3 * y[3];
    const V p8 = u3 * y[1];
    const V p9 = x[3] * v1;
    const V p10 = u0 * v2;

    const V h0 = p9 - p4;
    const V h1 = p10 - p9 - p4;
    out[3] = p1 + p7 + h0;
    out[2] = p6 + h1 - p2;
    out[1] = p0 + p8 - h1;
    out[0] = p5 + h0 - p3;
