/* Generated from circuit C000600,
 * polynomial-multiplication-quadratic-eight-m4-n4.txt by
 * tools/circuit_body.py: 8 products and 40 linear gates, of which 7 are
 * weighted gates OT_FMA(v, u, w), with 5 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V t0 = x[0] + x[2];
    const V t1 = x[1] + x[3];
    const V t2 = t0 + x[3];
    const V t3 = t1 - x[0];
    const V t4 = t3 + t2;
    const V t5 = y[0] + y[2];
    const V t6 = y[1] + y[3];
    const V t7 = t5 + y[3];
    const V t8 = t6 - y[0];
    const V t9 = t8 + t7;

    const V p1 = x[0] * y[0];
    const V p2 = x[3] * y[3];

    const V t12 = t0 + t1;
    const V t13 = t5 + t6;

    const V p3 = t12 * t13;

    const V t15 = t0 - t1;
    const V t16 = t5 - t6;

    const V p4 = t15 * t16;

    const V t18 = OT_FMA(OT_FMA(x[0], t4, 4), x[1], -2);
    const V t19 = OT_FMA(OT_FMA(y[0], t9, 4), y[1], -2);

    const V p5 = t18 * t19;
    const V p6 = t2 * t7;
    const V p7 = t4 * t9;
    const V p8 = t3 * t8;

    const V t24 = p3 + p4;
    const V t25 = 0.5f*t24;
    const V t26 = p3 - t25;
    const V t27 = OT_FMA(p6 + p7 - t25, p2, -4);
    const V t28 = p7 - p8 - t26 + p1 - 3*p2;
    const V t29 = p3 + t25;
    const V t30 = OT_FMA(p5 + 3*p1 - 60*p2, t29, -2);
    const V t31 = OT_RATIO(1, 6)*t30;
    const V t32 = t31 - t27 - t28;
    const V t33 = t28 - t32;
    const V t34 = OT_FMA(-t31, t27, 2);
    out[0] = p1;
    out[1] = t26 - t34;
    out[2] = t25 - p1 - p2 - t33;
    out[3] = t34 - t32;
    out[4] = t33;
    out[5] = t32;
    out[6] = p2;
