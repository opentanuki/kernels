/* Generated from circuit C002604,
 * metacyclic-group-algebra-multiplication-12-products-m1-n4-r0-t0.txt by
 * tools/circuit_body.py: 12 products and 14 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 2 negations.
 * Inputs x, y and output out. */
    const V u0 = x[0] - x[2];
    const V u1 = x[1] - x[3];
    const V v0 = y[0] + y[2];
    const V v1 = y[1] + y[3];

    const V p0 = x[0] * v0;
    const V p1 = x[1] * v1;
    const V p2 = u0 * y[1];
    const V p3 = u1 * y[0];
    const V p4 = x[2] * v0;
    const V p5 = x[3] * v1;
    const V p6 = u0 * y[3];
    const V p7 = u1 * y[2];
    const V p8 = x[0] * v1;
    const V p9 = x[1] * v0;
    const V p10 = u0 * y[2];
    const V p11 = u1 * y[1];

    const V y0 = p10 + p11;
    const V y1 = p8 + p9;
    out[0] = p0 + p1 - y0;
    out[1] = -p6 - p7 + y1;
    out[2] = p4 + p5 + y0;
    out[3] = -p2 - p3 + y1;
