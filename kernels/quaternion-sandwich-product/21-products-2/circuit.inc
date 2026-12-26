/* Generated from circuit C000717,
 * quaternion-sandwich-product-21-products-2.txt by tools/circuit_body.py: 21
 * products and 15 linear gates, of which 3 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V s = x[0] + x[1];
    const V t = x[0] - x[1];

    const V e0 = s * t;
    const V e1 = x[2] * x[2];
    const V e2 = x[3] * x[3];

    const V e = e0 - e1 - e2;

    const V d0 = x[1] * y[0];
    const V d1 = x[2] * y[1];
    const V d2 = x[3] * y[2];

    const V d = d0 + d1 + d2;

    const V p0 = x[2] * y[2];
    const V q0 = x[3] * y[1];

    const V x0 = p0 - q0;

    const V r0 = e * y[0];
    const V u0 = x[1] * d;
    const V v0 = x0 * x[0];

    const V z0 = u0 + v0;
    out[0] = OT_FMA(r0, z0, 2);

    const V p1 = x[3] * y[0];
    const V q1 = x[1] * y[2];

    const V x1 = p1 - q1;

    const V r1 = e * y[1];
    const V u1 = x[2] * d;
    const V v1 = x1 * x[0];

    const V z1 = u1 + v1;
    out[1] = OT_FMA(r1, z1, 2);

    const V p2 = x[1] * y[1];
    const V q2 = x[2] * y[0];

    const V x2 = p2 - q2;

    const V r2 = e * y[2];
    const V u2 = x[3] * d;
    const V v2 = x2 * x[0];

    const V z2 = u2 + v2;
    out[2] = OT_FMA(r2, z2, 2);
