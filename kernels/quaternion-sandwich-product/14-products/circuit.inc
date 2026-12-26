/* Generated from circuit C000658,
 * quaternion-sandwich-product-14-products.txt by tools/circuit_body.py: 14
 * products and 31 linear gates, of which 6 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V u0 = x[0] + x[3];
    const V u1 = x[1] - x[3];
    const V u2 = x[0] - x[2];
    const V u3 = x[1] + x[2];
    const V u4 = x[0] - x[3];
    const V u5 = u4 - u3;
    const V v0 = y[0] + y[2];
    const V v1 = y[1] - y[2];
    const V v2 = y[0] - v1;
    const V v3 = OT_FMA(v2, y[2], -2);

    const V m0 = x[3] * v0;
    const V m1 = x[2] * y[1];
    const V m2 = u1 * y[0];
    const V m3 = u3 * v3;
    const V m4 = u5 * y[2];
    const V m5 = u2 * v1;
    const V m6 = u0 * v2;

    const V t0 = m2 + m0;
    const V t1 = m1 + t0;
    const V t2 = m4 + m5;
    const V t3 = t2 - m2;
    const V t4 = OT_FMA(m6, t2, 2);
    const V t5 = t4 - m3;
    const V t6 = m4 - m3;
    const V t7 = OT_FMA(t6, m1, -2);
    const V t8 = t5 - t3;
    const V t9 = OT_FMA(t3, t1, 2);
    const V t10 = OT_FMA(t5, t7, -2);
    const V t11 = t1 + t7;
    const V t12 = t9 + t7;

    const V z0 = x[3] * t5;
    const V z1 = x[2] * t10;
    const V z2 = u0 * t8;
    const V z3 = u2 * t11;
    const V z4 = u5 * t12;
    const V z5 = u3 * t9;
    const V z6 = u1 * t1;

    const V w0 = z3 + z5 - z6;
    const V w1 = z0 + w0;
    out[0] = z2 + z5 - w1;
    out[1] = OT_FMA(z4, z3, -2) + w1;
    out[2] = w0 - z1;
