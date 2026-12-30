/* Generated from circuit C012487,
 * indefinite-orthogonal-group-multiplication-direct-p0-q2.txt by
 * tools/circuit_body.py: 8 products and 4 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p0 = x[0] * y[0];
    const V p1 = x[1] * y[2];
    const V p2 = x[0] * y[1];
    const V p3 = x[1] * y[3];
    const V p4 = x[2] * y[0];
    const V p5 = x[3] * y[2];
    const V p6 = x[2] * y[1];
    const V p7 = x[3] * y[3];

    out[0] = p0 + p1;
    out[1] = p2 + p3;
    out[2] = p4 + p5;
    out[3] = p6 + p7;
