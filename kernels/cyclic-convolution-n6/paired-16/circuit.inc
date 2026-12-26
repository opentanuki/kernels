/* Generated from circuit C001295, cyclic-convolution-paired-16-n6.txt by
 * tools/circuit_body.py: 16 products and 34 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w), with 3 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V t0 = x[0] + x[3];
    const V t1 = x[4] + x[1];
    const V t2 = x[2] + x[5];
    const V t3 = y[0] + y[3];
    const V t4 = y[4] + y[1];
    const V t5 = y[2] + y[5];

    const V p1 = t0 * t3;
    const V p2 = t1 * t4;
    const V p3 = t2 * t5;

    const V t9 = p1 + p2 + p3;
    const V t10 = t1 - t2;
    const V t11 = t4 - t5;

    const V p4 = t10 * t11;

    const V t13 = t9 - p4;
    const V t14 = t0 - t1;
    const V t15 = t3 - t4;

    const V p5 = t14 * t15;

    const V t17 = t9 - p5;

    const V p6 = t0 * t5;
    const V p7 = t2 * t3;

    const V t20 = p2 + p6 + p7;
    const V t21 = x[0] - x[3];
    const V t22 = x[4] - x[1];
    const V t23 = x[2] - x[5];
    const V t24 = y[0] - y[3];
    const V t25 = y[4] - y[1];
    const V t26 = y[2] - y[5];

    const V p8 = t21 * t24;
    const V p9 = t22 * t26;
    const V p10 = t23 * t25;

    const V t30 = p8 + p9 + p10;

    const V p11 = t21 * t25;
    const V p12 = t22 * t24;
    const V p13 = t23 * t26;

    const V t34 = p11 + p12 + p13;

    const V p14 = t21 * t26;
    const V p15 = t22 * t25;
    const V p16 = t23 * t24;

    const V t38 = p14 + p15 + p16;
    const V t39 = OT_FMA(0.5f*t13, t30, 0.5f);
    const V t40 = OT_FMA(0.5f*t17, t34, 0.5f);
    const V t41 = OT_FMA(0.5f*t20, t38, 0.5f);
    out[0] = t39;
    out[1] = t17 - t40;
    out[2] = t41;
    out[3] = t13 - t39;
    out[4] = t40;
    out[5] = t20 - t41;
