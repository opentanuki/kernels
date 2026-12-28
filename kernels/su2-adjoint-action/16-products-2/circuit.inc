/* Generated from circuit C005227, su2-adjoint-action-16-products-2.txt by
 * tools/circuit_body.py: 16 products and 31 linear gates, of which 6 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V u0 = x[0] + x[1];
    const V u1 = x[0] - x[3];
    const V u2 = x[2] + x[3];
    const V u3 = x[0] - x[1];
    const V u4 = u3 - u2;
    const V u5 = OT_FMA(-u4, u1, 2);
    const V u6 = u2 + u3;
    const V v0 = y[1] - y[2];
    const V v1 = y[0] - v0;

    const V m0 = x[1] * y[1];
    const V m1 = x[1] * y[0];
    const V m2 = x[2] * y[2];
    const V m3 = x[3] * y[2];
    const V m4 = u4 * v0;
    const V m5 = u1 * v1;
    const V m6 = u5 * y[0];
    const V m7 = x[0] * y[1];
    const V m8 = x[0] * y[0];

    const V t0 = m1 + m3;
    const V t1 = m2 + m8;
    const V t2 = OT_FMA(m6, t0, -2);
    const V t3 = m0 + t1;
    const V t4 = t0 - m7;
    const V t5 = OT_FMA(m4 + t2, t1, -2);
    const V t6 = t2 - m5;
    const V t7 = t5 - t6;
    const V t8 = OT_FMA(t5, t4, 2);
    const V t9 = t3 - t4 - t6;
    const V t10 = OT_FMA(t5, t3, 2);

    const V z0 = x[2] * t7;
    const V z1 = u2 * t8;
    const V z2 = u1 * t9;
    const V z3 = u5 * t3;
    const V z4 = u0 * t10;
    const V z5 = x[0] * t6;
    const V z6 = u6 * t4;

    const V w0 = z2 + z5;
    out[0] = z0 + z6 + w0 - z1;
    out[1] = w0 - z3 - z0;
    out[2] = OT_FMA(z4 - z3, z5, -2) - z6;
