/* Generated from circuit C005486,
 * quaternion-sandwich-product-17-products.txt by tools/circuit_body.py: 17
 * products and 28 linear gates, of which 6 are weighted gates OT_FMA(v, u,
 * w), with 0 separate scalings and 3 negations. Inputs x, y and output out. */
    const V u0 = x[1] + x[3];
    const V u1 = x[1] + x[2];
    const V u2 = x[0] - x[3];
    const V u3 = x[0] + x[3];
    const V u4 = x[1] - x[3];
    const V u5 = u2 - u1;
    const V v0 = y[0] + y[2];
    const V v1 = v0 - y[1];
    const V v2 = OT_FMA(v1, y[2], -2);

    const V m0 = x[3] * v0;
    const V m1 = x[2] * y[1];
    const V m2 = u4 * y[0];
    const V m3 = u0 * y[2];
    const V m4 = u1 * v2;
    const V m5 = u5 * y[2];
    const V m6 = x[0] * y[1];
    const V m7 = u3 * v1;

    const V t0 = m2 + m1;
    const V t1 = m3 - m6;
    const V t2 = m7 - m5;
    const V t3 = t0 + t1;
    const V t4 = m0 + t0;
    const V t5 = OT_FMA(m4, m1, 2) - m5;
    const V t6 = OT_FMA(t2, t1, -2);
    const V t7 = OT_FMA(t5, t4, -2);
    const V t8 = OT_FMA(-t2, m0, 2);
    const V t9 = OT_FMA(t3, t4, -2);

    const V z0 = x[2] * t5;
    const V z1 = x[2] * t6;
    const V z2 = u1 * t3;
    const V z3 = x[1] * t7;
    const V z4 = x[0] * t8;
    const V z5 = x[0] * t7;
    const V z6 = x[3] * t6;
    const V z7 = u2 * t9;
    const V z8 = u5 * t4;

    const V w0 = z7 + z8;
    out[0] = -z0 - z4 - w0;
    out[1] = z3 + z6 - w0;
    out[2] = -z1 - z2 - z5 - z8;
