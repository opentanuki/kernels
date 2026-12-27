/* Generated from circuit C002972,
 * hermitian-rank-three-jordan-product-12-products-m1.txt by
 * tools/circuit_body.py: 12 products and 42 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w), with 3 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V t0 = x[4] + x[3];
    const V t1 = x[3] + x[5];
    const V t2 = x[5] + x[4];
    const V t3 = x[0] + x[4];
    const V t4 = x[1] + x[3];
    const V t5 = x[2] + x[5];
    const V t6 = x[0] + x[3];
    const V t7 = x[1] + x[5];
    const V t8 = x[2] + x[4];
    const V t9 = x[0] + t0;
    const V t10 = x[1] + t1;
    const V t11 = x[2] + t2;
    const V t12 = y[4] + y[3];
    const V t13 = y[3] + y[5];
    const V t14 = y[5] + y[4];
    const V t15 = y[0] + y[4];
    const V t16 = y[1] + y[3];
    const V t17 = y[2] + y[5];
    const V t18 = y[0] + y[3];
    const V t19 = y[1] + y[5];
    const V t20 = y[2] + y[4];
    const V t21 = y[0] + t12;
    const V t22 = y[1] + t13;
    const V t23 = y[2] + t14;

    const V t24 = t3 * t15;
    const V t25 = t4 * t16;
    const V t26 = t5 * t17;
    const V t27 = t6 * t18;
    const V t28 = t7 * t19;
    const V t29 = t8 * t20;
    const V t30 = t9 * t21;
    const V t31 = t10 * t22;
    const V t32 = t11 * t23;
    const V t33 = t0 * t12;
    const V t34 = t1 * t13;
    const V t35 = t2 * t14;

    const V t36 = t33 - t30;
    const V t37 = t34 - t31;
    const V t38 = t35 - t32;
    const V t39 = t24 + t36;
    const V t40 = t25 + t37;
    const V t41 = t26 + t38;
    const V t42 = t27 + t36;
    const V t43 = t28 + t37;
    const V t44 = t29 + t38;
    out[0] = t39 + t27;
    out[1] = t40 + t28;
    out[2] = t41 + t29;
    const V t48 = t44 + t40;
    out[5] = OT_FMA(0.5f*t33, t48, -0.5f);
    const V t50 = t42 + t41;
    out[4] = OT_FMA(0.5f*t34, t50, -0.5f);
    const V t52 = t43 + t39;
    out[3] = OT_FMA(0.5f*t35, t52, -0.5f);
