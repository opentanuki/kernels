/* Generated from circuit C002924,
 * hermitian-rank-three-jordan-product-13-products-m1.txt by
 * tools/circuit_body.py: 13 products and 30 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w), with 3 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V t0 = x[0] - x[5];
    const V t1 = x[1] - x[4];
    const V t2 = x[2] - x[3];
    const V t3 = t1 + t2;
    const V t4 = t2 + t0;
    const V t5 = t0 + t1;
    const V t6 = x[5] + x[4] + x[3];
    const V t7 = y[0] - y[5];
    const V t8 = y[1] - y[4];
    const V t9 = y[2] - y[3];
    const V t10 = t8 + t9;
    const V t11 = t9 + t7;
    const V t12 = t7 + t8;
    const V t13 = y[5] + y[4] + y[3];

    const V t14 = x[0] * y[0];
    const V t15 = x[1] * y[1];
    const V t16 = x[2] * y[2];
    const V t17 = x[5] * y[5];
    const V t18 = x[4] * y[4];
    const V t19 = x[3] * y[3];

    const V t20 = t18 + t19;
    const V t21 = t19 + t17;
    const V t22 = t17 + t18;

    const V t23 = t6 * t13;

    const V t24 = t20 + t17;
    const V t25 = t23 - t24;
    out[0] = t14 + t20;

    const V t27 = t3 * y[5];
    const V t28 = x[5] * t10;

    const V t29 = t27 + t28;
    out[5] = OT_FMA(0.5f*t25, t29, 0.5f);
    out[1] = t15 + t21;

    const V t32 = t4 * y[4];
    const V t33 = x[4] * t11;

    const V t34 = t32 + t33;
    out[4] = OT_FMA(0.5f*t25, t34, 0.5f);
    out[2] = t16 + t22;

    const V t37 = t5 * y[3];
    const V t38 = x[3] * t12;

    const V t39 = t37 + t38;
    out[3] = OT_FMA(0.5f*t25, t39, 0.5f);
