/* Generated from circuit C001259, cyclic-convolution-parity-26-n6.txt by
 * tools/circuit_body.py: 26 products and 33 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p1 = x[0] * y[0];
    const V p2 = x[4] * y[4];
    const V p3 = x[2] * y[2];

    const V t3 = x[4] - x[2];
    const V t4 = y[4] - y[2];

    const V p4 = t3 * t4;

    const V t6 = p1 + p2 + p3 - p4;

    const V p5 = x[0] * y[4];
    const V p6 = x[4] * y[0];

    const V t9 = p3 + p5 + p6;

    const V p7 = x[0] * y[2];
    const V p8 = x[2] * y[0];

    const V t12 = p2 + p7 + p8;

    const V p9 = x[3] * y[3];
    const V p10 = x[1] * y[5];
    const V p11 = x[5] * y[1];

    const V t16 = p9 + p10 + p11;

    const V p12 = x[3] * y[1];
    const V p13 = x[1] * y[3];
    const V p14 = x[5] * y[5];

    const V t20 = p12 + p13 + p14;

    const V p15 = x[3] * y[5];
    const V p16 = x[1] * y[1];
    const V p17 = x[5] * y[3];

    const V t24 = p15 + p16 + p17;
    const V t25 = x[0] + x[3];
    const V t26 = x[4] + x[1];
    const V t27 = x[2] + x[5];
    const V t28 = y[0] + y[3];
    const V t29 = y[4] + y[1];
    const V t30 = y[2] + y[5];

    const V p18 = t25 * t28;
    const V p19 = t26 * t30;
    const V p20 = t27 * t29;

    const V t34 = p18 + p19 + p20;

    const V p21 = t25 * t29;
    const V p22 = t26 * t28;
    const V p23 = t27 * t30;

    const V t38 = p21 + p22 + p23;

    const V p24 = t25 * t30;
    const V p25 = t26 * t29;
    const V p26 = t27 * t28;

    const V t42 = p24 + p25 + p26;
    const V t43 = t6 + t16;
    const V t44 = t9 + t20;
    const V t45 = t12 + t24;
    out[0] = t43;
    out[1] = t38 - t44;
    out[2] = t45;
    out[3] = t34 - t43;
    out[4] = t44;
    out[5] = t42 - t45;
