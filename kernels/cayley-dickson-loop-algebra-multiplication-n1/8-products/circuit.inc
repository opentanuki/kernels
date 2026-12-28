/* Generated from circuit C004368,
 * cayley-dickson-loop-algebra-multiplication-8-products-n1.txt by
 * tools/circuit_body.py: 8 products and 21 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V u0 = x[0] - x[2];
    const V u1 = x[1] + x[2];
    const V u2 = x[0] + x[3];
    const V u3 = x[1] - x[3];
    const V u4 = x[3] - u1;
    const V u5 = u1 - u2;
    const V v0 = y[0] + y[2];
    const V v1 = y[1] - y[2];
    const V v2 = y[1] + y[3];
    const V v3 = y[2] - y[3];
    const V v4 = v0 - v2;

    const V p0 = x[0] * v4;
    const V p1 = x[1] * v4;
    const V p2 = u0 * v3;
    const V p3 = u1 * v0;
    const V p4 = u2 * v2;
    const V p5 = u3 * v1;
    const V p6 = u4 * v4;
    const V p7 = u5 * y[3];

    const V m0 = p3 - p7;
    const V m1 = p4 + p7;
    const V m2 = p0 - p2;
    out[0] = m1 + m2;
    const V m3 = p5 + p1;
    out[1] = m1 + m3;
    const V m4 = p2 - p1;
    out[2] = m0 + m4;
    const V m5 = p6 - p5;
    out[3] = m0 + m5;
