/* Generated from circuit C004858, cyclic-convolution-18-products-n6.txt by
 * tools/circuit_body.py: 18 products and 38 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V t0 = x[5] - x[3];
    const V t1 = x[4] + x[2];
    const V t2 = x[3] - x[1];
    const V t3 = x[5] + x[1];
    const V t4 = x[2] - x[0];
    const V t5 = x[3] - x[0];
    const V t6 = x[4] - x[0];
    const V t7 = t1 - t3;
    const V t8 = t2 - t6;
    const V t9 = t0 + t4;
    const V t10 = y[4] - y[2];
    const V t11 = y[5] - y[2];
    const V t12 = y[3] - y[1];
    const V t13 = y[4] - y[1];
    const V t14 = y[5] + t12;
    const V t15 = t10 - y[0];
    const V t16 = t11 + t13;
    const V t17 = t14 + t15;
    const V t18 = t11 - t17;

    const V p1 = t6 * t18;
    const V p2 = t2 * t18;
    const V p3 = t8 * t12;
    const V p4 = t0 * t16;
    const V p5 = t4 * t16;
    const V p6 = t9 * t10;
    const V p7 = t4 * t18;
    const V p8 = t0 * t18;
    const V p9 = t9 * t12;
    const V p10 = t2 * t16;
    const V p11 = t6 * t16;
    const V p12 = t8 * t10;
    const V p13 = t7 * t13;
    const V p14 = t1 * y[1];
    const V p15 = t3 * y[4];
    const V p16 = t5 * t17;
    const V p17 = x[0] * t14;
    const V p18 = x[3] * t15;

    const V t37 = p14 + p15 + p17 - p18;
    const V t38 = p13 + p16;
    const V t39 = p12 + t37;
    const V t40 = p3 + p6 - t37;
    const V t41 = p9 + t37;
    out[0] = t38 + t39 - p10;
    out[1] = p5 - p2 - t40;
    out[2] = p7 + t38 + t41;
    out[3] = p11 + t39;
    out[4] = p1 + p4 + t38 - t40;
    out[5] = p8 + t41;
