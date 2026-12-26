/* Generated from circuit C001166, cyclic-convolution-five-pairs-20-n6.txt by
 * tools/circuit_body.py: 20 products and 36 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V t0 = x[0] - x[4];
    const V t1 = x[3] - x[1];
    const V t2 = y[0] - y[4];
    const V t3 = y[3] - y[1];

    const V p1 = t0 * t2;
    const V p2 = t1 * t3;

    const V t6 = p1 + p2;

    const V p3 = t0 * t3;
    const V p4 = t1 * t2;

    const V t9 = p3 + p4;
    const V t10 = x[4] - x[2];
    const V t11 = x[1] - x[5];
    const V t12 = y[4] - y[2];
    const V t13 = y[1] - y[5];

    const V p5 = t10 * t12;
    const V p6 = t11 * t13;

    const V t16 = p5 + p6;

    const V p7 = t10 * t13;
    const V p8 = t11 * t12;

    const V t19 = p7 + p8;
    const V t20 = x[0] - x[2];
    const V t21 = x[3] - x[5];
    const V t22 = y[0] - y[2];
    const V t23 = y[3] - y[5];

    const V p9 = t20 * t22;
    const V p10 = t21 * t23;

    const V t26 = p9 + p10;

    const V p11 = t20 * t23;
    const V p12 = t21 * t22;

    const V t29 = p11 + p12;
    const V t30 = t0 + x[2];
    const V t31 = t1 + x[5];

    const V p13 = t30 * y[4];
    const V p14 = t31 * y[1];

    const V t34 = p13 + p14;

    const V p15 = t30 * y[1];
    const V p16 = t31 * y[4];

    const V t37 = p15 + p16;
    const V t38 = y[0] + y[2];
    const V t39 = y[3] + y[5];

    const V p17 = x[4] * t38;
    const V p18 = x[1] * t39;

    const V t42 = p17 + p18;

    const V p19 = x[4] * t39;
    const V p20 = x[1] * t38;

    const V t45 = p19 + p20;
    const V t46 = t34 + t42;
    const V t47 = t37 + t45;
    const V t48 = t46 + t6;
    const V t49 = t47 + t9;
    const V t50 = t46 + t16;
    const V t51 = t47 + t19;
    const V t52 = t48 + t16;
    const V t53 = t49 + t19;
    const V t54 = t52 - t26;
    const V t55 = t53 - t29;
    out[0] = t48;
    out[1] = t51;
    out[2] = t54;
    out[3] = t49;
    out[4] = t50;
    out[5] = t55;
