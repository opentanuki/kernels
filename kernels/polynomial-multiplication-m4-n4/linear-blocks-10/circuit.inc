/* Generated from circuit C000565,
 * polynomial-multiplication-linear-blocks-10-m4-n4.txt by
 * tools/circuit_body.py: 10 products and 19 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V t0 = x[0] - x[2];
    const V t1 = x[1] - x[3];
    const V t2 = y[0] - y[2];
    const V t3 = y[1] - y[3];

    const V p1 = x[0] * y[0];
    const V p2 = x[1] * y[1];

    const V t6 = p1 + p2;
    const V t7 = x[0] - x[1];
    const V t8 = y[0] - y[1];

    const V p3 = t7 * t8;

    const V t10 = t6 - p3;

    const V p4 = x[2] * y[2];
    const V p5 = x[3] * y[3];

    const V t13 = p4 + p5;
    const V t14 = x[2] - x[3];
    const V t15 = y[2] - y[3];

    const V p6 = t14 * t15;

    const V t17 = t13 - p6;

    const V p7 = t0 * t2;
    const V p8 = t1 * t3;
    const V p9 = t0 * t3;
    const V p10 = t1 * t2;

    const V t22 = p9 + p10;
    out[0] = p1;
    out[1] = t10;
    out[2] = t6 + p4 - p7;
    out[3] = t10 + t17 - t22;
    out[4] = t13 + p2 - p8;
    out[5] = t17;
    out[6] = p5;
