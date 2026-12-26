/* Generated from circuit C002629,
 * metacyclic-group-algebra-multiplication-10-products-m1-n4-r0-t0.txt by
 * tools/circuit_body.py: 10 products and 17 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V u0 = x[0] + x[2];
    const V u1 = x[1] + x[3];
    const V u2 = u0 + u1;
    const V v0 = y[1] - y[3];
    const V v1 = y[0] - y[2];
    const V v2 = y[2] - y[3];
    const V v3 = y[0] + y[1];

    const V p0 = x[0] * v0;
    const V p1 = x[1] * v1;
    const V p2 = x[1] * v0;
    const V p3 = x[2] * v1;
    const V p4 = u0 * y[1];
    const V p5 = u0 * v2;
    const V p6 = u1 * y[0];
    const V p7 = u1 * v2;
    const V p8 = u2 * v3;
    const V p9 = u2 * y[2];

    const V y0 = p2 + p3;
    const V y1 = p4 + p6;
    const V y2 = p0 + p1;
    out[0] = p8 - y0 - y1;
    out[1] = p9 - p5 + y2;
    out[2] = p9 - p7 + y0;
    out[3] = y1 - y2;
