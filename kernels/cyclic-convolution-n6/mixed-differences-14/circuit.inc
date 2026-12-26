/* Generated from circuit C001248,
 * cyclic-convolution-mixed-differences-14-n6.txt by tools/circuit_body.py:
 * 14 products and 44 linear gates, of which 2 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V t0 = x[0] - x[2];
    const V t1 = x[2] - x[4];
    const V t2 = x[0] - x[4];
    const V t3 = x[4] - x[5];
    const V t4 = x[2] + x[5];
    const V t5 = x[1] - x[2];
    const V t6 = t5 + t3;
    const V t7 = x[0] + x[3];
    const V t8 = t7 + t6;
    const V t9 = t7 - t4;
    const V t10 = t6 - t9;
    const V t11 = y[1] + y[2];
    const V t12 = y[1] - y[3];
    const V t13 = y[3] - y[5];
    const V t14 = y[2] - y[5];
    const V t15 = y[1] - y[5];
    const V t16 = y[0] - y[2];
    const V t17 = t16 - t13;
    const V t18 = y[1] - y[4];
    const V t19 = t18 - t17;
    const V t20 = t18 + t14;
    const V t21 = t17 + t20;

    const V p1 = t1 * t21;
    const V p2 = t10 * t21;
    const V p3 = t6 * t20;
    const V p4 = t9 * t17;
    const V p5 = t10 * t15;
    const V p6 = t0 * t20;
    const V p7 = t3 * t14;
    const V p8 = t6 * t13;
    const V p9 = t9 * t12;
    const V p10 = x[0] * t19;
    const V p11 = t8 * y[3];
    const V p12 = t8 * t19;
    const V p13 = t4 * t11;
    const V p14 = t2 * t17;

    const V t36 = p7 - p10 - p14;
    const V t37 = p11 + p13 + t36;
    const V t38 = t37 + p9;
    const V t39 = p8 - t37;
    const V t40 = p6 - t39;
    const V t41 = p14 + t40;
    const V t42 = OT_FMA(p12, t36, 2) + p4 - p3;
    const V t43 = OT_FMA(p2, t39, 2) + t42;
    const V t44 = p5 + p9;
    const V t45 = p1 + t40;
    out[0] = t41;
    out[1] = t38 - t42;
    out[2] = t44 + t45;
    out[3] = p3 - t41 - t43;
    out[4] = t38;
    out[5] = t44 - p4 - t43 - t45;
