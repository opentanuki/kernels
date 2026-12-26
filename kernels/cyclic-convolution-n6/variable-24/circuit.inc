/* Generated from circuit C001253, cyclic-convolution-variable-24-n6.txt by
 * tools/circuit_body.py: 24 products and 34 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 2 negations.
 * Inputs x, y and output out. */
    const V t0 = x[0] + x[4];
    const V t1 = x[3] + x[1];
    const V t2 = x[2] + t0;
    const V t3 = x[5] + t1;
    const V t4 = y[0] - y[2];
    const V t5 = y[3] - y[5];
    const V t6 = y[0] - y[4];
    const V t7 = y[3] - y[1];
    const V t8 = y[4] + y[2];
    const V t9 = y[1] + y[5];

    const V p1 = x[2] * t6;
    const V p2 = x[2] * t7;
    const V p3 = x[5] * t6;
    const V p4 = x[5] * t7;
    const V p5 = x[2] * t4;
    const V p6 = x[2] * t5;
    const V p7 = x[5] * t4;
    const V p8 = x[5] * t5;
    const V p9 = x[4] * t4;
    const V p10 = x[4] * t5;
    const V p11 = x[1] * t4;
    const V p12 = x[1] * t5;
    const V p13 = x[0] * t6;
    const V p14 = x[0] * t7;
    const V p15 = x[3] * t6;
    const V p16 = x[3] * t7;
    const V p17 = t2 * t8;
    const V p18 = t2 * t9;
    const V p19 = t3 * t8;
    const V p20 = t3 * t9;
    const V p21 = t2 * y[0];
    const V p22 = t2 * y[3];
    const V p23 = t3 * y[0];
    const V p24 = t3 * y[3];

    const V t34 = p22 + p23;
    const V t35 = p21 + p24;
    const V t36 = p6 + p7 + p14 + p15 - t34;
    const V t37 = p5 + p8 + p13 + p16 - t35;
    const V t38 = p2 + p3 + p10 + p11;
    const V t39 = p1 + p4 + p9 + p12;
    out[0] = t35 - t39;
    out[1] = -t36;
    out[2] = p17 + p20 + t37 + t39;
    out[3] = t34 - t38;
    out[4] = -t37;
    out[5] = p18 + p19 + t36 + t38;
