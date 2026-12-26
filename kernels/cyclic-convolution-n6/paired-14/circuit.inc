/* Generated from circuit C001281, cyclic-convolution-paired-14-n6.txt by
 * tools/circuit_body.py: 14 products and 37 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w), with 3 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V t0 = x[0] + x[3];
    const V t1 = x[4] + x[1];
    const V t2 = x[2] + x[5];
    const V t3 = y[0] + y[3];
    const V t4 = y[4] + y[1];
    const V t5 = y[2] + y[5];
    const V t6 = t0 - t1;
    const V t7 = t3 - t4;

    const V p1 = t6 * t7;

    const V t9 = t1 - t2;
    const V t10 = t4 - t5;

    const V p2 = t9 * t10;

    const V t12 = t0 - t2;
    const V t13 = t3 - t5;

    const V p3 = t12 * t13;

    const V t15 = t6 + t2;

    const V p4 = t15 * t4;

    const V t17 = t3 + t5;

    const V p5 = t1 * t17;

    const V t19 = p4 + p5;
    const V t20 = t19 + p1;
    const V t21 = t19 + p2;
    const V t22 = t20 + p2 - p3;
    const V t23 = x[0] - x[3];
    const V t24 = x[4] - x[1];
    const V t25 = x[2] - x[5];
    const V t26 = y[0] - y[3];
    const V t27 = y[4] - y[1];
    const V t28 = y[2] - y[5];

    const V p6 = t23 * t26;
    const V p7 = t24 * t28;
    const V p8 = t25 * t27;

    const V t32 = p6 + p7 + p8;

    const V p9 = t23 * t27;
    const V p10 = t24 * t26;
    const V p11 = t25 * t28;

    const V t36 = p9 + p10 + p11;

    const V p12 = t23 * t28;
    const V p13 = t24 * t27;
    const V p14 = t25 * t26;

    const V t40 = p12 + p13 + p14;
    const V t41 = OT_FMA(0.5f*t20, t32, 0.5f);
    const V t42 = OT_FMA(0.5f*t21, t36, 0.5f);
    const V t43 = OT_FMA(0.5f*t22, t40, 0.5f);
    out[0] = t41;
    out[1] = t21 - t42;
    out[2] = t43;
    out[3] = t20 - t41;
    out[4] = t42;
    out[5] = t22 - t43;
