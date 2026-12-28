/* Generated from circuit C003982,
 * polynomial-multiplication-reversed-derivative-8-m4-n4.txt by
 * tools/circuit_body.py: 8 products and 31 linear gates, of which 6 are
 * weighted gates OT_FMA(v, u, w), with 6 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V t0 = x[3] + x[1];
    const V t1 = x[2] + x[0];
    const V t2 = OT_FMA(0.5f*x[3], x[1], 2);
    const V t3 = OT_FMA(x[2], x[0], 4);
    const V t4 = y[3] + y[1];
    const V t5 = y[2] + y[0];
    const V t6 = OT_FMA(y[1], y[3], 0.25f);
    const V t7 = OT_FMA(0.5f*y[2], y[0], 2);

    const V p1 = x[3] * y[3];
    const V p2 = x[0] * y[0];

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
    const V p7 = x[2] * y[3];
    const V p8 = x[3] * y[2];

    const V t24 = p7 + p8;
    const V t25 = p3 - p4;
    const V t26 = 0.5f*t25;
    const V t27 = p3 - t26;
    const V t28 = t27 - p1 - p2;
    const V t29 = t26 - t24;
    const V t30 = p5 + p6;
    const V t31 = p5 - p6;
    const V t32 = OT_FMA(OT_FMA(t30, p2, -16), p1, -0.25f) - t28;
    const V t33 = OT_RATIO(1, 3)*t32;
    const V t34 = t25 - 1.5f*t24;
    const V t35 = t31 - t34;
    const V t36 = OT_RATIO(1, 6)*t35;
    out[0] = p2;
    out[1] = t36;
    out[2] = t33;
    out[3] = t29 - t36;
    out[4] = t28 - t33;
    out[5] = t24;
    out[6] = p1;
