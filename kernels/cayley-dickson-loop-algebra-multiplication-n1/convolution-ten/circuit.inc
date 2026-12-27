/* Generated from circuit C001830,
 * cayley-dickson-loop-algebra-multiplication-convolution-ten-n1.txt by
 * tools/circuit_body.py: 10 products and 17 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V u0 = x[2] - x[3];
    const V u1 = x[1] - x[3];
    const V u2 = x[0] - x[1];
    const V u3 = x[0] - x[2];
    const V v0 = y[2] - y[3];
    const V v1 = y[1] - y[3];
    const V v2 = y[0] - y[1];
    const V v3 = y[0] - y[2];

    const V p0 = x[1] * y[1];
    const V p1 = x[2] * y[2];
    const V p2 = u3 * v3;
    const V p3 = x[0] * y[0];
    const V p4 = x[3] * y[3];
    const V p5 = u1 * v1;
    const V p6 = u2 * v2;
    const V p7 = u0 * v0;
    const V p8 = u3 * v1;
    const V p9 = u1 * v3;

    const V h0 = p0 + p1 + p3 + p4;
    const V h1 = h0 - p6 - p7;
    out[3] = h1 - p8 - p9;
    out[2] = h0 - p2;
    out[1] = h1;
    out[0] = h0 - p5;
