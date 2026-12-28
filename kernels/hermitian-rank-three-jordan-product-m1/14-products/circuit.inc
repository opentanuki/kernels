/* Generated from circuit C003750,
 * hermitian-rank-three-jordan-product-14-products-m1.txt by
 * tools/circuit_body.py: 14 products and 27 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w), with 3 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V t0 = x[4] - x[3];
    const V t1 = x[5] - t0;
    const V t2 = x[0] + x[5];
    const V t3 = x[1] + x[2];
    const V t4 = x[2] + t2;
    const V t5 = x[1] + t2;
    const V t6 = y[4] - y[3];
    const V t7 = y[5] - t6;
    const V t8 = y[0] + y[5];
    const V t9 = y[1] + y[2];
    const V t10 = y[2] + t8;
    const V t11 = y[1] + t8;

    const V t12 = x[0] * y[0];
    const V t13 = x[1] * y[1];
    const V t14 = x[2] * y[2];
    const V t15 = x[5] * y[5];
    const V t16 = x[4] * y[4];
    const V t17 = x[3] * y[3];

    const V t18 = t16 + t17;
    const V t19 = t17 + t15;
    const V t20 = t15 + t16;
    out[0] = t12 + t18;
    out[1] = t13 + t19;
    out[2] = t14 + t20;

    const V t24 = t0 * t6;
    const V t25 = t1 * t7;

    const V t26 = t18 - t24;
    const V t27 = t25 - t24;
    const V t28 = t27 - t15;

    const V t29 = t3 * y[5];
    const V t30 = x[5] * t9;

    const V t31 = t29 + t30;

    const V t32 = t4 * y[4];
    const V t33 = x[4] * t10;

    const V t34 = t32 + t33;

    const V t35 = t5 * y[3];
    const V t36 = x[3] * t11;

    const V t37 = t35 + t36;
    out[5] = OT_FMA(0.5f*t31, t26, 0.5f);
    out[4] = OT_FMA(0.5f*t34, t28, 0.5f);
    out[3] = OT_FMA(0.5f*t37, t28, -0.5f);
