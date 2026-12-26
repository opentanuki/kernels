/* Generated from circuit C000703,
 * quaternion-sandwich-product-21-products.txt by tools/circuit_body.py: 21
 * products and 15 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 2 separate scalings and 0 negations. Inputs x, y and output out. */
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
    const V h = 2*d;
    const V w = 2*x[0];

    const V p0 = x[2] * y[2];
    const V q0 = x[3] * y[1];

    const V x0 = p0 - q0;

    const V r0 = e * y[0];
    const V u0 = x[1] * h;
    const V v0 = x0 * w;

    out[0] = r0 + u0 + v0;

    const V p1 = x[3] * y[0];
    const V q1 = x[1] * y[2];

    const V x1 = p1 - q1;

    const V r1 = e * y[1];
    const V u1 = x[2] * h;
    const V v1 = x1 * w;

    out[1] = r1 + u1 + v1;

    const V p2 = x[1] * y[1];
    const V q2 = x[2] * y[0];

    const V x2 = p2 - q2;

    const V r2 = e * y[2];
    const V u2 = x[3] * h;
    const V v2 = x2 * w;

    out[2] = r2 + u2 + v2;
