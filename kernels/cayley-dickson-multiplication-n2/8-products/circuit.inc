/* Generated from circuit C005635,
 * cayley-dickson-multiplication-8-products-n2.txt by tools/circuit_body.py:
 * 8 products and 28 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V u0 = x[1] + x[0];
    const V u1 = x[2] - x[3];
    const V u2 = u1 + u0;
    const V u3 = u0 - u1;
    const V u4 = x[2] + x[0];
    const V u5 = x[3] + x[0];
    const V u6 = x[2] + x[1];
    const V u7 = x[3] + x[1];
    const V v0 = y[1] + y[0];
    const V v1 = y[3] - y[2];
    const V v2 = v1 + v0;
    const V v3 = y[0] - y[2];
    const V v4 = y[3] - y[1];
    const V v5 = v4 + y[2];
    const V v6 = v5 + y[0];
    const V v7 = y[3] + y[2];

    const V p0 = x[2] * v6;
    const V p1 = x[3] * v2;
    const V p2 = u2 * v0;
    const V p3 = u3 * v7;
    const V p4 = u7 * y[3];
    const V p5 = u6 * v4;
    const V p6 = u5 * v3;
    const V p7 = u4 * y[0];

    const V h0 = p5 - p4;
    const V h1 = p0 - p7;
    out[0] = h0 - h1;
    out[1] = p2 + p1 + h0 - p7;
    out[2] = p7 + p1 - p6 - p4;
    out[3] = p6 + p3 + h1 - p4;
