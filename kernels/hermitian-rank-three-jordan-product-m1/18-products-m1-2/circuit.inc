/* Generated from circuit C003282,
 * hermitian-rank-three-jordan-product-18-products-m1-2.txt by
 * tools/circuit_body.py: 18 products and 21 linear gates, of which 0 are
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

    const V t13 = x[4] * y[3];
    const V t14 = x[3] * y[4];

    const V t15 = t13 + t14;
    const V v1 = t12 + t15;
    out[5] = 0.5f*v1;
    const V t17 = t5 + t3;
    out[1] = t17 + t1;
    const V t19 = x[2] + x[0];

    const V t20 = t19 * y[4];

    const V t21 = y[2] + y[0];

    const V t22 = x[4] * t21;

    const V t23 = t20 + t22;

    const V t24 = x[3] * y[5];
    const V t25 = x[5] * y[3];

    const V t26 = t24 + t25;
    const V v2 = t23 + t26;
    out[4] = 0.5f*v2;
    const V t28 = t3 + t4;
    out[2] = t28 + t2;
    const V t30 = x[0] + x[1];

    const V t31 = t30 * y[3];

    const V t32 = y[0] + y[1];

    const V t33 = x[3] * t32;

    const V t34 = t31 + t33;

    const V t35 = x[5] * y[4];
    const V t36 = x[4] * y[5];

    const V t37 = t35 + t36;
    const V v3 = t34 + t37;
    out[3] = 0.5f*v3;
