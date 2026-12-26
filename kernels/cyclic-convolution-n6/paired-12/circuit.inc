/* Generated from circuit C001271, cyclic-convolution-paired-12-n6.txt by
 * tools/circuit_body.py: 12 products and 40 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w), with 3 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V t0 = x[0] + x[3];
    const V t1 = x[4] + x[1];
    const V t2 = x[2] + x[5];
    const V t3 = y[0] + y[3];
    const V t4 = y[4] + y[1];
    const V t5 = y[2] + y[5];
    const V t6 = t0 - t1;
    const V t7 = t3 - t4;

    const V p1 = t6 * t7;

    const V t9 = t1 - t2;
    const V t10 = t4 - t5;

    const V p2 = t9 * t10;

    const V t12 = t0 - t2;
    const V t13 = t3 - t5;

    const V p3 = t12 * t13;
    const V p4 = t0 * t3;
    const V p5 = t1 * t4;
    const V p6 = t2 * t5;

    const V t18 = p4 + p5 + p6;
    const V t19 = t18 - p2;
    const V t20 = t18 - p1;
    const V t21 = t18 - p3;
    const V t22 = x[0] - x[3];
    const V t23 = x[4] - x[1];
    const V t24 = x[2] - x[5];
    const V t25 = y[0] - y[3];
    const V t26 = y[4] - y[1];
    const V t27 = y[2] - y[5];
    const V t28 = t22 - t23;
    const V t29 = t25 - t26;

    const V p7 = t28 * t29;

    const V t31 = t23 - t24;
    const V t32 = t26 - t27;

    const V p8 = t31 * t32;

    const V t34 = t22 - t24;
    const V t35 = t25 - t27;

    const V p9 = t34 * t35;
    const V p10 = t22 * t25;
    const V p11 = t23 * t26;
    const V p12 = t24 * t27;

    const V t40 = p10 + p11 + p12;
    const V t41 = t40 - p8;
    const V t42 = t40 - p7;
    const V t43 = t40 - p9;
    const V t44 = OT_FMA(0.5f*t19, t41, 0.5f);
    const V t45 = OT_FMA(0.5f*t20, t42, 0.5f);
    const V t46 = OT_FMA(0.5f*t21, t43, 0.5f);
    out[0] = t44;
    out[1] = t20 - t45;
    out[2] = t46;
    out[3] = t19 - t44;
    out[4] = t45;
    out[5] = t21 - t46;
