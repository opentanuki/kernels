/* Generated from circuit C000557,
 * linear-cross-correlation-values-and-derivative-m4-n4.txt by
 * tools/circuit_body.py: 8 products and 31 linear gates, of which 8 are
 * weighted gates OT_FMA(v, u, w), with 6 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V t0 = x[3] + x[1];
    const V t1 = x[2] + x[0];
    const V t2 = OT_FMA(x[3], x[1], 4);
    const V t3 = OT_FMA(2*x[2], x[0], 8);
    const V t4 = y[0] + y[2];
    const V t5 = y[1] + y[3];
    const V t6 = OT_FMA(y[0], y[2], 4);
    const V t7 = OT_FMA(2*y[1], y[3], 8);

    const V p1 = x[3] * y[0];
    const V p2 = x[0] * y[3];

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
    const V p7 = x[3] * y[1];
    const V p8 = x[2] * y[0];

    const V t24 = p7 + p8;
    const V t25 = p3 + p4;
    const V t26 = 0.5f*t25;
    const V t27 = p5 + p6;
    const V t28 = 0.5f*t27;
    const V t29 = t26 - p1 - p2;
    const V t30 = p3 - t26 - t24;
    const V t31 = OT_FMA(OT_FMA(t28 - p1, p2, -64), t29, -4);
    const V t32 = OT_RATIO(1, 12)*t31;
    const V t33 = OT_FMA(OT_FMA(p5 - t28, t24, -2), t30, -8);
    const V t34 = OT_RATIO(1, 24)*t33;
    out[0] = p1;
    out[1] = t24;
    out[2] = t29 - t32;
    out[3] = t30 - t34;
    out[4] = t32;
    out[5] = t34;
    out[6] = p2;
