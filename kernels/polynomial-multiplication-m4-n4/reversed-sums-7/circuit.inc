/* Generated from circuit C003969,
 * polynomial-multiplication-reversed-sums-7-m4-n4.txt by
 * tools/circuit_body.py: 7 products and 39 linear gates, of which 9 are
 * weighted gates OT_FMA(v, u, w), with 12 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V t0 = x[3] + x[1];
    const V t1 = x[2] + x[0];
    const V t2 = t0 + t1;
    const V t3 = t0 - t1;
    const V t4 = OT_FMA(2*x[2], x[0], 8);
    const V t5 = OT_FMA(x[3], x[1], 4);
    const V t6 = t5 + t4;
    const V t7 = t5 - t4;
    const V t8 = OT_FMA(x[2], x[3], 2);
    const V t9 = t0 + t2;
    const V t10 = y[3] + y[1];
    const V t11 = y[2] + y[0];
    const V t12 = t10 + t11;
    const V t13 = t10 - t11;
    const V t14 = OT_FMA(2*y[2], y[0], 8);
    const V t15 = OT_FMA(y[3], y[1], 4);
    const V t16 = t15 + t14;
    const V t17 = t15 - t14;
    const V t18 = OT_FMA(y[2], y[3], 2);
    const V t19 = t10 + t12;

    const V p1 = x[3] * y[3];
    const V p2 = x[0] * y[0];
    const V p3 = t2 * t12;
    const V p4 = t3 * t13;
    const V p5 = t6 * t16;
    const V p6 = t7 * t17;

    const V t26 = 3*t8 + t9;
    const V t27 = 3*t18 + t19;

    const V p7 = t26 * t27;

    const V t29 = p3 + p4;
    const V t30 = 0.5f*t29;
    const V t31 = p3 - t30;
    const V t32 = p1 + p2;
    const V t33 = t30 - t32;
    const V t34 = OT_FMA(OT_FMA(OT_FMA(p5 + p6, p1, -2), p2, -128), t33, -8);
    const V t35 = OT_RATIO(1, 24)*t34;
    const V t36 = 16*t31;
    const V t37 = p5 - t36;
    const V t38 = p7 - 45*t32 + t37 - 20*t30;
    const V t39 = OT_RATIO(1, 18)*t38;
    const V t40 = t37 - p6 + 12*t39;
    const V t41 = OT_RATIO(1, 60)*t40;
    out[0] = p2;
    out[1] = t41;
    out[2] = t35;
    out[3] = t31 - t39;
    out[4] = t33 - t35;
    out[5] = t39 - t41;
    out[6] = p1;
