/* Generated from circuit C003654,
 * constacyclic-convolution-8-products-c-1-n4-2.txt by tools/circuit_body.py:
 * 8 products and 26 linear gates, of which 4 are weighted gates OT_FMA(v, u,
 * w), with 1 separate scaling and 0 negations. Inputs x, y and output out. */
    const V u0 = OT_FMA(2*x[1], x[2], -2);
    const V u1 = x[1] - x[3];
    const V u2 = x[0] - x[2];
    const V u3 = u0 - u1;
    const V u4 = u2 - u0;
    const V u5 = x[0] - u1;
    const V u6 = x[3] + u2;
    const V v0 = y[2] - y[3];
    const V v1 = y[1] - y[3];
    const V v2 = y[3] + y[1];
    const V v3 = y[1] + y[0];
    const V v4 = v3 - v0;
    const V v5 = OT_FMA(y[0], v4, -0.5f);
    const V v6 = OT_FMA(v4, y[3], -2);

    const V p0 = x[1] * v2;
    const V p1 = u4 * v5;
    const V p2 = u5 * y[0];
    const V p3 = x[2] * y[2];
    const V p4 = u2 * v6;
    const V p5 = u6 * v1;
    const V p6 = u3 * v0;
    const V p7 = u1 * v3;

    const V h3 = p7 + p2;
    const V h4 = OT_FMA(p1, p4, 0.5f);
    const V h5 = p0 + p3;
    const V h6 = p5 + h3;
    out[0] = h3 - h5;
    out[1] = h6 - h4 - p6 - p3;
    out[2] = h6 - p4 + p3;
    out[3] = h5 - h4 + p2;
