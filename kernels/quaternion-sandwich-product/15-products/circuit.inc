/* Generated from circuit C002331,
 * quaternion-sandwich-product-15-products.txt by tools/circuit_body.py: 15
 * products and 30 linear gates, of which 6 are weighted gates OT_FMA(v, u,
 * w), with 0 separate scalings and 1 negation. Inputs x, y and output out. */
    const V u0 = x[1] + x[2];
    const V u1 = x[0] + x[3];
    const V u2 = x[0] - x[2];
    const V u3 = x[1] - x[3];
    const V u4 = x[0] - x[3];
    const V u5 = u4 - u0;
    const V v0 = y[0] + y[2];
    const V v1 = y[1] - y[2];
    const V v2 = y[0] - v1;
    const V v3 = OT_FMA(v2, y[2], -2);

    const V m0 = x[3] * v0;
    const V m1 = x[2] * y[1];
    const V m2 = u3 * y[0];
    const V m3 = u0 * v3;
    const V m4 = u5 * y[2];
    const V m5 = u2 * v1;
    const V m6 = u1 * v2;

    const V t0 = m5 + m4;
    const V t1 = OT_FMA(m3, m1, 2) - m4;
    const V t2 = m0 + m1 + m2;
    const V t3 = m2 - t0;
    const V t4 = OT_FMA(t3, t2, -2);
    const V t5 = OT_FMA(m3 - m6, t0, -2);
    const V t6 = OT_FMA(t5, t1, -2);
    const V t7 = t2 - t1;
    const V t8 = t1 + t4;

    const V z0 = x[3] * t5;
    const V z1 = x[2] * t6;
    const V z2 = u1 * t3;
    const V z3 = x[0] * t5;
    const V z4 = u2 * t7;
    const V z5 = u5 * t8;
    const V z6 = u0 * t4;
    const V z7 = u3 * t2;

    const V w0 = z7 - z4;
    const V w1 = z6 + w0;
    out[0] = z2 + w0 - z3;
    out[1] = OT_FMA(-z0 - z5, z4, -2) - w1;
    out[2] = z1 - w1;
