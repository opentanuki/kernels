/* Generated from circuit C002567,
 * metacyclic-group-algebra-multiplication-8-products-m1-n4-r0-t0.txt by
 * tools/circuit_body.py: 8 products and 21 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V u0 = x[1] - x[2];
    const V u1 = x[0] - x[3];
    const V u2 = x[1] - x[3];
    const V u3 = u0 + u1;
    const V u4 = x[0] - x[2];
    const V u5 = x[0] + x[1];
    const V u6 = x[2] + x[3];
    const V v0 = y[0] + y[2];
    const V v1 = y[1] + y[3];
    const V v2 = y[1] + y[2];
    const V v3 = y[2] + y[3];
    const V v4 = v0 + v1;

    const V p0 = u0 * v0;
    const V p1 = u2 * v2;
    const V p2 = u3 * y[3];
    const V p3 = u1 * v1;
    const V p4 = u4 * v3;
    const V p5 = u5 * v4;
    const V p6 = u6 * v4;
    const V p7 = x[1] * v4;

    const V y0 = p2 - p7;
    const V y1 = p3 - y0;
    const V y2 = p0 + y0;
    out[0] = p5 - p4 - y1;
    out[1] = y1 - p1;
    out[2] = p4 - y2;
    out[3] = p1 + p6 + y2;
