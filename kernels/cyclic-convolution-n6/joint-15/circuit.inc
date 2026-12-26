/* Generated from circuit C001306, cyclic-convolution-joint-15-n6.txt by
 * tools/circuit_body.py: 15 products and 43 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V t0 = x[0] + x[2];
    const V t1 = x[4] + x[2];
    const V t2 = x[0] + t1;
    const V t3 = x[3] + x[5];
    const V t4 = x[1] + x[5];
    const V t5 = x[3] + t4;
    const V t6 = x[2] + x[5];
    const V t7 = t0 + t3;
    const V t8 = t1 + t4;
    const V t9 = t2 + t5;
    const V t10 = y[0] - y[2];
    const V t11 = y[0] - y[4];
    const V t12 = y[4] + y[2];
    const V t13 = y[4] - y[2];
    const V t14 = y[3] - y[5];
    const V t15 = y[3] - y[1];
    const V t16 = y[1] + y[5];
    const V t17 = y[1] - y[5];
    const V t18 = y[0] + y[3];
    const V t19 = t10 + t14;
    const V t20 = t11 + t15;
    const V t21 = t12 + t16;
    const V t22 = t19 - t20;

    const V p1 = x[2] * t13;
    const V p2 = t1 * t10;
    const V p3 = t0 * t11;
    const V p4 = t2 * t12;
    const V p5 = t2 * y[0];
    const V p6 = x[5] * t17;
    const V p7 = t4 * t14;
    const V p8 = t3 * t15;
    const V p9 = t5 * t16;
    const V p10 = t5 * y[3];
    const V p11 = t6 * t22;
    const V p12 = t8 * t19;
    const V p13 = t7 * t20;
    const V p14 = t9 * t21;
    const V p15 = t9 * t18;

    const V t38 = p13 - p15;
    const V t39 = p5 + p10;
    const V t40 = p3 + p8 - t39;
    const V t41 = p1 + p6;
    const V t42 = p2 + p7;
    const V t43 = p4 + p9 + t40 + t42;
    const V t44 = t40 + t41;
    const V t45 = t39 + t41 - t42;
    out[0] = t45;
    out[1] = t44 - t38 - p11;
    out[2] = t43;
    out[3] = p15 + p11 - p12 - t45;
    out[4] = -t44;
    out[5] = p14 + t38 + p12 - t43;
