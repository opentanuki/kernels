/* Generated from circuit C006389,
 * cayley-dickson-multiplication-9-products-n2.txt by tools/circuit_body.py:
 * 9 products and 25 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V u0 = x[1] + x[0];
    const V u1 = x[3] + x[2];
    const V u2 = u1 + u0;
    const V u3 = u0 - u1;
    const V u4 = x[2] + x[0];
    const V u5 = x[2] + x[1];
    const V v0 = y[1] + y[0];
    const V v1 = y[0] - y[2];
    const V v2 = y[3] + y[1];
    const V v3 = v2 + v1;
    const V v4 = y[2] + y[0];
    const V v5 = y[3] + y[2];

    const V p0 = u1 * v3;
    const V p1 = x[1] * y[1];
    const V p2 = u5 * v2;
    const V p3 = x[0] * v4;
    const V p4 = u4 * y[2];
    const V p5 = u3 * v0;
    const V p6 = u2 * v5;
    const V p7 = x[3] * y[3];
    const V p8 = x[3] * v1;

    const V h0 = p7 + p2 - p1;
    const V h1 = p7 + p1;
    const V h2 = p8 - p4;
    const V h3 = p3 - p4;
    out[0] = h3 - h1;
    out[1] = p5 + p0 - h3 - h1;
    out[2] = p0 - h2 - h0;
    out[3] = p6 + h2 - h0;
