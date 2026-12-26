/* Generated from circuit C000513,
 * polynomial-multiplication-seven-evaluations-m4-n4.txt by
 * tools/circuit_body.py: 7 products and 40 linear gates, of which 11 are
 * weighted gates OT_FMA(v, u, w), with 12 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V t0 = x[0] + x[2];
    const V t1 = x[1] + x[3];
    const V t2 = OT_FMA(x[0], x[2], 4);
    const V t3 = OT_FMA(2*x[1], x[3], 8);
    const V t4 = y[0] + y[2];
    const V t5 = y[1] + y[3];
    const V t6 = OT_FMA(y[0], y[2], 4);
    const V t7 = OT_FMA(2*y[1], y[3], 8);

    const V p1 = x[0] * y[0];
    const V p2 = x[3] * y[3];

    const V t10 = t0 + t1;
    const V t11 = t4 + t5;

    const V p3 = t10 * t11;

    const V t13 = t0 - t1;
    const V t14 = t4 - t5;

    const V p4 = t13 * t14;

    const V t16 = t2 + t3;
    const V t17 = t6 + t7;

    const V p5 = t16 * t17;

    const V t19 = t2 - t3;
    const V t20 = t6 - t7;

    const V p6 = t19 * t20;

    const V t22 = OT_FMA(OT_FMA(8*x[0], x[1], 4), x[2], 2) + x[3];
    const V t23 = OT_FMA(OT_FMA(8*y[0], y[1], 4), y[2], 2) + y[3];

    const V p7 = t22 * t23;

    const V t25 = p3 + p4;
    const V m = 0.5f*t25;
    const V t26 = p3 - m;
    const V t27 = p1 + p2;
    const V t28 = m - t27;
    const V t29 = 16*t26;
    const V t30 = OT_FMA(OT_FMA(OT_FMA(p5 + p6, p1, -2), p2, -128), t28, -8);
    const V t31 = OT_RATIO(1, 24)*t30;
    const V t32 = p7 + p5 - 10*t25 - 45*t27 - t29;
    const V t33 = OT_RATIO(1, 18)*t32;
    const V t34 = p5 - p6 - t29 + 12*t33;
    const V t35 = OT_RATIO(1, 60)*t34;
    out[0] = p1;
    out[1] = t33 - t35;
    out[2] = t28 - t31;
    out[3] = t26 - t33;
    out[4] = t31;
    out[5] = t35;
    out[6] = p2;
