/* Generated from circuit C001215, cyclic-convolution-thirds-12-n6.txt by
 * tools/circuit_body.py: 12 products and 60 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 3 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V t0 = x[0] - x[4];
    const V t1 = y[0] - y[4];

    const V p1 = t0 * t1;

    const V t3 = x[4] - x[2];
    const V t4 = y[4] - y[2];

    const V p2 = t3 * t4;

    const V t6 = x[0] - x[2];
    const V t7 = y[0] - y[2];

    const V p3 = t6 * t7;

    const V t9 = x[0] + x[4] + x[2];
    const V t10 = y[0] + y[4] + y[2];

    const V p4 = t9 * t10;

    const V t12 = p4 + p1 + p2 + p3;
    const V t13 = OT_RATIO(1, 3)*t12;
    const V t14 = t13 - p2;
    const V t15 = t13 - p1;
    const V t16 = t13 - p3;
    const V t17 = x[3] - x[1];
    const V t18 = y[3] - y[1];

    const V p5 = t17 * t18;

    const V t20 = x[1] - x[5];
    const V t21 = y[1] - y[5];

    const V p6 = t20 * t21;

    const V t23 = x[3] - x[5];
    const V t24 = y[3] - y[5];

    const V p7 = t23 * t24;

    const V t26 = x[3] + x[1] + x[5];
    const V t27 = y[3] + y[1] + y[5];

    const V p8 = t26 * t27;

    const V t29 = p8 + p5 + p6 + p7;
    const V t30 = OT_RATIO(1, 3)*t29;
    const V t31 = t30 - p6;
    const V t32 = t30 - p5;
    const V t33 = t30 - p7;
    const V t34 = x[0] + x[3];
    const V t35 = x[4] + x[1];
    const V t36 = x[2] + x[5];
    const V t37 = y[0] + y[3];
    const V t38 = y[4] + y[1];
    const V t39 = y[2] + y[5];
    const V t40 = t34 - t35;
    const V t41 = t37 - t38;

    const V p9 = t40 * t41;

    const V t43 = t35 - t36;
    const V t44 = t38 - t39;

    const V p10 = t43 * t44;

    const V t46 = t34 - t36;
    const V t47 = t37 - t39;

    const V p11 = t46 * t47;

    const V t49 = t34 + t35 + t36;
    const V t50 = t37 + t38 + t39;

    const V p12 = t49 * t50;

    const V t52 = p12 + p9 + p10 + p11;
    const V t53 = OT_RATIO(1, 3)*t52;
    const V t54 = t53 - p10;
    const V t55 = t53 - p9;
    const V t56 = t53 - p11;
    const V t57 = t14 + t31;
    const V t58 = t15 + t32;
    const V t59 = t16 + t33;
    out[0] = t57;
    out[1] = t55 - t58;
    out[2] = t59;
    out[3] = t54 - t57;
    out[4] = t58;
    out[5] = t56 - t59;
