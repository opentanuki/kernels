/* Generated from circuit C001898,
 * cayley-dickson-multiplication-linear-forms-15-n2.txt by
 * tools/circuit_body.py: 15 products and 15 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V u0 = x[3] + x[2];
    const V v0 = y[3] + y[2];

    const V p0 = x[3] * y[0];
    const V p1 = x[3] * y[1];
    const V p2 = x[3] * y[2];
    const V p3 = x[0] * y[3];
    const V p4 = x[0] * y[0];
    const V p5 = x[0] * y[1];
    const V p6 = x[0] * y[2];
    const V p7 = x[1] * y[3];
    const V p8 = x[1] * y[0];
    const V p9 = x[1] * y[1];
    const V p10 = x[1] * y[2];
    const V p11 = x[2] * y[3];
    const V p12 = x[2] * y[0];
    const V p13 = x[2] * y[1];
    const V p14 = u0 * v0;

    out[3] = p0 + p3 + p10 - p13;
    out[2] = p1 + p6 + p12 - p7;
    out[1] = p5 + p8 + p11 - p2;
    out[0] = p4 + p11 + p2 - p9 - p14;
