/* Generated from circuit C006112,
 * cayley-dickson-multiplication-10-products-n2.txt by tools/circuit_body.py:
 * 10 products and 22 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V u0 = x[2] + x[0];
    const V u1 = x[3] + x[0];
    const V u2 = x[2] + x[1];
    const V u3 = x[1] - x[3];
    const V v0 = y[1] + y[0];
    const V v1 = y[2] + y[0];
    const V v2 = y[1] - y[3];
    const V v3 = y[3] - y[2];

    const V p0 = x[1] * y[3];
    const V p1 = x[0] * y[0];
    const V p2 = u0 * v1;
    const V p3 = x[2] * y[2];
    const V p4 = x[3] * y[1];
    const V p5 = u1 * v0;
    const V p6 = u2 * v3;
    const V p7 = u3 * v1;
    const V p8 = u0 * v2;
    const V p9 = u3 * v2;

    const V h0 = p0 - p6 - p3;
    const V h1 = p3 + p0;
    const V h2 = p4 + p1 - p5;
    const V h3 = p1 - p4;
    out[0] = h3 - p9 - h1;
    out[1] = p7 - h2 - h0;
    out[2] = p2 - h3 - h1;
    out[3] = h0 - p8 - h2;
