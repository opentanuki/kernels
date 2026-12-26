/* Generated from circuit C001208, cyclic-convolution-three-averages-n6.txt
 * by tools/circuit_body.py: 18 products and 30 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 3 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V t0 = x[0] + x[3];
    const V t1 = x[4] + x[1];
    const V t2 = x[2] + x[5];
    const V t3 = y[0] + y[3];
    const V t4 = y[4] + y[1];
    const V t5 = y[2] + y[5];

    const V p1 = t0 * t3;
    const V p2 = t1 * t5;
    const V p3 = t2 * t4;

    const V t9 = p1 + p2 + p3;

    const V p4 = t0 * t4;
    const V p5 = t1 * t3;
    const V p6 = t2 * t5;

    const V t13 = p4 + p5 + p6;

    const V p7 = t0 * t5;
    const V p8 = t1 * t4;
    const V p9 = t2 * t3;

    const V t17 = p7 + p8 + p9;
    const V t18 = x[0] - x[3];
    const V t19 = x[4] - x[1];
    const V t20 = x[2] - x[5];
    const V t21 = y[0] - y[3];
    const V t22 = y[4] - y[1];
    const V t23 = y[2] - y[5];

    const V p10 = t18 * t21;
    const V p11 = t19 * t23;
    const V p12 = t20 * t22;

    const V t27 = p10 + p11 + p12;

    const V p13 = t18 * t22;
    const V p14 = t19 * t21;
    const V p15 = t20 * t23;

    const V t31 = p13 + p14 + p15;

    const V p16 = t18 * t23;
    const V p17 = t19 * t22;
    const V p18 = t20 * t21;

    const V t35 = p16 + p17 + p18;
    const V t36 = t9 + t27;
    const V t37 = 0.5f*t36;
    const V t38 = t13 + t31;
    const V t39 = 0.5f*t38;
    const V t40 = t17 + t35;
    const V t41 = 0.5f*t40;
    out[0] = t37;
    out[1] = t13 - t39;
    out[2] = t41;
    out[3] = t9 - t37;
    out[4] = t39;
    out[5] = t17 - t41;
