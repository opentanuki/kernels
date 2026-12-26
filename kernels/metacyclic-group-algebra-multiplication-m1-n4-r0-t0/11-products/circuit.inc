/* Generated from circuit C002635,
 * metacyclic-group-algebra-multiplication-11-products-m1-n4-r0-t0.txt by
 * tools/circuit_body.py: 11 products and 16 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V u0 = x[1] + x[3];
    const V u1 = x[0] + u0;
    const V u2 = x[0] - x[2];
    const V v0 = y[0] - y[2];
    const V v1 = y[1] - y[3];
    const V v2 = y[0] - y[3];

    const V p0 = x[1] * v0;
    const V p1 = x[1] * v1;
    const V p2 = x[2] * y[1];
    const V p3 = x[2] * y[2];
    const V p4 = x[3] * v0;
    const V p5 = x[3] * v1;
    const V p6 = u0 * v2;
    const V p7 = u1 * y[0];
    const V p8 = u1 * y[3];
    const V p9 = u2 * v0;
    const V p10 = u2 * v1;

    const V y0 = p3 - p6;
    const V y1 = p7 + y0;
    const V y2 = p2 + p6;
    const V y3 = p8 + y2;
    out[0] = p5 + y1;
    out[1] = p10 - p4 + y3;
    out[2] = p1 - p9 + y1;
    out[3] = y3 - p0;
