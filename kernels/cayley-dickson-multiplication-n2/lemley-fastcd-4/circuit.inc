/* Generated from circuit C003374,
 * cayley-dickson-multiplication-lemley-fastcd-4.txt by
 * tools/circuit_body.py: 16 products and 12 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V t1 = x[3] * y[1];
    const V t2 = y[3] * x[1];

    const V t3 = t1 - t2;

    const V t4 = x[2] * y[3];
    const V t6 = y[2] * x[1];
    const V t7 = x[2] * y[1];

    const V t8 = t6 - t7;

    const V t9 = y[2] * x[3];

    const V t10 = t4 - t9;

    const V t12 = x[1] * y[1];
    const V t13 = x[2] * y[2];
    const V t14 = x[3] * y[3];

    const V t15 = t12 + t13;
    const V t16 = t15 + t14;

    const V t17 = x[0] * y[0];

    const V t18 = t17 - t16;

    const V t19 = x[0] * y[1];
    const V t20 = y[0] * x[1];

    const V t21 = t19 + t20;
    const V t22 = t10 + t21;

    const V t23 = x[0] * y[2];
    const V t24 = y[0] * x[2];

    const V t25 = t23 + t24;
    const V t26 = t3 + t25;

    const V t27 = x[0] * y[3];
    const V t28 = y[0] * x[3];

    const V t29 = t27 + t28;
    const V t30 = t8 + t29;
    out[0] = t18;
    out[1] = t22;
    out[2] = t26;
    out[3] = t30;
