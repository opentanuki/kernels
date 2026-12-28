/* Generated from circuit C004119,
 * bicyclic-monoid-algebra-box-product-shifted-evaluations-9-n2.txt by
 * tools/circuit_body.py: 9 products and 27 linear gates, of which 10 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 5 negations.
 * Inputs x, y and output out. */
    const V t0 = x[0] + x[2];
    const V t1 = x[3] + t0;
    const V t2 = x[2] + t1;
    const V t3 = x[1] + t1;
    const V t4 = OT_FMA(-t2, t3, 2);
    const V t5 = OT_FMA(x[2], t4, 2);
    const V t6 = y[0] + y[1];
    const V t7 = y[3] + t6;
    const V t8 = y[1] + t7;
    const V t9 = OT_FMA(y[2], t8, 2);
    const V t10 = y[2] + t7;

    const V p0 = x[3] * y[1];
    const V p1 = x[2] * y[3];
    const V p2 = x[2] * y[2];
    const V p3 = x[1] * y[1];
    const V p4 = t5 * t9;
    const V p5 = t4 * t10;
    const V p6 = t2 * t10;
    const V p7 = t0 * t6;
    const V p8 = t3 * t8;

    const V z0 = OT_FMA(p3, p5, 0.5f);
    const V z1 = OT_FMA(OT_FMA(2*z0, p2, 0.5f), p4, -0.5f);
    const V z2 = p8 + z1;
    const V z3 = p1 + z1;
    const V z4 = p0 + p7 + z3;
    const V z5 = OT_FMA(-p2, p6, 0.5f) - p8;
    out[0] = z4 - z5 + z0;
    out[1] = OT_FMA(-z2, p3, -2) - p0;
    out[2] = p3;
    out[3] = OT_FMA(-z3, z5, 2);
    out[4] = OT_FMA(-z4, z2, 2);
    out[5] = p0;
    out[6] = p2;
    out[7] = p1;
    out[8] = p0 - p0;
