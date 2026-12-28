/* Generated from circuit C004018,
 * hermitian-rank-three-jordan-product-16-products-m1.txt by
 * tools/circuit_body.py: 16 products and 25 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w), with 3 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V t0 = x[0] * y[0];
    const V t1 = x[1] * y[1];
    const V t2 = x[2] * y[2];
    const V t3 = x[5] * y[5];
    const V t4 = x[4] * y[4];
    const V t5 = x[3] * y[3];

    const V t6 = t4 + t5;
    out[0] = t6 + t0;
    const V t8 = x[1] + x[2];

    const V t9 = t8 * y[5];

    const V t10 = y[1] + y[2];

    const V t11 = x[5] * t10;

    const V t12 = t9 + t11;
    const V t13 = x[4] + x[3];
    const V t14 = y[4] + y[3];

    const V t15 = t13 * t14;

    const V t16 = t15 - t6;
    out[5] = OT_FMA(0.5f*t12, t16, 0.5f);
    const V t18 = t5 + t3;
    out[1] = t18 + t1;
    const V t20 = x[2] + x[0];

    const V t21 = t20 * y[4];

    const V t22 = y[2] + y[0];

    const V t23 = x[4] * t22;

    const V t24 = t21 + t23;
    const V t25 = x[3] + x[5];
    const V t26 = y[3] + y[5];

    const V t27 = t25 * t26;

    const V t28 = t27 - t18;
    out[4] = OT_FMA(0.5f*t24, t28, 0.5f);
    const V t30 = t3 + t4;
    out[2] = t30 + t2;
    const V t32 = x[0] + x[1];

    const V t33 = t32 * y[3];

    const V t34 = y[0] + y[1];

    const V t35 = x[3] * t34;

    const V t36 = t33 + t35;

    const V t37 = x[5] * y[4];
    const V t38 = x[4] * y[5];

    const V t39 = t37 + t38;
    out[3] = OT_FMA(0.5f*t36, t39, 0.5f);
