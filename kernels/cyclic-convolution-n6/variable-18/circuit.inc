/* Generated from circuit C001177, cyclic-convolution-variable-18-n6.txt by
 * tools/circuit_body.py: 18 products and 38 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V t0 = x[0] + x[3];
    const V t1 = x[4] + x[1];
    const V t2 = x[2] + x[5];
    const V t3 = x[3] + x[1];
    const V t4 = t0 + t1;
    const V t5 = x[5] + t3;
    const V t6 = t2 + t4;
    const V t7 = y[0] - y[3];
    const V t8 = y[0] - y[2];
    const V t9 = y[3] - y[5];
    const V t10 = t8 + t9;
    const V t11 = y[0] - y[4];
    const V t12 = y[3] - y[1];
    const V t13 = t11 + t12;
    const V t14 = y[4] + y[2];
    const V t15 = y[1] + y[5];
    const V t16 = t14 - t15;

    const V p1 = x[2] * t12;
    const V p2 = x[5] * t11;
    const V p3 = t2 * t13;
    const V p4 = x[2] * t8;
    const V p5 = x[5] * t9;
    const V p6 = t2 * t10;
    const V p7 = x[4] * t9;
    const V p8 = x[1] * t8;
    const V p9 = t1 * t10;
    const V p10 = x[0] * t11;
    const V p11 = x[3] * t12;
    const V p12 = t0 * t13;
    const V p13 = t5 * t16;
    const V p14 = t6 * t14;
    const V p15 = t6 * t15;
    const V p16 = t5 * t7;
    const V p17 = t6 * y[0];
    const V p18 = t6 * y[3];

    const V t35 = p4 + p5 + p10 + p11;
    const V t36 = p16 + t35;
    const V t37 = p18 + t36;
    const V t38 = p17 - t36;
    const V t39 = p6 + p12 - t37;
    const V t40 = p1 + p2 + p7 + p8;
    const V t41 = p3 + p9 - t38;
    const V t42 = p13 + t40;
    const V t43 = t35 + t40;
    out[0] = t43 - t41;
    out[1] = -t39;
    out[2] = p14 + t41 - t42;
    out[3] = t37 - t43;
    out[4] = t38;
    out[5] = p15 + t39 + t42;
