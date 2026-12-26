/* Generated from circuit C001220, cyclic-convolution-variable-17-n6.txt by
 * tools/circuit_body.py: 17 products and 40 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V t0 = x[2] + x[5];
    const V t1 = x[0] + x[2];
    const V t2 = x[3] + x[5];
    const V t3 = t1 - t2;
    const V t4 = x[4] + x[2];
    const V t5 = x[1] + x[5];
    const V t6 = t4 + t5;
    const V t7 = x[0] + t4;
    const V t8 = x[3] + t5;
    const V t9 = y[0] - y[2];
    const V t10 = y[3] - y[5];
    const V t11 = t9 - t10;
    const V t12 = y[0] - y[4];
    const V t13 = y[3] - y[1];
    const V t14 = t12 - t13;
    const V t15 = y[4] + y[2];
    const V t16 = y[1] + y[5];
    const V t17 = y[4] - y[2];
    const V t18 = t11 - t14;

    const V p1 = x[2] * t18;
    const V p2 = x[5] * t18;
    const V p3 = t0 * t17;
    const V p4 = t4 * t11;
    const V p5 = t5 * t11;
    const V p6 = t6 * t9;
    const V p7 = t1 * t13;
    const V p8 = t2 * t12;
    const V p9 = t3 * t14;
    const V p10 = t7 * t15;
    const V p11 = t7 * t16;
    const V p12 = t8 * t15;
    const V p13 = t8 * t16;
    const V p14 = t7 * y[0];
    const V p15 = t7 * y[3];
    const V p16 = t8 * y[0];
    const V p17 = t8 * y[3];

    const V t36 = p15 + p16;
    const V t37 = p14 + p17;
    const V t38 = p7 + p8;
    const V t39 = p9 - t37;
    const V t40 = p3 + t38;
    const V t41 = p1 - t40;
    const V t42 = p2 - t40;
    const V t43 = p6 + t38;
    const V t44 = p4 + t36 - t43;
    const V t45 = p5 - t43;
    out[0] = t37 + t45 - t42;
    out[1] = t36 + t41;
    out[2] = p10 + p13 + t39 - t45;
    out[3] = t44 - t41;
    out[4] = t42 - t39;
    out[5] = p11 + p12 - t44;
