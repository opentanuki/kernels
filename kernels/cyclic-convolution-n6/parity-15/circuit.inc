/* Generated from circuit C001312, cyclic-convolution-parity-15-n6.txt by
 * tools/circuit_body.py: 15 products and 51 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V t0 = x[0] - x[4];
    const V t1 = y[0] - y[4];

    const V p1 = t0 * t1;

    const V t3 = x[4] - x[2];
    const V t4 = y[4] - y[2];

    const V p2 = t3 * t4;

    const V t6 = x[0] - x[2];
    const V t7 = y[0] - y[2];

    const V p3 = t6 * t7;

    const V t9 = t0 + x[2];

    const V p4 = t9 * y[4];

    const V t11 = y[0] + y[2];

    const V p5 = x[4] * t11;

    const V t13 = p4 + p5;
    const V t14 = t13 + p1;
    const V t15 = t13 + p2;
    const V t16 = t14 + p2 - p3;
    const V t17 = x[3] - x[1];
    const V t18 = y[3] - y[1];

    const V p6 = t17 * t18;

    const V t20 = x[1] - x[5];
    const V t21 = y[1] - y[5];

    const V p7 = t20 * t21;

    const V t23 = x[3] - x[5];
    const V t24 = y[3] - y[5];

    const V p8 = t23 * t24;

    const V t26 = t17 + x[5];

    const V p9 = t26 * y[1];

    const V t28 = y[3] + y[5];

    const V p10 = x[1] * t28;

    const V t30 = p9 + p10;
    const V t31 = t30 + p6;
    const V t32 = t30 + p7;
    const V t33 = t31 + p7 - p8;
    const V t34 = x[0] + x[3];
    const V t35 = x[4] + x[1];
    const V t36 = x[2] + x[5];
    const V t37 = y[0] + y[3];
    const V t38 = y[4] + y[1];
    const V t39 = y[2] + y[5];
    const V t40 = t34 - t35;
    const V t41 = t37 - t38;

    const V p11 = t40 * t41;

    const V t43 = t35 - t36;
    const V t44 = t38 - t39;

    const V p12 = t43 * t44;

    const V t46 = t34 - t36;
    const V t47 = t37 - t39;

    const V p13 = t46 * t47;

    const V t49 = t40 + t36;

    const V p14 = t49 * t38;

    const V t51 = t37 + t39;

    const V p15 = t35 * t51;

    const V t53 = p14 + p15;
    const V t54 = t53 + p11;
    const V t55 = t53 + p12;
    const V t56 = t54 + p12 - p13;
    const V t57 = t14 + t31;
    const V t58 = t15 + t32;
    const V t59 = t16 + t33;
    out[0] = t57;
    out[1] = t55 - t58;
    out[2] = t59;
    out[3] = t54 - t57;
    out[4] = t58;
    out[5] = t56 - t59;
