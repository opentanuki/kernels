/* Generated from circuit C002535, su2-adjoint-action-17-products-2.txt by
 * tools/circuit_body.py: 17 products and 28 linear gates, of which 6 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 3 negations.
 * Inputs x, y and output out. */
    const V u0 = x[1] + x[3];
    const V u1 = x[1] - x[2];
    const V u2 = x[0] - x[3];
    const V u3 = u1 + u2;
    const V u4 = OT_FMA(u3, x[1], -2);
    const V u5 = OT_FMA(-u3, x[0], 2);
    const V v0 = y[0] - y[1];
    const V v1 = y[0] + y[2];
    const V v2 = v1 - y[1];
    const V v3 = OT_FMA(-v2, y[0], 2);

    const V m0 = x[2] * v2;
    const V m1 = u1 * v1;
    const V m2 = u0 * y[0];
    const V m3 = x[3] * v3;
    const V m4 = u4 * v0;
    const V m5 = u2 * y[1];
    const V m6 = u5 * y[2];

    const V t0 = m2 - m1;
    const V t1 = m5 - m1;
    const V t2 = t0 - m0;
    const V t3 = m6 - t0;
    const V t4 = m3 + t3;
    const V t5 = m6 - t1;
    const V t6 = OT_FMA(t1, m2, 2);
    const V t7 = m4 + t6;
    const V t8 = OT_FMA(t7, t2, -2);
    const V t9 = OT_FMA(-t5, t4, 2);

    const V z0 = x[1] * t8;
    const V z1 = x[1] * t9;
    const V z2 = x[2] * t7;
    const V z3 = x[2] * t5;
    const V z4 = u1 * t2;
    const V z5 = x[3] * t9;
    const V z6 = x[3] * t8;
    const V z7 = u2 * t4;
    const V z8 = x[0] * t5;
    const V z9 = x[0] * t7;

    const V w0 = z7 - z4;
    out[0] = z1 + z3 + z9 - z6;
    out[1] = w0 - z0 - z8;
    out[2] = z5 + w0 - z2;
