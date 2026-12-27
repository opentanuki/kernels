/* Generated from circuit C002949,
 * hermitian-rank-three-jordan-product-10-products-m1-2.txt by
 * tools/circuit_body.py: 10 products and 55 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w), with 15 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V t0 = x[5] + x[4] + x[3];
    const V t1 = x[0] - x[5];
    const V t2 = t0 + t1;
    const V t3 = x[1] - x[4];
    const V t4 = t0 + t3;
    const V t5 = x[2] - x[3];
    const V t6 = t0 + t5;
    const V t7 = OT_RATIO(2, 3)*t2;
    const V t8 = OT_RATIO(2, 3)*t4;
    const V t9 = OT_RATIO(2, 3)*t6;
    const V t10 = t7 - x[3];
    const V t11 = t8 - x[5];
    const V t12 = t9 - x[4];
    const V t13 = t7 - x[4];
    const V t14 = t8 - x[3];
    const V t15 = t9 - x[5];
    const V t16 = t7 - x[0];
    const V t17 = t8 - x[1];
    const V t18 = t9 - x[2];
    const V t19 = y[5] + y[4] + y[3];
    const V t20 = y[0] - y[5];
    const V t21 = t19 + t20;
    const V t22 = y[1] - y[4];
    const V t23 = t19 + t22;
    const V t24 = y[2] - y[3];
    const V t25 = t19 + t24;
    const V t26 = OT_RATIO(2, 3)*t21;
    const V t27 = OT_RATIO(2, 3)*t23;
    const V t28 = OT_RATIO(2, 3)*t25;
    const V t29 = t26 - y[3];
    const V t30 = t27 - y[5];
    const V t31 = t28 - y[4];
    const V t32 = t26 - y[4];
    const V t33 = t27 - y[3];
    const V t34 = t28 - y[5];
    const V t35 = t26 - y[0];
    const V t36 = t27 - y[1];
    const V t37 = t28 - y[2];

    const V t38 = t10 * t29;
    const V t39 = t11 * t30;
    const V t40 = t12 * t31;
    const V t41 = t13 * t32;
    const V t42 = t14 * t33;
    const V t43 = t15 * t34;
    const V t44 = t16 * t35;
    const V t45 = t17 * t36;
    const V t46 = t18 * t37;
    const V t47 = t0 * t19;

    const V t48 = t38 + t41;
    const V t49 = t44 + t48;
    const V t50 = t39 + t42;
    const V t51 = t45 + t50;
    const V t52 = t40 + t43;
    const V t53 = t46 + t52;
    const V t54 = t49 + 3*t44;
    const V t55 = t51 + 3*t45;
    const V t56 = t53 + 3*t46;
    const V t57 = OT_FMA(-t54, t47, 2) - t55 - t56;
    const V t58 = t40 + t42;
    const V t59 = t57 + t54 + 3*t58;
    out[5] = 0.25f*t59;
    const V t61 = t38 + t43;
    const V t62 = t57 + t55 + 3*t61;
    out[4] = 0.25f*t62;
    const V t64 = t39 + t41;
    const V t65 = t57 + t56 + 3*t64;
    out[3] = 0.25f*t65;
    out[0] = t49;
    out[1] = t51;
    out[2] = t53;
