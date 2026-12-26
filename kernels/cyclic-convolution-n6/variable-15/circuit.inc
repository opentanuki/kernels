/* Generated from circuit C001172, cyclic-convolution-variable-15-n6.txt by
 * tools/circuit_body.py: 15 products and 42 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V t0 = x[2] + x[5];
    const V t1 = x[0] + x[2];
    const V t2 = x[3] + x[5];
    const V t3 = t1 - t2;
    const V t4 = x[4] + x[2];
    const V t5 = x[1] + x[5];
    const V t6 = t4 - t5;
    const V t7 = x[0] + t4;
    const V t8 = x[3] + t5;
    const V t9 = t7 - t8;
    const V t10 = y[0] - y[3];
    const V t11 = y[0] - y[2];
    const V t12 = y[3] - y[5];
    const V t13 = t11 - t12;
    const V t14 = y[0] - y[4];
    const V t15 = y[3] - y[1];
    const V t16 = t14 - t15;
    const V t17 = y[4] + y[2];
    const V t18 = y[1] + y[5];
    const V t19 = t17 + t18;
    const V t20 = y[4] - y[2];
    const V t21 = t13 - t16;

    const V p1 = x[2] * t21;
    const V p2 = x[5] * t21;
    const V p3 = t0 * t20;
    const V p4 = t4 * t12;
    const V p5 = t5 * t11;
    const V p6 = t6 * t13;
    const V p7 = t1 * t15;
    const V p8 = t2 * t14;
    const V p9 = t3 * t16;
    const V p10 = t8 * t19;
    const V p11 = t9 * t17;
    const V p12 = t9 * t18;
    const V p13 = t7 * y[3];
    const V p14 = t8 * y[0];
    const V p15 = t9 * t10;

    const V t37 = p13 + p14;
    const V t38 = p7 + p8 - t37;
    const V t39 = p9 - p15;
    const V t40 = p3 + t38;
    const V t41 = p1 - t40;
    const V t42 = p2 - t40;
    const V t43 = p4 + p5 + t38;
    const V t44 = p10 + t43;
    const V t45 = t37 - t43;
    out[0] = p15 + t45 - t42 - p6;
    out[1] = t41;
    out[2] = p11 + t39 + p6 + t44;
    out[3] = t45 - t41;
    out[4] = t42 - t39;
    out[5] = p12 + t44;
