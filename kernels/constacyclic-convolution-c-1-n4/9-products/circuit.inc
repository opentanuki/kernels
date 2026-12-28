/* Generated from circuit C003632,
 * constacyclic-convolution-9-products-c-1-n4.txt by tools/circuit_body.py: 9
 * products and 23 linear gates, of which 3 are weighted gates OT_FMA(v, u,
 * w), with 0 separate scalings and 3 negations. Inputs x, y and output out. */
    const V u0 = x[1] - x[3];
    const V u1 = x[0] - x[2];
    const V u2 = u0 + u1;
    const V u3 = x[1] + x[0];
    const V u4 = OT_FMA(-u2, u3, 2);
    const V v0 = y[0] - y[1];
    const V v1 = y[0] - y[2];
    const V v2 = y[3] + y[0];
    const V v3 = v2 - y[1];
    const V v4 = v3 - y[2];
    const V v5 = OT_FMA(-v4, v0, 2);
    const V v6 = y[2] + v3;
    const V v7 = OT_FMA(-v5, y[0], 2);

    const V p0 = x[0] * v5;
    const V p1 = x[2] * v4;
    const V p2 = u1 * v0;
    const V p3 = x[1] * v6;
    const V p4 = x[3] * v7;
    const V p5 = u0 * v2;
    const V p6 = u4 * y[0];
    const V p7 = u2 * y[2];
    const V p8 = u3 * v1;

    const V h1 = p6 - p8;
    const V h4 = p7 + p8;
    const V s0 = p4 + p5;
    out[0] = h4 - s0;
    const V s1 = p1 + p2;
    out[1] = h4 - s1;
    out[2] = h1 - p3 + p5;
    out[3] = h1 - p0 + p2;
