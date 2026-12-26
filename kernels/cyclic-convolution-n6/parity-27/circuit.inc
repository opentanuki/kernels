/* Generated from circuit C001148, cyclic-convolution-parity-27-n6.txt by
 * tools/circuit_body.py: 27 products and 30 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p1 = x[0] * y[0];
    const V p2 = x[4] * y[2];
    const V p3 = x[2] * y[4];

    const V t3 = p1 + p2 + p3;

    const V p4 = x[0] * y[4];
    const V p5 = x[4] * y[0];
    const V p6 = x[2] * y[2];

    const V t7 = p4 + p5 + p6;

    const V p7 = x[0] * y[2];
    const V p8 = x[4] * y[4];
    const V p9 = x[2] * y[0];

    const V t11 = p7 + p8 + p9;

    const V p10 = x[3] * y[3];
    const V p11 = x[1] * y[5];
    const V p12 = x[5] * y[1];

    const V t15 = p10 + p11 + p12;

    const V p13 = x[3] * y[1];
    const V p14 = x[1] * y[3];
    const V p15 = x[5] * y[5];

    const V t19 = p13 + p14 + p15;

    const V p16 = x[3] * y[5];
    const V p17 = x[1] * y[1];
    const V p18 = x[5] * y[3];

    const V t23 = p16 + p17 + p18;
    const V t24 = x[0] + x[3];
    const V t25 = x[4] + x[1];
    const V t26 = x[2] + x[5];
    const V t27 = y[0] + y[3];
    const V t28 = y[4] + y[1];
    const V t29 = y[2] + y[5];

    const V p19 = t24 * t27;
    const V p20 = t25 * t29;
    const V p21 = t26 * t28;

    const V t33 = p19 + p20 + p21;

    const V p22 = t24 * t28;
    const V p23 = t25 * t27;
    const V p24 = t26 * t29;

    const V t37 = p22 + p23 + p24;

    const V p25 = t24 * t29;
    const V p26 = t25 * t28;
    const V p27 = t26 * t27;

    const V t41 = p25 + p26 + p27;
    const V t42 = t3 + t15;
    const V t43 = t7 + t19;
    const V t44 = t11 + t23;
    out[0] = t42;
    out[1] = t37 - t43;
    out[2] = t44;
    out[3] = t33 - t42;
    out[4] = t43;
    out[5] = t41 - t44;
