/* Generated from circuit C005436,
 * quaternion-sandwich-product-16-products.txt by tools/circuit_body.py: 16
 * products and 29 linear gates, of which 6 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V u0 = x[1] + x[2];
    const V u1 = x[0] + x[3];
    const V u2 = x[0] - x[2];
    const V u3 = x[1] - x[3];
    const V u4 = x[0] - x[3];
    const V u5 = u4 - u0;
    const V v0 = y[1] - y[2];
    const V v1 = y[0] - v0;
    const V v2 = OT_FMA(v1, y[2], -2);

    const V m0 = x[3] * y[2];
    const V m1 = x[2] * y[1];
    const V m2 = u3 * y[0];
    const V m3 = x[1] * y[0];
    const V m4 = u0 * v2;
    const V m5 = u5 * y[2];
    const V m6 = u2 * v0;
    const V m7 = u1 * v1;

    const V t0 = m5 + m6;
    const V t1 = t0 - m2;
    const V t2 = m4 - m5;
    const V t3 = OT_FMA(t2, m1, 2);
    const V t4 = m0 + m3;
    const V t5 = t4 + m1;
    const V t6 = t5 - t3;
    const V t7 = OT_FMA(t1, t5, 2);
    const V t8 = t3 - t7;
    const V t9 = OT_FMA(m4, t0, -2);
    const V t10 = t9 - m7;
    const V t11 = OT_FMA(t10, t3, -2);

    const V z0 = x[3] * t10;
    const V z1 = x[2] * t11;
    const V z2 = u1 * t1;
    const V z3 = x[0] * t10;
    const V z4 = u2 * t6;
    const V z5 = u5 * t8;
    const V z6 = u0 * t7;
    const V z7 = u3 * t5;

    const V w0 = z7 - z4;
    const V w1 = z6 - w0;
    out[0] = w0 - z2 - z3;
    out[1] = OT_FMA(w1 - z0 - z5, z4, -2);
    out[2] = z1 + w1;
