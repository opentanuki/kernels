/* Generated from circuit C002641,
 * metacyclic-group-algebra-multiplication-9-products-m1-n4-r0-t0.txt by
 * tools/circuit_body.py: 9 products and 19 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V u0 = x[0] - x[2];
    const V u1 = x[1] - x[3];
    const V u2 = u0 + u1;
    const V u3 = x[1] - x[2];
    const V v0 = y[0] + y[2];
    const V v1 = y[0] + y[3];
    const V v2 = y[2] + y[3];
    const V v3 = y[1] + y[3] + v0;

    const V p0 = u2 * y[0];
    const V p1 = u2 * y[2];
    const V p2 = u3 * v0;
    const V p3 = u0 * v1;
    const V p4 = u1 * v2;
    const V p5 = x[3] * v3;
    const V p6 = x[2] * v3;
    const V p7 = x[1] * v3;
    const V p8 = x[0] * v3;

    const V y0 = p0 - p2;
    const V y1 = p1 - p2;
    out[0] = p4 + p5 + y0;
    out[1] = p8 - p3 - y1;
    out[2] = p7 - p4 + y1;
    out[3] = p3 + p6 - y0;
