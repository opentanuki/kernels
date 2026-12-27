/* Generated from circuit C001838,
 * cayley-dickson-loop-algebra-multiplication-parity-eleven-n1.txt by
 * tools/circuit_body.py: 11 products and 16 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V u0 = x[3] + x[1];
    const V u1 = x[2] + x[0];
    const V u2 = u0 + u1;
    const V v0 = y[3] + y[1];
    const V v1 = y[2] + y[0];
    const V v2 = v0 + v1;

    const V p0 = x[0] * y[0];
    const V p1 = x[1] * y[3];
    const V p2 = x[2] * y[2];
    const V p3 = x[3] * y[1];
    const V p4 = x[0] * y[1];
    const V p5 = x[1] * y[0];
    const V p6 = x[2] * y[3];
    const V p7 = x[3] * y[2];
    const V p8 = u2 * v2;
    const V p9 = u1 * v0;
    const V p10 = u0 * v1;

    const V h0 = p0 + p1 + p2 + p3;
    const V h1 = p4 + p5 + p6 + p7;
    const V h2 = p9 + p10;
    out[3] = h2 - h1;
    out[2] = p8 - h0 - h2;
    out[1] = h1;
    out[0] = h0;
