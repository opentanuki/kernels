/* Generated from circuit C001188, cyclic-convolution-paired-8-n6.txt by
 * tools/circuit_body.py: 8 products and 50 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w), with 5 separate scalings and 0 negations.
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

    const V t15 = t0 + t1 + t2;
    const V t16 = t3 + t4 + t5;

    const V p4 = t15 * t16;

    const V t18 = p4 + p1 + p2 + p3;
    const V t19 = OT_RATIO(1, 3)*t18;
    const V t20 = t19 - p2;
    const V t21 = t19 - p1;
    const V t22 = t19 - p3;
    const V t23 = x[0] - x[3];
    const V t24 = x[4] - x[1];
    const V t25 = x[2] - x[5];
    const V t26 = y[0] - y[3];
    const V t27 = y[4] - y[1];
    const V t28 = y[2] - y[5];
    const V t29 = t23 - t24;
    const V t30 = t26 - t27;

    const V p5 = t29 * t30;

    const V t32 = t24 - t25;
    const V t33 = t27 - t28;

    const V p6 = t32 * t33;

    const V t35 = t23 - t25;
    const V t36 = t26 - t28;

    const V p7 = t35 * t36;

    const V t38 = t23 + t24 + t25;
    const V t39 = t26 + t27 + t28;

    const V p8 = t38 * t39;

    const V t41 = p8 + p5 + p6 + p7;
    const V t42 = OT_RATIO(1, 3)*t41;
    const V t43 = t42 - p6;
    const V t44 = t42 - p5;
    const V t45 = t42 - p7;
    const V t46 = OT_FMA(0.5f*t20, t43, 0.5f);
    const V t47 = OT_FMA(0.5f*t21, t44, 0.5f);
    const V t48 = OT_FMA(0.5f*t22, t45, 0.5f);
    out[0] = t46;
    out[1] = t21 - t47;
    out[2] = t48;
    out[3] = t20 - t46;
    out[4] = t47;
    out[5] = t22 - t48;
