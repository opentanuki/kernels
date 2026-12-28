/* Generated from circuit C003932,
 * polynomial-multiplication-six-integers-7-m4-n4.txt by
 * tools/circuit_body.py: 7 products and 42 linear gates, of which 5 are
 * weighted gates OT_FMA(v, u, w), with 13 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V t0 = x[0] + x[2];
    const V t1 = x[1] + x[3];
    const V t2 = t0 + t1;
    const V t3 = t0 - t1;
    const V t4 = OT_FMA(2*x[1], x[3], 8);
    const V t5 = OT_FMA(x[0], x[2], 4);
    const V t6 = t5 + t4;
    const V t7 = t5 - t4;
    const V t8 = t3 - x[0] + t4;
    const V t9 = t7 + 5*t8;
    const V t10 = y[0] + y[2];
    const V t11 = y[1] + y[3];
    const V t12 = t10 + t11;
    const V t13 = t10 - t11;
    const V t14 = OT_FMA(2*y[1], y[3], 8);
    const V t15 = OT_FMA(y[0], y[2], 4);
    const V t16 = t15 + t14;
    const V t17 = t15 - t14;
    const V t18 = t13 - y[0] + t14;
    const V t19 = t17 + 5*t18;

    const V p1 = x[0] * y[0];
    const V p2 = x[3] * y[3];
    const V p3 = t2 * t12;
    const V p4 = t3 * t13;
    const V p5 = t6 * t16;
    const V p6 = t7 * t17;
    const V p7 = t9 * t19;

    const V t27 = p3 + p4;
    const V t28 = 0.5f*t27;
    const V t29 = p3 - t28;
    const V t30 = t28 - p1 - p2;
    const V t31 = 3*t30 + 63*p2;
    const V t32 = p5 - p3 - t31;
    const V t33 = p6 - p4 - t31;
    const V t34 = t32 + t33;
    const V t35 = OT_RATIO(1, 24)*t34;
    const V t36 = OT_FMA(t32 - t33, t29, -2);
    const V t37 = OT_RATIO(1, 12)*t36;
    const V t38 = t32 + t30;
    const V t39 = p7 - p6 - 5*t38 - 665*p2;
    const V t40 = OT_RATIO(1, 120)*t39;
    const V t41 = t37 - 5*t40;
    out[0] = p1;
    out[1] = t29 - t41 - t40;
    out[2] = t30 - t35;
    out[3] = t41;
    out[4] = t35;
    out[5] = t40;
    out[6] = p2;
