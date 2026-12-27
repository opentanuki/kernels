/* Generated from circuit C003324,
 * quaternion-multiplication-howell-lafon-eight-products.txt by
 * tools/circuit_body.py: 8 products and 40 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w), with 4 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V p1 = x[0] * y[0];
    const V p2 = x[3] * y[2];
    const V p3 = x[1] * y[3];
    const V p4 = x[2] * y[1];

    const V u1 = x[0] + x[1] + x[2] + x[3];
    const V u2 = x[0] + x[1] - x[2] - x[3];
    const V u3 = x[0] - x[1] + x[2] - x[3];
    const V u4 = x[0] - x[1] - x[2] + x[3];
    const V v1 = y[0] + y[1] + y[2] + y[3];
    const V v2 = y[0] + y[1] - y[2] - y[3];
    const V v3 = y[0] - y[1] + y[2] - y[3];
    const V v4 = y[0] - y[1] - y[2] + y[3];

    const V p5 = u1 * v1;
    const V p6 = u2 * v2;
    const V p7 = u3 * v3;
    const V p8 = u4 * v4;

    const V s1 = p5 + p6 + p7 + p8;
    const V s2 = p5 + p6 - p7 - p8;
    const V s3 = p5 - p6 + p7 - p8;
    const V s4 = p5 - p6 - p7 + p8;
    out[0] = OT_FMA(2*p1, s1, -0.25f);
    out[1] = OT_FMA(-2*p2, s2, 0.25f);
    out[2] = OT_FMA(-2*p3, s3, 0.25f);
    out[3] = OT_FMA(-2*p4, s4, 0.25f);
