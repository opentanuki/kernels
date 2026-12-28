/* Generated from circuit C003559,
 * constacyclic-convolution-8-products-c-1-n4.txt by tools/circuit_body.py: 8
 * products and 26 linear gates, of which 6 are weighted gates OT_FMA(v, u,
 * w), with 2 separate scalings and 1 negation. Inputs x, y and output out. */
    const V u0 = OT_FMA(2*x[3], x[2], 2);
    const V u1 = x[1] - x[3];
    const V u2 = x[2] + x[0];
    const V u3 = u0 + u1;
    const V u4 = u2 - u0;
    const V u5 = u1 + x[0];
    const V u6 = x[1] + u2;
    const V v0 = y[3] + y[2];
    const V v1 = y[0] - y[1];
    const V v2 = y[0] - y[2];
    const V v3 = OT_FMA(0.5f*y[2], y[0], 0.5f);
    const V v4 = v1 - v0;
    const V v5 = OT_FMA(v4, y[2], 2);
    const V v6 = OT_FMA(v4, y[1], 2);

    const V p0 = u2 * v2;
    const V p1 = x[3] * v5;
    const V p2 = u4 * v3;
    const V p3 = u5 * v0;
    const V p4 = x[2] * v1;
    const V p5 = u1 * y[3];
    const V p6 = u6 * v6;
    const V p7 = u3 * y[1];

    const V h2 = OT_FMA(p2, p0, 0.5f);
    const V h4 = p1 + h2;
    const V h5 = p3 - p4;
    const V h7 = p7 + h4;
    out[0] = h4 - p5;
    out[1] = p6 + h5 - h7;
    out[2] = OT_FMA(-p0, p4, 2) + h7;
    out[3] = p0 - h2 + h5 - p5;
