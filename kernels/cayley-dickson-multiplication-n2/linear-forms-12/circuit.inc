/* Generated from circuit C000675,
 * cayley-dickson-multiplication-linear-forms-12-n2.txt by
 * tools/circuit_body.py: 12 products and 16 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V u0 = x[2] + x[1];
    const V u1 = x[3] + x[0];
    const V v0 = y[2] + y[1];
    const V v1 = y[3] + y[0];

    const V p0 = x[1] * y[2];
    const V p1 = x[1] * y[3];
    const V p2 = x[2] * y[1];
    const V p3 = x[2] * y[0];
    const V p4 = u0 * v0;
    const V p5 = u0 * v1;
    const V p6 = x[3] * y[2];
    const V p7 = x[3] * y[3];
    const V p8 = x[0] * y[1];
    const V p9 = x[0] * y[0];
    const V p10 = u1 * v0;
    const V p11 = u1 * v1;

    const V h0 = p0 - p7;
    const V h1 = p2 + p9;
    const V h2 = p3 - p8;
    const V h3 = p1 + p6;
    out[3] = p11 + h0 - h1;
    out[2] = p10 + h2 - h3;
    out[1] = p5 - h2 - h3;
    out[0] = h0 + h1 - p4;
