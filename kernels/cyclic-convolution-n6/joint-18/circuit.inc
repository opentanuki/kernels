/* Generated from circuit C001160, cyclic-convolution-joint-18-n6.txt by
 * tools/circuit_body.py: 18 products and 39 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V t0 = x[0] + x[4];
    const V t1 = x[2] + t0;
    const V t2 = x[3] + x[1];
    const V t3 = x[5] + t2;
    const V t4 = x[0] + x[3];
    const V t5 = x[4] + x[1];
    const V t6 = x[2] + x[5];
    const V t7 = t1 + t3;
    const V t8 = y[0] - y[2];
    const V t9 = y[0] - y[4];
    const V t10 = y[4] + y[2];
    const V t11 = y[3] - y[5];
    const V t12 = y[3] - y[1];
    const V t13 = y[1] + y[5];
    const V t14 = y[0] + y[3];
    const V t15 = t8 + t11;
    const V t16 = t9 + t12;
    const V t17 = t10 + t13;

    const V p1 = x[2] * t9;
    const V p2 = x[2] * t8;
    const V p3 = x[4] * t8;
    const V p4 = x[0] * t9;
    const V p5 = t1 * t10;
    const V p6 = t1 * y[0];
    const V p7 = x[5] * t12;
    const V p8 = x[5] * t11;
    const V p9 = x[1] * t11;
    const V p10 = x[3] * t12;
    const V p11 = t3 * t13;
    const V p12 = t3 * y[3];
    const V p13 = t6 * t16;
    const V p14 = t6 * t15;
    const V p15 = t5 * t15;
    const V p16 = t4 * t16;
    const V p17 = t7 * t17;
    const V p18 = t7 * t14;

    const V t36 = p14 + p16 - p18;
    const V t37 = p13 + p15;
    const V t38 = p6 + p12;
    const V t39 = p2 + p4 + p8 + p10 - t38;
    const V t40 = p1 + p3 + p7 + p9;
    const V t41 = p5 + p11 + t39 + t40;
    const V t42 = t38 - t40;
    out[0] = t42;
    out[1] = t39 - t36;
    out[2] = t41;
    out[3] = p18 - t37 - t42;
    out[4] = -t39;
    out[5] = p17 + t36 + t37 - t41;
