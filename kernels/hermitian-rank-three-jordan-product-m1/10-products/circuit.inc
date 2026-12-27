/* Generated from circuit C002932,
 * hermitian-rank-three-jordan-product-10-products-m1.txt by
 * tools/circuit_body.py: 10 products and 73 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w), with 74 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V t0 = x[5] + x[4] + x[3];
    const V t1 = x[0] + x[1] + x[2];
    const V t2 = t1 - t0;
    const V t3 = 18*t2;
    const V t4 = 6*t2;
    const V t5 = 12*t2;
    const V t6 = 14*x[0] - 63*x[5] - t3;
    const V t7 = 14*x[1] - 63*x[4] - t3;
    const V t8 = 14*x[2] - 63*x[3] - t3;
    const V t9 = 42*x[0] + 7*x[5] - t4;
    const V t10 = 42*x[1] + 7*x[4] - t4;
    const V t11 = 42*x[2] + 7*x[3] - t4;
    const V t12 = 21*x[0] + 28*x[5] - t5;
    const V t13 = 21*x[1] + 28*x[4] - t5;
    const V t14 = 21*x[2] + 28*x[3] - t5;
    const V t15 = y[5] + y[4] + y[3];
    const V t16 = y[0] + y[1] + y[2];
    const V t17 = t16 - t15;
    const V t18 = 18*t17;
    const V t19 = 6*t17;
    const V t20 = 12*t17;
    const V t21 = 14*y[0] - 63*y[5] - t18;
    const V t22 = 14*y[1] - 63*y[4] - t18;
    const V t23 = 14*y[2] - 63*y[3] - t18;
    const V t24 = 42*y[0] + 7*y[5] - t19;
    const V t25 = 42*y[1] + 7*y[4] - t19;
    const V t26 = 42*y[2] + 7*y[3] - t19;
    const V t27 = 21*y[0] + 28*y[5] - t20;
    const V t28 = 21*y[1] + 28*y[4] - t20;
    const V t29 = 21*y[2] + 28*y[3] - t20;

    const V t30 = t6 * t21;
    const V t31 = t7 * t22;
    const V t32 = t8 * t23;
    const V t33 = t9 * t24;
    const V t34 = t10 * t25;
    const V t35 = t11 * t26;
    const V t36 = t12 * t27;
    const V t37 = t13 * t28;
    const V t38 = t14 * t29;
    const V t39 = t0 * t15;

    const V t40 = OT_FMA(9*t30 - 5*t33, t36, 16);
    const V t41 = OT_FMA(9*t31 - 5*t34, t37, 16);
    const V t42 = OT_FMA(9*t32 - 5*t35, t38, 16);
    const V t43 = t40 + t41 + t42;
    const V t44 = 288120*t39 - 6*t43;
    const V t45 = -7*t30 + 35*t33 - 28*t36 + t43;
    out[0] = OT_RATIO(1, 48020)*t45;
    const V t47 = 189*t30 + 35*t33 - 224*t36 + t44;
    out[5] = OT_RATIO(1, 576240)*t47;
    const V t49 = -7*t31 + 35*t34 - 28*t37 + t43;
    out[1] = OT_RATIO(1, 48020)*t49;
    const V t51 = 189*t31 + 35*t34 - 224*t37 + t44;
    out[4] = OT_RATIO(1, 576240)*t51;
    const V t53 = -7*t32 + 35*t35 - 28*t38 + t43;
    out[2] = OT_RATIO(1, 48020)*t53;
    const V t55 = 189*t32 + 35*t35 - 224*t38 + t44;
    out[3] = OT_RATIO(1, 576240)*t55;
