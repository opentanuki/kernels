/* Generated from circuit C001301, cyclic-convolution-paired-17-n6.txt by
 * tools/circuit_body.py: 17 products and 33 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w), with 3 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V t0 = x[0] + x[3];
    const V t1 = x[4] + x[1];
    const V t2 = x[2] + x[5];
    const V t3 = y[0] + y[3];
    const V t4 = y[4] + y[1];
    const V t5 = y[2] + y[5];

    const V p1 = t0 * t3;
    const V p2 = t1 * t4;
    const V p3 = t2 * t5;

    const V t9 = t1 - t2;
    const V t10 = t4 - t5;

    const V p4 = t9 * t10;

    const V t12 = p1 + p2 + p3 - p4;

    const V p5 = t0 * t4;
    const V p6 = t1 * t3;

    const V t15 = p3 + p5 + p6;

    const V p7 = t0 * t5;
    const V p8 = t2 * t3;

    const V t18 = p2 + p7 + p8;
    const V t19 = x[0] - x[3];
    const V t20 = x[4] - x[1];
    const V t21 = x[2] - x[5];
    const V t22 = y[0] - y[3];
    const V t23 = y[4] - y[1];
    const V t24 = y[2] - y[5];

    const V p9 = t19 * t22;
    const V p10 = t20 * t24;
    const V p11 = t21 * t23;

    const V t28 = p9 + p10 + p11;

    const V p12 = t19 * t23;
    const V p13 = t20 * t22;
    const V p14 = t21 * t24;

    const V t32 = p12 + p13 + p14;

    const V p15 = t19 * t24;
    const V p16 = t20 * t23;
    const V p17 = t21 * t22;

    const V t36 = p15 + p16 + p17;
    const V t37 = OT_FMA(0.5f*t12, t28, 0.5f);
    const V t38 = OT_FMA(0.5f*t15, t32, 0.5f);
    const V t39 = OT_FMA(0.5f*t18, t36, 0.5f);
    out[0] = t37;
    out[1] = t15 - t38;
    out[2] = t39;
    out[3] = t12 - t37;
    out[4] = t38;
    out[5] = t18 - t39;
