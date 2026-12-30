/* Generated from circuit C012459,
 * general-linear-group-multiplication-direct-n2.txt by
 * tools/circuit_body.py: 9 products and 4 linear gates, of which 0 are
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

    out[4] = x[4] * y[4];
